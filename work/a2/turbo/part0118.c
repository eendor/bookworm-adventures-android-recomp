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
u32 a2_f60a370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6333296u:goto L60a370;
case 6333349u:goto L60a3a5;
case 6333356u:goto L60a3ac;
case 6333373u:goto L60a3bd;
case 6333392u:goto L60a3d0;
case 6333417u:goto L60a3e9;
case 6333419u:goto L60a3eb;
case 6333456u:goto L60a410;
case 6333465u:goto L60a419;
case 6333482u:goto L60a42a;
case 6333520u:goto L60a450;
case 6333529u:goto L60a459;
case 6333542u:goto L60a466;
case 6333575u:goto L60a487;
case 6333586u:goto L60a492;
case 6333596u:goto L60a49c;
case 6333599u:goto L60a49f;
case 6333621u:goto L60a4b5;
case 6333631u:goto L60a4bf;
case 6333634u:goto L60a4c2;
case 6333659u:goto L60a4db;
default:goto out_flags;}
L60a370:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6333296u);r4=p;}
{u32 x=7194443u,p=r4-4;ST(u32,4,p,x,6333298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6333303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333309u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6333313u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6333314u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6333315u);r4=p;}
r0=LD(u32,4,(7721152u),6333316u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333323u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6333328u);
r7=LD(u32,4,(100u+r4),6333334u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6333340u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60a4db;
L60a3a5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6333349u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6333356u,6333351u);r4=p;pc=t;goto out;}
L60a3ac:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6333361u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6333367u);
if(zf)goto L60a3e9;
L60a3bd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6333377u);
ST(u32,4,(20u+r4),r6,6333383u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6333392u,6333387u);r4=p;pc=t;goto out;}
L60a3d0:steps+=7;
r0=LD(u32,4,(104u+r4),6333392u);
r1=LD(u32,4,(108u+r4),6333396u);
ST(u32,4,(0u+r6),7401948u,6333400u);
ST(u32,4,(8u+r6),r0,6333406u);
ST(u32,4,(12u+r6),r1,6333409u);
ST(u32,4,(16u+r6),r3,6333412u);
goto L60a3eb;
L60a3e9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60a3eb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6333419u);
r0=7400908u;
ST(u32,4,(80u+r4),15u,6333432u);
ST(u32,4,(76u+r4),r3,6333440u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6333444u);
r2=(1u+r0);
goto L60a410;
L60a410:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6333456u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6333456u;goto out_flags;}goto L60a410;}
L60a419:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333467u);r4=p;}
{u32 x=7400908u,p=r4-4;ST(u32,4,p,x,6333468u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6333482u,6333477u);r4=p;pc=t;goto out;}
L60a42a:steps+=8;
ST(u32,4,(92u+r4),1u,6333482u);
r1=LD(u32,4,(0u+r7),6333490u);
r0=r1;
ST(u32,4,(52u+r4),15u,6333494u);
ST(u32,4,(48u+r4),r3,6333502u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6333506u);
r7=(1u+r0);
r4=(0u+r4);
L60a450:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6333520u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6333520u;goto out_flags;}goto L60a450;}
L60a459:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333531u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6333532u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6333542u,6333537u);r4=p;pc=t;goto out;}
L60a466:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6333542u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6333543u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6333552u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6333557u);
r1=LD(u32,4,(7893980u),6333562u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333568u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6333569u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6333575u,6333570u);r4=p;pc=t;goto out;}
L60a487:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6333580u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60a49f;
L60a492:steps+=3;
r2=LD(u32,4,(32u+r4),6333586u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6333590u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6333596u,6333591u);r4=p;pc=t;goto out;}
L60a49c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60a49f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6333599u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6333603u);
ST(u32,4,(48u+r4),r3,6333611u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6333615u);
if(cf)goto L60a4c2;
L60a4b5:steps+=3;
r0=LD(u32,4,(60u+r4),6333621u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333625u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6333631u,6333626u);r4=p;pc=t;goto out;}
L60a4bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60a4c2:steps+=9;
r0=LD(u32,4,(100u+r4),6333634u);
r1=LD(u32,4,(84u+r4),6333638u);
ST(u32,4,(0u+X->fs),r1,6333642u);
{u32 x=LD(u32,4,r4,6333649u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6333650u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6333651u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6333652u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6333656u);r4+=16;goto out;}
L60a4db:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6333661u);
ST(u32,4,(0u+X->fs),r1,6333665u);
{u32 x=LD(u32,4,r4,6333672u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6333673u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6333674u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6333675u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6333679u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60a500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6333696u:goto L60a500;
case 6333749u:goto L60a535;
case 6333756u:goto L60a53c;
case 6333773u:goto L60a54d;
case 6333792u:goto L60a560;
case 6333817u:goto L60a579;
case 6333819u:goto L60a57b;
case 6333856u:goto L60a5a0;
case 6333865u:goto L60a5a9;
case 6333882u:goto L60a5ba;
case 6333920u:goto L60a5e0;
case 6333929u:goto L60a5e9;
case 6333942u:goto L60a5f6;
case 6333975u:goto L60a617;
case 6333986u:goto L60a622;
case 6333996u:goto L60a62c;
case 6333999u:goto L60a62f;
case 6334021u:goto L60a645;
case 6334031u:goto L60a64f;
case 6334034u:goto L60a652;
case 6334059u:goto L60a66b;
default:goto out_flags;}
L60a500:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6333696u);r4=p;}
{u32 x=7194379u,p=r4-4;ST(u32,4,p,x,6333698u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6333703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333709u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6333713u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6333714u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6333715u);r4=p;}
r0=LD(u32,4,(7721152u),6333716u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333723u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6333728u);
r7=LD(u32,4,(100u+r4),6333734u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6333740u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60a66b;
L60a535:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6333749u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6333756u,6333751u);r4=p;pc=t;goto out;}
L60a53c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6333761u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6333767u);
if(zf)goto L60a579;
L60a54d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6333777u);
ST(u32,4,(20u+r4),r6,6333783u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6333792u,6333787u);r4=p;pc=t;goto out;}
L60a560:steps+=7;
r0=LD(u32,4,(104u+r4),6333792u);
r1=LD(u32,4,(108u+r4),6333796u);
ST(u32,4,(0u+r6),7401960u,6333800u);
ST(u32,4,(8u+r6),r0,6333806u);
ST(u32,4,(12u+r6),r1,6333809u);
ST(u32,4,(16u+r6),r3,6333812u);
goto L60a57b;
L60a579:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60a57b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6333819u);
r0=7400936u;
ST(u32,4,(80u+r4),15u,6333832u);
ST(u32,4,(76u+r4),r3,6333840u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6333844u);
r2=(1u+r0);
goto L60a5a0;
L60a5a0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6333856u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6333856u;goto out_flags;}goto L60a5a0;}
L60a5a9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333867u);r4=p;}
{u32 x=7400936u,p=r4-4;ST(u32,4,p,x,6333868u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6333882u,6333877u);r4=p;pc=t;goto out;}
L60a5ba:steps+=8;
ST(u32,4,(92u+r4),1u,6333882u);
r1=LD(u32,4,(0u+r7),6333890u);
r0=r1;
ST(u32,4,(52u+r4),15u,6333894u);
ST(u32,4,(48u+r4),r3,6333902u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6333906u);
r7=(1u+r0);
r4=(0u+r4);
L60a5e0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6333920u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6333920u;goto out_flags;}goto L60a5e0;}
L60a5e9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333931u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6333932u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6333942u,6333937u);r4=p;pc=t;goto out;}
L60a5f6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6333942u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6333943u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6333952u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6333957u);
r1=LD(u32,4,(7893980u),6333962u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333968u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6333969u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6333975u,6333970u);r4=p;pc=t;goto out;}
L60a617:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6333980u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60a62f;
L60a622:steps+=3;
r2=LD(u32,4,(32u+r4),6333986u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6333990u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6333996u,6333991u);r4=p;pc=t;goto out;}
L60a62c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60a62f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6333999u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6334003u);
ST(u32,4,(48u+r4),r3,6334011u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6334015u);
if(cf)goto L60a652;
L60a645:steps+=3;
r0=LD(u32,4,(60u+r4),6334021u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6334025u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6334031u,6334026u);r4=p;pc=t;goto out;}
L60a64f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60a652:steps+=9;
r0=LD(u32,4,(100u+r4),6334034u);
r1=LD(u32,4,(84u+r4),6334038u);
ST(u32,4,(0u+X->fs),r1,6334042u);
{u32 x=LD(u32,4,r4,6334049u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6334050u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6334051u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6334052u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6334056u);r4+=16;goto out;}
L60a66b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6334061u);
ST(u32,4,(0u+X->fs),r1,6334065u);
{u32 x=LD(u32,4,r4,6334072u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6334073u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6334074u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6334075u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6334079u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60a690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6334096u:goto L60a690;
case 6334151u:goto L60a6c7;
case 6334158u:goto L60a6ce;
case 6334175u:goto L60a6df;
case 6334194u:goto L60a6f2;
case 6334219u:goto L60a70b;
case 6334221u:goto L60a70d;
case 6334256u:goto L60a730;
case 6334265u:goto L60a739;
case 6334278u:goto L60a746;
case 6334320u:goto L60a770;
case 6334329u:goto L60a779;
case 6334342u:goto L60a786;
case 6334375u:goto L60a7a7;
case 6334386u:goto L60a7b2;
case 6334396u:goto L60a7bc;
case 6334399u:goto L60a7bf;
case 6334421u:goto L60a7d5;
case 6334431u:goto L60a7df;
case 6334434u:goto L60a7e2;
case 6334438u:goto L60a7e6;
default:goto out_flags;}
L60a690:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6334096u);r4=p;}
{u32 x=7194315u,p=r4-4;ST(u32,4,p,x,6334098u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6334103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6334109u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6334113u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6334114u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6334115u);r4=p;}
r0=LD(u32,4,(7721152u),6334116u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6334123u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6334128u);
r7=r1;
r0=LD(u32,4,(100u+r4),6334136u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6334142u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60a7e6;
L60a6c7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6334151u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6334158u,6334153u);r4=p;pc=t;goto out;}
L60a6ce:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6334163u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6334169u);
if(zf)goto L60a70b;
L60a6df:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6334179u);
ST(u32,4,(20u+r4),r6,6334185u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6334194u,6334189u);r4=p;pc=t;goto out;}
L60a6f2:steps+=7;
r0=LD(u32,4,(104u+r4),6334194u);
r1=LD(u32,4,(108u+r4),6334198u);
ST(u32,4,(0u+r6),7401972u,6334202u);
ST(u32,4,(8u+r6),r0,6334208u);
ST(u32,4,(12u+r6),r1,6334211u);
ST(u32,4,(16u+r6),r3,6334214u);
goto L60a70d;
L60a70b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60a70d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6334221u);
r0=r7;
ST(u32,4,(80u+r4),15u,6334231u);
ST(u32,4,(76u+r4),r3,6334239u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6334243u);
r2=(1u+r0);
r3=(0u+r3);
L60a730:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6334256u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6334256u;goto out_flags;}goto L60a730;}
L60a739:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6334267u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6334268u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6334278u,6334273u);r4=p;pc=t;goto out;}
L60a746:steps+=9;
r2=LD(u32,4,(100u+r4),6334278u);
ST(u32,4,(92u+r4),1u,6334282u);
r1=LD(u32,4,(0u+r2),6334290u);
r0=r1;
ST(u32,4,(52u+r4),15u,6334294u);
ST(u32,4,(48u+r4),r3,6334302u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6334306u);
r7=(1u+r0);
r4=(0u+r4);
L60a770:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6334320u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6334320u;goto out_flags;}goto L60a770;}
L60a779:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6334331u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6334332u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6334342u,6334337u);r4=p;pc=t;goto out;}
L60a786:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6334342u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6334343u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6334352u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6334357u);
r2=LD(u32,4,(7893980u),6334362u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6334368u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6334369u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6334375u,6334370u);r4=p;pc=t;goto out;}
L60a7a7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6334380u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60a7bf;
L60a7b2:steps+=3;
r0=LD(u32,4,(32u+r4),6334386u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6334390u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6334396u,6334391u);r4=p;pc=t;goto out;}
L60a7bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60a7bf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6334399u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6334403u);
ST(u32,4,(48u+r4),r3,6334411u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6334415u);
if(cf)goto L60a7e2;
L60a7d5:steps+=3;
r1=LD(u32,4,(60u+r4),6334421u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6334425u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6334431u,6334426u);r4=p;pc=t;goto out;}
L60a7df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60a7e2:steps+=1;
r0=LD(u32,4,(100u+r4),6334434u);
L60a7e6:steps+=8;
r1=LD(u32,4,(84u+r4),6334438u);
ST(u32,4,(0u+X->fs),r1,6334442u);
{u32 x=LD(u32,4,r4,6334449u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6334450u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6334451u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6334452u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6334456u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60a800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6334464u:goto L60a800;
case 6334517u:goto L60a835;
case 6334524u:goto L60a83c;
case 6334541u:goto L60a84d;
case 6334560u:goto L60a860;
case 6334585u:goto L60a879;
case 6334587u:goto L60a87b;
case 6334624u:goto L60a8a0;
case 6334633u:goto L60a8a9;
case 6334650u:goto L60a8ba;
case 6334688u:goto L60a8e0;
case 6334697u:goto L60a8e9;
case 6334710u:goto L60a8f6;
case 6334743u:goto L60a917;
case 6334754u:goto L60a922;
case 6334764u:goto L60a92c;
case 6334767u:goto L60a92f;
case 6334789u:goto L60a945;
case 6334799u:goto L60a94f;
case 6334802u:goto L60a952;
case 6334827u:goto L60a96b;
default:goto out_flags;}
L60a800:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6334464u);r4=p;}
{u32 x=7194251u,p=r4-4;ST(u32,4,p,x,6334466u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6334471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6334477u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6334481u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6334482u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6334483u);r4=p;}
r0=LD(u32,4,(7721152u),6334484u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6334491u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6334496u);
r7=LD(u32,4,(100u+r4),6334502u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6334508u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60a96b;
L60a835:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6334517u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6334524u,6334519u);r4=p;pc=t;goto out;}
L60a83c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6334529u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6334535u);
if(zf)goto L60a879;
L60a84d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6334545u);
ST(u32,4,(20u+r4),r6,6334551u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6334560u,6334555u);r4=p;pc=t;goto out;}
L60a860:steps+=7;
r0=LD(u32,4,(104u+r4),6334560u);
r1=LD(u32,4,(108u+r4),6334564u);
ST(u32,4,(0u+r6),7401984u,6334568u);
ST(u32,4,(8u+r6),r0,6334574u);
ST(u32,4,(12u+r6),r1,6334577u);
ST(u32,4,(16u+r6),r3,6334580u);
goto L60a87b;
L60a879:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60a87b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6334587u);
r0=7400972u;
ST(u32,4,(80u+r4),15u,6334600u);
ST(u32,4,(76u+r4),r3,6334608u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6334612u);
r2=(1u+r0);
goto L60a8a0;
L60a8a0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6334624u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6334624u;goto out_flags;}goto L60a8a0;}
L60a8a9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6334635u);r4=p;}
{u32 x=7400972u,p=r4-4;ST(u32,4,p,x,6334636u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6334650u,6334645u);r4=p;pc=t;goto out;}
L60a8ba:steps+=8;
ST(u32,4,(92u+r4),1u,6334650u);
r1=LD(u32,4,(0u+r7),6334658u);
r0=r1;
ST(u32,4,(52u+r4),15u,6334662u);
ST(u32,4,(48u+r4),r3,6334670u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6334674u);
r7=(1u+r0);
r4=(0u+r4);
L60a8e0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6334688u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6334688u;goto out_flags;}goto L60a8e0;}
L60a8e9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6334699u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6334700u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6334710u,6334705u);r4=p;pc=t;goto out;}
L60a8f6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6334710u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6334711u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6334720u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6334725u);
r1=LD(u32,4,(7893980u),6334730u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6334736u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6334737u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6334743u,6334738u);r4=p;pc=t;goto out;}
L60a917:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6334748u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60a92f;
L60a922:steps+=3;
r2=LD(u32,4,(32u+r4),6334754u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6334758u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6334764u,6334759u);r4=p;pc=t;goto out;}
L60a92c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60a92f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6334767u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6334771u);
ST(u32,4,(48u+r4),r3,6334779u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6334783u);
if(cf)goto L60a952;
L60a945:steps+=3;
r0=LD(u32,4,(60u+r4),6334789u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6334793u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6334799u,6334794u);r4=p;pc=t;goto out;}
L60a94f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60a952:steps+=9;
r0=LD(u32,4,(100u+r4),6334802u);
r1=LD(u32,4,(84u+r4),6334806u);
ST(u32,4,(0u+X->fs),r1,6334810u);
{u32 x=LD(u32,4,r4,6334817u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6334818u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6334819u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6334820u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6334824u);r4+=16;goto out;}
L60a96b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6334829u);
ST(u32,4,(0u+X->fs),r1,6334833u);
{u32 x=LD(u32,4,r4,6334840u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6334841u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6334842u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6334843u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6334847u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60a990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6334864u:goto L60a990;
case 6334917u:goto L60a9c5;
case 6334924u:goto L60a9cc;
case 6334941u:goto L60a9dd;
case 6334960u:goto L60a9f0;
case 6334985u:goto L60aa09;
case 6334987u:goto L60aa0b;
case 6335024u:goto L60aa30;
case 6335033u:goto L60aa39;
case 6335050u:goto L60aa4a;
case 6335088u:goto L60aa70;
case 6335097u:goto L60aa79;
case 6335110u:goto L60aa86;
case 6335143u:goto L60aaa7;
case 6335154u:goto L60aab2;
case 6335164u:goto L60aabc;
case 6335167u:goto L60aabf;
case 6335189u:goto L60aad5;
case 6335199u:goto L60aadf;
case 6335202u:goto L60aae2;
case 6335227u:goto L60aafb;
default:goto out_flags;}
L60a990:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6334864u);r4=p;}
{u32 x=7194187u,p=r4-4;ST(u32,4,p,x,6334866u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6334871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6334877u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6334881u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6334882u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6334883u);r4=p;}
r0=LD(u32,4,(7721152u),6334884u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6334891u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6334896u);
r7=LD(u32,4,(100u+r4),6334902u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6334908u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60aafb;
L60a9c5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6334917u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6334924u,6334919u);r4=p;pc=t;goto out;}
L60a9cc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6334929u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6334935u);
if(zf)goto L60aa09;
L60a9dd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6334945u);
ST(u32,4,(20u+r4),r6,6334951u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6334960u,6334955u);r4=p;pc=t;goto out;}
L60a9f0:steps+=7;
r0=LD(u32,4,(104u+r4),6334960u);
r1=LD(u32,4,(108u+r4),6334964u);
ST(u32,4,(0u+r6),7401996u,6334968u);
ST(u32,4,(8u+r6),r0,6334974u);
ST(u32,4,(12u+r6),r1,6334977u);
ST(u32,4,(16u+r6),r3,6334980u);
goto L60aa0b;
L60aa09:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60aa0b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6334987u);
r0=7401000u;
ST(u32,4,(80u+r4),15u,6335000u);
ST(u32,4,(76u+r4),r3,6335008u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6335012u);
r2=(1u+r0);
goto L60aa30;
L60aa30:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6335024u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6335024u;goto out_flags;}goto L60aa30;}
L60aa39:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6335035u);r4=p;}
{u32 x=7401000u,p=r4-4;ST(u32,4,p,x,6335036u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6335050u,6335045u);r4=p;pc=t;goto out;}
L60aa4a:steps+=8;
ST(u32,4,(92u+r4),1u,6335050u);
r1=LD(u32,4,(0u+r7),6335058u);
r0=r1;
ST(u32,4,(52u+r4),15u,6335062u);
ST(u32,4,(48u+r4),r3,6335070u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6335074u);
r7=(1u+r0);
r4=(0u+r4);
L60aa70:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6335088u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6335088u;goto out_flags;}goto L60aa70;}
L60aa79:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6335099u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6335100u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6335110u,6335105u);r4=p;pc=t;goto out;}
L60aa86:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6335110u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6335111u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6335120u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6335125u);
r1=LD(u32,4,(7893980u),6335130u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6335136u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6335137u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6335143u,6335138u);r4=p;pc=t;goto out;}
L60aaa7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6335148u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60aabf;
L60aab2:steps+=3;
r2=LD(u32,4,(32u+r4),6335154u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6335158u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6335164u,6335159u);r4=p;pc=t;goto out;}
L60aabc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60aabf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6335167u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6335171u);
ST(u32,4,(48u+r4),r3,6335179u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6335183u);
if(cf)goto L60aae2;
L60aad5:steps+=3;
r0=LD(u32,4,(60u+r4),6335189u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6335193u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6335199u,6335194u);r4=p;pc=t;goto out;}
L60aadf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60aae2:steps+=9;
r0=LD(u32,4,(100u+r4),6335202u);
r1=LD(u32,4,(84u+r4),6335206u);
ST(u32,4,(0u+X->fs),r1,6335210u);
{u32 x=LD(u32,4,r4,6335217u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6335218u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6335219u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6335220u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6335224u);r4+=16;goto out;}
L60aafb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6335229u);
ST(u32,4,(0u+X->fs),r1,6335233u);
{u32 x=LD(u32,4,r4,6335240u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6335241u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6335242u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6335243u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6335247u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60ab20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6335264u:goto L60ab20;
case 6335317u:goto L60ab55;
case 6335324u:goto L60ab5c;
case 6335341u:goto L60ab6d;
case 6335360u:goto L60ab80;
case 6335385u:goto L60ab99;
case 6335387u:goto L60ab9b;
case 6335424u:goto L60abc0;
case 6335433u:goto L60abc9;
case 6335450u:goto L60abda;
case 6335488u:goto L60ac00;
case 6335497u:goto L60ac09;
case 6335510u:goto L60ac16;
case 6335543u:goto L60ac37;
case 6335554u:goto L60ac42;
case 6335564u:goto L60ac4c;
case 6335567u:goto L60ac4f;
case 6335589u:goto L60ac65;
case 6335599u:goto L60ac6f;
case 6335602u:goto L60ac72;
case 6335627u:goto L60ac8b;
default:goto out_flags;}
L60ab20:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6335264u);r4=p;}
{u32 x=7194123u,p=r4-4;ST(u32,4,p,x,6335266u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6335271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6335277u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6335281u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6335282u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6335283u);r4=p;}
r0=LD(u32,4,(7721152u),6335284u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6335291u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6335296u);
r7=LD(u32,4,(100u+r4),6335302u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6335308u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60ac8b;
L60ab55:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6335317u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6335324u,6335319u);r4=p;pc=t;goto out;}
L60ab5c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6335329u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6335335u);
if(zf)goto L60ab99;
L60ab6d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6335345u);
ST(u32,4,(20u+r4),r6,6335351u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6335360u,6335355u);r4=p;pc=t;goto out;}
L60ab80:steps+=7;
r0=LD(u32,4,(104u+r4),6335360u);
r1=LD(u32,4,(108u+r4),6335364u);
ST(u32,4,(0u+r6),7402008u,6335368u);
ST(u32,4,(8u+r6),r0,6335374u);
ST(u32,4,(12u+r6),r1,6335377u);
ST(u32,4,(16u+r6),r3,6335380u);
goto L60ab9b;
L60ab99:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60ab9b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6335387u);
r0=7401012u;
ST(u32,4,(80u+r4),15u,6335400u);
ST(u32,4,(76u+r4),r3,6335408u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6335412u);
r2=(1u+r0);
goto L60abc0;
L60abc0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6335424u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6335424u;goto out_flags;}goto L60abc0;}
L60abc9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6335435u);r4=p;}
{u32 x=7401012u,p=r4-4;ST(u32,4,p,x,6335436u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6335450u,6335445u);r4=p;pc=t;goto out;}
L60abda:steps+=8;
ST(u32,4,(92u+r4),1u,6335450u);
r1=LD(u32,4,(0u+r7),6335458u);
r0=r1;
ST(u32,4,(52u+r4),15u,6335462u);
ST(u32,4,(48u+r4),r3,6335470u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6335474u);
r7=(1u+r0);
r4=(0u+r4);
L60ac00:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6335488u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6335488u;goto out_flags;}goto L60ac00;}
L60ac09:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6335499u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6335500u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6335510u,6335505u);r4=p;pc=t;goto out;}
L60ac16:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6335510u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6335511u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6335520u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6335525u);
r1=LD(u32,4,(7893980u),6335530u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6335536u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6335537u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6335543u,6335538u);r4=p;pc=t;goto out;}
L60ac37:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6335548u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60ac4f;
L60ac42:steps+=3;
r2=LD(u32,4,(32u+r4),6335554u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6335558u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6335564u,6335559u);r4=p;pc=t;goto out;}
L60ac4c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60ac4f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6335567u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6335571u);
ST(u32,4,(48u+r4),r3,6335579u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6335583u);
if(cf)goto L60ac72;
L60ac65:steps+=3;
r0=LD(u32,4,(60u+r4),6335589u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6335593u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6335599u,6335594u);r4=p;pc=t;goto out;}
L60ac6f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60ac72:steps+=9;
r0=LD(u32,4,(100u+r4),6335602u);
r1=LD(u32,4,(84u+r4),6335606u);
ST(u32,4,(0u+X->fs),r1,6335610u);
{u32 x=LD(u32,4,r4,6335617u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6335618u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6335619u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6335620u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6335624u);r4+=16;goto out;}
L60ac8b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6335629u);
ST(u32,4,(0u+X->fs),r1,6335633u);
{u32 x=LD(u32,4,r4,6335640u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6335641u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6335642u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6335643u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6335647u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60acb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6335664u:goto L60acb0;
case 6335719u:goto L60ace7;
case 6335726u:goto L60acee;
case 6335743u:goto L60acff;
case 6335762u:goto L60ad12;
case 6335787u:goto L60ad2b;
case 6335789u:goto L60ad2d;
case 6335824u:goto L60ad50;
case 6335833u:goto L60ad59;
case 6335846u:goto L60ad66;
case 6335888u:goto L60ad90;
case 6335897u:goto L60ad99;
case 6335910u:goto L60ada6;
case 6335943u:goto L60adc7;
case 6335954u:goto L60add2;
case 6335964u:goto L60addc;
case 6335967u:goto L60addf;
case 6335989u:goto L60adf5;
case 6335999u:goto L60adff;
case 6336002u:goto L60ae02;
case 6336006u:goto L60ae06;
default:goto out_flags;}
L60acb0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6335664u);r4=p;}
{u32 x=7194059u,p=r4-4;ST(u32,4,p,x,6335666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6335671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6335677u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6335681u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6335682u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6335683u);r4=p;}
r0=LD(u32,4,(7721152u),6335684u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6335691u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6335696u);
r7=r1;
r0=LD(u32,4,(100u+r4),6335704u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6335710u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60ae06;
L60ace7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6335719u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6335726u,6335721u);r4=p;pc=t;goto out;}
L60acee:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6335731u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6335737u);
if(zf)goto L60ad2b;
L60acff:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6335747u);
ST(u32,4,(20u+r4),r6,6335753u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6335762u,6335757u);r4=p;pc=t;goto out;}
L60ad12:steps+=7;
r0=LD(u32,4,(104u+r4),6335762u);
r1=LD(u32,4,(108u+r4),6335766u);
ST(u32,4,(0u+r6),7402020u,6335770u);
ST(u32,4,(8u+r6),r0,6335776u);
ST(u32,4,(12u+r6),r1,6335779u);
ST(u32,4,(16u+r6),r3,6335782u);
goto L60ad2d;
L60ad2b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60ad2d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6335789u);
r0=r7;
ST(u32,4,(80u+r4),15u,6335799u);
ST(u32,4,(76u+r4),r3,6335807u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6335811u);
r2=(1u+r0);
r3=(0u+r3);
L60ad50:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6335824u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6335824u;goto out_flags;}goto L60ad50;}
L60ad59:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6335835u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6335836u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6335846u,6335841u);r4=p;pc=t;goto out;}
L60ad66:steps+=9;
r2=LD(u32,4,(100u+r4),6335846u);
ST(u32,4,(92u+r4),1u,6335850u);
r1=LD(u32,4,(0u+r2),6335858u);
r0=r1;
ST(u32,4,(52u+r4),15u,6335862u);
ST(u32,4,(48u+r4),r3,6335870u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6335874u);
r7=(1u+r0);
r4=(0u+r4);
L60ad90:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6335888u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6335888u;goto out_flags;}goto L60ad90;}
L60ad99:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6335899u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6335900u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6335910u,6335905u);r4=p;pc=t;goto out;}
L60ada6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6335910u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6335911u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6335920u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6335925u);
r2=LD(u32,4,(7893980u),6335930u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6335936u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6335937u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6335943u,6335938u);r4=p;pc=t;goto out;}
L60adc7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6335948u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60addf;
L60add2:steps+=3;
r0=LD(u32,4,(32u+r4),6335954u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6335958u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6335964u,6335959u);r4=p;pc=t;goto out;}
L60addc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60addf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6335967u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6335971u);
ST(u32,4,(48u+r4),r3,6335979u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6335983u);
if(cf)goto L60ae02;
L60adf5:steps+=3;
r1=LD(u32,4,(60u+r4),6335989u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6335993u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6335999u,6335994u);r4=p;pc=t;goto out;}
L60adff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60ae02:steps+=1;
r0=LD(u32,4,(100u+r4),6336002u);
L60ae06:steps+=8;
r1=LD(u32,4,(84u+r4),6336006u);
ST(u32,4,(0u+X->fs),r1,6336010u);
{u32 x=LD(u32,4,r4,6336017u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6336018u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6336019u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6336020u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6336024u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60ae20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6336032u:goto L60ae20;
case 6336055u:goto L60ae37;
default:goto out_flags;}
L60ae20:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6336032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6336038u);
r1=LD(u32,4,(8u+r1),6336041u);
r2=LD(u32,4,(8u+r5),6336044u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6336047u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6336048u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6336049u);r4=p;}
{u32 t=6337024u,p=r4-4;ST(u32,4,p,6336055u,6336050u);r4=p;pc=t;goto out;}
L60ae37:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6336060u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6336061u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60ae40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6336064u:goto L60ae40;
case 6336087u:goto L60ae57;
default:goto out_flags;}
L60ae40:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6336064u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6336070u);
r1=LD(u32,4,(8u+r1),6336073u);
r2=LD(u32,4,(8u+r5),6336076u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6336079u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6336080u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6336081u);r4=p;}
{u32 t=6337424u,p=r4-4;ST(u32,4,p,6336087u,6336082u);r4=p;pc=t;goto out;}
L60ae57:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6336092u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6336093u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60ae60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6336096u:goto L60ae60;
case 6336119u:goto L60ae77;
default:goto out_flags;}
L60ae60:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6336096u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6336102u);
r1=LD(u32,4,(8u+r1),6336105u);
r2=LD(u32,4,(8u+r5),6336108u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6336111u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6336112u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6336113u);r4=p;}
{u32 t=6337728u,p=r4-4;ST(u32,4,p,6336119u,6336114u);r4=p;pc=t;goto out;}
L60ae77:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6336124u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6336125u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60ae80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6336128u:goto L60ae80;
case 6336158u:goto L60ae9e;
case 6336172u:goto L60aeac;
case 6336177u:goto L60aeb1;
case 6336189u:goto L60aebd;
default:goto out_flags;}
L60ae80:steps+=11;
r0=LD(u32,4,(7893980u),6336128u);
r0=LD(u32,4,(120u+r0),6336133u);
r2=LD(u32,4,(8u+r1),6336136u);
r1=LD(u32,4,(12u+r1),6336139u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6336142u);r4=p;}
r6=LD(u32,4,(8u+r0),6336143u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),6336146u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6336155u);r4+=4;r6=x;}
if(!(sf^of))goto L60aeb1;
L60ae9e:steps+=5;
r0=7246112u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6336163u);r4=p;}
r0=LD(u32,4,(8u+r4),6336164u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6336172u,6336170u);r4=p;pc=t;goto out;}
L60aeac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6336174u);r4+=8;goto out;}
L60aeb1:steps+=5;
r0=LD(u32,4,(12u+r0),6336177u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6336180u);r4=p;}
r0=LD(u32,4,(8u+r4),6336181u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6336189u,6336187u);r4=p;pc=t;goto out;}
L60aebd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6336191u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60aed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6336208u:goto L60aed0;
case 6336231u:goto L60aee7;
default:goto out_flags;}
L60aed0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6336208u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6336214u);
r1=LD(u32,4,(8u+r1),6336217u);
r2=LD(u32,4,(8u+r5),6336220u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6336223u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6336224u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6336225u);r4=p;}
{u32 t=6338000u,p=r4-4;ST(u32,4,p,6336231u,6336226u);r4=p;pc=t;goto out;}
L60aee7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6336236u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6336237u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60aef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6336240u:goto L60aef0;
case 6336263u:goto L60af07;
default:goto out_flags;}
L60aef0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6336240u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6336246u);
r1=LD(u32,4,(8u+r1),6336249u);
r2=LD(u32,4,(8u+r5),6336252u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6336255u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6336256u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6336257u);r4=p;}
{u32 t=6338144u,p=r4-4;ST(u32,4,p,6336263u,6336258u);r4=p;pc=t;goto out;}
L60af07:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6336268u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6336269u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60af10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6336272u:goto L60af10;
case 6336295u:goto L60af27;
default:goto out_flags;}
L60af10:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6336272u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6336278u);
r1=LD(u32,4,(8u+r1),6336281u);
r2=LD(u32,4,(8u+r5),6336284u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6336287u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6336288u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6336289u);r4=p;}
{u32 t=6338320u,p=r4-4;ST(u32,4,p,6336295u,6336290u);r4=p;pc=t;goto out;}
L60af27:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6336300u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6336301u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60af30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6336304u:goto L60af30;
case 6336327u:goto L60af47;
default:goto out_flags;}
L60af30:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6336304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6336310u);
r1=LD(u32,4,(8u+r1),6336313u);
r2=LD(u32,4,(8u+r5),6336316u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6336319u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6336320u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6336321u);r4=p;}
{u32 t=6338448u,p=r4-4;ST(u32,4,p,6336327u,6336322u);r4=p;pc=t;goto out;}
L60af47:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6336332u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6336333u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60af50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6336336u:goto L60af50;
case 6336365u:goto L60af6d;
case 6336381u:goto L60af7d;
default:goto out_flags;}
L60af50:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6336336u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6336345u);r4=p;}
r6=LD(u32,4,(8u+r1),6336346u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6336349u);r4=p;}
r7=LD(u32,4,(12u+r1),6336350u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6336357u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6336358u);r4=p;}
{u32 t=6343152u,p=r4-4;ST(u32,4,p,6336365u,6336360u);r4=p;pc=t;goto out;}
L60af6d:steps+=6;
r1=LD(u32,4,(20u+r4),6336365u);
r2=LD(u32,4,(8u+r5),6336369u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6336375u);r4=p;}
r1=(0u+r7+(r2<<0));
{u32 t=r6,p=r4-4;ST(u32,4,p,6336381u,6336379u);r4=p;pc=t;goto out;}
L60af7d:steps+=6;
{u32 x=LD(u32,4,r4,6336381u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6336384u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6336387u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6336388u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60af90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6336400u:goto L60af90;
case 6336423u:goto L60afa7;
default:goto out_flags;}
L60af90:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6336400u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6336406u);
r1=LD(u32,4,(8u+r1),6336409u);
r2=LD(u32,4,(8u+r5),6336412u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6336415u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6336416u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6336417u);r4=p;}
{u32 t=6338608u,p=r4-4;ST(u32,4,p,6336423u,6336418u);r4=p;pc=t;goto out;}
L60afa7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6336428u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6336429u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60afb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6336432u:goto L60afb0;
case 6336455u:goto L60afc7;
default:goto out_flags;}
L60afb0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6336432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6336438u);
r1=LD(u32,4,(8u+r1),6336441u);
r2=LD(u32,4,(8u+r5),6336444u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6336447u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6336448u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6336449u);r4=p;}
{u32 t=6338768u,p=r4-4;ST(u32,4,p,6336455u,6336450u);r4=p;pc=t;goto out;}
L60afc7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6336460u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6336461u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60afd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6336464u:goto L60afd0;
case 6336487u:goto L60afe7;
default:goto out_flags;}
L60afd0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6336464u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6336470u);
r1=LD(u32,4,(8u+r1),6336473u);
r2=LD(u32,4,(8u+r5),6336476u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6336479u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6336480u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6336481u);r4=p;}
{u32 t=6338928u,p=r4-4;ST(u32,4,p,6336487u,6336482u);r4=p;pc=t;goto out;}
L60afe7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6336492u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6336493u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60aff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6336496u:goto L60aff0;
case 6336519u:goto L60b007;
default:goto out_flags;}
L60aff0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6336496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6336502u);
r1=LD(u32,4,(8u+r1),6336505u);
r2=LD(u32,4,(8u+r5),6336508u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6336511u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6336512u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6336513u);r4=p;}
{u32 t=6339088u,p=r4-4;ST(u32,4,p,6336519u,6336514u);r4=p;pc=t;goto out;}
L60b007:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6336524u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6336525u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60b010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6336528u:goto L60b010;
case 6336555u:goto L60b02b;
default:goto out_flags;}
L60b010:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6336528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r1),6336534u);
r0=LD(u32,4,(16u+r1),6336537u);
r1=LD(u32,4,(8u+r1),6336540u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6336543u);r4=p;}
r2=LD(u32,4,(8u+r5),6336544u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6336547u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6336548u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6336549u);r4=p;}
{u32 t=6339264u,p=r4-4;ST(u32,4,p,6336555u,6336550u);r4=p;pc=t;goto out;}
L60b02b:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6336560u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6336561u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60b040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6336576u:goto L60b040;
case 6336603u:goto L60b05b;
default:goto out_flags;}
L60b040:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6336576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r1),6336582u);
r0=LD(u32,4,(16u+r1),6336585u);
r1=LD(u32,4,(8u+r1),6336588u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6336591u);r4=p;}
r2=LD(u32,4,(8u+r5),6336592u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6336595u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6336596u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6336597u);r4=p;}
{u32 t=6339472u,p=r4-4;ST(u32,4,p,6336603u,6336598u);r4=p;pc=t;goto out;}
L60b05b:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6336608u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6336609u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60b070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6336624u:goto L60b070;
case 6336651u:goto L60b08b;
default:goto out_flags;}
L60b070:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6336624u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r1),6336630u);
r0=LD(u32,4,(16u+r1),6336633u);
r1=LD(u32,4,(8u+r1),6336636u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6336639u);r4=p;}
r2=LD(u32,4,(8u+r5),6336640u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6336643u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6336644u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6336645u);r4=p;}
{u32 t=6340208u,p=r4-4;ST(u32,4,p,6336651u,6336646u);r4=p;pc=t;goto out;}
L60b08b:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6336656u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6336657u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60b0a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6336672u:goto L60b0a0;
case 6336699u:goto L60b0bb;
default:goto out_flags;}
L60b0a0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6336672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r1),6336678u);
r0=LD(u32,4,(16u+r1),6336681u);
r1=LD(u32,4,(8u+r1),6336684u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6336687u);r4=p;}
r2=LD(u32,4,(8u+r5),6336688u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6336691u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6336692u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6336693u);r4=p;}
{u32 t=6340416u,p=r4-4;ST(u32,4,p,6336699u,6336694u);r4=p;pc=t;goto out;}
L60b0bb:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6336704u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6336705u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60b0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6336720u:goto L60b0d0;
case 6336747u:goto L60b0eb;
default:goto out_flags;}
L60b0d0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6336720u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r1),6336726u);
r0=LD(u32,4,(16u+r1),6336729u);
r1=LD(u32,4,(8u+r1),6336732u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6336735u);r4=p;}
r2=LD(u32,4,(8u+r5),6336736u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6336739u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6336740u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6336741u);r4=p;}
{u32 t=6340624u,p=r4-4;ST(u32,4,p,6336747u,6336742u);r4=p;pc=t;goto out;}
L60b0eb:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6336752u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6336753u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60b100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6336768u:goto L60b100;
case 6336795u:goto L60b11b;
default:goto out_flags;}
L60b100:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6336768u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r1),6336774u);
r0=LD(u32,4,(16u+r1),6336777u);
r1=LD(u32,4,(8u+r1),6336780u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6336783u);r4=p;}
r2=LD(u32,4,(8u+r5),6336784u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6336787u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6336788u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6336789u);r4=p;}
{u32 t=6340848u,p=r4-4;ST(u32,4,p,6336795u,6336790u);r4=p;pc=t;goto out;}
L60b11b:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6336800u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6336801u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60b130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6336816u:goto L60b130;
case 6336840u:goto L60b148;
case 6336844u:goto L60b14c;
case 6336857u:goto L60b159;
case 6336864u:goto L60b160;
case 6336873u:goto L60b169;
default:goto out_flags;}
L60b130:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6336816u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6336822u);r4=p;}
r0=LD(u32,4,(8u+r1),6336823u);
r2=LD(u32,4,(12u+r1),6336826u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6336829u);r4=p;}
r6=LD(u32,4,(16u+r1),6336830u);
r1=LD(u32,4,(8u+r5),6336833u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6336840u,6336838u);r4=p;pc=t;goto out;}
L60b148:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b160;
L60b14c:steps+=3;
r2=(136u+r0);
r1=r6;
{u32 t=6342576u,p=r4-4;ST(u32,4,p,6336857u,6336852u);r4=p;pc=t;goto out;}
L60b159:steps+=4;
{u32 x=LD(u32,4,r4,6336857u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6336860u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6336861u);r4+=8;goto out;}
L60b160:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 t=6342576u,p=r4-4;ST(u32,4,p,6336873u,6336868u);r4=p;pc=t;goto out;}
L60b169:steps+=4;
{u32 x=LD(u32,4,r4,6336873u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6336876u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6336877u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60b170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6336880u:goto L60b170;
case 6336907u:goto L60b18b;
default:goto out_flags;}
L60b170:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6336880u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r1),6336886u);
r0=LD(u32,4,(16u+r1),6336889u);
r1=LD(u32,4,(8u+r1),6336892u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6336895u);r4=p;}
r2=LD(u32,4,(8u+r5),6336896u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6336899u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6336900u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6336901u);r4=p;}
{u32 t=6341104u,p=r4-4;ST(u32,4,p,6336907u,6336902u);r4=p;pc=t;goto out;}
L60b18b:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6336912u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6336913u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60b1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6336928u:goto L60b1a0;
case 6336952u:goto L60b1b8;
case 6336956u:goto L60b1bc;
case 6336969u:goto L60b1c9;
case 6336976u:goto L60b1d0;
case 6336985u:goto L60b1d9;
default:goto out_flags;}
L60b1a0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6336928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6336934u);r4=p;}
r0=LD(u32,4,(8u+r1),6336935u);
r2=LD(u32,4,(12u+r1),6336938u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6336941u);r4=p;}
r6=LD(u32,4,(16u+r1),6336942u);
r1=LD(u32,4,(8u+r5),6336945u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6336952u,6336950u);r4=p;pc=t;goto out;}
L60b1b8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b1d0;
L60b1bc:steps+=3;
r2=(136u+r0);
r1=r6;
{u32 t=6342960u,p=r4-4;ST(u32,4,p,6336969u,6336964u);r4=p;pc=t;goto out;}
L60b1c9:steps+=4;
{u32 x=LD(u32,4,r4,6336969u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6336972u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6336973u);r4+=8;goto out;}
L60b1d0:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 t=6342960u,p=r4-4;ST(u32,4,p,6336985u,6336980u);r4=p;pc=t;goto out;}
L60b1d9:steps+=4;
{u32 x=LD(u32,4,r4,6336985u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6336988u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6336989u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60b1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6336992u:goto L60b1e0;
case 6337015u:goto L60b1f7;
default:goto out_flags;}
L60b1e0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6336992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6336998u);
r1=LD(u32,4,(8u+r1),6337001u);
r2=LD(u32,4,(8u+r5),6337004u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6337007u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6337008u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6337009u);r4=p;}
{u32 t=6341312u,p=r4-4;ST(u32,4,p,6337015u,6337010u);r4=p;pc=t;goto out;}
L60b1f7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6337020u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6337021u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60b200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6337024u:goto L60b200;
case 6337052u:goto L60b21c;
case 6337056u:goto L60b220;
case 6337061u:goto L60b225;
case 6337070u:goto L60b22e;
case 6337074u:goto L60b232;
case 6337085u:goto L60b23d;
case 6337093u:goto L60b245;
case 6337097u:goto L60b249;
case 6337102u:goto L60b24e;
case 6337111u:goto L60b257;
case 6337115u:goto L60b25b;
case 6337130u:goto L60b26a;
case 6337140u:goto L60b274;
case 6337160u:goto L60b288;
case 6337164u:goto L60b28c;
case 6337169u:goto L60b291;
case 6337178u:goto L60b29a;
case 6337182u:goto L60b29e;
case 6337193u:goto L60b2a9;
case 6337204u:goto L60b2b4;
case 6337208u:goto L60b2b8;
case 6337213u:goto L60b2bd;
case 6337222u:goto L60b2c6;
case 6337226u:goto L60b2ca;
case 6337240u:goto L60b2d8;
case 6337250u:goto L60b2e2;
case 6337270u:goto L60b2f6;
case 6337274u:goto L60b2fa;
case 6337279u:goto L60b2ff;
case 6337288u:goto L60b308;
case 6337292u:goto L60b30c;
case 6337299u:goto L60b313;
case 6337310u:goto L60b31e;
case 6337314u:goto L60b322;
case 6337319u:goto L60b327;
case 6337328u:goto L60b330;
case 6337332u:goto L60b334;
case 6337347u:goto L60b343;
case 6337351u:goto L60b347;
case 6337374u:goto L60b35e;
default:goto out_flags;}
L60b200:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6337024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6337030u);
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6337038u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6337039u);r4=p;}
r6=LD(u32,4,(120u+r0),6337040u);
r0=LD(u32,4,(12u+r6),6337043u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6337046u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6337049u);r4=p;}
if(!cf)goto L60b26a;
L60b21c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b26a;
L60b220:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6337056u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b232;
L60b225:steps+=2;
r7=(24u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6337070u,6337065u);r4=p;pc=t;goto out;}
L60b22e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b26a;
L60b232:steps+=4;
r0=LD(u32,4,(8u+r0),6337074u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6337079u);
if(!zf)goto L60b274;
L60b23d:steps+=3;
r0=LD(u32,4,(12u+r6),6337085u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6337088u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60b25b;
L60b245:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b25b;
L60b249:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6337097u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b274;
L60b24e:steps+=2;
r7=(40u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6337111u,6337106u);r4=p;pc=t;goto out;}
L60b257:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60b274;
L60b25b:steps+=5;
r1=LD(u32,4,(7244576u),6337115u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6337121u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6337122u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6337124u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6337130u,6337125u);r4=p;pc=t;goto out;}
L60b26a:steps+=2;
ST(u32,4,(20u+r4),0u,6337130u);
{if(steps>=X->end){pc=6337085u;goto out_flags;}goto L60b23d;}
L60b274:steps+=6;
r2=LD(u32,4,(7893980u),6337140u);
r6=LD(u32,4,(120u+r2),6337146u);
r0=LD(u32,4,(12u+r6),6337149u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6337155u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60b2d8;
L60b288:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b2d8;
L60b28c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6337164u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b29e;
L60b291:steps+=2;
r7=(56u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6337178u,6337173u);r4=p;pc=t;goto out;}
L60b29a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b2d8;
L60b29e:steps+=4;
r0=LD(u32,4,(8u+r0),6337182u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6337187u);
if(!zf)goto L60b2e2;
L60b2a9:steps+=4;
r0=LD(u32,4,(12u+r6),6337193u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6337199u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60b2ca;
L60b2b4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b2ca;
L60b2b8:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6337208u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b2e2;
L60b2bd:steps+=2;
r7=(72u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6337222u,6337217u);r4=p;pc=t;goto out;}
L60b2c6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60b2e2;
L60b2ca:steps+=5;
r0=LD(u32,4,(7244576u),6337226u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6337231u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6337232u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6337234u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6337240u,6337235u);r4=p;pc=t;goto out;}
L60b2d8:steps+=2;
ST(u32,4,(16u+r4),0u,6337240u);
{if(steps>=X->end){pc=6337193u;goto out_flags;}goto L60b2a9;}
L60b2e2:steps+=6;
r1=LD(u32,4,(7893980u),6337250u);
r3=LD(u32,4,(120u+r1),6337256u);
r0=LD(u32,4,(12u+r3),6337259u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6337265u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60b343;
L60b2f6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b343;
L60b2fa:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6337274u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b30c;
L60b2ff:steps+=2;
r7=(72u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6337288u,6337283u);r4=p;pc=t;goto out;}
L60b308:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b343;
L60b30c:steps+=3;
r6=LD(u32,4,(8u+r0),6337292u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60b347;
L60b313:steps+=4;
r0=LD(u32,4,(12u+r3),6337299u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6337305u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60b334;
L60b31e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b334;
L60b322:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6337314u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b347;
L60b327:steps+=2;
r7=(56u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6337328u,6337323u);r4=p;pc=t;goto out;}
L60b330:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60b347;
L60b334:steps+=5;
r2=LD(u32,4,(7244576u),6337332u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6337338u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6337339u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6337341u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6337347u,6337342u);r4=p;pc=t;goto out;}
L60b343:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6337299u;goto out_flags;}goto L60b313;}
L60b347:steps+=9;
r0=LD(u32,4,(16u+r4),6337351u);
r1=LD(u32,4,(20u+r4),6337355u);
r2=LD(u32,4,(16u+r5),6337359u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6337362u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6337363u);r4=p;}
r0=LD(u32,4,(8u+r5),6337364u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6337367u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6337371u),p=r4-4;ST(u32,4,p,6337374u,6337371u);r4=p;pc=t;goto out;}
L60b35e:steps+=13;
r1=LD(u32,4,(7893980u),6337374u);
r1=LD(u32,4,(120u+r1),6337380u);
r2=LD(u32,4,(8u+r1),6337383u);
{u32 x=LD(u32,4,r4,6337386u);r4+=4;r7=x;}
ST(u32,4,(8u+r2),r0,6337387u);
{u32 x=LD(u32,4,r4,6337390u);r4+=4;r6=x;}
ST(u32,4,(0u+r2),4u,6337391u);
{u32 x=LD(u32,4,(8u+r1),6337397u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6337397u);}
r0=1u;
{u32 x=LD(u32,4,r4,6337406u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6337409u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6337410u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60b390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6337424u:goto L60b390;
case 6337516u:goto L60b3ec;
case 6337520u:goto L60b3f0;
case 6337525u:goto L60b3f5;
case 6337533u:goto L60b3fd;
case 6337538u:goto L60b402;
case 6337542u:goto L60b406;
case 6337550u:goto L60b40e;
case 6337552u:goto L60b410;
case 6337563u:goto L60b41b;
case 6337570u:goto L60b422;
case 6337572u:goto L60b424;
case 6337574u:goto L60b426;
case 6337578u:goto L60b42a;
case 6337593u:goto L60b439;
case 6337600u:goto L60b440;
case 6337609u:goto L60b449;
case 6337622u:goto L60b456;
case 6337637u:goto L60b465;
case 6337679u:goto L60b48f;
case 6337689u:goto L60b499;
case 6337692u:goto L60b49c;
case 6337724u:goto L60b4bc;
default:goto out_flags;}
L60b390:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6337424u);r4=p;}
{u32 x=7210040u,p=r4-4;ST(u32,4,p,x,6337426u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6337431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6337437u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6337441u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6337448u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6337452u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6337453u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6337454u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6337455u);r4=p;}
r0=LD(u32,4,(7721152u),6337456u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6337463u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,6337468u);
r5=LD(u32,4,(68u+r4),6337474u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),15u,6337480u);
ST(u32,4,(40u+r4),r3,6337488u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6337492u);
ST(u32,4,(60u+r4),r3,6337496u);
r0=LD(u32,4,(7893980u),6337500u);
r7=LD(u32,4,(120u+r0),6337505u);
r6=LD(u32,4,(12u+r7),6337508u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6337511u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60b42a;
L60b3ec:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b42a;
L60b3f0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6337520u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60b3fd;
L60b3f5:steps+=3;
r1=LD(u32,4,(8u+r6),6337525u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L60b426;
L60b3fd:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6337538u,6337533u);r4=p;pc=t;goto out;}
L60b402:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b40e;
L60b406:steps+=3;
r6=LD(u32,4,(8u+r6),6337542u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L60b410;
L60b40e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60b410:steps+=4;
r0=LD(u32,4,(16u+r7),6337552u);
r1=LD(u32,4,(60u+r0),6337555u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6337558u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60b424;
L60b41b:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6337570u,6337565u);r4=p;pc=t;goto out;}
L60b422:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L60b424:steps+=1;
r1=r6;
L60b426:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60b439;
L60b42a:steps+=5;
r2=LD(u32,4,(7244580u),6337578u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6337584u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6337585u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6337587u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6337593u,6337588u);r4=p;pc=t;goto out;}
L60b439:steps+=3;
r0=r1;
r6=(1u+r0);
r7=r7;
L60b440:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6337600u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6337600u;goto out_flags;}goto L60b440;}
L60b449:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6337611u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6337612u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6337622u,6337617u);r4=p;pc=t;goto out;}
L60b456:steps+=5;
r1=LD(u32,4,(76u+r4),6337622u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6337630u);r4=p;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(76u+r4),6337633u),p=r4-4;ST(u32,4,p,6337637u,6337633u);r4=p;pc=t;goto out;}
L60b465:steps+=12;
r2=LD(u32,4,(7893980u),6337637u);
r1=LD(u32,4,(120u+r2),6337643u);
r6=LD(u32,4,(8u+r1),6337646u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=16u;
ST(u32,4,(0u+r6),1u,6337661u);
ST(u32,4,(8u+r6),r2,6337667u);
{u32 x=LD(u32,4,(8u+r1),6337670u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6337670u);}
{u32 x=LD(u32,4,(44u+r4),6337673u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60b49c;
L60b48f:steps+=3;
r0=LD(u32,4,(24u+r4),6337679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6337683u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6337689u,6337684u);r4=p;pc=t;goto out;}
L60b499:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60b49c:steps+=11;
r0=1u;
r1=LD(u32,4,(52u+r4),6337697u);
ST(u32,4,(0u+X->fs),r1,6337701u);
{u32 x=LD(u32,4,r4,6337708u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6337709u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6337710u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6337711u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6337712u);r4+=4;r3=x;}
r1=LD(u32,4,(28u+r4),6337713u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6337724u,6337719u);r4=p;pc=t;goto out;}
L60b4bc:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6337727u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60b4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6337728u:goto L60b4c0;
case 6337820u:goto L60b51c;
case 6337824u:goto L60b520;
case 6337829u:goto L60b525;
case 6337837u:goto L60b52d;
case 6337842u:goto L60b532;
case 6337846u:goto L60b536;
case 6337854u:goto L60b53e;
case 6337856u:goto L60b540;
case 6337867u:goto L60b54b;
case 6337874u:goto L60b552;
case 6337876u:goto L60b554;
case 6337880u:goto L60b558;
case 6337895u:goto L60b567;
case 6337904u:goto L60b570;
case 6337913u:goto L60b579;
case 6337926u:goto L60b586;
case 6337941u:goto L60b595;
case 6337948u:goto L60b59c;
case 6337958u:goto L60b5a6;
case 6337961u:goto L60b5a9;
case 6337990u:goto L60b5c6;
default:goto out_flags;}
L60b4c0:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6337728u);r4=p;}
{u32 x=7209992u,p=r4-4;ST(u32,4,p,x,6337730u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6337735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6337741u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6337745u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6337752u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6337756u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6337757u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6337758u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6337759u);r4=p;}
r0=LD(u32,4,(7721152u),6337760u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6337767u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,6337772u);
r5=LD(u32,4,(68u+r4),6337778u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),15u,6337784u);
ST(u32,4,(40u+r4),r3,6337792u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6337796u);
ST(u32,4,(60u+r4),r3,6337800u);
r0=LD(u32,4,(7893980u),6337804u);
r7=LD(u32,4,(120u+r0),6337809u);
r6=LD(u32,4,(12u+r7),6337812u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6337815u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60b558;
L60b51c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b558;
L60b520:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6337824u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60b52d;
L60b525:steps+=3;
r6=LD(u32,4,(8u+r6),6337829u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L60b554;
L60b52d:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6337842u,6337837u);r4=p;pc=t;goto out;}
L60b532:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b53e;
L60b536:steps+=3;
r6=LD(u32,4,(8u+r6),6337846u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L60b540;
L60b53e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60b540:steps+=4;
r0=LD(u32,4,(16u+r7),6337856u);
r1=LD(u32,4,(60u+r0),6337859u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6337862u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60b554;
L60b54b:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6337874u,6337869u);r4=p;pc=t;goto out;}
L60b552:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L60b554:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60b567;
L60b558:steps+=5;
r2=LD(u32,4,(7244580u),6337880u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6337886u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6337887u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6337889u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6337895u,6337890u);r4=p;pc=t;goto out;}
L60b567:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L60b570:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6337904u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6337904u;goto out_flags;}goto L60b570;}
L60b579:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6337915u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6337916u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6337926u,6337921u);r4=p;pc=t;goto out;}
L60b586:steps+=5;
r1=LD(u32,4,(76u+r4),6337926u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6337934u);r4=p;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(76u+r4),6337937u),p=r4-4;ST(u32,4,p,6337941u,6337937u);r4=p;pc=t;goto out;}
L60b595:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6337941u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60b5a9;
L60b59c:steps+=3;
r2=LD(u32,4,(24u+r4),6337948u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6337952u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6337958u,6337953u);r4=p;pc=t;goto out;}
L60b5a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60b5a9:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6337963u);
ST(u32,4,(0u+X->fs),r1,6337967u);
{u32 x=LD(u32,4,r4,6337974u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6337975u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6337976u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6337977u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6337978u);r4+=4;r3=x;}
r1=LD(u32,4,(28u+r4),6337979u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6337990u,6337985u);r4=p;pc=t;goto out;}
L60b5c6:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6337993u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60b5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6338000u:goto L60b5d0;
case 6338028u:goto L60b5ec;
case 6338032u:goto L60b5f0;
case 6338037u:goto L60b5f5;
case 6338046u:goto L60b5fe;
case 6338050u:goto L60b602;
case 6338057u:goto L60b609;
case 6338065u:goto L60b611;
case 6338069u:goto L60b615;
case 6338074u:goto L60b61a;
case 6338083u:goto L60b623;
case 6338087u:goto L60b627;
case 6338102u:goto L60b636;
case 6338106u:goto L60b63a;
case 6338123u:goto L60b64b;
default:goto out_flags;}
L60b5d0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6338000u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6338006u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6338014u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6338015u);r4=p;}
r6=LD(u32,4,(120u+r0),6338016u);
r0=LD(u32,4,(12u+r6),6338019u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6338022u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6338025u);r4=p;}
if(!cf)goto L60b636;
L60b5ec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b636;
L60b5f0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6338032u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b602;
L60b5f5:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6338046u,6338041u);r4=p;pc=t;goto out;}
L60b5fe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b636;
L60b602:steps+=3;
r3=LD(u32,4,(8u+r0),6338050u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60b63a;
L60b609:steps+=3;
r0=LD(u32,4,(12u+r6),6338057u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6338060u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60b627;
L60b611:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b627;
L60b615:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6338069u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b63a;
L60b61a:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6338083u,6338078u);r4=p;pc=t;goto out;}
L60b623:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60b63a;
L60b627:steps+=5;
r1=LD(u32,4,(7244576u),6338087u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6338093u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6338094u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6338096u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6338102u,6338097u);r4=p;pc=t;goto out;}
L60b636:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6338057u;goto out_flags;}goto L60b609;}
L60b63a:steps+=7;
r0=LD(u32,4,(8u+r5),6338106u);
r1=LD(u32,4,(16u+r5),6338109u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6338112u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6338117u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),6338120u),p=r4-4;ST(u32,4,p,6338123u,6338120u);r4=p;pc=t;goto out;}
L60b64b:steps+=7;
r0=LD(u32,4,(0u+r0),6338123u);
{u32 x=LD(u32,4,r4,6338125u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6338126u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6338127u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6338130u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6338131u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60b660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6338144u:goto L60b660;
case 6338172u:goto L60b67c;
case 6338176u:goto L60b680;
case 6338181u:goto L60b685;
case 6338190u:goto L60b68e;
case 6338194u:goto L60b692;
case 6338201u:goto L60b699;
case 6338209u:goto L60b6a1;
case 6338213u:goto L60b6a5;
case 6338218u:goto L60b6aa;
case 6338227u:goto L60b6b3;
case 6338231u:goto L60b6b7;
case 6338246u:goto L60b6c6;
case 6338250u:goto L60b6ca;
case 6338263u:goto L60b6d7;
default:goto out_flags;}
L60b660:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6338144u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6338150u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6338158u);r4=p;}
r3=LD(u32,4,(120u+r0),6338159u);
r0=LD(u32,4,(12u+r3),6338162u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),6338165u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6338168u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6338169u);r4=p;}
if(!cf)goto L60b6c6;
L60b67c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b6c6;
L60b680:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6338176u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b692;
L60b685:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6338190u,6338185u);r4=p;pc=t;goto out;}
L60b68e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b6c6;
L60b692:steps+=3;
r6=LD(u32,4,(8u+r0),6338194u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60b6ca;
L60b699:steps+=3;
r0=LD(u32,4,(12u+r3),6338201u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),6338204u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60b6b7;
L60b6a1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b6b7;
L60b6a5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6338213u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b6ca;
L60b6aa:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6338227u,6338222u);r4=p;pc=t;goto out;}
L60b6b3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60b6ca;
L60b6b7:steps+=5;
r1=LD(u32,4,(7244576u),6338231u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6338237u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6338238u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6338240u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6338246u,6338241u);r4=p;pc=t;goto out;}
L60b6c6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6338201u;goto out_flags;}goto L60b699;}
L60b6ca:steps+=5;
r2=LD(u32,4,(8u+r5),6338250u);
r0=LD(u32,4,(16u+r5),6338253u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6338256u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6338260u),p=r4-4;ST(u32,4,p,6338263u,6338260u);r4=p;pc=t;goto out;}
L60b6d7:steps+=16;
r1=LD(u32,4,(7893980u),6338263u);
r1=LD(u32,4,(120u+r1),6338269u);
r6=LD(u32,4,(8u+r1),6338272u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6338282u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),1u,6338283u);
r0=1u;
ST(u32,4,(8u+r6),r2,6338294u);
{u32 x=LD(u32,4,(8u+r1),6338297u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6338297u);}
{u32 x=LD(u32,4,r4,6338301u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6338302u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6338305u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6338306u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60b710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6338320u:goto L60b710;
case 6338340u:goto L60b724;
case 6338344u:goto L60b728;
case 6338349u:goto L60b72d;
case 6338357u:goto L60b735;
case 6338362u:goto L60b73a;
case 6338366u:goto L60b73e;
case 6338374u:goto L60b746;
case 6338376u:goto L60b748;
case 6338387u:goto L60b753;
case 6338394u:goto L60b75a;
case 6338398u:goto L60b75e;
case 6338413u:goto L60b76d;
case 6338433u:goto L60b781;
default:goto out_flags;}
L60b710:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6338320u);r4=p;}
r0=LD(u32,4,(7893980u),6338321u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6338326u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6338327u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6338328u);r4=p;}
r7=LD(u32,4,(120u+r0),6338329u);
r6=LD(u32,4,(12u+r7),6338332u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6338335u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60b75e;
L60b724:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b75e;
L60b728:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6338344u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60b735;
L60b72d:steps+=3;
r6=LD(u32,4,(8u+r6),6338349u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L60b75a;
L60b735:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6338362u,6338357u);r4=p;pc=t;goto out;}
L60b73a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b746;
L60b73e:steps+=3;
r6=LD(u32,4,(8u+r6),6338366u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L60b748;
L60b746:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60b748:steps+=4;
r0=LD(u32,4,(16u+r7),6338376u);
r1=LD(u32,4,(60u+r0),6338379u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6338382u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60b75a;
L60b753:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6338394u,6338389u);r4=p;pc=t;goto out;}
L60b75a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60b76d;
L60b75e:steps+=5;
r2=LD(u32,4,(7244580u),6338398u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6338404u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6338405u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6338407u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6338413u,6338408u);r4=p;pc=t;goto out;}
L60b76d:steps+=7;
r2=LD(u32,4,(20u+r4),6338413u);
r1=LD(u32,4,(28u+r4),6338417u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6338421u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6338426u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(32u+r4),6338429u),p=r4-4;ST(u32,4,p,6338433u,6338429u);r4=p;pc=t;goto out;}
L60b781:steps+=6;
r0=LD(u32,4,(0u+r0),6338433u);
{u32 x=LD(u32,4,r4,6338435u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6338436u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6338437u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6338438u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6338439u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60b790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6338448u:goto L60b790;
case 6338472u:goto L60b7a8;
case 6338495u:goto L60b7bf;
case 6338499u:goto L60b7c3;
case 6338504u:goto L60b7c8;
case 6338513u:goto L60b7d1;
case 6338517u:goto L60b7d5;
case 6338524u:goto L60b7dc;
case 6338535u:goto L60b7e7;
case 6338539u:goto L60b7eb;
case 6338544u:goto L60b7f0;
case 6338553u:goto L60b7f9;
case 6338557u:goto L60b7fd;
case 6338572u:goto L60b80c;
case 6338576u:goto L60b810;
case 6338593u:goto L60b821;
default:goto out_flags;}
L60b790:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6338448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6338457u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6338458u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6338459u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6338464u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6338465u);r4=p;}
{u32 t=6343152u,p=r4-4;ST(u32,4,p,6338472u,6338467u);r4=p;pc=t;goto out;}
L60b7a8:steps+=7;
r1=LD(u32,4,(7893980u),6338472u);
r6=LD(u32,4,(120u+r1),6338478u);
r0=LD(u32,4,(12u+r6),6338481u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6338490u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60b80c;
L60b7bf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b80c;
L60b7c3:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6338499u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b7d5;
L60b7c8:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6338513u,6338508u);r4=p;pc=t;goto out;}
L60b7d1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b80c;
L60b7d5:steps+=3;
r3=LD(u32,4,(8u+r0),6338517u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60b810;
L60b7dc:steps+=4;
r0=LD(u32,4,(12u+r6),6338524u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6338530u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60b7fd;
L60b7e7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b7fd;
L60b7eb:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6338539u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b810;
L60b7f0:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6338553u,6338548u);r4=p;pc=t;goto out;}
L60b7f9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60b810;
L60b7fd:steps+=5;
r2=LD(u32,4,(7244576u),6338557u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6338563u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6338564u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6338566u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6338572u,6338567u);r4=p;pc=t;goto out;}
L60b80c:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6338524u;goto out_flags;}goto L60b7dc;}
L60b810:steps+=7;
r0=LD(u32,4,(12u+r4),6338576u);
r2=LD(u32,4,(8u+r5),6338580u);
r1=LD(u32,4,(16u+r5),6338583u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6338586u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6338587u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),6338590u),p=r4-4;ST(u32,4,p,6338593u,6338590u);r4=p;pc=t;goto out;}
L60b821:steps+=7;
{u32 x=LD(u32,4,r4,6338593u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6338594u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6338597u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6338600u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6338601u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60b830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6338608u:goto L60b830;
case 6338628u:goto L60b844;
case 6338632u:goto L60b848;
case 6338637u:goto L60b84d;
case 6338645u:goto L60b855;
case 6338650u:goto L60b85a;
case 6338654u:goto L60b85e;
case 6338662u:goto L60b866;
case 6338664u:goto L60b868;
case 6338675u:goto L60b873;
case 6338682u:goto L60b87a;
case 6338686u:goto L60b87e;
case 6338701u:goto L60b88d;
case 6338723u:goto L60b8a3;
case 6338730u:goto L60b8aa;
case 6338736u:goto L60b8b0;
case 6338757u:goto L60b8c5;
default:goto out_flags;}
L60b830:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6338608u);r4=p;}
r0=LD(u32,4,(7893980u),6338609u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6338614u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6338615u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6338616u);r4=p;}
r7=LD(u32,4,(120u+r0),6338617u);
r6=LD(u32,4,(12u+r7),6338620u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6338623u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60b87e;
L60b844:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b87e;
L60b848:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6338632u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60b855;
L60b84d:steps+=3;
r6=LD(u32,4,(8u+r6),6338637u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L60b87a;
L60b855:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6338650u,6338645u);r4=p;pc=t;goto out;}
L60b85a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b866;
L60b85e:steps+=3;
r6=LD(u32,4,(8u+r6),6338654u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L60b868;
L60b866:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60b868:steps+=4;
r0=LD(u32,4,(16u+r7),6338664u);
r1=LD(u32,4,(60u+r0),6338667u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6338670u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60b87a;
L60b873:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6338682u,6338677u);r4=p;pc=t;goto out;}
L60b87a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60b88d;
L60b87e:steps+=5;
r2=LD(u32,4,(7244580u),6338686u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6338692u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6338693u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6338695u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6338701u,6338696u);r4=p;pc=t;goto out;}
L60b88d:steps+=7;
r0=LD(u32,4,(7893980u),6338701u);
r0=LD(u32,4,(120u+r0),6338706u);
r1=LD(u32,4,(8u+r0),6338709u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6338712u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L60b8aa;
L60b8a3:steps+=2;
r0=7246112u;
goto L60b8b0;
L60b8aa:steps+=2;
r0=LD(u32,4,(12u+r0),6338730u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60b8b0:steps+=8;
r1=LD(u32,4,(28u+r4),6338736u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6338740u);r4=p;}
r0=LD(u32,4,(24u+r4),6338741u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6338745u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6338750u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(36u+r4),6338753u),p=r4-4;ST(u32,4,p,6338757u,6338753u);r4=p;pc=t;goto out;}
L60b8c5:steps+=6;
r0=LD(u32,4,(0u+r0),6338757u);
{u32 x=LD(u32,4,r4,6338759u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6338760u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6338761u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6338762u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6338763u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60b8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6338768u:goto L60b8d0;
case 6338788u:goto L60b8e4;
case 6338792u:goto L60b8e8;
case 6338797u:goto L60b8ed;
case 6338805u:goto L60b8f5;
case 6338810u:goto L60b8fa;
case 6338814u:goto L60b8fe;
case 6338822u:goto L60b906;
case 6338824u:goto L60b908;
case 6338835u:goto L60b913;
case 6338842u:goto L60b91a;
case 6338846u:goto L60b91e;
case 6338861u:goto L60b92d;
case 6338883u:goto L60b943;
case 6338890u:goto L60b94a;
case 6338896u:goto L60b950;
case 6338913u:goto L60b961;
default:goto out_flags;}
L60b8d0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6338768u);r4=p;}
r0=LD(u32,4,(7893980u),6338769u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6338774u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6338775u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6338776u);r4=p;}
r7=LD(u32,4,(120u+r0),6338777u);
r6=LD(u32,4,(12u+r7),6338780u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6338783u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60b91e;
L60b8e4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b91e;
L60b8e8:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6338792u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60b8f5;
L60b8ed:steps+=3;
r6=LD(u32,4,(8u+r6),6338797u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L60b91a;
L60b8f5:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6338810u,6338805u);r4=p;pc=t;goto out;}
L60b8fa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b906;
L60b8fe:steps+=3;
r6=LD(u32,4,(8u+r6),6338814u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L60b908;
L60b906:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60b908:steps+=4;
r0=LD(u32,4,(16u+r7),6338824u);
r1=LD(u32,4,(60u+r0),6338827u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6338830u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60b91a;
L60b913:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6338842u,6338837u);r4=p;pc=t;goto out;}
L60b91a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60b92d;
L60b91e:steps+=5;
r2=LD(u32,4,(7244580u),6338846u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6338852u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6338853u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6338855u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6338861u,6338856u);r4=p;pc=t;goto out;}
L60b92d:steps+=7;
r0=LD(u32,4,(7893980u),6338861u);
r0=LD(u32,4,(120u+r0),6338866u);
r1=LD(u32,4,(8u+r0),6338869u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6338872u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L60b94a;
L60b943:steps+=2;
r0=7246112u;
goto L60b950;
L60b94a:steps+=2;
r0=LD(u32,4,(12u+r0),6338890u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60b950:steps+=6;
r2=LD(u32,4,(20u+r4),6338896u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6338900u);r4=p;}
r0=LD(u32,4,(32u+r4),6338901u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6338905u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(32u+r4),6338909u),p=r4-4;ST(u32,4,p,6338913u,6338909u);r4=p;pc=t;goto out;}
L60b961:steps+=6;
{u32 x=LD(u32,4,r4,6338913u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6338914u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6338917u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6338918u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6338919u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60b970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6338928u:goto L60b970;
case 6338948u:goto L60b984;
case 6338952u:goto L60b988;
case 6338957u:goto L60b98d;
case 6338965u:goto L60b995;
case 6338970u:goto L60b99a;
case 6338974u:goto L60b99e;
case 6338982u:goto L60b9a6;
case 6338984u:goto L60b9a8;
case 6338995u:goto L60b9b3;
case 6339002u:goto L60b9ba;
case 6339004u:goto L60b9bc;
case 6339008u:goto L60b9c0;
case 6339023u:goto L60b9cf;
case 6339038u:goto L60b9de;
default:goto out_flags;}
L60b970:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6338928u);r4=p;}
r0=LD(u32,4,(7893980u),6338929u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6338934u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6338935u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6338936u);r4=p;}
r7=LD(u32,4,(120u+r0),6338937u);
r6=LD(u32,4,(12u+r7),6338940u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6338943u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60b9c0;
L60b984:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b9c0;
L60b988:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6338952u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60b995;
L60b98d:steps+=3;
r0=LD(u32,4,(8u+r6),6338957u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L60b9bc;
L60b995:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6338970u,6338965u);r4=p;pc=t;goto out;}
L60b99a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60b9a6;
L60b99e:steps+=3;
r6=LD(u32,4,(8u+r6),6338974u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L60b9a8;
L60b9a6:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60b9a8:steps+=4;
r0=LD(u32,4,(16u+r7),6338984u);
r1=LD(u32,4,(60u+r0),6338987u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6338990u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60b9ba;
L60b9b3:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6339002u,6338997u);r4=p;pc=t;goto out;}
L60b9ba:steps+=1;
r0=r6;
L60b9bc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60b9cf;
L60b9c0:steps+=5;
r2=LD(u32,4,(7244580u),6339008u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6339014u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6339015u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6339017u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6339023u,6339018u);r4=p;pc=t;goto out;}
L60b9cf:steps+=5;
r1=LD(u32,4,(28u+r4),6339023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6339027u);r4=p;}
r0=LD(u32,4,(24u+r4),6339028u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(28u+r4),6339034u),p=r4-4;ST(u32,4,p,6339038u,6339034u);r4=p;pc=t;goto out;}
L60b9de:steps+=12;
r2=LD(u32,4,(7893980u),6339038u);
r1=LD(u32,4,(120u+r2),6339044u);
r2=LD(u32,4,(8u+r1),6339047u);
{u32 x=LD(u32,4,r4,6339050u);r4+=4;r7=x;}
ST(u32,4,(8u+r2),r0,6339051u);
{u32 x=LD(u32,4,r4,6339054u);r4+=4;r6=x;}
ST(u32,4,(0u+r2),4u,6339055u);
{u32 x=LD(u32,4,(8u+r1),6339061u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6339061u);}
r0=1u;
{u32 x=LD(u32,4,r4,6339070u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6339071u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6339072u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60ba10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6339088u:goto L60ba10;
case 6339116u:goto L60ba2c;
case 6339120u:goto L60ba30;
case 6339125u:goto L60ba35;
case 6339134u:goto L60ba3e;
case 6339138u:goto L60ba42;
case 6339149u:goto L60ba4d;
case 6339157u:goto L60ba55;
case 6339161u:goto L60ba59;
case 6339166u:goto L60ba5e;
case 6339175u:goto L60ba67;
case 6339179u:goto L60ba6b;
case 6339194u:goto L60ba7a;
case 6339204u:goto L60ba84;
case 6339223u:goto L60ba97;
case 6339245u:goto L60baad;
default:goto out_flags;}
L60ba10:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6339088u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6339094u);
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6339102u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6339103u);r4=p;}
r6=LD(u32,4,(120u+r0),6339104u);
r0=LD(u32,4,(12u+r6),6339107u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6339110u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6339113u);r4=p;}
if(!cf)goto L60ba7a;
L60ba2c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ba7a;
L60ba30:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6339120u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ba42;
L60ba35:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6339134u,6339129u);r4=p;pc=t;goto out;}
L60ba3e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ba7a;
L60ba42:steps+=4;
r0=LD(u32,4,(8u+r0),6339138u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6339143u);
if(!zf)goto L60ba84;
L60ba4d:steps+=3;
r0=LD(u32,4,(12u+r6),6339149u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6339152u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60ba6b;
L60ba55:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ba6b;
L60ba59:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6339161u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ba84;
L60ba5e:steps+=2;
r7=(48u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6339175u,6339170u);r4=p;pc=t;goto out;}
L60ba67:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60ba84;
L60ba6b:steps+=5;
r1=LD(u32,4,(7244576u),6339179u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6339185u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6339186u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6339188u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6339194u,6339189u);r4=p;pc=t;goto out;}
L60ba7a:steps+=2;
ST(u32,4,(28u+r4),0u,6339194u);
{if(steps>=X->end){pc=6339149u;goto out_flags;}goto L60ba4d;}
L60ba84:steps+=4;
r2=LD(u32,4,(7893980u),6339204u);
r3=LD(u32,4,(120u+r2),6339210u);
r6=2u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6339223u,6339218u);r4=p;pc=t;goto out;}
L60ba97:steps+=8;
r0=LD(u32,4,(28u+r4),6339223u);
r2=LD(u32,4,(8u+r5),6339227u);
r1=LD(u32,4,(16u+r5),6339230u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6339236u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6339236u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6339239u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),6339242u),p=r4-4;ST(u32,4,p,6339245u,6339242u);r4=p;pc=t;goto out;}
L60baad:steps+=7;
{u32 x=LD(u32,4,r4,6339245u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6339246u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6339249u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6339252u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6339253u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60bac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6339264u:goto L60bac0;
case 6339292u:goto L60badc;
case 6339296u:goto L60bae0;
case 6339301u:goto L60bae5;
case 6339310u:goto L60baee;
case 6339314u:goto L60baf2;
case 6339321u:goto L60baf9;
case 6339329u:goto L60bb01;
case 6339333u:goto L60bb05;
case 6339338u:goto L60bb0a;
case 6339347u:goto L60bb13;
case 6339351u:goto L60bb17;
case 6339366u:goto L60bb26;
case 6339370u:goto L60bb2a;
case 6339393u:goto L60bb41;
case 6339400u:goto L60bb48;
case 6339406u:goto L60bb4e;
case 6339420u:goto L60bb5c;
case 6339424u:goto L60bb60;
case 6339438u:goto L60bb6e;
case 6339445u:goto L60bb75;
case 6339455u:goto L60bb7f;
default:goto out_flags;}
L60bac0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6339264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6339270u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6339278u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6339279u);r4=p;}
r6=LD(u32,4,(120u+r0),6339280u);
r0=LD(u32,4,(12u+r6),6339283u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6339286u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6339289u);r4=p;}
if(!cf)goto L60bb26;
L60badc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bb26;
L60bae0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6339296u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60baf2;
L60bae5:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6339310u,6339305u);r4=p;pc=t;goto out;}
L60baee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bb26;
L60baf2:steps+=3;
r3=LD(u32,4,(8u+r0),6339314u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60bb2a;
L60baf9:steps+=3;
r0=LD(u32,4,(12u+r6),6339321u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6339324u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60bb17;
L60bb01:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bb17;
L60bb05:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6339333u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bb2a;
L60bb0a:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6339347u,6339342u);r4=p;pc=t;goto out;}
L60bb13:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60bb2a;
L60bb17:steps+=5;
r1=LD(u32,4,(7244576u),6339351u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6339357u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6339358u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6339360u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6339366u,6339361u);r4=p;pc=t;goto out;}
L60bb26:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6339321u;goto out_flags;}goto L60baf9;}
L60bb2a:steps+=7;
r2=LD(u32,4,(7893980u),6339370u);
r0=LD(u32,4,(120u+r2),6339376u);
r1=LD(u32,4,(8u+r0),6339379u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6339382u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L60bb48;
L60bb41:steps+=2;
r0=7246112u;
goto L60bb4e;
L60bb48:steps+=2;
r0=LD(u32,4,(12u+r0),6339400u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60bb4e:steps+=6;
r2=LD(u32,4,(8u+r5),6339406u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6339409u);r4=p;}
r0=LD(u32,4,(20u+r5),6339410u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6339413u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(16u+r5),6339417u),p=r4-4;ST(u32,4,p,6339420u,6339417u);r4=p;pc=t;goto out;}
L60bb5c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bb75;
L60bb60:steps+=3;
r1=LD(u32,4,(12u+r5),6339424u);
r2=(288u+r0);
{u32 t=6341424u,p=r4-4;ST(u32,4,p,6339438u,6339433u);r4=p;pc=t;goto out;}
L60bb6e:steps+=6;
{u32 x=LD(u32,4,r4,6339438u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6339439u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6339440u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6339443u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6339444u);r4+=4;goto out;}
L60bb75:steps+=3;
r1=LD(u32,4,(12u+r5),6339445u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=6341424u,p=r4-4;ST(u32,4,p,6339455u,6339450u);r4=p;pc=t;goto out;}
L60bb7f:steps+=6;
{u32 x=LD(u32,4,r4,6339455u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6339456u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6339457u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6339460u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6339461u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60bb90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6339472u:goto L60bb90;
case 6339496u:goto L60bba8;
case 6339508u:goto L60bbb4;
case 6339531u:goto L60bbcb;
case 6339535u:goto L60bbcf;
case 6339540u:goto L60bbd4;
case 6339549u:goto L60bbdd;
case 6339553u:goto L60bbe1;
case 6339564u:goto L60bbec;
case 6339575u:goto L60bbf7;
case 6339579u:goto L60bbfb;
case 6339584u:goto L60bc00;
case 6339593u:goto L60bc09;
case 6339597u:goto L60bc0d;
case 6339611u:goto L60bc1b;
case 6339621u:goto L60bc25;
case 6339641u:goto L60bc39;
case 6339645u:goto L60bc3d;
case 6339650u:goto L60bc42;
case 6339665u:goto L60bc51;
case 6339676u:goto L60bc5c;
case 6339680u:goto L60bc60;
case 6339686u:goto L60bc66;
case 6339691u:goto L60bc6b;
case 6339697u:goto L60bc71;
case 6339704u:goto L60bc78;
case 6339706u:goto L60bc7a;
case 6339726u:goto L60bc8e;
case 6339730u:goto L60bc92;
case 6339735u:goto L60bc97;
case 6339747u:goto L60bca3;
case 6339752u:goto L60bca8;
case 6339756u:goto L60bcac;
case 6339764u:goto L60bcb4;
case 6339766u:goto L60bcb6;
case 6339777u:goto L60bcc1;
case 6339784u:goto L60bcc8;
case 6339788u:goto L60bccc;
case 6339792u:goto L60bcd0;
case 6339807u:goto L60bcdf;
case 6339826u:goto L60bcf2;
case 6339830u:goto L60bcf6;
case 6339835u:goto L60bcfb;
case 6339843u:goto L60bd03;
case 6339848u:goto L60bd08;
case 6339852u:goto L60bd0c;
case 6339860u:goto L60bd14;
case 6339862u:goto L60bd16;
case 6339873u:goto L60bd21;
case 6339880u:goto L60bd28;
case 6339888u:goto L60bd30;
case 6339903u:goto L60bd3f;
case 6339922u:goto L60bd52;
case 6339926u:goto L60bd56;
case 6339931u:goto L60bd5b;
case 6339939u:goto L60bd63;
case 6339944u:goto L60bd68;
case 6339948u:goto L60bd6c;
case 6339956u:goto L60bd74;
case 6339958u:goto L60bd76;
case 6339969u:goto L60bd81;
case 6339976u:goto L60bd88;
case 6339978u:goto L60bd8a;
case 6339982u:goto L60bd8e;
case 6339997u:goto L60bd9d;
case 6340020u:goto L60bdb4;
case 6340024u:goto L60bdb8;
case 6340029u:goto L60bdbd;
case 6340038u:goto L60bdc6;
case 6340046u:goto L60bdce;
case 6340053u:goto L60bdd5;
case 6340064u:goto L60bde0;
case 6340068u:goto L60bde4;
case 6340073u:goto L60bde9;
case 6340082u:goto L60bdf2;
case 6340086u:goto L60bdf6;
case 6340090u:goto L60bdfa;
case 6340105u:goto L60be09;
case 6340109u:goto L60be0d;
case 6340152u:goto L60be38;
case 6340156u:goto L60be3c;
case 6340170u:goto L60be4a;
case 6340177u:goto L60be51;
case 6340187u:goto L60be5b;
default:goto out_flags;}
L60bb90:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6339472u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6339481u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6339482u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6339483u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6339488u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6339489u);r4=p;}
{u32 t=6343152u,p=r4-4;ST(u32,4,p,6339496u,6339491u);r4=p;pc=t;goto out;}
L60bba8:steps+=4;
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6339500u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6339501u);r4=p;}
{u32 t=6343152u,p=r4-4;ST(u32,4,p,6339508u,6339503u);r4=p;pc=t;goto out;}
L60bbb4:steps+=7;
r2=LD(u32,4,(7893980u),6339508u);
r6=LD(u32,4,(120u+r2),6339514u);
r0=LD(u32,4,(12u+r6),6339517u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6339526u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60bc1b;
L60bbcb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bc1b;
L60bbcf:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6339535u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bbe1;
L60bbd4:steps+=2;
r7=(40u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6339549u,6339544u);r4=p;pc=t;goto out;}
L60bbdd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bc1b;
L60bbe1:steps+=4;
r0=LD(u32,4,(8u+r0),6339553u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6339558u);
if(!zf)goto L60bc25;
L60bbec:steps+=4;
r0=LD(u32,4,(12u+r6),6339564u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6339570u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60bc0d;
L60bbf7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bc0d;
L60bbfb:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6339579u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bc25;
L60bc00:steps+=2;
r7=(56u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6339593u,6339588u);r4=p;pc=t;goto out;}
L60bc09:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60bc25;
L60bc0d:steps+=5;
r0=LD(u32,4,(7244576u),6339597u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6339602u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6339603u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6339605u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6339611u,6339606u);r4=p;pc=t;goto out;}
L60bc1b:steps+=2;
ST(u32,4,(24u+r4),0u,6339611u);
{if(steps>=X->end){pc=6339564u;goto out_flags;}goto L60bbec;}
L60bc25:steps+=6;
r1=LD(u32,4,(7893980u),6339621u);
r7=LD(u32,4,(120u+r1),6339627u);
r0=LD(u32,4,(12u+r7),6339630u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r7),6339636u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60bc42;
L60bc39:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bc42;
L60bc3d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6339645u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bc51;
L60bc42:steps+=5;
r2=LD(u32,4,(7244564u),6339650u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6339656u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6339657u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6339659u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6339665u,6339660u);r4=p;pc=t;goto out;}
L60bc51:steps+=4;
r0=LD(u32,4,(12u+r7),6339665u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r7),6339671u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60bc78;
L60bc5c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bc78;
L60bc60:steps+=3;
r1=LD(u32,4,(0u+r0),6339680u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bc78;
L60bc66:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60bc71;
L60bc6b:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6339691u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bc78;
L60bc71:steps+=2;
r0=1u;
goto L60bc7a;
L60bc78:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60bc7a:steps+=7;
r6=LD(u32,4,(12u+r7),6339706u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6339717u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(28u+r4),((r0>>0)&255u),6339720u);
if(!cf)goto L60bcd0;
L60bc8e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bcd0;
L60bc92:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6339730u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60bca3;
L60bc97:steps+=4;
r6=LD(u32,4,(8u+r6),6339735u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,6339741u);
goto L60bccc;
L60bca3:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6339752u,6339747u);r4=p;pc=t;goto out;}
L60bca8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bcb4;
L60bcac:steps+=3;
r6=LD(u32,4,(8u+r6),6339756u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L60bcb6;
L60bcb4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60bcb6:steps+=4;
r0=LD(u32,4,(16u+r7),6339766u);
r1=LD(u32,4,(60u+r0),6339769u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6339772u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60bcc8;
L60bcc1:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6339784u,6339779u);r4=p;pc=t;goto out;}
L60bcc8:steps+=1;
ST(u32,4,(20u+r4),r6,6339784u);
L60bccc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60bcdf;
L60bcd0:steps+=5;
r2=LD(u32,4,(7244580u),6339792u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6339798u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6339799u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6339801u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6339807u,6339802u);r4=p;pc=t;goto out;}
L60bcdf:steps+=6;
r0=LD(u32,4,(7893980u),6339807u);
r7=LD(u32,4,(120u+r0),6339812u);
r6=LD(u32,4,(12u+r7),6339815u);
{u32 x=r6,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6339821u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60bd30;
L60bcf2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bd30;
L60bcf6:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6339830u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60bd03;
L60bcfb:steps+=3;
r6=LD(u32,4,(8u+r6),6339835u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L60bd28;
L60bd03:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6339848u,6339843u);r4=p;pc=t;goto out;}
L60bd08:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bd14;
L60bd0c:steps+=3;
r6=LD(u32,4,(8u+r6),6339852u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L60bd16;
L60bd14:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60bd16:steps+=4;
r0=LD(u32,4,(16u+r7),6339862u);
r1=LD(u32,4,(60u+r0),6339865u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6339868u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60bd28;
L60bd21:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6339880u,6339875u);r4=p;pc=t;goto out;}
L60bd28:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,6339882u);
if(!zf)goto L60bd3f;
L60bd30:steps+=5;
r2=LD(u32,4,(7244580u),6339888u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6339894u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6339895u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6339897u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6339903u,6339898u);r4=p;pc=t;goto out;}
L60bd3f:steps+=6;
r0=LD(u32,4,(7893980u),6339903u);
r7=LD(u32,4,(120u+r0),6339908u);
r6=LD(u32,4,(12u+r7),6339911u);
{u32 x=r6,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6339917u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60bd8e;
L60bd52:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bd8e;
L60bd56:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6339926u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60bd63;
L60bd5b:steps+=3;
r3=LD(u32,4,(8u+r6),6339931u);
{u32 x=r3,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L60bd8a;
L60bd63:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6339944u,6339939u);r4=p;pc=t;goto out;}
L60bd68:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bd74;
L60bd6c:steps+=3;
r6=LD(u32,4,(8u+r6),6339948u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L60bd76;
L60bd74:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60bd76:steps+=4;
r0=LD(u32,4,(16u+r7),6339958u);
r1=LD(u32,4,(60u+r0),6339961u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6339964u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60bd88;
L60bd81:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6339976u,6339971u);r4=p;pc=t;goto out;}
L60bd88:steps+=1;
r3=r6;
L60bd8a:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60bd9d;
L60bd8e:steps+=5;
r2=LD(u32,4,(7244580u),6339982u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6339988u);r4=p;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6339989u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6339991u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6339997u,6339992u);r4=p;pc=t;goto out;}
L60bd9d:steps+=7;
r0=LD(u32,4,(7893980u),6339997u);
r1=LD(u32,4,(120u+r0),6340002u);
r0=LD(u32,4,(12u+r1),6340005u);
{u32 x=r0,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6340011u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,6340014u);
if(!cf)goto L60be09;
L60bdb4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60be09;
L60bdb8:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6340024u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bdce;
L60bdbd:steps+=2;
r7=(56u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6340038u,6340033u);r4=p;pc=t;goto out;}
L60bdc6:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r4),6340040u);
if(zf)goto L60be09;
L60bdce:steps+=3;
r6=LD(u32,4,(8u+r0),6340046u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60be0d;
L60bdd5:steps+=4;
r0=LD(u32,4,(12u+r1),6340053u);
{u32 x=r0,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6340059u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60bdfa;
L60bde0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bdfa;
L60bde4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6340068u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60be0d;
L60bde9:steps+=2;
r7=(40u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6340082u,6340077u);r4=p;pc=t;goto out;}
L60bdf2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60be0d;
L60bdf6:steps+=1;
r1=LD(u32,4,(12u+r4),6340086u);
L60bdfa:steps+=5;
r2=LD(u32,4,(7244576u),6340090u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6340096u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6340097u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6340099u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6340105u,6340100u);r4=p;pc=t;goto out;}
L60be09:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6340053u;goto out_flags;}goto L60bdd5;}
L60be0d:steps+=18;
r0=LD(u32,4,(16u+r4),6340109u);
r1=LD(u32,4,(20u+r4),6340113u);
r2=LD(u32,4,(28u+r4),6340117u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6340121u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6340122u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6340123u);r4=p;}
r0=LD(u32,4,(36u+r4),6340124u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6340128u);r4=p;}
r1=LD(u32,4,(48u+r4),6340129u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6340133u);r4=p;}
r2=LD(u32,4,(56u+r4),6340134u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6340138u);r4=p;}
r0=LD(u32,4,(8u+r5),6340139u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6340142u);r4=p;}
r1=LD(u32,4,(20u+r5),6340143u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6340146u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(16u+r5),6340149u),p=r4-4;ST(u32,4,p,6340152u,6340149u);r4=p;pc=t;goto out;}
L60be38:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60be51;
L60be3c:steps+=3;
r1=LD(u32,4,(12u+r5),6340156u);
r2=(336u+r0);
{u32 t=6341616u,p=r4-4;ST(u32,4,p,6340170u,6340165u);r4=p;pc=t;goto out;}
L60be4a:steps+=6;
{u32 x=LD(u32,4,r4,6340170u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6340171u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6340172u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6340175u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6340176u);r4+=4;goto out;}
L60be51:steps+=3;
r1=LD(u32,4,(12u+r5),6340177u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=6341616u,p=r4-4;ST(u32,4,p,6340187u,6340182u);r4=p;pc=t;goto out;}
L60be5b:steps+=6;
{u32 x=LD(u32,4,r4,6340187u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6340188u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6340189u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6340192u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6340193u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60be70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6340208u:goto L60be70;
case 6340236u:goto L60be8c;
case 6340240u:goto L60be90;
case 6340245u:goto L60be95;
case 6340254u:goto L60be9e;
case 6340258u:goto L60bea2;
case 6340265u:goto L60bea9;
case 6340273u:goto L60beb1;
case 6340277u:goto L60beb5;
case 6340282u:goto L60beba;
case 6340291u:goto L60bec3;
case 6340295u:goto L60bec7;
case 6340310u:goto L60bed6;
case 6340314u:goto L60beda;
case 6340337u:goto L60bef1;
case 6340344u:goto L60bef8;
case 6340350u:goto L60befe;
case 6340364u:goto L60bf0c;
case 6340368u:goto L60bf10;
case 6340382u:goto L60bf1e;
case 6340389u:goto L60bf25;
case 6340399u:goto L60bf2f;
default:goto out_flags;}
L60be70:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6340208u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6340214u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6340222u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6340223u);r4=p;}
r6=LD(u32,4,(120u+r0),6340224u);
r0=LD(u32,4,(12u+r6),6340227u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6340230u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6340233u);r4=p;}
if(!cf)goto L60bed6;
L60be8c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bed6;
L60be90:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6340240u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bea2;
L60be95:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6340254u,6340249u);r4=p;pc=t;goto out;}
L60be9e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bed6;
L60bea2:steps+=3;
r3=LD(u32,4,(8u+r0),6340258u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60beda;
L60bea9:steps+=3;
r0=LD(u32,4,(12u+r6),6340265u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6340268u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60bec7;
L60beb1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bec7;
L60beb5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6340277u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60beda;
L60beba:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6340291u,6340286u);r4=p;pc=t;goto out;}
L60bec3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60beda;
L60bec7:steps+=5;
r1=LD(u32,4,(7244576u),6340295u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6340301u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6340302u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6340304u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6340310u,6340305u);r4=p;pc=t;goto out;}
L60bed6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6340265u;goto out_flags;}goto L60bea9;}
L60beda:steps+=7;
r2=LD(u32,4,(7893980u),6340314u);
r0=LD(u32,4,(120u+r2),6340320u);
r1=LD(u32,4,(8u+r0),6340323u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6340326u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L60bef8;
L60bef1:steps+=2;
r0=7246112u;
goto L60befe;
L60bef8:steps+=2;
r0=LD(u32,4,(12u+r0),6340344u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60befe:steps+=6;
r2=LD(u32,4,(8u+r5),6340350u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6340353u);r4=p;}
r0=LD(u32,4,(20u+r5),6340354u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6340357u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(16u+r5),6340361u),p=r4-4;ST(u32,4,p,6340364u,6340361u);r4=p;pc=t;goto out;}
L60bf0c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bf25;
L60bf10:steps+=3;
r1=LD(u32,4,(12u+r5),6340368u);
r2=(248u+r0);
{u32 t=6341808u,p=r4-4;ST(u32,4,p,6340382u,6340377u);r4=p;pc=t;goto out;}
L60bf1e:steps+=6;
{u32 x=LD(u32,4,r4,6340382u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6340383u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6340384u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6340387u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6340388u);r4+=4;goto out;}
L60bf25:steps+=3;
r1=LD(u32,4,(12u+r5),6340389u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=6341808u,p=r4-4;ST(u32,4,p,6340399u,6340394u);r4=p;pc=t;goto out;}
L60bf2f:steps+=6;
{u32 x=LD(u32,4,r4,6340399u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6340400u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6340401u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6340404u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6340405u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60bf40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6340416u:goto L60bf40;
case 6340444u:goto L60bf5c;
case 6340448u:goto L60bf60;
case 6340453u:goto L60bf65;
case 6340462u:goto L60bf6e;
case 6340466u:goto L60bf72;
case 6340473u:goto L60bf79;
case 6340481u:goto L60bf81;
case 6340485u:goto L60bf85;
case 6340490u:goto L60bf8a;
case 6340499u:goto L60bf93;
case 6340503u:goto L60bf97;
case 6340518u:goto L60bfa6;
case 6340522u:goto L60bfaa;
case 6340545u:goto L60bfc1;
case 6340552u:goto L60bfc8;
case 6340558u:goto L60bfce;
case 6340572u:goto L60bfdc;
case 6340576u:goto L60bfe0;
case 6340590u:goto L60bfee;
case 6340597u:goto L60bff5;
case 6340607u:goto L60bfff;
default:goto out_flags;}
L60bf40:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6340416u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6340422u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6340430u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6340431u);r4=p;}
r6=LD(u32,4,(120u+r0),6340432u);
r0=LD(u32,4,(12u+r6),6340435u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6340438u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6340441u);r4=p;}
if(!cf)goto L60bfa6;
L60bf5c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bfa6;
L60bf60:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6340448u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bf72;
L60bf65:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6340462u,6340457u);r4=p;pc=t;goto out;}
L60bf6e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bfa6;
L60bf72:steps+=3;
r3=LD(u32,4,(8u+r0),6340466u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60bfaa;
L60bf79:steps+=3;
r0=LD(u32,4,(12u+r6),6340473u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6340476u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60bf97;
L60bf81:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bf97;
L60bf85:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6340485u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bfaa;
L60bf8a:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6340499u,6340494u);r4=p;pc=t;goto out;}
L60bf93:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60bfaa;
L60bf97:steps+=5;
r1=LD(u32,4,(7244576u),6340503u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6340509u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6340510u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6340512u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6340518u,6340513u);r4=p;pc=t;goto out;}
L60bfa6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6340473u;goto out_flags;}goto L60bf79;}
L60bfaa:steps+=7;
r2=LD(u32,4,(7893980u),6340522u);
r0=LD(u32,4,(120u+r2),6340528u);
r1=LD(u32,4,(8u+r0),6340531u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6340534u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L60bfc8;
L60bfc1:steps+=2;
r0=7246112u;
goto L60bfce;
L60bfc8:steps+=2;
r0=LD(u32,4,(12u+r0),6340552u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60bfce:steps+=6;
r2=LD(u32,4,(8u+r5),6340558u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6340561u);r4=p;}
r0=LD(u32,4,(20u+r5),6340562u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6340565u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(16u+r5),6340569u),p=r4-4;ST(u32,4,p,6340572u,6340569u);r4=p;pc=t;goto out;}
L60bfdc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60bff5;
L60bfe0:steps+=3;
r1=LD(u32,4,(12u+r5),6340576u);
r2=(292u+r0);
{u32 t=6342000u,p=r4-4;ST(u32,4,p,6340590u,6340585u);r4=p;pc=t;goto out;}
L60bfee:steps+=6;
{u32 x=LD(u32,4,r4,6340590u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6340591u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6340592u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6340595u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6340596u);r4+=4;goto out;}
L60bff5:steps+=3;
r1=LD(u32,4,(12u+r5),6340597u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=6342000u,p=r4-4;ST(u32,4,p,6340607u,6340602u);r4=p;pc=t;goto out;}
L60bfff:steps+=6;
{u32 x=LD(u32,4,r4,6340607u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6340608u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6340609u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6340612u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6340613u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60c010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6340624u:goto L60c010;
case 6340652u:goto L60c02c;
case 6340656u:goto L60c030;
case 6340661u:goto L60c035;
case 6340670u:goto L60c03e;
case 6340674u:goto L60c042;
case 6340681u:goto L60c049;
case 6340689u:goto L60c051;
case 6340693u:goto L60c055;
case 6340698u:goto L60c05a;
case 6340707u:goto L60c063;
case 6340711u:goto L60c067;
case 6340726u:goto L60c076;
case 6340730u:goto L60c07a;
case 6340742u:goto L60c086;
case 6340767u:goto L60c09f;
case 6340774u:goto L60c0a6;
case 6340780u:goto L60c0ac;
case 6340798u:goto L60c0be;
case 6340802u:goto L60c0c2;
case 6340816u:goto L60c0d0;
case 6340823u:goto L60c0d7;
case 6340833u:goto L60c0e1;
default:goto out_flags;}
L60c010:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6340624u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6340630u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6340638u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6340639u);r4=p;}
r6=LD(u32,4,(120u+r0),6340640u);
r0=LD(u32,4,(12u+r6),6340643u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6340646u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6340649u);r4=p;}
if(!cf)goto L60c076;
L60c02c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c076;
L60c030:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6340656u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c042;
L60c035:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6340670u,6340665u);r4=p;pc=t;goto out;}
L60c03e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c076;
L60c042:steps+=3;
r3=LD(u32,4,(8u+r0),6340674u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60c07a;
L60c049:steps+=3;
r0=LD(u32,4,(12u+r6),6340681u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6340684u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60c067;
L60c051:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c067;
L60c055:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6340693u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c07a;
L60c05a:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6340707u,6340702u);r4=p;pc=t;goto out;}
L60c063:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60c07a;
L60c067:steps+=5;
r1=LD(u32,4,(7244576u),6340711u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6340717u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6340718u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6340720u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6340726u,6340721u);r4=p;pc=t;goto out;}
L60c076:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6340681u;goto out_flags;}goto L60c049;}
L60c07a:steps+=4;
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6340734u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6340735u);r4=p;}
{u32 t=4225264u,p=r4-4;ST(u32,4,p,6340742u,6340737u);r4=p;pc=t;goto out;}
L60c086:steps+=8;
r0=LD(u32,4,(7893980u),6340742u);
r0=LD(u32,4,(120u+r0),6340747u);
r1=LD(u32,4,(8u+r0),6340750u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6340753u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L60c0a6;
L60c09f:steps+=2;
r0=7246112u;
goto L60c0ac;
L60c0a6:steps+=2;
r0=LD(u32,4,(12u+r0),6340774u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60c0ac:steps+=8;
r2=LD(u32,4,(12u+r4),6340780u);
r1=LD(u32,4,(20u+r5),6340784u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6340787u);r4=p;}
r0=LD(u32,4,(8u+r5),6340788u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6340791u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6340792u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(16u+r5),6340795u),p=r4-4;ST(u32,4,p,6340798u,6340795u);r4=p;pc=t;goto out;}
L60c0be:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c0d7;
L60c0c2:steps+=3;
r1=LD(u32,4,(12u+r5),6340802u);
r2=(248u+r0);
{u32 t=6342192u,p=r4-4;ST(u32,4,p,6340816u,6340811u);r4=p;pc=t;goto out;}
L60c0d0:steps+=6;
{u32 x=LD(u32,4,r4,6340816u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6340817u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6340818u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6340821u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6340822u);r4+=4;goto out;}
L60c0d7:steps+=3;
r1=LD(u32,4,(12u+r5),6340823u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=6342192u,p=r4-4;ST(u32,4,p,6340833u,6340828u);r4=p;pc=t;goto out;}
L60c0e1:steps+=6;
{u32 x=LD(u32,4,r4,6340833u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6340834u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6340835u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6340838u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6340839u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60c0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6340848u:goto L60c0f0;
case 6340872u:goto L60c108;
case 6340884u:goto L60c114;
case 6340907u:goto L60c12b;
case 6340911u:goto L60c12f;
case 6340916u:goto L60c134;
case 6340925u:goto L60c13d;
case 6340929u:goto L60c141;
case 6340936u:goto L60c148;
case 6340947u:goto L60c153;
case 6340951u:goto L60c157;
case 6340956u:goto L60c15c;
case 6340965u:goto L60c165;
case 6340969u:goto L60c169;
case 6340983u:goto L60c177;
case 6340987u:goto L60c17b;
case 6341010u:goto L60c192;
case 6341017u:goto L60c199;
case 6341023u:goto L60c19f;
case 6341047u:goto L60c1b7;
case 6341051u:goto L60c1bb;
case 6341065u:goto L60c1c9;
case 6341072u:goto L60c1d0;
case 6341082u:goto L60c1da;
default:goto out_flags;}
L60c0f0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6340848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6340857u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6340858u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6340859u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6340864u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6340865u);r4=p;}
{u32 t=6343152u,p=r4-4;ST(u32,4,p,6340872u,6340867u);r4=p;pc=t;goto out;}
L60c108:steps+=4;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6340876u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6340877u);r4=p;}
{u32 t=6343152u,p=r4-4;ST(u32,4,p,6340884u,6340879u);r4=p;pc=t;goto out;}
L60c114:steps+=7;
r2=LD(u32,4,(7893980u),6340884u);
r6=LD(u32,4,(120u+r2),6340890u);
r0=LD(u32,4,(12u+r6),6340893u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6340902u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60c177;
L60c12b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c177;
L60c12f:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6340911u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c141;
L60c134:steps+=2;
r7=(24u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6340925u,6340920u);r4=p;pc=t;goto out;}
L60c13d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c177;
L60c141:steps+=3;
r3=LD(u32,4,(8u+r0),6340929u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60c17b;
L60c148:steps+=4;
r0=LD(u32,4,(12u+r6),6340936u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6340942u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60c169;
L60c153:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c169;
L60c157:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6340951u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c17b;
L60c15c:steps+=2;
r7=(40u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6340965u,6340960u);r4=p;pc=t;goto out;}
L60c165:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60c17b;
L60c169:steps+=5;
r0=LD(u32,4,(7244576u),6340969u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6340974u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6340975u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6340977u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6340983u,6340978u);r4=p;pc=t;goto out;}
L60c177:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6340936u;goto out_flags;}goto L60c148;}
L60c17b:steps+=7;
r1=LD(u32,4,(7893980u),6340987u);
r0=LD(u32,4,(120u+r1),6340993u);
r2=LD(u32,4,(8u+r0),6340996u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),6340999u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L60c199;
L60c192:steps+=2;
r0=7246112u;
goto L60c19f;
L60c199:steps+=2;
r0=LD(u32,4,(12u+r0),6341017u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60c19f:steps+=10;
r1=LD(u32,4,(20u+r4),6341023u);
r2=LD(u32,4,(20u+r5),6341027u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6341030u);r4=p;}
r0=LD(u32,4,(20u+r4),6341031u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6341035u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6341036u);r4=p;}
r0=LD(u32,4,(8u+r5),6341037u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6341040u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(16u+r5),6341044u),p=r4-4;ST(u32,4,p,6341047u,6341044u);r4=p;pc=t;goto out;}
L60c1b7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c1d0;
L60c1bb:steps+=3;
r1=LD(u32,4,(12u+r5),6341051u);
r2=(236u+r0);
{u32 t=6342384u,p=r4-4;ST(u32,4,p,6341065u,6341060u);r4=p;pc=t;goto out;}
L60c1c9:steps+=6;
{u32 x=LD(u32,4,r4,6341065u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6341066u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6341067u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6341070u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6341071u);r4+=4;goto out;}
L60c1d0:steps+=3;
r1=LD(u32,4,(12u+r5),6341072u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=6342384u,p=r4-4;ST(u32,4,p,6341082u,6341077u);r4=p;pc=t;goto out;}
L60c1da:steps+=6;
{u32 x=LD(u32,4,r4,6341082u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6341083u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6341084u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6341087u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6341088u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60c1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6341104u:goto L60c1f0;
case 6341132u:goto L60c20c;
case 6341136u:goto L60c210;
case 6341141u:goto L60c215;
case 6341150u:goto L60c21e;
case 6341154u:goto L60c222;
case 6341161u:goto L60c229;
case 6341169u:goto L60c231;
case 6341173u:goto L60c235;
case 6341178u:goto L60c23a;
case 6341187u:goto L60c243;
case 6341191u:goto L60c247;
case 6341206u:goto L60c256;
case 6341210u:goto L60c25a;
case 6341233u:goto L60c271;
case 6341240u:goto L60c278;
case 6341246u:goto L60c27e;
case 6341260u:goto L60c28c;
case 6341264u:goto L60c290;
case 6341278u:goto L60c29e;
case 6341285u:goto L60c2a5;
case 6341295u:goto L60c2af;
default:goto out_flags;}
L60c1f0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6341104u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6341110u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6341118u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6341119u);r4=p;}
r6=LD(u32,4,(120u+r0),6341120u);
r0=LD(u32,4,(12u+r6),6341123u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6341126u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6341129u);r4=p;}
if(!cf)goto L60c256;
L60c20c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c256;
L60c210:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6341136u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c222;
L60c215:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6341150u,6341145u);r4=p;pc=t;goto out;}
L60c21e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c256;
L60c222:steps+=3;
r3=LD(u32,4,(8u+r0),6341154u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60c25a;
L60c229:steps+=3;
r0=LD(u32,4,(12u+r6),6341161u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6341164u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60c247;
L60c231:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c247;
L60c235:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6341173u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c25a;
L60c23a:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6341187u,6341182u);r4=p;pc=t;goto out;}
L60c243:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60c25a;
L60c247:steps+=5;
r1=LD(u32,4,(7244576u),6341191u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6341197u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6341198u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6341200u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6341206u,6341201u);r4=p;pc=t;goto out;}
L60c256:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6341161u;goto out_flags;}goto L60c229;}
L60c25a:steps+=7;
r2=LD(u32,4,(7893980u),6341210u);
r0=LD(u32,4,(120u+r2),6341216u);
r1=LD(u32,4,(8u+r0),6341219u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6341222u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L60c278;
L60c271:steps+=2;
r0=7246112u;
goto L60c27e;
L60c278:steps+=2;
r0=LD(u32,4,(12u+r0),6341240u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60c27e:steps+=6;
r2=LD(u32,4,(8u+r5),6341246u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6341249u);r4=p;}
r0=LD(u32,4,(20u+r5),6341250u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6341253u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(16u+r5),6341257u),p=r4-4;ST(u32,4,p,6341260u,6341257u);r4=p;pc=t;goto out;}
L60c28c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c2a5;
L60c290:steps+=3;
r1=LD(u32,4,(12u+r5),6341264u);
r2=(328u+r0);
{u32 t=6342768u,p=r4-4;ST(u32,4,p,6341278u,6341273u);r4=p;pc=t;goto out;}
L60c29e:steps+=6;
{u32 x=LD(u32,4,r4,6341278u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6341279u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6341280u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6341283u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6341284u);r4+=4;goto out;}
L60c2a5:steps+=3;
r1=LD(u32,4,(12u+r5),6341285u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=6342768u,p=r4-4;ST(u32,4,p,6341295u,6341290u);r4=p;pc=t;goto out;}
L60c2af:steps+=6;
{u32 x=LD(u32,4,r4,6341295u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6341296u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6341297u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6341300u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6341301u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60c2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6341312u:goto L60c2c0;
case 6341328u:goto L60c2d0;
case 6341332u:goto L60c2d4;
case 6341337u:goto L60c2d9;
case 6341352u:goto L60c2e8;
case 6341357u:goto L60c2ed;
case 6341361u:goto L60c2f1;
case 6341367u:goto L60c2f7;
case 6341372u:goto L60c2fc;
case 6341378u:goto L60c302;
case 6341385u:goto L60c309;
case 6341387u:goto L60c30b;
case 6341407u:goto L60c31f;
default:goto out_flags;}
L60c2c0:steps+=5;
r0=LD(u32,4,(7893980u),6341312u);
r0=LD(u32,4,(120u+r0),6341317u);
r1=LD(u32,4,(12u+r0),6341320u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),6341323u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60c2d9;
L60c2d0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c2d9;
L60c2d4:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6341332u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c2e8;
L60c2d9:steps+=5;
r1=LD(u32,4,(7244564u),6341337u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6341343u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6341344u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6341346u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6341352u,6341347u);r4=p;pc=t;goto out;}
L60c2e8:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),6341352u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60c309;
L60c2ed:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c309;
L60c2f1:steps+=3;
r0=LD(u32,4,(0u+r1),6341361u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c309;
L60c2f7:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60c302;
L60c2fc:steps+=2;
{u32 x=LD(u32,4,(8u+r1),6341372u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c309;
L60c302:steps+=2;
r0=1u;
goto L60c30b;
L60c309:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60c30b:steps+=7;
r1=LD(u32,4,(12u+r4),6341387u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),6341393u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6341402u);r4=p;}
{u32 t=LD(u32,4,(12u+r4),6341403u),p=r4-4;ST(u32,4,p,6341407u,6341403u);r4=p;pc=t;goto out;}
L60c31f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6341409u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60c330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6341424u:goto L60c330;
case 6341470u:goto L60c35e;
case 6341479u:goto L60c367;
case 6341483u:goto L60c36b;
case 6341485u:goto L60c36d;
case 6341522u:goto L60c392;
case 6341557u:goto L60c3b5;
case 6341564u:goto L60c3bc;
case 6341574u:goto L60c3c6;
case 6341577u:goto L60c3c9;
default:goto out_flags;}
L60c330:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6341424u);r4=p;}
{u32 x=7155960u,p=r4-4;ST(u32,4,p,x,6341426u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6341431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6341437u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6341441u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6341442u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6341443u);r4=p;}
r0=LD(u32,4,(7721152u),6341444u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6341451u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,6341456u);
r3=r1;
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c36b;
L60c35e:steps+=4;
r0=LD(u32,4,(0u+r6),6341470u);
r2=LD(u32,4,(8u+r0),6341472u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6341479u,6341477u);r4=p;pc=t;goto out;}
L60c367:steps+=2;
r7=r0;
goto L60c36d;
L60c36b:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L60c36d:steps+=7;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,6341485u);r4=p;}
{u32 x=7400188u,p=r4-4;ST(u32,4,p,x,6341487u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,6341496u);
ST(u32,4,(44u+r4),0u,6341504u);
ST(u8,1,(28u+r4),0u,6341512u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6341522u,6341517u);r4=p;pc=t;goto out;}
L60c392:steps+=10;
{u32 x=r3,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6341528u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6341531u);r4=p;}
r0=(24u+r4);
ST(u32,4,(60u+r4),0u,6341536u);
r1=LD(u32,4,(7893980u),6341544u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6341550u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6341551u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6341557u,6341552u);r4=p;pc=t;goto out;}
L60c3b5:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6341557u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60c3c9;
L60c3bc:steps+=3;
r2=LD(u32,4,(20u+r4),6341564u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6341568u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6341574u,6341569u);r4=p;pc=t;goto out;}
L60c3c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60c3c9:steps+=9;
r0=1u;
r1=LD(u32,4,(44u+r4),6341582u);
ST(u32,4,(0u+X->fs),r1,6341586u);
{u32 x=LD(u32,4,r4,6341593u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6341594u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6341595u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6341596u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6341600u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60c3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6341616u:goto L60c3f0;
case 6341662u:goto L60c41e;
case 6341671u:goto L60c427;
case 6341675u:goto L60c42b;
case 6341677u:goto L60c42d;
case 6341714u:goto L60c452;
case 6341749u:goto L60c475;
case 6341756u:goto L60c47c;
case 6341766u:goto L60c486;
case 6341769u:goto L60c489;
default:goto out_flags;}
L60c3f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6341616u);r4=p;}
{u32 x=7155912u,p=r4-4;ST(u32,4,p,x,6341618u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6341623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6341629u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6341633u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6341634u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6341635u);r4=p;}
r0=LD(u32,4,(7721152u),6341636u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6341643u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,6341648u);
r3=r1;
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c42b;
L60c41e:steps+=4;
r0=LD(u32,4,(0u+r6),6341662u);
r2=LD(u32,4,(8u+r0),6341664u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6341671u,6341669u);r4=p;pc=t;goto out;}
L60c427:steps+=2;
r7=r0;
goto L60c42d;
L60c42b:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L60c42d:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6341677u);r4=p;}
{u32 x=7400296u,p=r4-4;ST(u32,4,p,x,6341679u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,6341688u);
ST(u32,4,(44u+r4),0u,6341696u);
ST(u8,1,(28u+r4),0u,6341704u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6341714u,6341709u);r4=p;pc=t;goto out;}
L60c452:steps+=10;
{u32 x=r3,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6341720u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6341723u);r4=p;}
r0=(24u+r4);
ST(u32,4,(60u+r4),0u,6341728u);
r1=LD(u32,4,(7893980u),6341736u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6341742u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6341743u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6341749u,6341744u);r4=p;pc=t;goto out;}
L60c475:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6341749u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60c489;
L60c47c:steps+=3;
r2=LD(u32,4,(20u+r4),6341756u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6341760u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6341766u,6341761u);r4=p;pc=t;goto out;}
L60c486:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60c489:steps+=9;
r0=1u;
r1=LD(u32,4,(44u+r4),6341774u);
ST(u32,4,(0u+X->fs),r1,6341778u);
{u32 x=LD(u32,4,r4,6341785u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6341786u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6341787u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6341788u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6341792u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60c4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6341808u:goto L60c4b0;
case 6341854u:goto L60c4de;
case 6341863u:goto L60c4e7;
case 6341867u:goto L60c4eb;
case 6341869u:goto L60c4ed;
case 6341906u:goto L60c512;
case 6341941u:goto L60c535;
case 6341948u:goto L60c53c;
case 6341958u:goto L60c546;
case 6341961u:goto L60c549;
default:goto out_flags;}
L60c4b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6341808u);r4=p;}
{u32 x=7155864u,p=r4-4;ST(u32,4,p,x,6341810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6341815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6341821u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6341825u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6341826u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6341827u);r4=p;}
r0=LD(u32,4,(7721152u),6341828u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6341835u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,6341840u);
r3=r1;
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c4eb;
L60c4de:steps+=4;
r0=LD(u32,4,(0u+r6),6341854u);
r2=LD(u32,4,(8u+r0),6341856u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6341863u,6341861u);r4=p;pc=t;goto out;}
L60c4e7:steps+=2;
r7=r0;
goto L60c4ed;
L60c4eb:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L60c4ed:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6341869u);r4=p;}
{u32 x=7400256u,p=r4-4;ST(u32,4,p,x,6341871u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,6341880u);
ST(u32,4,(44u+r4),0u,6341888u);
ST(u8,1,(28u+r4),0u,6341896u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6341906u,6341901u);r4=p;pc=t;goto out;}
L60c512:steps+=10;
{u32 x=r3,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6341912u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6341915u);r4=p;}
r0=(24u+r4);
ST(u32,4,(60u+r4),0u,6341920u);
r1=LD(u32,4,(7893980u),6341928u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6341934u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6341935u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6341941u,6341936u);r4=p;pc=t;goto out;}
L60c535:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6341941u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60c549;
L60c53c:steps+=3;
r2=LD(u32,4,(20u+r4),6341948u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6341952u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6341958u,6341953u);r4=p;pc=t;goto out;}
L60c546:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60c549:steps+=9;
r0=1u;
r1=LD(u32,4,(44u+r4),6341966u);
ST(u32,4,(0u+X->fs),r1,6341970u);
{u32 x=LD(u32,4,r4,6341977u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6341978u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6341979u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6341980u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6341984u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60c570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6342000u:goto L60c570;
case 6342046u:goto L60c59e;
case 6342055u:goto L60c5a7;
case 6342059u:goto L60c5ab;
case 6342061u:goto L60c5ad;
case 6342098u:goto L60c5d2;
case 6342133u:goto L60c5f5;
case 6342140u:goto L60c5fc;
case 6342150u:goto L60c606;
case 6342153u:goto L60c609;
default:goto out_flags;}
L60c570:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6342000u);r4=p;}
{u32 x=7155816u,p=r4-4;ST(u32,4,p,x,6342002u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6342007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6342013u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6342017u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6342018u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6342019u);r4=p;}
r0=LD(u32,4,(7721152u),6342020u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6342027u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,6342032u);
r3=r1;
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c5ab;
L60c59e:steps+=4;
r0=LD(u32,4,(0u+r6),6342046u);
r2=LD(u32,4,(8u+r0),6342048u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6342055u,6342053u);r4=p;pc=t;goto out;}
L60c5a7:steps+=2;
r7=r0;
goto L60c5ad;
L60c5ab:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L60c5ad:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6342061u);r4=p;}
{u32 x=7400224u,p=r4-4;ST(u32,4,p,x,6342063u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,6342072u);
ST(u32,4,(44u+r4),0u,6342080u);
ST(u8,1,(28u+r4),0u,6342088u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6342098u,6342093u);r4=p;pc=t;goto out;}
L60c5d2:steps+=10;
{u32 x=r3,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6342104u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6342107u);r4=p;}
r0=(24u+r4);
ST(u32,4,(60u+r4),0u,6342112u);
r1=LD(u32,4,(7893980u),6342120u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6342126u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6342127u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6342133u,6342128u);r4=p;pc=t;goto out;}
L60c5f5:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6342133u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60c609;
L60c5fc:steps+=3;
r2=LD(u32,4,(20u+r4),6342140u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6342144u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6342150u,6342145u);r4=p;pc=t;goto out;}
L60c606:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60c609:steps+=9;
r0=1u;
r1=LD(u32,4,(44u+r4),6342158u);
ST(u32,4,(0u+X->fs),r1,6342162u);
{u32 x=LD(u32,4,r4,6342169u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6342170u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6342171u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6342172u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6342176u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60c630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6342192u:goto L60c630;
case 6342238u:goto L60c65e;
case 6342247u:goto L60c667;
case 6342251u:goto L60c66b;
case 6342253u:goto L60c66d;
case 6342290u:goto L60c692;
case 6342325u:goto L60c6b5;
case 6342332u:goto L60c6bc;
case 6342342u:goto L60c6c6;
case 6342345u:goto L60c6c9;
default:goto out_flags;}
L60c630:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6342192u);r4=p;}
{u32 x=7155768u,p=r4-4;ST(u32,4,p,x,6342194u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6342199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6342205u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6342209u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6342210u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6342211u);r4=p;}
r0=LD(u32,4,(7721152u),6342212u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6342219u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,6342224u);
r3=r1;
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c66b;
L60c65e:steps+=4;
r0=LD(u32,4,(0u+r6),6342238u);
r2=LD(u32,4,(8u+r0),6342240u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6342247u,6342245u);r4=p;pc=t;goto out;}
L60c667:steps+=2;
r7=r0;
goto L60c66d;
L60c66b:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L60c66d:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6342253u);r4=p;}
{u32 x=7400240u,p=r4-4;ST(u32,4,p,x,6342255u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,6342264u);
ST(u32,4,(44u+r4),0u,6342272u);
ST(u8,1,(28u+r4),0u,6342280u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6342290u,6342285u);r4=p;pc=t;goto out;}
L60c692:steps+=10;
{u32 x=r3,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6342296u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6342299u);r4=p;}
r0=(24u+r4);
ST(u32,4,(60u+r4),0u,6342304u);
r1=LD(u32,4,(7893980u),6342312u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6342318u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6342319u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6342325u,6342320u);r4=p;pc=t;goto out;}
L60c6b5:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6342325u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60c6c9;
L60c6bc:steps+=3;
r2=LD(u32,4,(20u+r4),6342332u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6342336u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6342342u,6342337u);r4=p;pc=t;goto out;}
L60c6c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60c6c9:steps+=9;
r0=1u;
r1=LD(u32,4,(44u+r4),6342350u);
ST(u32,4,(0u+X->fs),r1,6342354u);
{u32 x=LD(u32,4,r4,6342361u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6342362u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6342363u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6342364u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6342368u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60c6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6342384u:goto L60c6f0;
case 6342430u:goto L60c71e;
case 6342439u:goto L60c727;
case 6342443u:goto L60c72b;
case 6342445u:goto L60c72d;
case 6342482u:goto L60c752;
case 6342517u:goto L60c775;
case 6342524u:goto L60c77c;
case 6342534u:goto L60c786;
case 6342537u:goto L60c789;
default:goto out_flags;}
L60c6f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6342384u);r4=p;}
{u32 x=7155720u,p=r4-4;ST(u32,4,p,x,6342386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6342391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6342397u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6342401u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6342402u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6342403u);r4=p;}
r0=LD(u32,4,(7721152u),6342404u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6342411u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,6342416u);
r3=r1;
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c72b;
L60c71e:steps+=4;
r0=LD(u32,4,(0u+r6),6342430u);
r2=LD(u32,4,(8u+r0),6342432u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6342439u,6342437u);r4=p;pc=t;goto out;}
L60c727:steps+=2;
r7=r0;
goto L60c72d;
L60c72b:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L60c72d:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,6342445u);r4=p;}
{u32 x=7400276u,p=r4-4;ST(u32,4,p,x,6342447u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,6342456u);
ST(u32,4,(44u+r4),0u,6342464u);
ST(u8,1,(28u+r4),0u,6342472u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6342482u,6342477u);r4=p;pc=t;goto out;}
L60c752:steps+=10;
{u32 x=r3,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6342488u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6342491u);r4=p;}
r0=(24u+r4);
ST(u32,4,(60u+r4),0u,6342496u);
r1=LD(u32,4,(7893980u),6342504u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6342510u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6342511u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6342517u,6342512u);r4=p;pc=t;goto out;}
L60c775:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6342517u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60c789;
L60c77c:steps+=3;
r2=LD(u32,4,(20u+r4),6342524u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6342528u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6342534u,6342529u);r4=p;pc=t;goto out;}
L60c786:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60c789:steps+=9;
r0=1u;
r1=LD(u32,4,(44u+r4),6342542u);
ST(u32,4,(0u+X->fs),r1,6342546u);
{u32 x=LD(u32,4,r4,6342553u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6342554u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6342555u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6342556u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6342560u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60c7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6342576u:goto L60c7b0;
case 6342622u:goto L60c7de;
case 6342631u:goto L60c7e7;
case 6342635u:goto L60c7eb;
case 6342637u:goto L60c7ed;
case 6342674u:goto L60c812;
case 6342709u:goto L60c835;
case 6342716u:goto L60c83c;
case 6342726u:goto L60c846;
case 6342729u:goto L60c849;
default:goto out_flags;}
L60c7b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6342576u);r4=p;}
{u32 x=7155672u,p=r4-4;ST(u32,4,p,x,6342578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6342583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6342589u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6342593u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6342594u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6342595u);r4=p;}
r0=LD(u32,4,(7721152u),6342596u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6342603u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,6342608u);
r3=r1;
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c7eb;
L60c7de:steps+=4;
r0=LD(u32,4,(0u+r6),6342622u);
r2=LD(u32,4,(8u+r0),6342624u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6342631u,6342629u);r4=p;pc=t;goto out;}
L60c7e7:steps+=2;
r7=r0;
goto L60c7ed;
L60c7eb:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L60c7ed:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6342637u);r4=p;}
{u32 x=7302980u,p=r4-4;ST(u32,4,p,x,6342639u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,6342648u);
ST(u32,4,(44u+r4),0u,6342656u);
ST(u8,1,(28u+r4),0u,6342664u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6342674u,6342669u);r4=p;pc=t;goto out;}
L60c812:steps+=10;
{u32 x=r3,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6342680u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6342683u);r4=p;}
r0=(24u+r4);
ST(u32,4,(60u+r4),0u,6342688u);
r1=LD(u32,4,(7893980u),6342696u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6342702u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6342703u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6342709u,6342704u);r4=p;pc=t;goto out;}
L60c835:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6342709u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60c849;
L60c83c:steps+=3;
r2=LD(u32,4,(20u+r4),6342716u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6342720u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6342726u,6342721u);r4=p;pc=t;goto out;}
L60c846:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60c849:steps+=9;
r0=1u;
r1=LD(u32,4,(44u+r4),6342734u);
ST(u32,4,(0u+X->fs),r1,6342738u);
{u32 x=LD(u32,4,r4,6342745u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6342746u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6342747u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6342748u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6342752u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60c870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6342768u:goto L60c870;
case 6342814u:goto L60c89e;
case 6342823u:goto L60c8a7;
case 6342827u:goto L60c8ab;
case 6342829u:goto L60c8ad;
case 6342866u:goto L60c8d2;
case 6342901u:goto L60c8f5;
case 6342908u:goto L60c8fc;
case 6342918u:goto L60c906;
case 6342921u:goto L60c909;
default:goto out_flags;}
L60c870:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6342768u);r4=p;}
{u32 x=7155624u,p=r4-4;ST(u32,4,p,x,6342770u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6342775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6342781u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6342785u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6342786u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6342787u);r4=p;}
r0=LD(u32,4,(7721152u),6342788u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6342795u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,6342800u);
r3=r1;
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c8ab;
L60c89e:steps+=4;
r0=LD(u32,4,(0u+r6),6342814u);
r2=LD(u32,4,(8u+r0),6342816u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6342823u,6342821u);r4=p;pc=t;goto out;}
L60c8a7:steps+=2;
r7=r0;
goto L60c8ad;
L60c8ab:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L60c8ad:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6342829u);r4=p;}
{u32 x=7400204u,p=r4-4;ST(u32,4,p,x,6342831u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,6342840u);
ST(u32,4,(44u+r4),0u,6342848u);
ST(u8,1,(28u+r4),0u,6342856u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6342866u,6342861u);r4=p;pc=t;goto out;}
L60c8d2:steps+=10;
{u32 x=r3,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6342872u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6342875u);r4=p;}
r0=(24u+r4);
ST(u32,4,(60u+r4),0u,6342880u);
r1=LD(u32,4,(7893980u),6342888u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6342894u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6342895u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6342901u,6342896u);r4=p;pc=t;goto out;}
L60c8f5:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6342901u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60c909;
L60c8fc:steps+=3;
r2=LD(u32,4,(20u+r4),6342908u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6342912u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6342918u,6342913u);r4=p;pc=t;goto out;}
L60c906:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60c909:steps+=9;
r0=1u;
r1=LD(u32,4,(44u+r4),6342926u);
ST(u32,4,(0u+X->fs),r1,6342930u);
{u32 x=LD(u32,4,r4,6342937u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6342938u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6342939u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6342940u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6342944u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60c930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6342960u:goto L60c930;
case 6343006u:goto L60c95e;
case 6343015u:goto L60c967;
case 6343019u:goto L60c96b;
case 6343021u:goto L60c96d;
case 6343058u:goto L60c992;
case 6343093u:goto L60c9b5;
case 6343100u:goto L60c9bc;
case 6343110u:goto L60c9c6;
case 6343113u:goto L60c9c9;
default:goto out_flags;}
L60c930:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6342960u);r4=p;}
{u32 x=7155576u,p=r4-4;ST(u32,4,p,x,6342962u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6342967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6342973u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6342977u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6342978u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6342979u);r4=p;}
r0=LD(u32,4,(7721152u),6342980u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6342987u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,6342992u);
r3=r1;
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60c96b;
L60c95e:steps+=4;
r0=LD(u32,4,(0u+r6),6343006u);
r2=LD(u32,4,(8u+r0),6343008u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6343015u,6343013u);r4=p;pc=t;goto out;}
L60c967:steps+=2;
r7=r0;
goto L60c96d;
L60c96b:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L60c96d:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6343021u);r4=p;}
{u32 x=7400172u,p=r4-4;ST(u32,4,p,x,6343023u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,6343032u);
ST(u32,4,(44u+r4),0u,6343040u);
ST(u8,1,(28u+r4),0u,6343048u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6343058u,6343053u);r4=p;pc=t;goto out;}
L60c992:steps+=10;
{u32 x=r3,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6343064u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6343067u);r4=p;}
r0=(24u+r4);
ST(u32,4,(60u+r4),0u,6343072u);
r1=LD(u32,4,(7893980u),6343080u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6343086u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6343087u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6343093u,6343088u);r4=p;pc=t;goto out;}
L60c9b5:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6343093u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60c9c9;
L60c9bc:steps+=3;
r2=LD(u32,4,(20u+r4),6343100u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6343104u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6343110u,6343105u);r4=p;pc=t;goto out;}
L60c9c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60c9c9:steps+=9;
r0=1u;
r1=LD(u32,4,(44u+r4),6343118u);
ST(u32,4,(0u+X->fs),r1,6343122u);
{u32 x=LD(u32,4,r4,6343129u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6343130u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6343131u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6343132u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6343136u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60c9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6343152u:goto L60c9f0;
case 6343231u:goto L60ca3f;
case 6343261u:goto L60ca5d;
case 6343276u:goto L60ca6c;
case 6343287u:goto L60ca77;
case 6343291u:goto L60ca7b;
case 6343305u:goto L60ca89;
case 6343309u:goto L60ca8d;
case 6343315u:goto L60ca93;
case 6343323u:goto L60ca9b;
case 6343342u:goto L60caae;
case 6343356u:goto L60cabc;
case 6343361u:goto L60cac1;
case 6343366u:goto L60cac6;
case 6343370u:goto L60caca;
case 6343375u:goto L60cacf;
case 6343377u:goto L60cad1;
case 6343390u:goto L60cade;
case 6343400u:goto L60cae8;
case 6343403u:goto L60caeb;
case 6343422u:goto L60cafe;
case 6343425u:goto L60cb01;
case 6343439u:goto L60cb0f;
default:goto out_flags;}
L60c9f0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6343152u);r4=p;}
{u32 x=7177232u,p=r4-4;ST(u32,4,p,x,6343154u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6343159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6343165u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6343169u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6343170u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6343171u);r4=p;}
r0=LD(u32,4,(7721152u),6343172u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6343179u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6343184u);
r5=LD(u32,4,(96u+r4),6343190u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6343194u);r4=p;}
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,6343196u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,6343205u);
ST(u32,4,(52u+r4),0u,6343213u);
ST(u8,1,(36u+r4),0u,6343221u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6343231u,6343226u);r4=p;pc=t;goto out;}
L60ca3f:steps+=8;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),0u,6343233u);
r6=LD(u32,4,(7893980u),6343241u);
r1=LD(u32,4,(120u+r6),6343247u);
r0=(120u+r6);
ST(u32,4,(20u+r4),r0,6343253u);
r0=r5;
if(((sf^of)|zf))goto L60cac1;
L60ca5d:steps+=5;
r2=LD(u32,4,(12u+r1),6343261u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),6343271u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60cac6;
L60ca6c:steps+=3;
{u32 x=LD(u32,4,(48u+r4),6343276u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(28u+r4),6343281u);
if(!cf)goto L60ca7b;
L60ca77:steps+=1;
r7=(28u+r4);
L60ca7b:steps+=5;
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6343295u);r4=p;}
r0=r5;
r1=r6;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,6343305u,6343300u);r4=p;pc=t;goto out;}
L60ca89:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ca9b;
L60ca8d:steps+=3;
r0=LD(u32,4,(0u+r0),6343309u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ca9b;
L60ca93:steps+=3;
r1=LD(u32,4,(96u+r4),6343315u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L60cad1;
L60ca9b:steps+=5;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6343327u);r4=p;}
r7=7419292u;
r6=(56u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6343342u,6343337u);r4=p;pc=t;goto out;}
L60caae:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(88u+r4),1u,6343345u);
{u32 x=LD(u32,4,(24u+r0),6343350u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60cafe;
L60cabc:steps+=2;
r0=LD(u32,4,(4u+r0),6343356u);
goto L60cb01;
L60cac1:steps+=1;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6343366u,6343361u);r4=p;pc=t;goto out;}
L60cac6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6343276u;goto out_flags;}goto L60ca6c;}
L60caca:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6343370u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6343276u;goto out_flags;}goto L60ca6c;}
L60cacf:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60cad1:steps+=4;
{u32 x=LD(u32,4,(48u+r4),6343377u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(100u+r4),6343382u);
ST(u32,4,(0u+r2),r0,6343386u);
if(cf)goto L60caeb;
L60cade:steps+=3;
r0=LD(u32,4,(28u+r4),6343390u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6343394u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6343400u,6343395u);r4=p;pc=t;goto out;}
L60cae8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60caeb:steps+=8;
r1=LD(u32,4,(80u+r4),6343403u);
ST(u32,4,(0u+X->fs),r1,6343407u);
{u32 x=LD(u32,4,r4,6343414u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6343415u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6343416u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6343417u);r4+=4;r5=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6343421u);r4+=4;goto out;}
L60cafe:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60cb01:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6343425u);r4=p;}
r0=LD(u32,4,(24u+r4),6343426u);
r1=LD(u32,4,(0u+r0),6343430u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6343432u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6343433u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6343439u,6343434u);r4=p;pc=t;goto out;}
L60cb0f:steps+=1;
X->fpc=6343439u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60cb10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6343440u:goto L60cb10;
default:goto out_flags;}
L60cb10:steps+=2;
{u32 x=r1,y=(1896u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6312624u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60cb20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6343456u:goto L60cb20;
default:goto out_flags;}
L60cb20:steps+=2;
r0=LD(u32,4,(0u+r1),6343456u);
{pc=LD(u32,4,(308u+r0),6343458u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60cb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6343472u:goto L60cb30;
default:goto out_flags;}
L60cb30:steps+=2;
r0=LD(u32,4,(0u+r1),6343472u);
{pc=LD(u32,4,(384u+r0),6343474u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60cb40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6343488u:goto L60cb40;
default:goto out_flags;}
L60cb40:steps+=2;
r0=7306520u;
{pc=LD(u32,4,r4,6343493u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60cb50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6343504u:goto L60cb50;
default:goto out_flags;}
L60cb50:steps+=2;
r0=7302408u;
{pc=LD(u32,4,r4,6343509u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60cb60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6343520u:goto L60cb60;
case 6343569u:goto L60cb91;
case 6343589u:goto L60cba5;
case 6343642u:goto L60cbda;
case 6343707u:goto L60cc1b;
case 6343718u:goto L60cc26;
case 6343729u:goto L60cc31;
case 6343740u:goto L60cc3c;
case 6343751u:goto L60cc47;
case 6343762u:goto L60cc52;
case 6343773u:goto L60cc5d;
case 6343784u:goto L60cc68;
case 6343795u:goto L60cc73;
case 6343801u:goto L60cc79;
case 6343812u:goto L60cc84;
case 6343818u:goto L60cc8a;
case 6343824u:goto L60cc90;
case 6343830u:goto L60cc96;
case 6343836u:goto L60cc9c;
case 6343842u:goto L60cca2;
case 6343848u:goto L60cca8;
case 6343854u:goto L60ccae;
case 6343886u:goto L60ccce;
case 6343910u:goto L60cce6;
case 6343917u:goto L60cced;
case 6343927u:goto L60ccf7;
case 6343930u:goto L60ccfa;
default:goto out_flags;}
L60cb60:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6343520u);r4=p;}
{u32 x=7193996u,p=r4-4;ST(u32,4,p,x,6343522u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6343527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6343533u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6343537u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6343538u);r4=p;}
r0=LD(u32,4,(7721152u),6343539u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6343546u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,6343551u);
r6=r1;
ST(u32,4,(12u+r4),r6,6343559u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6343563u);r4=p;}
{u32 t=6537600u,p=r4-4;ST(u32,4,p,6343569u,6343564u);r4=p;pc=t;goto out;}
L60cb91:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(60u+r4),r3,6343571u);
r0=(40u+r6);
ST(u32,4,(0u+r6),7403696u,6343578u);
{u32 t=5223152u,p=r4-4;ST(u32,4,p,6343589u,6343584u);r4=p;pc=t;goto out;}
L60cba5:steps+=14;
ST(u32,4,(76u+r6),15u,6343589u);
ST(u32,4,(72u+r6),r3,6343596u);
ST(u8,1,(56u+r6),((r3>>0)&255u),6343599u);
ST(u32,4,(104u+r6),15u,6343602u);
ST(u32,4,(100u+r6),r3,6343609u);
ST(u8,1,(84u+r6),((r3>>0)&255u),6343612u);
ST(u32,4,(116u+r6),r3,6343615u);
ST(u32,4,(120u+r6),r3,6343618u);
ST(u32,4,(124u+r6),r3,6343621u);
r0=(16u+r4);
ST(u8,1,(60u+r4),4u,6343628u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6343633u);r4=p;}
ST(u8,1,(108u+r6),((r3>>0)&255u),6343634u);
{u32 t=6381104u,p=r4-4;ST(u32,4,p,6343642u,6343637u);r4=p;pc=t;goto out;}
L60cbda:steps+=14;
{u32 x=6346848u,p=r4-4;ST(u32,4,p,x,6343642u);r4=p;}
{u32 x=6346960u,p=r4-4;ST(u32,4,p,x,6343647u);r4=p;}
{u32 x=6346944u,p=r4-4;ST(u32,4,p,x,6343652u);r4=p;}
{u32 x=6346912u,p=r4-4;ST(u32,4,p,x,6343657u);r4=p;}
{u32 x=6346880u,p=r4-4;ST(u32,4,p,x,6343662u);r4=p;}
{u32 x=6346832u,p=r4-4;ST(u32,4,p,x,6343667u);r4=p;}
{u32 x=6346816u,p=r4-4;ST(u32,4,p,x,6343672u);r4=p;}
{u32 x=6346784u,p=r4-4;ST(u32,4,p,x,6343677u);r4=p;}
{u32 x=6346768u,p=r4-4;ST(u32,4,p,x,6343682u);r4=p;}
{u32 x=6346752u,p=r4-4;ST(u32,4,p,x,6343687u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6343696u);r4=p;}
r1=7318320u;
{u32 t=6389424u,p=r4-4;ST(u32,4,p,6343707u,6343702u);r4=p;pc=t;goto out;}
L60cc1b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6343707u);r4=p;}
r1=7318344u;
{u32 t=6389424u,p=r4-4;ST(u32,4,p,6343718u,6343713u);r4=p;pc=t;goto out;}
L60cc26:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6343718u);r4=p;}
r1=7402028u;
{u32 t=6389776u,p=r4-4;ST(u32,4,p,6343729u,6343724u);r4=p;pc=t;goto out;}
L60cc31:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6343729u);r4=p;}
r1=7402040u;
{u32 t=6389424u,p=r4-4;ST(u32,4,p,6343740u,6343735u);r4=p;pc=t;goto out;}
L60cc3c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6343740u);r4=p;}
r1=7402052u;
{u32 t=6389424u,p=r4-4;ST(u32,4,p,6343751u,6343746u);r4=p;pc=t;goto out;}
L60cc47:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6343751u);r4=p;}
r1=7402064u;
{u32 t=6389776u,p=r4-4;ST(u32,4,p,6343762u,6343757u);r4=p;pc=t;goto out;}
L60cc52:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6343762u);r4=p;}
r1=7402076u;
{u32 t=6389776u,p=r4-4;ST(u32,4,p,6343773u,6343768u);r4=p;pc=t;goto out;}
L60cc5d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6343773u);r4=p;}
r1=7402088u;
{u32 t=6389424u,p=r4-4;ST(u32,4,p,6343784u,6343779u);r4=p;pc=t;goto out;}
L60cc68:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6343784u);r4=p;}
r1=7402100u;
{u32 t=6389424u,p=r4-4;ST(u32,4,p,6343795u,6343790u);r4=p;pc=t;goto out;}
L60cc73:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6343795u);r4=p;}
{u32 t=6390128u,p=r4-4;ST(u32,4,p,6343801u,6343796u);r4=p;pc=t;goto out;}
L60cc79:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6343801u);r4=p;}
r1=7402128u;
{u32 t=6389424u,p=r4-4;ST(u32,4,p,6343812u,6343807u);r4=p;pc=t;goto out;}
L60cc84:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6343812u);r4=p;}
{u32 t=6390496u,p=r4-4;ST(u32,4,p,6343818u,6343813u);r4=p;pc=t;goto out;}
L60cc8a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6343818u);r4=p;}
{u32 t=6390864u,p=r4-4;ST(u32,4,p,6343824u,6343819u);r4=p;pc=t;goto out;}
L60cc90:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6343824u);r4=p;}
{u32 t=6391232u,p=r4-4;ST(u32,4,p,6343830u,6343825u);r4=p;pc=t;goto out;}
L60cc96:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6343830u);r4=p;}
{u32 t=6391600u,p=r4-4;ST(u32,4,p,6343836u,6343831u);r4=p;pc=t;goto out;}
L60cc9c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6343836u);r4=p;}
{u32 t=6391968u,p=r4-4;ST(u32,4,p,6343842u,6343837u);r4=p;pc=t;goto out;}
L60cca2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6343842u);r4=p;}
{u32 t=6392336u,p=r4-4;ST(u32,4,p,6343848u,6343843u);r4=p;pc=t;goto out;}
L60cca8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6343848u);r4=p;}
{u32 t=6392704u,p=r4-4;ST(u32,4,p,6343854u,6343849u);r4=p;pc=t;goto out;}
L60ccae:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6343854u);r4=p;}
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,6343856u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,6343865u);
ST(u32,4,(52u+r4),r3,6343873u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6343877u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6343886u,6343881u);r4=p;pc=t;goto out;}
L60ccce:steps+=5;
{u32 x=6345376u,p=r4-4;ST(u32,4,p,x,6343886u);r4=p;}
{u32 x=6344944u,p=r4-4;ST(u32,4,p,x,6343891u);r4=p;}
r1=(32u+r4);
ST(u8,1,(68u+r4),5u,6343900u);
{u32 t=6565216u,p=r4-4;ST(u32,4,p,6343910u,6343905u);r4=p;pc=t;goto out;}
L60cce6:steps+=2;
{u32 x=LD(u32,4,(48u+r4),6343910u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60ccfa;
L60cced:steps+=3;
r2=LD(u32,4,(28u+r4),6343917u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6343921u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6343927u,6343922u);r4=p;pc=t;goto out;}
L60ccf7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60ccfa:steps+=8;
r0=r6;
r1=LD(u32,4,(52u+r4),6343932u);
ST(u32,4,(0u+X->fs),r1,6343936u);
{u32 x=LD(u32,4,r4,6343943u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6343944u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6343945u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6343949u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60cd10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6343952u:goto L60cd10;
case 6343960u:goto L60cd18;
case 6343967u:goto L60cd1f;
case 6343973u:goto L60cd25;
case 6343976u:goto L60cd28;
default:goto out_flags;}
L60cd10:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6343952u);r4=p;}
r6=r1;
{u32 t=6343984u,p=r4-4;ST(u32,4,p,6343960u,6343955u);r4=p;pc=t;goto out;}
L60cd18:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6343960u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60cd28;
L60cd1f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6343967u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6343973u,6343968u);r4=p;pc=t;goto out;}
L60cd25:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60cd28:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6343978u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6343979u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60cd30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6343984u:goto L60cd30;
case 6344045u:goto L60cd6d;
case 6344051u:goto L60cd73;
case 6344054u:goto L60cd76;
case 6344069u:goto L60cd85;
case 6344078u:goto L60cd8e;
case 6344081u:goto L60cd91;
case 6344101u:goto L60cda5;
case 6344110u:goto L60cdae;
case 6344113u:goto L60cdb1;
case 6344130u:goto L60cdc2;
case 6344145u:goto L60cdd1;
default:goto out_flags;}
L60cd30:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6343984u);r4=p;}
{u32 x=7155528u,p=r4-4;ST(u32,4,p,x,6343986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6343991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6343997u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6343998u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6343999u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6344000u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6344001u);r4=p;}
r0=LD(u32,4,(7721152u),6344002u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6344009u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,6344014u);
r7=r1;
ST(u32,4,(16u+r4),r7,6344022u);
ST(u32,4,(0u+r7),7403696u,6344026u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,6344034u);
r0=LD(u32,4,(116u+r7),6344038u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60cd76;
L60cd6d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6344045u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6344051u,6344046u);r4=p;pc=t;goto out;}
L60cd73:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60cd76:steps+=5;
ST(u32,4,(116u+r7),r3,6344054u);
ST(u32,4,(120u+r7),r3,6344057u);
ST(u32,4,(124u+r7),r3,6344060u);
{u32 x=LD(u32,4,(104u+r7),6344063u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60cd91;
L60cd85:steps+=3;
r0=LD(u32,4,(84u+r7),6344069u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6344072u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6344078u,6344073u);r4=p;pc=t;goto out;}
L60cd8e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60cd91:steps+=6;
r6=15u;
ST(u32,4,(104u+r7),r6,6344086u);
ST(u32,4,(100u+r7),r3,6344089u);
ST(u8,1,(84u+r7),((r3>>0)&255u),6344092u);
{u32 x=LD(u32,4,(76u+r7),6344095u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60cdb1;
L60cda5:steps+=3;
r0=LD(u32,4,(56u+r7),6344101u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6344104u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6344110u,6344105u);r4=p;pc=t;goto out;}
L60cdae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60cdb1:steps+=5;
ST(u32,4,(76u+r7),r6,6344113u);
ST(u32,4,(72u+r7),r3,6344116u);
r6=(40u+r7);
ST(u8,1,(56u+r7),((r3>>0)&255u),6344122u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,6344130u,6344125u);r4=p;pc=t;goto out;}
L60cdc2:steps+=3;
r1=r7;
ST(u32,4,(28u+r4),4294967295u,6344132u);
{u32 t=6537760u,p=r4-4;ST(u32,4,p,6344145u,6344140u);r4=p;pc=t;goto out;}
L60cdd1:steps+=8;
r1=LD(u32,4,(20u+r4),6344145u);
ST(u32,4,(0u+X->fs),r1,6344149u);
{u32 x=LD(u32,4,r4,6344156u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6344157u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6344158u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6344159u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6344163u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60cdf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6344176u:goto L60cdf0;
case 6344184u:goto L60cdf8;
default:goto out_flags;}
L60cdf0:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5223376u,p=r4-4;ST(u32,4,p,6344184u,6344179u);r4=p;pc=t;goto out;}
L60cdf8:steps+=4;
r2=LD(u32,4,(0u+r0),6344184u);
r2=LD(u32,4,(120u+r2),6344186u);
r1=r0;
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60ce10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6344208u:goto L60ce10;
case 6344216u:goto L60ce18;
default:goto out_flags;}
L60ce10:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5223376u,p=r4-4;ST(u32,4,p,6344216u,6344211u);r4=p;pc=t;goto out;}
L60ce18:steps+=4;
r2=LD(u32,4,(0u+r0),6344216u);
r2=LD(u32,4,(128u+r2),6344218u);
r1=r0;
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60ce30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6344240u:goto L60ce30;
case 6344251u:goto L60ce3b;
case 6344261u:goto L60ce45;
case 6344266u:goto L60ce4a;
case 6344274u:goto L60ce52;
case 6344279u:goto L60ce57;
case 6344288u:goto L60ce60;
case 6344305u:goto L60ce71;
default:goto out_flags;}
L60ce30:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6344240u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6344241u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6344242u);r4=p;}
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5223376u,p=r4-4;ST(u32,4,p,6344251u,6344246u);r4=p;pc=t;goto out;}
L60ce3b:steps+=4;
r3=LD(u32,4,(16u+r4),6344251u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((sf^of))goto L60ce71;
L60ce45:steps+=2;
{u32 x=r3,y=(LD(u32,4,(36u+r6),6344261u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L60ce71;
L60ce4a:steps+=3;
r7=LD(u32,4,(20u+r4),6344266u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L60ce71;
L60ce52:steps+=2;
{u32 x=r7,y=(LD(u32,4,(40u+r6),6344274u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L60ce71;
L60ce57:steps+=4;
r0=LD(u32,4,(0u+r6),6344279u);
r2=LD(u32,4,(124u+r0),6344281u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6344288u,6344286u);r4=p;pc=t;goto out;}
L60ce60:steps+=8;
r1=LD(u32,4,(36u+r6),6344288u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=LD(u32,4,r4,6344294u);r4+=4;r7=x;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(0u+r0+(r1<<2)),6344297u);
{u32 x=LD(u32,4,r4,6344300u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6344301u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6344302u);r4+=12;goto out;}
L60ce71:steps+=5;
{u32 x=LD(u32,4,r4,6344305u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6344306u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6344309u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6344310u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60ce80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6344320u:goto L60ce80;
case 6344330u:goto L60ce8a;
case 6344340u:goto L60ce94;
case 6344345u:goto L60ce99;
case 6344354u:goto L60cea2;
case 6344359u:goto L60cea7;
case 6344368u:goto L60ceb0;
case 6344392u:goto L60cec8;
case 6344393u:goto L60cec9;
default:goto out_flags;}
L60ce80:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6344320u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6344321u);r4=p;}
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5223376u,p=r4-4;ST(u32,4,p,6344330u,6344325u);r4=p;pc=t;goto out;}
L60ce8a:steps+=4;
r3=LD(u32,4,(12u+r4),6344330u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((sf^of))goto L60cec9;
L60ce94:steps+=2;
{u32 x=r3,y=(LD(u32,4,(36u+r6),6344340u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L60cec9;
L60ce99:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6344345u);r4=p;}
r7=LD(u32,4,(20u+r4),6344346u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L60cec8;
L60cea2:steps+=2;
{u32 x=r7,y=(LD(u32,4,(40u+r6),6344354u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L60cec8;
L60cea7:steps+=4;
r0=LD(u32,4,(0u+r6),6344359u);
r2=LD(u32,4,(124u+r0),6344361u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6344368u,6344366u);r4=p;pc=t;goto out;}
L60ceb0:steps+=9;
r1=LD(u32,4,(36u+r6),6344368u);
r2=LD(u32,4,(24u+r4),6344371u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0+(r1<<2)),r2,6344380u);
r0=LD(u32,4,(0u+r6),6344383u);
r2=LD(u32,4,(100u+r0),6344385u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6344392u,6344390u);r4=p;pc=t;goto out;}
L60cec8:steps+=1;
{u32 x=LD(u32,4,r4,6344392u);r4+=4;r7=x;}
L60cec9:steps+=3;
{u32 x=LD(u32,4,r4,6344393u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6344394u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6344395u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60ced0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6344400u:goto L60ced0;
case 6344451u:goto L60cf03;
case 6344472u:goto L60cf18;
case 6344480u:goto L60cf20;
case 6344488u:goto L60cf28;
case 6344492u:goto L60cf2c;
case 6344494u:goto L60cf2e;
case 6344539u:goto L60cf5b;
case 6344567u:goto L60cf77;
case 6344574u:goto L60cf7e;
case 6344584u:goto L60cf88;
case 6344587u:goto L60cf8b;
default:goto out_flags;}
L60ced0:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6344400u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6344406u);r4=p;}
{u32 x=7155491u,p=r4-4;ST(u32,4,p,x,6344408u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6344413u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6344419u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6344423u);r4=p;}
r0=LD(u32,4,(7721152u),6344424u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6344431u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,6344436u);
r6=r1;
{u32 x=104u,p=r4-4;ST(u32,4,p,x,6344444u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6344451u,6344446u);r4=p;pc=t;goto out;}
L60cf03:steps+=6;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r2,6344456u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),0u,6344462u);
if(zf)goto L60cf2c;
L60cf18:steps+=2;
r1=(40u+r6);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6344480u,6344475u);r4=p;pc=t;goto out;}
L60cf20:steps+=3;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6344480u);r4=p;}
r1=r0;
{u32 t=5137232u,p=r4-4;ST(u32,4,p,6344488u,6344483u);r4=p;pc=t;goto out;}
L60cf28:steps+=2;
r6=r0;
goto L60cf2e;
L60cf2c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60cf2e:steps+=8;
ST(u32,4,(56u+r4),4294967295u,6344494u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6344502u);r4=p;}
{u32 x=7303256u,p=r4-4;ST(u32,4,p,x,6344504u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,6344513u);
ST(u32,4,(44u+r4),0u,6344521u);
ST(u8,1,(28u+r4),0u,6344529u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6344539u,6344534u);r4=p;pc=t;goto out;}
L60cf5b:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6344539u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6344541u);r4=p;}
r0=(24u+r4);
ST(u32,4,(64u+r4),1u,6344546u);
r1=LD(u32,4,(7893980u),6344554u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6344560u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6344561u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6344567u,6344562u);r4=p;pc=t;goto out;}
L60cf77:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6344567u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60cf8b;
L60cf7e:steps+=3;
r2=LD(u32,4,(20u+r4),6344574u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6344578u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6344584u,6344579u);r4=p;pc=t;goto out;}
L60cf88:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60cf8b:steps+=9;
r0=LD(u32,4,(8u+r5),6344587u);
ST(u32,4,(0u+r0),1u,6344590u);
r1=LD(u32,4,(48u+r4),6344596u);
ST(u32,4,(0u+X->fs),r1,6344600u);
{u32 x=LD(u32,4,r4,6344607u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6344608u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6344611u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6344612u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60cfb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6344624u:goto L60cfb0;
case 6344632u:goto L60cfb8;
default:goto out_flags;}
L60cfb0:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6344632u,6344627u);r4=p;pc=t;goto out;}
L60cfb8:steps+=4;
r2=LD(u32,4,(0u+r0),6344632u);
r1=r0;
r0=LD(u32,4,(136u+r2),6344636u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60cfd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6344656u:goto L60cfd0;
case 6344664u:goto L60cfd8;
default:goto out_flags;}
L60cfd0:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6344664u,6344659u);r4=p;pc=t;goto out;}
L60cfd8:steps+=4;
r2=LD(u32,4,(0u+r0),6344664u);
r1=r0;
r0=LD(u32,4,(112u+r2),6344668u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60cff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6344688u:goto L60cff0;
case 6344756u:goto L60d034;
case 6344771u:goto L60d043;
case 6344775u:goto L60d047;
case 6344779u:goto L60d04b;
case 6344781u:goto L60d04d;
case 6344798u:goto L60d05e;
case 6344819u:goto L60d073;
case 6344829u:goto L60d07d;
case 6344845u:goto L60d08d;
case 6344852u:goto L60d094;
case 6344854u:goto L60d096;
case 6344872u:goto L60d0a8;
case 6344885u:goto L60d0b5;
case 6344898u:goto L60d0c2;
case 6344915u:goto L60d0d3;
default:goto out_flags;}
L60cff0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6344688u);r4=p;}
{u32 x=7066243u,p=r4-4;ST(u32,4,p,x,6344690u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6344695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6344701u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6344705u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6344706u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6344707u);r4=p;}
r0=LD(u32,4,(7721152u),6344708u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6344715u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,6344720u);
r6=r1;
r5=LD(u32,4,(48u+r4),6344728u);
r1=LD(u32,4,(7893360u),6344732u);
r0=LD(u32,4,(0u+r1),6344738u);
r0=LD(u32,4,(268u+r0),6344740u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6344746u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6344747u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6344748u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6344753u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6344756u,6344754u);r4=p;pc=t;goto out;}
L60d034:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(20u+r4);
ST(u32,4,(40u+r4),r7,6344762u);
{u32 t=5223392u,p=r4-4;ST(u32,4,p,6344771u,6344766u);r4=p;pc=t;goto out;}
L60d043:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60d073;
L60d047:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60d04d;
L60d04b:steps+=1;
ST(u8,1,(0u+r6),((r0>>0)&255u),6344779u);
L60d04d:steps+=3;
r6=(20u+r4);
ST(u32,4,(40u+r4),4294967295u,6344785u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,6344798u,6344793u);r4=p;pc=t;goto out;}
L60d05e:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),6344800u);
ST(u32,4,(0u+X->fs),r1,6344804u);
{u32 x=LD(u32,4,r4,6344811u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6344812u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6344813u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6344814u);r4+=4;r5=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6344818u);r4+=4;goto out;}
L60d073:steps+=2;
{u32 x=128u,p=r4-4;ST(u32,4,p,x,6344819u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6344829u,6344824u);r4=p;pc=t;goto out;}
L60d07d:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,6344832u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(40u+r4),1u,6344838u);
if(zf)goto L60d096;
L60d08d:steps+=2;
r1=r0;
{u32 t=6343520u,p=r4-4;ST(u32,4,p,6344852u,6344847u);r4=p;pc=t;goto out;}
L60d094:steps+=1;
r7=r0;
L60d096:steps+=5;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6344858u);r4=p;}
r0=(40u+r7);
ST(u8,1,(44u+r4),0u,6344862u);
{u32 t=5223264u,p=r4-4;ST(u32,4,p,6344872u,6344867u);r4=p;pc=t;goto out;}
L60d0a8:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6344872u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6344874u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6344876u);r4=p;}
r1=(52u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6344885u,6344880u);r4=p;pc=t;goto out;}
L60d0b5:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6344885u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6344887u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6344889u);r4=p;}
r1=(80u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6344898u,6344893u);r4=p;pc=t;goto out;}
L60d0c2:steps+=3;
r6=(20u+r4);
ST(u32,4,(40u+r4),4294967295u,6344902u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,6344915u,6344910u);r4=p;pc=t;goto out;}
L60d0d3:steps+=9;
r0=r7;
r1=LD(u32,4,(32u+r4),6344917u);
ST(u32,4,(0u+X->fs),r1,6344921u);
{u32 x=LD(u32,4,r4,6344928u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6344929u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6344930u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6344931u);r4+=4;r5=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6344935u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60d0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6344944u:goto L60d0f0;
case 6344971u:goto L60d10b;
case 6344979u:goto L60d113;
case 6344985u:goto L60d119;
case 6344993u:goto L60d121;
case 6345002u:goto L60d12a;
case 6345006u:goto L60d12e;
case 6345028u:goto L60d144;
case 6345035u:goto L60d14b;
case 6345043u:goto L60d153;
case 6345050u:goto L60d15a;
case 6345072u:goto L60d170;
case 6345080u:goto L60d178;
case 6345087u:goto L60d17f;
case 6345113u:goto L60d199;
case 6345118u:goto L60d19e;
case 6345134u:goto L60d1ae;
case 6345146u:goto L60d1ba;
case 6345158u:goto L60d1c6;
case 6345168u:goto L60d1d0;
case 6345178u:goto L60d1da;
case 6345190u:goto L60d1e6;
case 6345202u:goto L60d1f2;
case 6345212u:goto L60d1fc;
case 6345222u:goto L60d206;
case 6345234u:goto L60d212;
case 6345246u:goto L60d21e;
case 6345256u:goto L60d228;
case 6345266u:goto L60d232;
case 6345278u:goto L60d23e;
case 6345290u:goto L60d24a;
case 6345300u:goto L60d254;
case 6345310u:goto L60d25e;
case 6345322u:goto L60d26a;
case 6345334u:goto L60d276;
case 6345344u:goto L60d280;
case 6345363u:goto L60d293;
default:goto out_flags;}
L60d0f0:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6344944u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6344945u);r4=p;}
r3=LD(u32,4,(16u+r4),6344946u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6344950u);r4=p;}
r5=LD(u32,4,(16u+r4),6344951u);
{u32 x=LD(u8,1,(108u+r5),6344955u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6344959u);r4=p;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6344963u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6344964u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6344965u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6344971u,6344966u);r4=p;pc=t;goto out;}
L60d10b:steps+=2;
r7=(52u+r5);
{u32 t=6653488u,p=r4-4;ST(u32,4,p,6344979u,6344974u);r4=p;pc=t;goto out;}
L60d113:steps+=2;
{u32 x=LD(u8,1,(108u+r5),6344979u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60d121;
L60d119:steps+=2;
r7=(80u+r5);
{u32 t=6653488u,p=r4-4;ST(u32,4,p,6344993u,6344988u);r4=p;pc=t;goto out;}
L60d121:steps+=4;
r0=LD(u32,4,(116u+r5),6344993u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60d12e;
L60d12a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L60d144;
L60d12e:steps+=8;
r1=LD(u32,4,(120u+r5),6345006u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6345016u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6345016u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60d144:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6345028u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6345029u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6345035u,6345030u);r4=p;pc=t;goto out;}
L60d14b:steps+=2;
ST(u32,4,(16u+r4),r6,6345035u);
ST(u32,4,(24u+r4),r6,6345039u);
L60d153:steps+=3;
r0=LD(u32,4,(116u+r5),6345043u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60d170;
L60d15a:steps+=8;
r1=LD(u32,4,(120u+r5),6345050u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6345060u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6345060u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60d170:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L60d293;
L60d178:steps+=3;
r0=LD(u32,4,(116u+r5),6345080u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60d199;
L60d17f:steps+=10;
r1=LD(u32,4,(120u+r5),6345087u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6345097u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6345097u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60d19e;
L60d199:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6345118u,6345113u);r4=p;pc=t;goto out;}
L60d19e:steps+=6;
r6=LD(u32,4,(116u+r5),6345118u);
{u32 x=r6,y=(LD(u32,4,(24u+r4),6345121u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u32,4,(0u+r6),6345125u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6345127u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6345128u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6345134u,6345129u);r4=p;pc=t;goto out;}
L60d1ae:steps+=5;
r1=r7;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6345139u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6345140u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6345146u,6345141u);r4=p;pc=t;goto out;}
L60d1ba:steps+=5;
r2=r7;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6345151u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6345152u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6345158u,6345153u);r4=p;pc=t;goto out;}
L60d1c6:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6345161u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6345162u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6345168u,6345163u);r4=p;pc=t;goto out;}
L60d1d0:steps+=4;
r7=LD(u32,4,(4u+r6),6345168u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6345171u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6345172u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6345178u,6345173u);r4=p;pc=t;goto out;}
L60d1da:steps+=5;
r0=r7;
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6345183u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6345184u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6345190u,6345185u);r4=p;pc=t;goto out;}
L60d1e6:steps+=5;
r1=r7;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6345195u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6345196u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6345202u,6345197u);r4=p;pc=t;goto out;}
L60d1f2:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6345205u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6345206u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6345212u,6345207u);r4=p;pc=t;goto out;}
L60d1fc:steps+=4;
r7=LD(u32,4,(8u+r6),6345212u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6345215u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6345216u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6345222u,6345217u);r4=p;pc=t;goto out;}
L60d206:steps+=5;
r2=r7;
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6345227u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6345228u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6345234u,6345229u);r4=p;pc=t;goto out;}
L60d212:steps+=5;
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6345239u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6345240u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6345246u,6345241u);r4=p;pc=t;goto out;}
L60d21e:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6345249u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6345250u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6345256u,6345251u);r4=p;pc=t;goto out;}
L60d228:steps+=4;
r7=LD(u32,4,(12u+r6),6345256u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6345259u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6345260u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6345266u,6345261u);r4=p;pc=t;goto out;}
L60d232:steps+=5;
r1=r7;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6345271u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6345272u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6345278u,6345273u);r4=p;pc=t;goto out;}
L60d23e:steps+=5;
r2=r7;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6345283u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6345284u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6345290u,6345285u);r4=p;pc=t;goto out;}
L60d24a:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6345293u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6345294u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6345300u,6345295u);r4=p;pc=t;goto out;}
L60d254:steps+=4;
r6=LD(u32,4,(16u+r6),6345300u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6345303u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6345304u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6345310u,6345305u);r4=p;pc=t;goto out;}
L60d25e:steps+=5;
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6345315u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6345316u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6345322u,6345317u);r4=p;pc=t;goto out;}
L60d26a:steps+=5;
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6345327u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6345328u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6345334u,6345329u);r4=p;pc=t;goto out;}
L60d276:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6345337u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6345338u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6345344u,6345339u);r4=p;pc=t;goto out;}
L60d280:steps+=4;
{u32 x=LD(u32,4,(16u+r4),6345344u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6345344u);}
{u32 x=LD(u32,4,(24u+r4),6345349u),y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6345349u);}
r6=LD(u32,4,(16u+r4),6345354u);
{if(steps>=X->end){pc=6345043u;goto out_flags;}goto L60d153;}
L60d293:steps+=7;
{u32 x=LD(u32,4,r4,6345363u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6345364u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6345365u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6345368u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6345369u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6345370u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60d2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6345376u:goto L60d2a0;
case 6345449u:goto L60d2e9;
case 6345464u:goto L60d2f8;
case 6345476u:goto L60d304;
case 6345497u:goto L60d319;
case 6345520u:goto L60d330;
case 6345538u:goto L60d342;
case 6345548u:goto L60d34c;
case 6345551u:goto L60d34f;
case 6345583u:goto L60d36f;
case 6345587u:goto L60d373;
case 6345596u:goto L60d37c;
case 6345606u:goto L60d386;
case 6345625u:goto L60d399;
case 6345632u:goto L60d3a0;
case 6345636u:goto L60d3a4;
case 6345638u:goto L60d3a6;
case 6345667u:goto L60d3c3;
case 6345684u:goto L60d3d4;
case 6345707u:goto L60d3eb;
case 6345714u:goto L60d3f2;
case 6345724u:goto L60d3fc;
case 6345727u:goto L60d3ff;
case 6345732u:goto L60d404;
case 6345749u:goto L60d415;
case 6345770u:goto L60d42a;
case 6345783u:goto L60d437;
case 6345786u:goto L60d43a;
case 6345817u:goto L60d459;
case 6345826u:goto L60d462;
case 6345851u:goto L60d47b;
case 6345871u:goto L60d48f;
case 6345895u:goto L60d4a7;
case 6345915u:goto L60d4bb;
case 6345933u:goto L60d4cd;
case 6345943u:goto L60d4d7;
case 6345946u:goto L60d4da;
case 6345971u:goto L60d4f3;
case 6345981u:goto L60d4fd;
case 6345984u:goto L60d500;
case 6346005u:goto L60d515;
case 6346018u:goto L60d522;
case 6346021u:goto L60d525;
case 6346062u:goto L60d54e;
case 6346072u:goto L60d558;
case 6346075u:goto L60d55b;
case 6346095u:goto L60d56f;
case 6346102u:goto L60d576;
case 6346113u:goto L60d581;
case 6346117u:goto L60d585;
case 6346124u:goto L60d58c;
case 6346132u:goto L60d594;
case 6346143u:goto L60d59f;
case 6346156u:goto L60d5ac;
case 6346169u:goto L60d5b9;
case 6346177u:goto L60d5c1;
case 6346188u:goto L60d5cc;
case 6346205u:goto L60d5dd;
case 6346220u:goto L60d5ec;
case 6346232u:goto L60d5f8;
case 6346245u:goto L60d605;
case 6346260u:goto L60d614;
case 6346279u:goto L60d627;
case 6346291u:goto L60d633;
case 6346304u:goto L60d640;
case 6346319u:goto L60d64f;
case 6346338u:goto L60d662;
case 6346350u:goto L60d66e;
case 6346363u:goto L60d67b;
case 6346378u:goto L60d68a;
case 6346396u:goto L60d69c;
case 6346407u:goto L60d6a7;
case 6346422u:goto L60d6b6;
case 6346424u:goto L60d6b8;
case 6346461u:goto L60d6dd;
case 6346472u:goto L60d6e8;
case 6346509u:goto L60d70d;
default:goto out_flags;}
L60d2a0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6345376u);r4=p;}
{u32 x=7108935u,p=r4-4;ST(u32,4,p,x,6345378u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6345383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6345389u);r4=p;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6345396u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(184u+r4),r0,6345403u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6345410u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6345411u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6345412u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6345413u);r4=p;}
r0=LD(u32,4,(7721152u),6345414u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6345421u);r4=p;}
r0=(208u+r4);
ST(u32,4,(0u+X->fs),r0,6345429u);
r5=LD(u32,4,(224u+r4),6345435u);
r6=r5;
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6345449u,6345444u);r4=p;pc=t;goto out;}
L60d2e9:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(zf)goto L60d459;
L60d2f8:steps+=2;
r7=(148u+r4);
{u32 t=6653920u,p=r4-4;ST(u32,4,p,6345476u,6345471u);r4=p;pc=t;goto out;}
L60d304:steps+=6;
r0=r7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6345480u);r4=p;}
r6=(124u+r4);
ST(u32,4,(220u+r4),r3,6345485u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,6345497u,6345492u);r4=p;pc=t;goto out;}
L60d319:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6345504u);r4=p;}
r1=r0;
ST(u8,1,(220u+r4),1u,6345507u);
{u32 t=6401040u,p=r4-4;ST(u32,4,p,6345520u,6345515u);r4=p;pc=t;goto out;}
L60d330:steps+=3;
ST(u8,1,(216u+r4),3u,6345520u);
{u32 x=LD(u32,4,(144u+r4),6345528u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60d34f;
L60d342:steps+=3;
r2=LD(u32,4,(124u+r4),6345538u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6345542u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6345548u,6345543u);r4=p;pc=t;goto out;}
L60d34c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60d34f:steps+=5;
r1=(44u+r4);
ST(u32,4,(144u+r4),15u,6345555u);
ST(u32,4,(140u+r4),r3,6345566u);
ST(u8,1,(124u+r4),0u,6345573u);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6345583u,6345578u);r4=p;pc=t;goto out;}
L60d36f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60d37c;
L60d373:steps+=2;
ST(u32,4,(28u+r4),r3,6345587u);
goto L60d404;
L60d37c:steps+=2;
{u32 x=128u,p=r4-4;ST(u32,4,p,x,6345596u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6345606u,6345601u);r4=p;pc=t;goto out;}
L60d386:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r4),r0,6345609u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(216u+r4),4u,6345615u);
if(zf)goto L60d3a4;
L60d399:steps+=2;
r1=r0;
{u32 t=6343520u,p=r4-4;ST(u32,4,p,6345632u,6345627u);r4=p;pc=t;goto out;}
L60d3a0:steps+=2;
r7=r0;
goto L60d3a6;
L60d3a4:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L60d3a6:steps+=7;
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6345642u);r4=p;}
ST(u8,1,(220u+r4),3u,6345643u);
r0=(40u+r7);
ST(u32,4,(32u+r4),r7,6345654u);
ST(u8,1,(108u+r7),1u,6345658u);
{u32 t=5223264u,p=r4-4;ST(u32,4,p,6345667u,6345662u);r4=p;pc=t;goto out;}
L60d3c3:steps+=4;
r1=(148u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6345674u);r4=p;}
r6=(68u+r4);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,6345684u,6345679u);r4=p;pc=t;goto out;}
L60d3d4:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6345687u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6345689u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6345690u);r4=p;}
r1=(52u+r7);
ST(u8,1,(228u+r4),5u,6345694u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6345707u,6345702u);r4=p;pc=t;goto out;}
L60d3eb:steps+=2;
{u32 x=LD(u32,4,(88u+r4),6345707u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60d3ff;
L60d3f2:steps+=3;
r2=LD(u32,4,(68u+r4),6345714u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6345718u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6345724u,6345719u);r4=p;pc=t;goto out;}
L60d3fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60d3ff:steps+=1;
ST(u8,1,(27u+r4),0u,6345727u);
L60d404:steps+=3;
r6=(44u+r4);
ST(u8,1,(216u+r4),0u,6345736u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,6345749u,6345744u);r4=p;pc=t;goto out;}
L60d415:steps+=3;
ST(u32,4,(216u+r4),4294967295u,6345749u);
{u32 x=LD(u32,4,(172u+r4),6345760u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60d43a;
L60d42a:steps+=3;
r0=LD(u32,4,(152u+r4),6345770u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6345777u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6345783u,6345778u);r4=p;pc=t;goto out;}
L60d437:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60d43a:steps+=4;
ST(u32,4,(172u+r4),15u,6345786u);
ST(u32,4,(168u+r4),r3,6345797u);
ST(u8,1,(152u+r4),0u,6345804u);
goto L60d56f;
L60d459:steps+=2;
r7=(120u+r4);
{u32 t=6653920u,p=r4-4;ST(u32,4,p,6345826u,6345821u);r4=p;pc=t;goto out;}
L60d462:steps+=4;
r7=(176u+r4);
r1=r5;
ST(u32,4,(216u+r4),6u,6345835u);
{u32 t=6653920u,p=r4-4;ST(u32,4,p,6345851u,6345846u);r4=p;pc=t;goto out;}
L60d47b:steps+=5;
r1=r7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6345853u);r4=p;}
r6=(68u+r4);
ST(u8,1,(220u+r4),7u,6345858u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,6345871u,6345866u);r4=p;pc=t;goto out;}
L60d48f:steps+=6;
r7=r0;
r2=(124u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6345877u);r4=p;}
r6=(100u+r4);
ST(u8,1,(224u+r4),8u,6345882u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,6345895u,6345890u);r4=p;pc=t;goto out;}
L60d4a7:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6345895u);r4=p;}
r1=(39u+r4);
r3=r0;
ST(u8,1,(228u+r4),9u,6345902u);
{u32 t=6344688u,p=r4-4;ST(u32,4,p,6345915u,6345910u);r4=p;pc=t;goto out;}
L60d4bb:steps+=5;
r6=16u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(116u+r4),6345923u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6345927u);
if(cf)goto L60d4da;
L60d4cd:steps+=3;
r0=LD(u32,4,(96u+r4),6345933u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6345937u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6345943u,6345938u);r4=p;pc=t;goto out;}
L60d4d7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60d4da:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(88u+r4),6345948u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(116u+r4),r7,6345957u);
ST(u32,4,(112u+r4),r3,6345961u);
ST(u8,1,(96u+r4),((r3>>0)&255u),6345965u);
if(cf)goto L60d500;
L60d4f3:steps+=3;
r1=LD(u32,4,(68u+r4),6345971u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6345975u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6345981u,6345976u);r4=p;pc=t;goto out;}
L60d4fd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60d500:steps+=5;
{u32 x=LD(u32,4,(200u+r4),6345984u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r7,6345991u);
ST(u32,4,(84u+r4),r3,6345995u);
ST(u8,1,(68u+r4),((r3>>0)&255u),6345999u);
if(cf)goto L60d525;
L60d515:steps+=3;
r2=LD(u32,4,(180u+r4),6346005u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6346012u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6346018u,6346013u);r4=p;pc=t;goto out;}
L60d522:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60d525:steps+=6;
ST(u32,4,(216u+r4),4294967295u,6346021u);
{u32 x=LD(u32,4,(144u+r4),6346032u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r7,6346039u);
ST(u32,4,(196u+r4),r3,6346046u);
ST(u8,1,(180u+r4),((r3>>0)&255u),6346053u);
if(cf)goto L60d55b;
L60d54e:steps+=3;
r0=LD(u32,4,(124u+r4),6346062u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6346066u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6346072u,6346067u);r4=p;pc=t;goto out;}
L60d558:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60d55b:steps+=4;
ST(u32,4,(140u+r4),r3,6346075u);
ST(u8,1,(124u+r4),((r3>>0)&255u),6346082u);
ST(u32,4,(144u+r4),r7,6346086u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L60d56f:steps+=2;
r6=r5;
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6346102u,6346097u);r4=p;pc=t;goto out;}
L60d576:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L60d6e8;
L60d581:steps+=1;
ST(u32,4,(36u+r4),r0,6346113u);
L60d585:steps+=2;
r6=r5;
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6346124u,6346119u);r4=p;pc=t;goto out;}
L60d58c:steps+=2;
r3=((r0>>0)&255u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6346132u,6346127u);r4=p;pc=t;goto out;}
L60d594:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6346143u,6346138u);r4=p;pc=t;goto out;}
L60d59f:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6346156u,6346151u);r4=p;pc=t;goto out;}
L60d5ac:steps+=4;
r7=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6346169u,6346164u);r4=p;pc=t;goto out;}
L60d5b9:steps+=2;
r3=((r0>>0)&255u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6346177u,6346172u);r4=p;pc=t;goto out;}
L60d5c1:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6346188u,6346183u);r4=p;pc=t;goto out;}
L60d5cc:steps+=5;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r3,6346196u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6346205u,6346200u);r4=p;pc=t;goto out;}
L60d5dd:steps+=4;
r3=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(LD(u32,4,(32u+r4),6346211u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6346220u,6346215u);r4=p;pc=t;goto out;}
L60d5ec:steps+=3;
r0=((r0>>0)&255u);
ST(u32,4,(20u+r4),r0,6346223u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6346232u,6346227u);r4=p;pc=t;goto out;}
L60d5f8:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=LD(u32,4,(20u+r4),6346236u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6346236u);}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6346245u,6346240u);r4=p;pc=t;goto out;}
L60d605:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(20u+r4),6346251u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6346251u);}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6346260u,6346255u);r4=p;pc=t;goto out;}
L60d614:steps+=5;
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(20u+r4),6346266u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6346270u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6346279u,6346274u);r4=p;pc=t;goto out;}
L60d627:steps+=3;
r0=((r0>>0)&255u);
ST(u32,4,(20u+r4),r0,6346282u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6346291u,6346286u);r4=p;pc=t;goto out;}
L60d633:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=LD(u32,4,(20u+r4),6346295u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6346295u);}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6346304u,6346299u);r4=p;pc=t;goto out;}
L60d640:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(20u+r4),6346310u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6346310u);}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6346319u,6346314u);r4=p;pc=t;goto out;}
L60d64f:steps+=5;
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(20u+r4),6346325u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6346329u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6346338u,6346333u);r4=p;pc=t;goto out;}
L60d662:steps+=3;
r0=((r0>>0)&255u);
ST(u32,4,(20u+r4),r0,6346341u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6346350u,6346345u);r4=p;pc=t;goto out;}
L60d66e:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=LD(u32,4,(20u+r4),6346354u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6346354u);}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6346363u,6346358u);r4=p;pc=t;goto out;}
L60d67b:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(20u+r4),6346369u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6346369u);}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6346378u,6346373u);r4=p;pc=t;goto out;}
L60d68a:steps+=6;
r1=LD(u32,4,(28u+r4),6346378u);
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(20u+r4),6346388u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60d6dd;
L60d69c:steps+=3;
{u32 x=LD(u8,1,(27u+r4),6346396u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(40u+r4),6346401u);
if(zf)goto L60d6b8;
L60d6a7:steps+=7;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6346407u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6346408u);r4=p;}
r3=LD(u32,4,(40u+r4),6346409u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6346413u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6346414u);r4=p;}
r7=r0;
{u32 t=6346656u,p=r4-4;ST(u32,4,p,6346422u,6346417u);r4=p;pc=t;goto out;}
L60d6b6:steps+=1;
goto L60d6dd;
L60d6b8:steps+=10;
ST(u32,4,(60u+r4),r0,6346424u);
ST(u32,4,(52u+r4),r2,6346428u);
r2=LD(u32,4,(32u+r4),6346432u);
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6346440u);r4=p;}
r6=(112u+r1);
ST(u32,4,(48u+r4),r7,6346444u);
ST(u32,4,(52u+r4),r3,6346448u);
ST(u32,4,(60u+r4),r2,6346452u);
{u32 t=6380576u,p=r4-4;ST(u32,4,p,6346461u,6346456u);r4=p;pc=t;goto out;}
L60d6dd:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6346461u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6346461u);}
if(!zf){if(steps>=X->end){pc=6346117u;goto out_flags;}goto L60d585;}
L60d6e8:steps+=11;
r0=LD(u32,4,(28u+r4),6346472u);
r1=LD(u32,4,(208u+r4),6346476u);
ST(u32,4,(0u+X->fs),r1,6346483u);
{u32 x=LD(u32,4,r4,6346490u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6346491u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6346492u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6346493u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6346494u);r4+=4;r3=x;}
r1=LD(u32,4,(184u+r4),6346495u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6346509u,6346504u);r4=p;pc=t;goto out;}
L60d70d:steps+=2;
{u32 x=r4,y=(200u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6346515u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60d720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6346528u:goto L60d720;
case 6346544u:goto L60d730;
case 6346551u:goto L60d737;
case 6346573u:goto L60d74d;
case 6346577u:goto L60d751;
case 6346584u:goto L60d758;
case 6346610u:goto L60d772;
case 6346615u:goto L60d777;
case 6346623u:goto L60d77f;
case 6346631u:goto L60d787;
case 6346639u:goto L60d78f;
default:goto out_flags;}
L60d720:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6346528u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6346529u);r4=p;}
r5=LD(u32,4,(12u+r4),6346530u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6346534u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L60d730;
L60d730:steps+=3;
r0=LD(u32,4,(116u+r6),6346544u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60d74d;
L60d737:steps+=8;
r1=LD(u32,4,(120u+r6),6346551u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6346561u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6346561u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60d74d:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L60d78f;
L60d751:steps+=3;
r0=LD(u32,4,(116u+r6),6346577u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60d772;
L60d758:steps+=10;
r1=LD(u32,4,(120u+r6),6346584u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6346594u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6346594u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60d777;
L60d772:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6346615u,6346610u);r4=p;pc=t;goto out;}
L60d777:steps+=3;
r0=LD(u32,4,(116u+r6),6346615u);
{u32 x=LD(u32,4,(0u+r3+(r0<<0)),6346618u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60d787;
L60d77f:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6346544u;goto out_flags;}goto L60d730;}
L60d787:steps+=5;
{u32 x=LD(u32,4,r4,6346631u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6346632u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6346635u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6346636u);r4+=8;goto out;}
L60d78f:steps+=5;
{u32 x=LD(u32,4,r4,6346639u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6346640u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6346643u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6346644u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60d7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6346656u:goto L60d7a0;
case 6346710u:goto L60d7d6;
case 6346730u:goto L60d7ea;
case 6346735u:goto L60d7ef;
default:goto out_flags;}
L60d7a0:steps+=16;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(28u+r4),6346659u);
r1=LD(u32,4,(32u+r4),6346663u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6346667u);r4=p;}
r5=LD(u32,4,(40u+r4),6346668u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6346672u);r4=p;}
r6=LD(u32,4,(32u+r4),6346673u);
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6346681u);r4=p;}
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r4),r0,6346685u);
ST(u32,4,(16u+r4),r1,6346689u);
ST(u32,4,(20u+r4),r5,6346693u);
ST(u32,4,(24u+r4),r3,6346697u);
ST(u32,4,(28u+r4),r7,6346701u);
{u32 t=6380576u,p=r4-4;ST(u32,4,p,6346710u,6346705u);r4=p;pc=t;goto out;}
L60d7d6:steps+=8;
r0=LD(u32,4,(40u+r4),6346710u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6346714u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6346715u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6346716u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6346717u);r4=p;}
r0=LD(u32,4,(48u+r4),6346718u);
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5223392u,p=r4-4;ST(u32,4,p,6346730u,6346725u);r4=p;pc=t;goto out;}
L60d7ea:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6346730u);r4=p;}
{u32 t=LD(u32,4,(56u+r4),6346731u),p=r4-4;ST(u32,4,p,6346735u,6346731u);r4=p;pc=t;goto out;}
L60d7ef:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6346738u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6346739u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6346743u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60d800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6346752u:goto L60d800;
case 6346760u:goto L60d808;
default:goto out_flags;}
L60d800:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6346760u,6346755u);r4=p;pc=t;goto out;}
L60d808:steps+=1;
{pc=5149680u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60d810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6346768u:goto L60d810;
case 6346776u:goto L60d818;
default:goto out_flags;}
L60d810:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6346776u,6346771u);r4=p;pc=t;goto out;}
L60d818:steps+=1;
{pc=5149696u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60d820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6346784u:goto L60d820;
case 6346792u:goto L60d828;
default:goto out_flags;}
L60d820:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6346792u,6346787u);r4=p;pc=t;goto out;}
L60d828:steps+=3;
r1=LD(u32,4,(4u+r4),6346792u);
ST(u32,4,(68u+r0),r1,6346796u);
{pc=LD(u32,4,r4,6346799u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60d840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6346816u:goto L60d840;
case 6346824u:goto L60d848;
default:goto out_flags;}
L60d840:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6346824u,6346819u);r4=p;pc=t;goto out;}
L60d848:steps+=2;
r0=LD(u32,4,(48u+r0),6346824u);
{pc=LD(u32,4,r4,6346827u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60d850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6346832u:goto L60d850;
case 6346840u:goto L60d858;
default:goto out_flags;}
L60d850:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6346840u,6346835u);r4=p;pc=t;goto out;}
L60d858:steps+=2;
r0=LD(u32,4,(44u+r0),6346840u);
{pc=LD(u32,4,r4,6346843u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60d860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6346848u:goto L60d860;
case 6346856u:goto L60d868;
case 6346863u:goto L60d86f;
default:goto out_flags;}
L60d860:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6346856u,6346851u);r4=p;pc=t;goto out;}
L60d868:steps+=2;
r2=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6346863u,6346858u);r4=p;pc=t;goto out;}
L60d86f:steps+=4;
r1=LD(u32,4,(48u+r2),6346863u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(44u+r0),6346866u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=r1;
{pc=LD(u32,4,r4,6346872u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60d880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6346880u:goto L60d880;
case 6346888u:goto L60d888;
default:goto out_flags;}
L60d880:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6346888u,6346883u);r4=p;pc=t;goto out;}
L60d888:steps+=3;
r1=LD(u32,4,(4u+r4),6346888u);
ST(u32,4,(48u+r0),r1,6346892u);
{pc=LD(u32,4,r4,6346895u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60d8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6346912u:goto L60d8a0;
case 6346920u:goto L60d8a8;
default:goto out_flags;}
L60d8a0:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6346920u,6346915u);r4=p;pc=t;goto out;}
L60d8a8:steps+=3;
r1=LD(u32,4,(4u+r4),6346920u);
ST(u32,4,(44u+r0),r1,6346924u);
{pc=LD(u32,4,r4,6346927u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60d8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6346944u:goto L60d8c0;
case 6346952u:goto L60d8c8;
default:goto out_flags;}
L60d8c0:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6346952u,6346947u);r4=p;pc=t;goto out;}
L60d8c8:steps+=2;
r1=r0;
{pc=5149728u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60d8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6346960u:goto L60d8d0;
case 6346968u:goto L60d8d8;
default:goto out_flags;}
L60d8d0:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6346968u,6346963u);r4=p;pc=t;goto out;}
L60d8d8:steps+=2;
r1=r0;
{pc=5149712u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60d8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6346976u:goto L60d8e0;
case 6346999u:goto L60d8f7;
case 6347010u:goto L60d902;
default:goto out_flags;}
L60d8e0:steps+=9;
r0=LD(u32,4,(12u+r4),6346976u);
r2=LD(u32,4,(8u+r4),6346980u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6346987u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6346988u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6346989u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6346990u);r4=p;}
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6346999u,6346994u);r4=p;pc=t;goto out;}
L60d8f7:steps+=3;
r6=(16u+r4);
r1=r0;
{u32 t=5149808u,p=r4-4;ST(u32,4,p,6347010u,6347005u);r4=p;pc=t;goto out;}
L60d902:steps+=32;
r0=LD(u32,4,(7893980u),6347010u);
r1=LD(u32,4,(120u+r0),6347015u);
r2=LD(u32,4,(8u+r1),6347018u);
r6=LD(u32,4,(8u+r4),6347021u);
r7=LD(u32,4,(12u+r4),6347025u);
ST(u32,4,(8u+r2),r6,6347029u);
ST(u32,4,(0u+r2),4u,6347032u);
r6=16u;
{u32 x=LD(u32,4,(8u+r1),6347043u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6347043u);}
r1=LD(u32,4,(120u+r0),6347046u);
r2=LD(u32,4,(8u+r1),6347049u);
ST(u32,4,(8u+r2),r7,6347052u);
r7=LD(u32,4,(16u+r4),6347055u);
ST(u32,4,(0u+r2),4u,6347059u);
{u32 x=LD(u32,4,(8u+r1),6347065u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6347065u);}
r1=LD(u32,4,(120u+r0),6347068u);
r2=LD(u32,4,(8u+r1),6347071u);
ST(u32,4,(8u+r2),r7,6347074u);
ST(u32,4,(0u+r2),4u,6347077u);
{u32 x=LD(u32,4,(8u+r1),6347083u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6347083u);}
r0=LD(u32,4,(120u+r0),6347086u);
r1=LD(u32,4,(8u+r0),6347089u);
r2=LD(u32,4,(20u+r4),6347092u);
ST(u32,4,(0u+r1),4u,6347096u);
ST(u32,4,(8u+r1),r2,6347102u);
{u32 x=LD(u32,4,(8u+r0),6347105u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6347105u);}
r0=LD(u32,4,(28u+r4),6347108u);
{u32 x=LD(u32,4,r4,6347112u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),4u,6347113u);
{u32 x=LD(u32,4,r4,6347119u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6347123u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60d980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6347136u:goto L60d980;
case 6347186u:goto L60d9b2;
case 6347224u:goto L60d9d8;
case 6347231u:goto L60d9df;
case 6347249u:goto L60d9f1;
case 6347254u:goto L60d9f6;
case 6347283u:goto L60da13;
case 6347285u:goto L60da15;
case 6347296u:goto L60da20;
case 6347335u:goto L60da47;
case 6347341u:goto L60da4d;
case 6347352u:goto L60da58;
case 6347363u:goto L60da63;
case 6347374u:goto L60da6e;
case 6347385u:goto L60da79;
case 6347417u:goto L60da99;
case 6347441u:goto L60dab1;
case 6347448u:goto L60dab8;
case 6347458u:goto L60dac2;
case 6347461u:goto L60dac5;
default:goto out_flags;}
L60d980:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6347136u);r4=p;}
{u32 x=7193894u,p=r4-4;ST(u32,4,p,x,6347138u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6347143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6347149u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6347153u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6347154u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6347155u);r4=p;}
r0=LD(u32,4,(7721152u),6347156u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6347163u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,6347168u);
r7=r1;
ST(u32,4,(16u+r4),r7,6347176u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6347180u);r4=p;}
{u32 t=6537600u,p=r4-4;ST(u32,4,p,6347186u,6347181u);r4=p;pc=t;goto out;}
L60d9b2:steps+=9;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(64u+r4),r3,6347188u);
ST(u32,4,(0u+r7),7403736u,6347192u);
ST(u32,4,(64u+r7),15u,6347198u);
ST(u32,4,(60u+r7),r3,6347205u);
ST(u8,1,(44u+r7),((r3>>0)&255u),6347208u);
ST(u8,1,(64u+r4),1u,6347211u);
{u32 x=LD(u32,4,(7893968u),6347216u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60da20;
L60d9d8:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6347224u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6347231u,6347226u);r4=p;pc=t;goto out;}
L60d9df:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6347236u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(64u+r4),2u,6347242u);
if(zf)goto L60da13;
L60d9f1:steps+=1;
{u32 t=6642192u,p=r4-4;ST(u32,4,p,6347254u,6347249u);r4=p;pc=t;goto out;}
L60d9f6:steps+=10;
ST(u32,4,(4u+r6),r0,6347254u);
ST(u8,1,(45u+r0),1u,6347257u);
r0=LD(u32,4,(4u+r6),6347261u);
ST(u32,4,(4u+r0),r0,6347264u);
r0=LD(u32,4,(4u+r6),6347267u);
ST(u32,4,(0u+r0),r0,6347270u);
r0=LD(u32,4,(4u+r6),6347272u);
ST(u32,4,(8u+r0),r0,6347275u);
ST(u32,4,(8u+r6),r3,6347278u);
goto L60da15;
L60da13:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60da15:steps+=2;
ST(u8,1,(64u+r4),1u,6347285u);
ST(u32,4,(7893968u),r6,6347290u);
L60da20:steps+=10;
{u32 x=6349760u,p=r4-4;ST(u32,4,p,x,6347296u);r4=p;}
{u32 x=6349744u,p=r4-4;ST(u32,4,p,x,6347301u);r4=p;}
{u32 x=6349728u,p=r4-4;ST(u32,4,p,x,6347306u);r4=p;}
{u32 x=6349712u,p=r4-4;ST(u32,4,p,x,6347311u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6347320u);r4=p;}
ST(u32,4,(68u+r7),r3,6347321u);
ST(u8,1,(72u+r7),((r3>>0)&255u),6347324u);
ST(u8,1,(73u+r7),((r3>>0)&255u),6347327u);
{u32 t=6382656u,p=r4-4;ST(u32,4,p,6347335u,6347330u);r4=p;pc=t;goto out;}
L60da47:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6347335u);r4=p;}
{u32 t=6393072u,p=r4-4;ST(u32,4,p,6347341u,6347336u);r4=p;pc=t;goto out;}
L60da4d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6347341u);r4=p;}
r1=7402224u;
{u32 t=6393440u,p=r4-4;ST(u32,4,p,6347352u,6347347u);r4=p;pc=t;goto out;}
L60da58:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6347352u);r4=p;}
r1=7318344u;
{u32 t=6393440u,p=r4-4;ST(u32,4,p,6347363u,6347358u);r4=p;pc=t;goto out;}
L60da63:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6347363u);r4=p;}
r1=7402236u;
{u32 t=6393440u,p=r4-4;ST(u32,4,p,6347374u,6347369u);r4=p;pc=t;goto out;}
L60da6e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6347374u);r4=p;}
r1=7402252u;
{u32 t=6393440u,p=r4-4;ST(u32,4,p,6347385u,6347380u);r4=p;pc=t;goto out;}
L60da79:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6347385u);r4=p;}
{u32 x=7302408u,p=r4-4;ST(u32,4,p,x,6347387u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,6347396u);
ST(u32,4,(56u+r4),r3,6347404u);
ST(u8,1,(40u+r4),((r3>>0)&255u),6347408u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6347417u,6347412u);r4=p;pc=t;goto out;}
L60da99:steps+=5;
{u32 x=6349136u,p=r4-4;ST(u32,4,p,x,6347417u);r4=p;}
{u32 x=6349072u,p=r4-4;ST(u32,4,p,x,6347422u);r4=p;}
r1=(36u+r4);
ST(u8,1,(72u+r4),3u,6347431u);
{u32 t=6565216u,p=r4-4;ST(u32,4,p,6347441u,6347436u);r4=p;pc=t;goto out;}
L60dab1:steps+=2;
{u32 x=LD(u32,4,(52u+r4),6347441u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60dac5;
L60dab8:steps+=3;
r1=LD(u32,4,(32u+r4),6347448u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6347452u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6347458u,6347453u);r4=p;pc=t;goto out;}
L60dac2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60dac5:steps+=9;
r0=r7;
r1=LD(u32,4,(56u+r4),6347463u);
ST(u32,4,(0u+X->fs),r1,6347467u);
{u32 x=LD(u32,4,r4,6347474u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6347475u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6347476u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6347477u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6347481u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60dae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6347488u:goto L60dae0;
case 6347497u:goto L60dae9;
case 6347504u:goto L60daf0;
case 6347510u:goto L60daf6;
case 6347513u:goto L60daf9;
default:goto out_flags;}
L60dae0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6347488u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6347491u);r4=p;}
{u32 t=6347520u,p=r4-4;ST(u32,4,p,6347497u,6347492u);r4=p;pc=t;goto out;}
L60dae9:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6347497u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60daf9;
L60daf0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6347504u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6347510u,6347505u);r4=p;pc=t;goto out;}
L60daf6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60daf9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6347515u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6347516u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60db00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6347520u:goto L60db00;
case 6347581u:goto L60db3d;
case 6347587u:goto L60db43;
case 6347600u:goto L60db50;
case 6347627u:goto L60db6b;
case 6347634u:goto L60db72;
case 6347642u:goto L60db7a;
case 6347648u:goto L60db80;
case 6347657u:goto L60db89;
case 6347660u:goto L60db8c;
case 6347693u:goto L60dbad;
default:goto out_flags;}
L60db00:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6347520u);r4=p;}
{u32 x=7155443u,p=r4-4;ST(u32,4,p,x,6347522u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6347527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6347533u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6347537u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6347538u);r4=p;}
r0=LD(u32,4,(7721152u),6347539u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6347546u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,6347551u);
r6=LD(u32,4,(36u+r4),6347557u);
ST(u32,4,(0u+r6),7403736u,6347561u);
ST(u32,4,(28u+r4),1u,6347567u);
{u32 x=LD(u8,1,(72u+r6),6347575u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60db7a;
L60db3d:steps+=2;
{u32 x=LD(u8,1,(73u+r6),6347581u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60db6b;
L60db43:steps+=4;
r0=(12u+r4);
r3=(40u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6347594u);r4=p;}
{u32 t=6382528u,p=r4-4;ST(u32,4,p,6347600u,6347595u);r4=p;pc=t;goto out;}
L60db50:steps+=9;
r1=LD(u32,4,(16u+r4),6347600u);
r2=LD(u32,4,(12u+r4),6347604u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6347608u);r4=p;}
r1=LD(u32,4,(7893968u),6347609u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6347615u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6347620u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6347621u);r4=p;}
{u32 t=6381744u,p=r4-4;ST(u32,4,p,6347627u,6347622u);r4=p;pc=t;goto out;}
L60db6b:steps+=3;
r1=LD(u32,4,(68u+r6),6347627u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60db7a;
L60db72:steps+=4;
r2=LD(u32,4,(0u+r1),6347634u);
r0=LD(u32,4,(0u+r2),6347636u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6347638u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6347642u,6347640u);r4=p;pc=t;goto out;}
L60db7a:steps+=2;
{u32 x=LD(u32,4,(64u+r6),6347642u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60db8c;
L60db80:steps+=3;
r0=LD(u32,4,(44u+r6),6347648u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6347651u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6347657u,6347652u);r4=p;pc=t;goto out;}
L60db89:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60db8c:steps+=6;
ST(u32,4,(64u+r6),15u,6347660u);
ST(u32,4,(60u+r6),0u,6347667u);
r1=r6;
ST(u8,1,(44u+r6),0u,6347676u);
ST(u32,4,(28u+r4),4294967295u,6347680u);
{u32 t=6537760u,p=r4-4;ST(u32,4,p,6347693u,6347688u);r4=p;pc=t;goto out;}
L60dbad:steps+=7;
r1=LD(u32,4,(20u+r4),6347693u);
ST(u32,4,(0u+X->fs),r1,6347697u);
{u32 x=LD(u32,4,r4,6347704u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6347705u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6347706u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6347710u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60dbd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6347728u:goto L60dbd0;
case 6347810u:goto L60dc22;
case 6347838u:goto L60dc3e;
case 6347865u:goto L60dc59;
case 6347892u:goto L60dc74;
case 6347905u:goto L60dc81;
case 6347908u:goto L60dc84;
case 6347912u:goto L60dc88;
case 6347919u:goto L60dc8f;
case 6347938u:goto L60dca2;
case 6347956u:goto L60dcb4;
case 6347958u:goto L60dcb6;
case 6347960u:goto L60dcb8;
case 6347977u:goto L60dcc9;
case 6347987u:goto L60dcd3;
case 6347993u:goto L60dcd9;
case 6348003u:goto L60dce3;
case 6348006u:goto L60dce6;
case 6348013u:goto L60dced;
case 6348022u:goto L60dcf6;
case 6348030u:goto L60dcfe;
case 6348037u:goto L60dd05;
case 6348056u:goto L60dd18;
case 6348063u:goto L60dd1f;
case 6348070u:goto L60dd26;
case 6348072u:goto L60dd28;
case 6348085u:goto L60dd35;
case 6348098u:goto L60dd42;
case 6348121u:goto L60dd59;
case 6348134u:goto L60dd66;
case 6348144u:goto L60dd70;
case 6348147u:goto L60dd73;
case 6348177u:goto L60dd91;
case 6348193u:goto L60dda1;
case 6348197u:goto L60dda5;
case 6348202u:goto L60ddaa;
case 6348210u:goto L60ddb2;
case 6348214u:goto L60ddb6;
case 6348219u:goto L60ddbb;
case 6348224u:goto L60ddc0;
case 6348229u:goto L60ddc5;
case 6348239u:goto L60ddcf;
case 6348249u:goto L60ddd9;
case 6348252u:goto L60dddc;
case 6348259u:goto L60dde3;
case 6348292u:goto L60de04;
case 6348317u:goto L60de1d;
case 6348324u:goto L60de24;
case 6348335u:goto L60de2f;
case 6348345u:goto L60de39;
case 6348348u:goto L60de3c;
case 6348379u:goto L60de5b;
case 6348389u:goto L60de65;
case 6348399u:goto L60de6f;
case 6348418u:goto L60de82;
case 6348428u:goto L60de8c;
case 6348450u:goto L60dea2;
case 6348473u:goto L60deb9;
case 6348487u:goto L60dec7;
case 6348536u:goto L60def8;
case 6348541u:goto L60defd;
case 6348552u:goto L60df08;
case 6348562u:goto L60df12;
case 6348580u:goto L60df24;
case 6348584u:goto L60df28;
case 6348595u:goto L60df33;
case 6348602u:goto L60df3a;
case 6348609u:goto L60df41;
case 6348622u:goto L60df4e;
case 6348626u:goto L60df52;
case 6348637u:goto L60df5d;
case 6348644u:goto L60df64;
case 6348651u:goto L60df6b;
case 6348664u:goto L60df78;
case 6348668u:goto L60df7c;
case 6348679u:goto L60df87;
case 6348686u:goto L60df8e;
case 6348691u:goto L60df93;
case 6348708u:goto L60dfa4;
case 6348718u:goto L60dfae;
case 6348721u:goto L60dfb1;
case 6348730u:goto L60dfba;
case 6348737u:goto L60dfc1;
case 6348758u:goto L60dfd6;
case 6348775u:goto L60dfe7;
case 6348810u:goto L60e00a;
case 6348812u:goto L60e00c;
case 6348821u:goto L60e015;
case 6348833u:goto L60e021;
case 6348842u:goto L60e02a;
case 6348851u:goto L60e033;
case 6348858u:goto L60e03a;
case 6348864u:goto L60e040;
case 6348871u:goto L60e047;
case 6348880u:goto L60e050;
case 6348892u:goto L60e05c;
case 6348909u:goto L60e06d;
case 6348911u:goto L60e06f;
case 6348918u:goto L60e076;
case 6348937u:goto L60e089;
case 6348944u:goto L60e090;
case 6348948u:goto L60e094;
case 6348950u:goto L60e096;
case 6348978u:goto L60e0b2;
case 6348985u:goto L60e0b9;
case 6348995u:goto L60e0c3;
case 6348997u:goto L60e0c5;
case 6349004u:goto L60e0cc;
case 6349014u:goto L60e0d6;
case 6349017u:goto L60e0d9;
case 6349019u:goto L60e0db;
case 6349052u:goto L60e0fc;
default:goto out_flags;}
L60dbd0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6347728u);r4=p;}
{u32 x=7162334u,p=r4-4;ST(u32,4,p,x,6347730u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6347735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6347741u);r4=p;}
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6347748u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(144u+r4),r0,6347755u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6347762u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6347763u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6347764u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6347765u);r4=p;}
r0=LD(u32,4,(7721152u),6347766u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6347773u);r4=p;}
r0=(172u+r4);
ST(u32,4,(0u+X->fs),r0,6347781u);
r5=LD(u32,4,(188u+r4),6347787u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6347796u);r4=p;}
r6=(84u+r4);
ST(u32,4,(28u+r4),r7,6347801u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,6347810u,6347805u);r4=p;pc=t;goto out;}
L60dc22:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6347813u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(140u+r4);
r2=r5;
ST(u32,4,(184u+r4),r7,6347826u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,6347838u,6347833u);r4=p;pc=t;goto out;}
L60dc3e:steps+=8;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6347838u);r4=p;}
ST(u8,1,(184u+r4),1u,6347840u);
r1=LD(u32,4,(20u+r0),6347848u);
{u32 x=7380556u,p=r4-4;ST(u32,4,p,x,6347851u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6347856u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6347857u);r4=p;}
r1=r0;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,6347865u,6347860u);r4=p;pc=t;goto out;}
L60dc59:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=16u;
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(180u+r4),0u,6347875u);
{u32 x=LD(u32,4,(160u+r4),6347883u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60dc84;
L60dc74:steps+=3;
r2=LD(u32,4,(140u+r4),6347892u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6347899u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6347905u,6347900u);r4=p;pc=t;goto out;}
L60dc81:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60dc84:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60dcf6;
L60dc88:steps+=2;
{u32 x=80u,p=r4-4;ST(u32,4,p,x,6347912u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6347919u,6347914u);r4=p;pc=t;goto out;}
L60dc8f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,6347922u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(180u+r4),2u,6347928u);
if(zf)goto L60dcb6;
L60dca2:steps+=6;
r2=LD(u32,4,(7893360u),6347938u);
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6347948u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6347949u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6347950u);r4=p;}
{u32 t=5167936u,p=r4-4;ST(u32,4,p,6347956u,6347951u);r4=p;pc=t;goto out;}
L60dcb4:steps+=1;
goto L60dcb8;
L60dcb6:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60dcb8:steps+=4;
ST(u8,1,(180u+r4),0u,6347960u);
r1=LD(u32,4,(20u+r0),6347968u);
{u32 x=LD(u8,1,(108u+r1),6347971u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60dced;
L60dcc9:steps+=5;
r2=LD(u32,4,(0u+r0),6347977u);
r1=r0;
r0=LD(u32,4,(0u+r2),6347981u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6347983u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6347987u,6347985u);r4=p;pc=t;goto out;}
L60dcd3:steps+=2;
{u32 x=LD(u32,4,(104u+r4),6347987u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60dce6;
L60dcd9:steps+=3;
r1=LD(u32,4,(84u+r4),6347993u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6347997u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6348003u,6347998u);r4=p;pc=t;goto out;}
L60dce3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60dce6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L60e0db;
L60dced:steps+=3;
r7=r0;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
goto L60e06f;
L60dcf6:steps+=2;
{u32 x=LD(u32,4,(7893968u),6348022u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60dd35;
L60dcfe:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6348030u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6348037u,6348032u);r4=p;pc=t;goto out;}
L60dd05:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,6348040u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(180u+r4),3u,6348046u);
if(zf)goto L60dd26;
L60dd18:steps+=2;
r6=r0;
{u32 t=6381440u,p=r4-4;ST(u32,4,p,6348063u,6348058u);r4=p;pc=t;goto out;}
L60dd1f:steps+=2;
r6=16u;
goto L60dd28;
L60dd26:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60dd28:steps+=2;
ST(u8,1,(180u+r4),0u,6348072u);
ST(u32,4,(7893968u),r0,6348080u);
L60dd35:steps+=3;
r3=(80u+r4);
r7=(52u+r4);
{u32 t=5447472u,p=r4-4;ST(u32,4,p,6348098u,6348093u);r4=p;pc=t;goto out;}
L60dd42:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6348098u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6348102u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6348103u);r4=p;}
r1=(92u+r4);
ST(u8,1,(192u+r4),4u,6348108u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6348121u,6348116u);r4=p;pc=t;goto out;}
L60dd59:steps+=3;
ST(u8,1,(180u+r4),((r3>>0)&255u),6348121u);
{u32 x=LD(u32,4,(76u+r4),6348128u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60dd73;
L60dd66:steps+=3;
r2=LD(u32,4,(56u+r4),6348134u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6348138u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6348144u,6348139u);r4=p;pc=t;goto out;}
L60dd70:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60dd73:steps+=7;
r0=(28u+r4);
ST(u32,4,(72u+r4),r3,6348151u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6348155u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6348159u);r4=p;}
r3=(84u+r4);
ST(u32,4,(80u+r4),15u,6348164u);
{u32 t=6382528u,p=r4-4;ST(u32,4,p,6348177u,6348172u);r4=p;pc=t;goto out;}
L60dd91:steps+=5;
r7=LD(u32,4,(28u+r4),6348177u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(7893968u),6348183u);
r6=LD(u32,4,(4u+r0),6348188u);
if(zf)goto L60dda5;
L60dda1:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ddaa;
L60dda5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6348202u,6348197u);r4=p;pc=t;goto out;}
L60ddaa:steps+=3;
r3=LD(u32,4,(32u+r4),6348202u);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60dde3;
L60ddb2:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60ddbb;
L60ddb6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6348219u,6348214u);r4=p;pc=t;goto out;}
L60ddbb:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),6348219u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60ddc5;
L60ddc0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6348229u,6348224u);r4=p;pc=t;goto out;}
L60ddc5:steps+=3;
{u32 x=LD(u32,4,(104u+r4),6348229u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(40u+r3),6348234u);
if(cf)goto L60dddc;
L60ddcf:steps+=3;
r1=LD(u32,4,(84u+r4),6348239u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6348243u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6348249u,6348244u);r4=p;pc=t;goto out;}
L60ddd9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60dddc:steps+=2;
r0=r3;
goto L60e0db;
L60dde3:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6348259u);r4=p;}
r1=5u;
r6=(56u+r4);
r2=r5;
ST(u8,1,(44u+r4),0u,6348272u);
ST(u8,1,(40u+r4),0u,6348277u);
ST(u8,1,(48u+r4),0u,6348282u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,6348292u,6348287u);r4=p;pc=t;goto out;}
L60de04:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6348292u);r4=p;}
{u32 x=7384432u,p=r4-4;ST(u32,4,p,x,6348294u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6348301u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(192u+r4),5u,6348304u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,6348317u,6348312u);r4=p;pc=t;goto out;}
L60de1d:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60de6f;
L60de24:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),6348329u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60de3c;
L60de2f:steps+=3;
r0=LD(u32,4,(56u+r4),6348335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6348339u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6348345u,6348340u);r4=p;pc=t;goto out;}
L60de39:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60de3c:steps+=5;
{u32 x=LD(u32,4,(104u+r4),6348348u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),15u,6348352u);
ST(u32,4,(72u+r4),0u,6348360u);
ST(u8,1,(56u+r4),0u,6348368u);
if(cf){if(steps>=X->end){pc=6348006u;goto out_flags;}goto L60dce6;}
L60de5b:steps+=3;
r1=LD(u32,4,(84u+r4),6348379u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6348383u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6348389u,6348384u);r4=p;pc=t;goto out;}
L60de65:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L60e0db;
L60de6f:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6348399u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(140u+r4);
r2=(56u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,6348418u,6348413u);r4=p;pc=t;goto out;}
L60de82:steps+=2;
ST(u8,1,(180u+r4),6u,6348418u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
L60de8c:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6348428u);r4=p;}
{u32 x=7402276u,p=r4-4;ST(u32,4,p,x,6348430u);r4=p;}
r2=(60u+r4);
r6=(1u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6348442u);r4=p;}
r0=r6;
{u32 t=4304512u,p=r4-4;ST(u32,4,p,6348450u,6348445u);r4=p;pc=t;goto out;}
L60dea2:steps+=8;
r5=r0;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6348459u);r4=p;}
r6=(112u+r4);
r2=(56u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,6348473u,6348468u);r4=p;pc=t;goto out;}
L60deb9:steps+=4;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(180u+r4),7u,6348475u);
r7=r5;
if(zf)goto L60df12;
L60dec7:steps+=13;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,6348492u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6348496u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6348498u);r4=p;}
r2=(144u+r4);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(24u+r1),15u,6348509u);
ST(u32,4,(20u+r1),0u,6348516u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6348523u);r4=p;}
r6=(88u+r4);
ST(u8,1,(4u+r1),((r3>>0)&255u),6348528u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6348536u,6348531u);r4=p;pc=t;goto out;}
L60def8:steps+=1;
{u32 t=5448160u,p=r4-4;ST(u32,4,p,6348541u,6348536u);r4=p;pc=t;goto out;}
L60defd:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e00c;
L60df08:steps+=2;
r6=16u;
goto L60df93;
L60df12:steps+=4;
r0=LD(u32,4,(112u+r4),6348562u);
r6=16u;
{u32 x=LD(u32,4,(132u+r4),6348571u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60df28;
L60df24:steps+=1;
r0=(112u+r4);
L60df28:steps+=3;
{u32 x=7380600u,p=r4-4;ST(u32,4,p,x,6348584u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6348589u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,6348595u,6348590u);r4=p;pc=t;goto out;}
L60df33:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60df41;
L60df3a:steps+=2;
ST(u8,1,(44u+r4),1u,6348602u);
goto L60df93;
L60df41:steps+=3;
{u32 x=LD(u32,4,(132u+r4),6348609u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(112u+r4),6348616u);
if(!cf)goto L60df52;
L60df4e:steps+=1;
r0=(112u+r4);
L60df52:steps+=3;
{u32 x=7380624u,p=r4-4;ST(u32,4,p,x,6348626u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6348631u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,6348637u,6348632u);r4=p;pc=t;goto out;}
L60df5d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60df6b;
L60df64:steps+=2;
ST(u8,1,(40u+r4),1u,6348644u);
goto L60df93;
L60df6b:steps+=3;
{u32 x=LD(u32,4,(132u+r4),6348651u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(112u+r4),6348658u);
if(!cf)goto L60df7c;
L60df78:steps+=1;
r0=(112u+r4);
L60df7c:steps+=3;
{u32 x=7380608u,p=r4-4;ST(u32,4,p,x,6348668u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6348673u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,6348679u,6348674u);r4=p;pc=t;goto out;}
L60df87:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60df93;
L60df8e:steps+=1;
ST(u8,1,(36u+r4),1u,6348686u);
L60df93:steps+=3;
ST(u8,1,(180u+r4),6u,6348691u);
{u32 x=LD(u32,4,(132u+r4),6348699u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60dfb1;
L60dfa4:steps+=3;
r0=LD(u32,4,(112u+r4),6348708u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6348712u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6348718u,6348713u);r4=p;pc=t;goto out;}
L60dfae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60dfb1:steps+=2;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6348428u;goto out_flags;}goto L60de8c;}
L60dfba:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6348730u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6348737u,6348732u);r4=p;pc=t;goto out;}
L60dfc1:steps+=6;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r7,6348742u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(180u+r4),8u,6348748u);
if(zf)goto L60e03a;
L60dfd6:steps+=4;
r1=(136u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6348765u);r4=p;}
r6=(112u+r4);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,6348775u,6348770u);r4=p;pc=t;goto out;}
L60dfe7:steps+=12;
r2=LD(u32,4,(44u+r4),6348775u);
r1=LD(u32,4,(40u+r4),6348779u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6348786u);r4=p;}
r2=LD(u32,4,(48u+r4),6348787u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6348791u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6348792u);r4=p;}
r2=LD(u32,4,(60u+r4),6348793u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6348797u);r4=p;}
r0=r7;
r3=1u;
{u32 t=5219968u,p=r4-4;ST(u32,4,p,6348810u,6348805u);r4=p;pc=t;goto out;}
L60e00a:steps+=1;
goto L60e040;
L60e00c:steps+=2;
r1=(108u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6348821u,6348816u);r4=p;pc=t;goto out;}
L60e015:steps+=2;
r1=(136u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6348833u,6348828u);r4=p;pc=t;goto out;}
L60e021:steps+=2;
r1=(52u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6348842u,6348837u);r4=p;pc=t;goto out;}
L60e02a:steps+=2;
r1=(80u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6348851u,6348846u);r4=p;pc=t;goto out;}
L60e033:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L60e0db;
L60e03a:steps+=2;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(24u+r4),6348858u)))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60e040:steps+=3;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(zf)goto L60e050;
L60e047:steps+=2;
r1=(108u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6348880u,6348875u);r4=p;pc=t;goto out;}
L60e050:steps+=2;
r1=(136u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6348892u,6348887u);r4=p;pc=t;goto out;}
L60e05c:steps+=3;
r1=(52u+r4);
ST(u8,1,(180u+r4),0u,6348896u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6348909u,6348904u);r4=p;pc=t;goto out;}
L60e06d:steps+=1;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
L60e06f:steps+=2;
{u32 x=76u,p=r4-4;ST(u32,4,p,x,6348911u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6348918u,6348913u);r4=p;pc=t;goto out;}
L60e076:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,6348921u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(180u+r4),9u,6348927u);
if(zf)goto L60e094;
L60e089:steps+=2;
r1=r0;
{u32 t=6347136u,p=r4-4;ST(u32,4,p,6348944u,6348939u);r4=p;pc=t;goto out;}
L60e090:steps+=2;
r6=r0;
goto L60e096;
L60e094:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60e096:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6348950u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6348952u);r4=p;}
r0=(88u+r4);
ST(u8,1,(188u+r4),0u,6348958u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6348966u);r4=p;}
r1=(40u+r6);
ST(u32,4,(68u+r6),r7,6348970u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6348978u,6348973u);r4=p;pc=t;goto out;}
L60e0b2:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(73u+r6),((r3>>0)&255u),6348980u);
if(zf)goto L60e0c5;
L60e0b9:steps+=3;
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6348989u);r4=p;}
{u32 t=6381488u,p=r4-4;ST(u32,4,p,6348995u,6348990u);r4=p;pc=t;goto out;}
L60e0c3:steps+=1;
ST(u32,4,(0u+r0),r6,6348995u);
L60e0c5:steps+=2;
{u32 x=LD(u32,4,(104u+r4),6348997u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60e0d9;
L60e0cc:steps+=3;
r2=LD(u32,4,(84u+r4),6349004u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6349008u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6349014u,6349009u);r4=p;pc=t;goto out;}
L60e0d6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60e0d9:steps+=1;
r0=r6;
L60e0db:steps+=10;
r1=LD(u32,4,(172u+r4),6349019u);
ST(u32,4,(0u+X->fs),r1,6349026u);
{u32 x=LD(u32,4,r4,6349033u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6349034u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6349035u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6349036u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6349037u);r4+=4;r3=x;}
r1=LD(u32,4,(144u+r4),6349038u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6349052u,6349047u);r4=p;pc=t;goto out;}
L60e0fc:steps+=2;
{u32 x=r4,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6349058u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60e110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6349072u:goto L60e110;
case 6349097u:goto L60e129;
case 6349111u:goto L60e137;
case 6349119u:goto L60e13f;
default:goto out_flags;}
L60e110:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6349072u);r4=p;}
r3=LD(u32,4,(12u+r4),6349073u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6349077u);r4=p;}
r6=LD(u32,4,(12u+r4),6349078u);
{u32 x=LD(u8,1,(72u+r6),6349082u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6349086u);r4=p;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6349090u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6349091u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6349097u,6349092u);r4=p;pc=t;goto out;}
L60e129:steps+=5;
{u32 x=LD(u8,1,(73u+r6),6349097u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6349104u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6349105u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6349111u,6349106u);r4=p;pc=t;goto out;}
L60e137:steps+=2;
r7=(40u+r6);
{u32 t=6653488u,p=r4-4;ST(u32,4,p,6349119u,6349114u);r4=p;pc=t;goto out;}
L60e13f:steps+=5;
{u32 x=LD(u32,4,r4,6349119u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6349120u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6349123u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6349124u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60e150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6349136u:goto L60e150;
case 6349199u:goto L60e18f;
case 6349209u:goto L60e199;
case 6349226u:goto L60e1aa;
case 6349235u:goto L60e1b3;
case 6349255u:goto L60e1c7;
case 6349270u:goto L60e1d6;
case 6349288u:goto L60e1e8;
case 6349298u:goto L60e1f2;
case 6349301u:goto L60e1f5;
case 6349305u:goto L60e1f9;
case 6349311u:goto L60e1ff;
case 6349321u:goto L60e209;
case 6349324u:goto L60e20c;
case 6349331u:goto L60e213;
case 6349338u:goto L60e21a;
case 6349354u:goto L60e22a;
case 6349361u:goto L60e231;
case 6349363u:goto L60e233;
case 6349389u:goto L60e24d;
case 6349410u:goto L60e262;
case 6349416u:goto L60e268;
case 6349426u:goto L60e272;
case 6349429u:goto L60e275;
case 6349442u:goto L60e282;
case 6349452u:goto L60e28c;
case 6349455u:goto L60e28f;
case 6349459u:goto L60e293;
case 6349468u:goto L60e29c;
case 6349482u:goto L60e2aa;
case 6349494u:goto L60e2b6;
case 6349504u:goto L60e2c0;
case 6349507u:goto L60e2c3;
case 6349509u:goto L60e2c5;
case 6349535u:goto L60e2df;
default:goto out_flags;}
L60e150:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6349136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6349142u);r4=p;}
{u32 x=7166955u,p=r4-4;ST(u32,4,p,x,6349144u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6349149u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6349155u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6349159u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,6349166u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6349170u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6349171u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6349172u);r4=p;}
r0=LD(u32,4,(7721152u),6349173u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6349180u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6349185u);
r6=LD(u32,4,(8u+r5),6349191u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6349199u,6349194u);r4=p;pc=t;goto out;}
L60e18f:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6349209u,6349204u);r4=p;pc=t;goto out;}
L60e199:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),!zf,6349211u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(zf)goto L60e293;
L60e1aa:steps+=2;
r7=(52u+r4);
{u32 t=6653920u,p=r4-4;ST(u32,4,p,6349235u,6349230u);r4=p;pc=t;goto out;}
L60e1b3:steps+=6;
r0=(52u+r4);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6349241u);r4=p;}
r6=(24u+r4);
ST(u32,4,(100u+r4),r7,6349246u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,6349255u,6349250u);r4=p;pc=t;goto out;}
L60e1c7:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
ST(u8,1,(96u+r4),1u,6349260u);
{u32 t=6401168u,p=r4-4;ST(u32,4,p,6349270u,6349265u);r4=p;pc=t;goto out;}
L60e1d6:steps+=5;
r3=16u;
ST(u8,1,(96u+r4),0u,6349275u);
{u32 x=LD(u32,4,(44u+r4),6349280u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L60e1f5;
L60e1e8:steps+=3;
r1=LD(u32,4,(24u+r4),6349288u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6349292u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6349298u,6349293u);r4=p;pc=t;goto out;}
L60e1f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60e1f5:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60e213;
L60e1f9:steps+=2;
{u32 x=LD(u32,4,(76u+r4),6349305u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60e20c;
L60e1ff:steps+=3;
r2=LD(u32,4,(56u+r4),6349311u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6349315u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6349321u,6349316u);r4=p;pc=t;goto out;}
L60e209:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60e20c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L60e2c5;
L60e213:steps+=2;
{u32 x=76u,p=r4-4;ST(u32,4,p,x,6349331u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6349338u,6349333u);r4=p;pc=t;goto out;}
L60e21a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,6349341u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(96u+r4),2u,6349347u);
if(zf)goto L60e233;
L60e22a:steps+=2;
r1=r0;
{u32 t=6347136u,p=r4-4;ST(u32,4,p,6349361u,6349356u);r4=p;pc=t;goto out;}
L60e231:steps+=1;
r7=r0;
L60e233:steps+=7;
ST(u8,1,(96u+r4),0u,6349363u);
r0=(52u+r4);
ST(u32,4,(68u+r7),r6,6349372u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6349375u);r4=p;}
r6=(24u+r4);
ST(u8,1,(72u+r7),1u,6349380u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,6349389u,6349384u);r4=p;pc=t;goto out;}
L60e24d:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6349392u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6349394u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6349396u);r4=p;}
r1=(40u+r7);
ST(u8,1,(108u+r4),3u,6349400u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6349410u,6349405u);r4=p;pc=t;goto out;}
L60e262:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6349410u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60e275;
L60e268:steps+=3;
r1=LD(u32,4,(24u+r4),6349416u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6349420u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6349426u,6349421u);r4=p;pc=t;goto out;}
L60e272:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60e275:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(19u+r4),6349429u)))<<0)&255u);
ST(u8,1,(73u+r7),((r2>>0)&255u),6349433u);
{u32 x=LD(u32,4,(76u+r4),6349436u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60e28f;
L60e282:steps+=3;
r0=LD(u32,4,(56u+r4),6349442u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6349446u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6349452u,6349447u);r4=p;pc=t;goto out;}
L60e28c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60e28f:steps+=2;
r0=r7;
goto L60e2c5;
L60e293:steps+=2;
r7=(20u+r4);
{u32 t=6653920u,p=r4-4;ST(u32,4,p,6349468u,6349463u);r4=p;pc=t;goto out;}
L60e29c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6349468u);r4=p;}
ST(u32,4,(100u+r4),4u,6349469u);
{u32 t=6347728u,p=r4-4;ST(u32,4,p,6349482u,6349477u);r4=p;pc=t;goto out;}
L60e2aa:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),6349485u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L60e2c3;
L60e2b6:steps+=3;
r1=LD(u32,4,(24u+r4),6349494u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6349498u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6349504u,6349499u);r4=p;pc=t;goto out;}
L60e2c0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60e2c3:steps+=1;
r0=r6;
L60e2c5:steps+=9;
r1=LD(u32,4,(88u+r4),6349509u);
ST(u32,4,(0u+X->fs),r1,6349513u);
{u32 x=LD(u32,4,r4,6349520u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6349521u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6349522u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6349523u);r4+=4;r3=x;}
r1=LD(u32,4,(64u+r4),6349524u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6349535u,6349530u);r4=p;pc=t;goto out;}
L60e2df:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6349537u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6349538u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
