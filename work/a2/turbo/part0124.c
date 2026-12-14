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
u32 a2_f622910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6433040u:goto L622910;
case 6433100u:goto L62294c;
case 6433107u:goto L622953;
case 6433124u:goto L622964;
case 6433143u:goto L622977;
case 6433170u:goto L622992;
case 6433174u:goto L622996;
case 6433204u:goto L6229b4;
case 6433213u:goto L6229bd;
case 6433226u:goto L6229ca;
case 6433256u:goto L6229e8;
case 6433265u:goto L6229f1;
case 6433278u:goto L6229fe;
case 6433315u:goto L622a23;
case 6433326u:goto L622a2e;
case 6433336u:goto L622a38;
case 6433339u:goto L622a3b;
case 6433361u:goto L622a51;
case 6433371u:goto L622a5b;
case 6433374u:goto L622a5e;
case 6433376u:goto L622a60;
default:goto out_flags;}
L622910:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6433040u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6433046u);r4=p;}
{u32 x=7191099u,p=r4-4;ST(u32,4,p,x,6433048u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6433053u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6433059u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6433063u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6433064u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6433065u);r4=p;}
r0=LD(u32,4,(7721152u),6433066u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6433073u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6433078u);
r7=r1;
r0=LD(u32,4,(8u+r5),6433086u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6433091u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L622a60;
L62294c:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6433100u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6433107u,6433102u);r4=p;pc=t;goto out;}
L622953:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6433112u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,6433118u);
if(zf)goto L622992;
L622964:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6433128u);
ST(u32,4,(20u+r4),r6,6433134u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6433143u,6433138u);r4=p;pc=t;goto out;}
L622977:steps+=8;
r0=LD(u32,4,(12u+r5),6433143u);
r1=LD(u32,4,(16u+r5),6433146u);
ST(u32,4,(0u+r6),7414372u,6433149u);
ST(u32,4,(8u+r6),r0,6433155u);
ST(u32,4,(12u+r6),r1,6433158u);
ST(u32,4,(16u+r6),r3,6433161u);
ST(u32,4,(20u+r4),r6,6433164u);
goto L622996;
L622992:steps+=1;
ST(u32,4,(20u+r4),r3,6433170u);
L622996:steps+=7;
ST(u32,4,(96u+r4),4294967295u,6433174u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,6433189u);
ST(u32,4,(76u+r4),r3,6433193u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6433197u);
r2=(1u+r0);
L6229b4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6433204u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6433204u;goto out_flags;}goto L6229b4;}
L6229bd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6433215u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6433216u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6433226u,6433221u);r4=p;pc=t;goto out;}
L6229ca:steps+=8;
r7=LD(u32,4,(8u+r5),6433226u);
ST(u32,4,(96u+r4),1u,6433229u);
r1=LD(u32,4,(0u+r7),6433237u);
r0=r1;
ST(u32,4,(52u+r4),r6,6433241u);
ST(u32,4,(48u+r4),r3,6433245u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6433249u);
r6=(1u+r0);
L6229e8:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6433256u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6433256u;goto out_flags;}goto L6229e8;}
L6229f1:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6433267u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6433268u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6433278u,6433273u);r4=p;pc=t;goto out;}
L6229fe:steps+=11;
ST(u8,1,(96u+r4),2u,6433278u);
r2=LD(u32,4,(20u+r4),6433283u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6433287u);r4=p;}
r2=LD(u32,4,(7893980u),6433288u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6433294u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6433303u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6433308u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6433309u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6433315u,6433310u);r4=p;pc=t;goto out;}
L622a23:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6433320u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L622a3b;
L622a2e:steps+=3;
r0=LD(u32,4,(32u+r4),6433326u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6433330u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6433336u,6433331u);r4=p;pc=t;goto out;}
L622a38:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L622a3b:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6433339u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6433343u);
ST(u32,4,(48u+r4),r3,6433351u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6433355u);
if(cf)goto L622a5e;
L622a51:steps+=3;
r1=LD(u32,4,(60u+r4),6433361u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6433365u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6433371u,6433366u);r4=p;pc=t;goto out;}
L622a5b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L622a5e:steps+=1;
r0=r7;
L622a60:steps+=9;
r1=LD(u32,4,(88u+r4),6433376u);
ST(u32,4,(0u+X->fs),r1,6433380u);
{u32 x=LD(u32,4,r4,6433387u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6433388u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6433389u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6433390u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6433393u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6433394u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f622a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6433408u:goto L622a80;
case 6433468u:goto L622abc;
case 6433475u:goto L622ac3;
case 6433492u:goto L622ad4;
case 6433511u:goto L622ae7;
case 6433538u:goto L622b02;
case 6433542u:goto L622b06;
case 6433572u:goto L622b24;
case 6433581u:goto L622b2d;
case 6433594u:goto L622b3a;
case 6433624u:goto L622b58;
case 6433633u:goto L622b61;
case 6433646u:goto L622b6e;
case 6433655u:goto L622b77;
case 6433683u:goto L622b93;
case 6433694u:goto L622b9e;
case 6433704u:goto L622ba8;
case 6433707u:goto L622bab;
case 6433729u:goto L622bc1;
case 6433739u:goto L622bcb;
case 6433742u:goto L622bce;
case 6433744u:goto L622bd0;
default:goto out_flags;}
L622a80:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6433408u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6433414u);r4=p;}
{u32 x=7191035u,p=r4-4;ST(u32,4,p,x,6433416u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6433421u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6433427u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6433431u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6433432u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6433433u);r4=p;}
r0=LD(u32,4,(7721152u),6433434u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6433441u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6433446u);
r7=r1;
r0=LD(u32,4,(8u+r5),6433454u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6433459u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L622bd0;
L622abc:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6433468u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6433475u,6433470u);r4=p;pc=t;goto out;}
L622ac3:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6433480u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,6433486u);
if(zf)goto L622b02;
L622ad4:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6433496u);
ST(u32,4,(20u+r4),r6,6433502u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6433511u,6433506u);r4=p;pc=t;goto out;}
L622ae7:steps+=8;
r0=LD(u32,4,(12u+r5),6433511u);
r1=LD(u32,4,(16u+r5),6433514u);
ST(u32,4,(0u+r6),7414384u,6433517u);
ST(u32,4,(8u+r6),r0,6433523u);
ST(u32,4,(12u+r6),r1,6433526u);
ST(u32,4,(16u+r6),r3,6433529u);
ST(u32,4,(20u+r4),r6,6433532u);
goto L622b06;
L622b02:steps+=1;
ST(u32,4,(20u+r4),r3,6433538u);
L622b06:steps+=7;
ST(u32,4,(96u+r4),4294967295u,6433542u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,6433557u);
ST(u32,4,(76u+r4),r3,6433561u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6433565u);
r2=(1u+r0);
L622b24:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6433572u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6433572u;goto out_flags;}goto L622b24;}
L622b2d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6433583u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6433584u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6433594u,6433589u);r4=p;pc=t;goto out;}
L622b3a:steps+=8;
r7=LD(u32,4,(8u+r5),6433594u);
ST(u32,4,(96u+r4),1u,6433597u);
r1=LD(u32,4,(0u+r7),6433605u);
r0=r1;
ST(u32,4,(52u+r4),r6,6433609u);
ST(u32,4,(48u+r4),r3,6433613u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6433617u);
r6=(1u+r0);
L622b58:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6433624u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6433624u;goto out_flags;}goto L622b58;}
L622b61:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6433635u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6433636u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6433646u,6433641u);r4=p;pc=t;goto out;}
L622b6e:steps+=2;
ST(u8,1,(96u+r4),2u,6433646u);
r2=LD(u32,4,(20u+r4),6433651u);
L622b77:steps+=9;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6433655u);r4=p;}
r2=LD(u32,4,(7893980u),6433656u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6433662u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6433671u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6433676u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6433677u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6433683u,6433678u);r4=p;pc=t;goto out;}
L622b93:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6433688u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L622bab;
L622b9e:steps+=3;
r0=LD(u32,4,(32u+r4),6433694u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6433698u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6433704u,6433699u);r4=p;pc=t;goto out;}
L622ba8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L622bab:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6433707u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6433711u);
ST(u32,4,(48u+r4),r3,6433719u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6433723u);
if(cf)goto L622bce;
L622bc1:steps+=3;
r1=LD(u32,4,(60u+r4),6433729u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6433733u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6433739u,6433734u);r4=p;pc=t;goto out;}
L622bcb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L622bce:steps+=1;
r0=r7;
L622bd0:steps+=9;
r1=LD(u32,4,(88u+r4),6433744u);
ST(u32,4,(0u+X->fs),r1,6433748u);
{u32 x=LD(u32,4,r4,6433755u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6433756u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6433757u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6433758u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6433761u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6433762u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f622bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6433776u:goto L622bf0;
case 6433836u:goto L622c2c;
case 6433843u:goto L622c33;
case 6433860u:goto L622c44;
case 6433879u:goto L622c57;
case 6433906u:goto L622c72;
case 6433910u:goto L622c76;
case 6433940u:goto L622c94;
case 6433949u:goto L622c9d;
case 6433962u:goto L622caa;
case 6433992u:goto L622cc8;
case 6434001u:goto L622cd1;
case 6434014u:goto L622cde;
case 6434051u:goto L622d03;
case 6434062u:goto L622d0e;
case 6434072u:goto L622d18;
case 6434075u:goto L622d1b;
case 6434097u:goto L622d31;
case 6434107u:goto L622d3b;
case 6434110u:goto L622d3e;
case 6434112u:goto L622d40;
default:goto out_flags;}
L622bf0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6433776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6433782u);r4=p;}
{u32 x=7190971u,p=r4-4;ST(u32,4,p,x,6433784u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6433789u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6433795u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6433799u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6433800u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6433801u);r4=p;}
r0=LD(u32,4,(7721152u),6433802u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6433809u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6433814u);
r7=r1;
r0=LD(u32,4,(8u+r5),6433822u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6433827u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L622d40;
L622c2c:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6433836u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6433843u,6433838u);r4=p;pc=t;goto out;}
L622c33:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6433848u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,6433854u);
if(zf)goto L622c72;
L622c44:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6433864u);
ST(u32,4,(20u+r4),r6,6433870u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6433879u,6433874u);r4=p;pc=t;goto out;}
L622c57:steps+=8;
r0=LD(u32,4,(12u+r5),6433879u);
r1=LD(u32,4,(16u+r5),6433882u);
ST(u32,4,(0u+r6),7414396u,6433885u);
ST(u32,4,(8u+r6),r0,6433891u);
ST(u32,4,(12u+r6),r1,6433894u);
ST(u32,4,(16u+r6),r3,6433897u);
ST(u32,4,(20u+r4),r6,6433900u);
goto L622c76;
L622c72:steps+=1;
ST(u32,4,(20u+r4),r3,6433906u);
L622c76:steps+=7;
ST(u32,4,(96u+r4),4294967295u,6433910u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,6433925u);
ST(u32,4,(76u+r4),r3,6433929u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6433933u);
r2=(1u+r0);
L622c94:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6433940u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6433940u;goto out_flags;}goto L622c94;}
L622c9d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6433951u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6433952u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6433962u,6433957u);r4=p;pc=t;goto out;}
L622caa:steps+=8;
r7=LD(u32,4,(8u+r5),6433962u);
ST(u32,4,(96u+r4),1u,6433965u);
r1=LD(u32,4,(0u+r7),6433973u);
r0=r1;
ST(u32,4,(52u+r4),r6,6433977u);
ST(u32,4,(48u+r4),r3,6433981u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6433985u);
r6=(1u+r0);
L622cc8:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6433992u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6433992u;goto out_flags;}goto L622cc8;}
L622cd1:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6434003u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6434004u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6434014u,6434009u);r4=p;pc=t;goto out;}
L622cde:steps+=11;
ST(u8,1,(96u+r4),2u,6434014u);
r2=LD(u32,4,(20u+r4),6434019u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6434023u);r4=p;}
r2=LD(u32,4,(7893980u),6434024u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6434030u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6434039u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6434044u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6434045u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6434051u,6434046u);r4=p;pc=t;goto out;}
L622d03:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6434056u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L622d1b;
L622d0e:steps+=3;
r0=LD(u32,4,(32u+r4),6434062u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6434066u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6434072u,6434067u);r4=p;pc=t;goto out;}
L622d18:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L622d1b:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6434075u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6434079u);
ST(u32,4,(48u+r4),r3,6434087u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6434091u);
if(cf)goto L622d3e;
L622d31:steps+=3;
r1=LD(u32,4,(60u+r4),6434097u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6434101u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6434107u,6434102u);r4=p;pc=t;goto out;}
L622d3b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L622d3e:steps+=1;
r0=r7;
L622d40:steps+=9;
r1=LD(u32,4,(88u+r4),6434112u);
ST(u32,4,(0u+X->fs),r1,6434116u);
{u32 x=LD(u32,4,r4,6434123u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6434124u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6434125u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6434126u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6434129u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6434130u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f622d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6434144u:goto L622d60;
case 6434204u:goto L622d9c;
case 6434211u:goto L622da3;
case 6434228u:goto L622db4;
case 6434247u:goto L622dc7;
case 6434274u:goto L622de2;
case 6434278u:goto L622de6;
case 6434308u:goto L622e04;
case 6434317u:goto L622e0d;
case 6434330u:goto L622e1a;
case 6434360u:goto L622e38;
case 6434369u:goto L622e41;
case 6434382u:goto L622e4e;
case 6434419u:goto L622e73;
case 6434430u:goto L622e7e;
case 6434440u:goto L622e88;
case 6434443u:goto L622e8b;
case 6434465u:goto L622ea1;
case 6434475u:goto L622eab;
case 6434478u:goto L622eae;
case 6434480u:goto L622eb0;
default:goto out_flags;}
L622d60:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6434144u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6434150u);r4=p;}
{u32 x=7190907u,p=r4-4;ST(u32,4,p,x,6434152u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6434157u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6434163u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6434167u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6434168u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6434169u);r4=p;}
r0=LD(u32,4,(7721152u),6434170u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6434177u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6434182u);
r7=r1;
r0=LD(u32,4,(8u+r5),6434190u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6434195u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L622eb0;
L622d9c:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6434204u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6434211u,6434206u);r4=p;pc=t;goto out;}
L622da3:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6434216u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,6434222u);
if(zf)goto L622de2;
L622db4:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6434232u);
ST(u32,4,(20u+r4),r6,6434238u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6434247u,6434242u);r4=p;pc=t;goto out;}
L622dc7:steps+=8;
r0=LD(u32,4,(12u+r5),6434247u);
r1=LD(u32,4,(16u+r5),6434250u);
ST(u32,4,(0u+r6),7414408u,6434253u);
ST(u32,4,(8u+r6),r0,6434259u);
ST(u32,4,(12u+r6),r1,6434262u);
ST(u32,4,(16u+r6),r3,6434265u);
ST(u32,4,(20u+r4),r6,6434268u);
goto L622de6;
L622de2:steps+=1;
ST(u32,4,(20u+r4),r3,6434274u);
L622de6:steps+=7;
ST(u32,4,(96u+r4),4294967295u,6434278u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,6434293u);
ST(u32,4,(76u+r4),r3,6434297u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6434301u);
r2=(1u+r0);
L622e04:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6434308u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6434308u;goto out_flags;}goto L622e04;}
L622e0d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6434319u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6434320u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6434330u,6434325u);r4=p;pc=t;goto out;}
L622e1a:steps+=8;
r7=LD(u32,4,(8u+r5),6434330u);
ST(u32,4,(96u+r4),1u,6434333u);
r1=LD(u32,4,(0u+r7),6434341u);
r0=r1;
ST(u32,4,(52u+r4),r6,6434345u);
ST(u32,4,(48u+r4),r3,6434349u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6434353u);
r6=(1u+r0);
L622e38:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6434360u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6434360u;goto out_flags;}goto L622e38;}
L622e41:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6434371u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6434372u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6434382u,6434377u);r4=p;pc=t;goto out;}
L622e4e:steps+=11;
ST(u8,1,(96u+r4),2u,6434382u);
r2=LD(u32,4,(20u+r4),6434387u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6434391u);r4=p;}
r2=LD(u32,4,(7893980u),6434392u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6434398u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6434407u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6434412u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6434413u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6434419u,6434414u);r4=p;pc=t;goto out;}
L622e73:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6434424u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L622e8b;
L622e7e:steps+=3;
r0=LD(u32,4,(32u+r4),6434430u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6434434u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6434440u,6434435u);r4=p;pc=t;goto out;}
L622e88:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L622e8b:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6434443u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6434447u);
ST(u32,4,(48u+r4),r3,6434455u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6434459u);
if(cf)goto L622eae;
L622ea1:steps+=3;
r1=LD(u32,4,(60u+r4),6434465u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6434469u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6434475u,6434470u);r4=p;pc=t;goto out;}
L622eab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L622eae:steps+=1;
r0=r7;
L622eb0:steps+=9;
r1=LD(u32,4,(88u+r4),6434480u);
ST(u32,4,(0u+X->fs),r1,6434484u);
{u32 x=LD(u32,4,r4,6434491u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6434492u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6434493u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6434494u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6434497u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6434498u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f622ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6434512u:goto L622ed0;
case 6434572u:goto L622f0c;
case 6434579u:goto L622f13;
case 6434596u:goto L622f24;
case 6434615u:goto L622f37;
case 6434642u:goto L622f52;
case 6434646u:goto L622f56;
case 6434676u:goto L622f74;
case 6434685u:goto L622f7d;
case 6434698u:goto L622f8a;
case 6434728u:goto L622fa8;
case 6434737u:goto L622fb1;
case 6434750u:goto L622fbe;
case 6434787u:goto L622fe3;
case 6434798u:goto L622fee;
case 6434808u:goto L622ff8;
case 6434811u:goto L622ffb;
case 6434833u:goto L623011;
case 6434843u:goto L62301b;
case 6434846u:goto L62301e;
case 6434848u:goto L623020;
default:goto out_flags;}
L622ed0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6434512u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6434518u);r4=p;}
{u32 x=7190843u,p=r4-4;ST(u32,4,p,x,6434520u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6434525u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6434531u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6434535u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6434536u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6434537u);r4=p;}
r0=LD(u32,4,(7721152u),6434538u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6434545u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6434550u);
r7=r1;
r0=LD(u32,4,(8u+r5),6434558u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6434563u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L623020;
L622f0c:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6434572u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6434579u,6434574u);r4=p;pc=t;goto out;}
L622f13:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6434584u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,6434590u);
if(zf)goto L622f52;
L622f24:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6434600u);
ST(u32,4,(20u+r4),r6,6434606u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6434615u,6434610u);r4=p;pc=t;goto out;}
L622f37:steps+=8;
r0=LD(u32,4,(12u+r5),6434615u);
r1=LD(u32,4,(16u+r5),6434618u);
ST(u32,4,(0u+r6),7414420u,6434621u);
ST(u32,4,(8u+r6),r0,6434627u);
ST(u32,4,(12u+r6),r1,6434630u);
ST(u32,4,(16u+r6),r3,6434633u);
ST(u32,4,(20u+r4),r6,6434636u);
goto L622f56;
L622f52:steps+=1;
ST(u32,4,(20u+r4),r3,6434642u);
L622f56:steps+=7;
ST(u32,4,(96u+r4),4294967295u,6434646u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,6434661u);
ST(u32,4,(76u+r4),r3,6434665u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6434669u);
r2=(1u+r0);
L622f74:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6434676u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6434676u;goto out_flags;}goto L622f74;}
L622f7d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6434687u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6434688u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6434698u,6434693u);r4=p;pc=t;goto out;}
L622f8a:steps+=8;
r7=LD(u32,4,(8u+r5),6434698u);
ST(u32,4,(96u+r4),1u,6434701u);
r1=LD(u32,4,(0u+r7),6434709u);
r0=r1;
ST(u32,4,(52u+r4),r6,6434713u);
ST(u32,4,(48u+r4),r3,6434717u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6434721u);
r6=(1u+r0);
L622fa8:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6434728u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6434728u;goto out_flags;}goto L622fa8;}
L622fb1:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6434739u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6434740u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6434750u,6434745u);r4=p;pc=t;goto out;}
L622fbe:steps+=11;
ST(u8,1,(96u+r4),2u,6434750u);
r2=LD(u32,4,(20u+r4),6434755u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6434759u);r4=p;}
r2=LD(u32,4,(7893980u),6434760u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6434766u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6434775u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6434780u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6434781u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6434787u,6434782u);r4=p;pc=t;goto out;}
L622fe3:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6434792u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L622ffb;
L622fee:steps+=3;
r0=LD(u32,4,(32u+r4),6434798u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6434802u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6434808u,6434803u);r4=p;pc=t;goto out;}
L622ff8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L622ffb:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6434811u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6434815u);
ST(u32,4,(48u+r4),r3,6434823u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6434827u);
if(cf)goto L62301e;
L623011:steps+=3;
r1=LD(u32,4,(60u+r4),6434833u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6434837u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6434843u,6434838u);r4=p;pc=t;goto out;}
L62301b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62301e:steps+=1;
r0=r7;
L623020:steps+=9;
r1=LD(u32,4,(88u+r4),6434848u);
ST(u32,4,(0u+X->fs),r1,6434852u);
{u32 x=LD(u32,4,r4,6434859u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6434860u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6434861u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6434862u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6434865u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6434866u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f623040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6434880u:goto L623040;
case 6434928u:goto L623070;
case 6434948u:goto L623084;
case 6435112u:goto L623128;
default:goto out_flags;}
L623040:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6434880u);r4=p;}
{u32 x=7190774u,p=r4-4;ST(u32,4,p,x,6434882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6434887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6434893u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6434894u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6434895u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6434896u);r4=p;}
r0=LD(u32,4,(7721152u),6434897u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6434904u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,6434909u);
r6=LD(u32,4,(32u+r4),6434915u);
r0=LD(u32,4,(36u+r4),6434919u);
{u32 t=5282800u,p=r4-4;ST(u32,4,p,6434928u,6434923u);r4=p;pc=t;goto out;}
L623070:steps+=4;
r7=(328u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6434934u);r4=p;}
ST(u32,4,(28u+r4),0u,6434935u);
{u32 t=6537600u,p=r4-4;ST(u32,4,p,6434948u,6434943u);r4=p;pc=t;goto out;}
L623084:steps+=19;
ST(u8,1,(24u+r4),1u,6434948u);
ST(u32,4,(372u+r6),7303852u,6434953u);
ST(u32,4,(376u+r6),7303872u,6434963u);
ST(u32,4,(380u+r6),7303896u,6434973u);
ST(u32,4,(384u+r6),7303880u,6434983u);
ST(u32,4,(368u+r6),7303904u,6434993u);
ST(u32,4,(372u+r6),7303944u,6435003u);
ST(u32,4,(376u+r6),7303964u,6435013u);
ST(u32,4,(380u+r6),7303972u,6435023u);
ST(u32,4,(384u+r6),7303980u,6435033u);
r0=r6;
ST(u32,4,(0u+r6),7407820u,6435045u);
ST(u32,4,(0u+r7),7408232u,6435051u);
ST(u32,4,(368u+r6),7408272u,6435057u);
ST(u32,4,(372u+r6),7408312u,6435067u);
ST(u32,4,(376u+r6),7408332u,6435077u);
ST(u32,4,(380u+r6),7408340u,6435087u);
ST(u32,4,(384u+r6),7408348u,6435097u);
{u32 t=6456656u,p=r4-4;ST(u32,4,p,6435112u,6435107u);r4=p;pc=t;goto out;}
L623128:steps+=8;
r0=r6;
r1=LD(u32,4,(16u+r4),6435114u);
ST(u32,4,(0u+X->fs),r1,6435118u);
{u32 x=LD(u32,4,r4,6435125u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6435126u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6435127u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6435131u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f623140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6435136u:goto L623140;
case 6435193u:goto L623179;
case 6435200u:goto L623180;
case 6435217u:goto L623191;
case 6435236u:goto L6231a4;
case 6435263u:goto L6231bf;
case 6435267u:goto L6231c3;
case 6435299u:goto L6231e3;
case 6435308u:goto L6231ec;
case 6435325u:goto L6231fd;
case 6435360u:goto L623220;
case 6435369u:goto L623229;
case 6435382u:goto L623236;
case 6435418u:goto L62325a;
case 6435429u:goto L623265;
case 6435439u:goto L62326f;
case 6435442u:goto L623272;
case 6435464u:goto L623288;
case 6435474u:goto L623292;
case 6435477u:goto L623295;
case 6435480u:goto L623298;
default:goto out_flags;}
L623140:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6435136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6435142u);r4=p;}
{u32 x=7190715u,p=r4-4;ST(u32,4,p,x,6435144u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6435149u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6435155u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6435159u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6435160u);r4=p;}
r0=LD(u32,4,(7721152u),6435161u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6435168u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6435173u);
r0=LD(u32,4,(8u+r5),6435179u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6435184u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L623298;
L623179:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6435193u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6435200u,6435195u);r4=p;pc=t;goto out;}
L623180:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6435205u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6435211u);
if(zf)goto L6231bf;
L623191:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6435221u);
ST(u32,4,(12u+r4),r6,6435227u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6435236u,6435231u);r4=p;pc=t;goto out;}
L6231a4:steps+=8;
r0=LD(u32,4,(12u+r5),6435236u);
r1=LD(u32,4,(16u+r5),6435239u);
ST(u32,4,(0u+r6),7414432u,6435242u);
ST(u32,4,(8u+r6),r0,6435248u);
ST(u32,4,(12u+r6),r1,6435251u);
ST(u32,4,(16u+r6),r3,6435254u);
ST(u32,4,(12u+r4),r6,6435257u);
goto L6231c3;
L6231bf:steps+=1;
ST(u32,4,(12u+r4),r3,6435263u);
L6231c3:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6435267u);
r0=7404260u;
ST(u32,4,(72u+r4),15u,6435280u);
ST(u32,4,(68u+r4),r3,6435288u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6435292u);
r2=(1u+r0);
L6231e3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6435299u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6435299u;goto out_flags;}goto L6231e3;}
L6231ec:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6435310u);r4=p;}
{u32 x=7404260u,p=r4-4;ST(u32,4,p,x,6435311u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6435325u,6435320u);r4=p;pc=t;goto out;}
L6231fd:steps+=9;
r2=LD(u32,4,(8u+r5),6435325u);
ST(u32,4,(88u+r4),1u,6435328u);
r1=LD(u32,4,(0u+r2),6435336u);
r0=r1;
ST(u32,4,(44u+r4),15u,6435340u);
ST(u32,4,(40u+r4),r3,6435348u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6435352u);
r6=(1u+r0);

L623220:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6435360u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6435360u;goto out_flags;}goto L623220;}
L623229:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6435371u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6435372u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6435382u,6435377u);r4=p;pc=t;goto out;}
L623236:steps+=11;
ST(u8,1,(88u+r4),2u,6435382u);
r0=LD(u32,4,(12u+r4),6435387u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6435391u);r4=p;}
r0=LD(u32,4,(7893980u),6435392u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6435397u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6435406u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6435411u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6435412u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6435418u,6435413u);r4=p;pc=t;goto out;}
L62325a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6435423u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L623272;
L623265:steps+=3;
r1=LD(u32,4,(24u+r4),6435429u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6435433u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6435439u,6435434u);r4=p;pc=t;goto out;}
L62326f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L623272:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6435442u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6435446u);
ST(u32,4,(40u+r4),r3,6435454u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6435458u);
if(cf)goto L623295;
L623288:steps+=3;
r2=LD(u32,4,(52u+r4),6435464u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6435468u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6435474u,6435469u);r4=p;pc=t;goto out;}
L623292:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L623295:steps+=1;
r0=LD(u32,4,(8u+r5),6435477u);
L623298:steps+=8;
r1=LD(u32,4,(80u+r4),6435480u);
ST(u32,4,(0u+X->fs),r1,6435484u);
{u32 x=LD(u32,4,r4,6435491u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6435492u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6435493u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6435496u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6435497u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6232b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6435504u:goto L6232b0;
case 6435561u:goto L6232e9;
case 6435568u:goto L6232f0;
case 6435585u:goto L623301;
case 6435604u:goto L623314;
case 6435631u:goto L62332f;
case 6435635u:goto L623333;
case 6435667u:goto L623353;
case 6435676u:goto L62335c;
case 6435693u:goto L62336d;
case 6435728u:goto L623390;
case 6435737u:goto L623399;
case 6435750u:goto L6233a6;
case 6435786u:goto L6233ca;
case 6435797u:goto L6233d5;
case 6435807u:goto L6233df;
case 6435810u:goto L6233e2;
case 6435832u:goto L6233f8;
case 6435842u:goto L623402;
case 6435845u:goto L623405;
case 6435848u:goto L623408;
default:goto out_flags;}
L6232b0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6435504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6435510u);r4=p;}
{u32 x=7190651u,p=r4-4;ST(u32,4,p,x,6435512u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6435517u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6435523u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6435527u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6435528u);r4=p;}
r0=LD(u32,4,(7721152u),6435529u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6435536u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6435541u);
r0=LD(u32,4,(8u+r5),6435547u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6435552u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L623408;
L6232e9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6435561u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6435568u,6435563u);r4=p;pc=t;goto out;}
L6232f0:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6435573u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6435579u);
if(zf)goto L62332f;
L623301:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6435589u);
ST(u32,4,(12u+r4),r6,6435595u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6435604u,6435599u);r4=p;pc=t;goto out;}
L623314:steps+=8;
r0=LD(u32,4,(12u+r5),6435604u);
r1=LD(u32,4,(16u+r5),6435607u);
ST(u32,4,(0u+r6),7414444u,6435610u);
ST(u32,4,(8u+r6),r0,6435616u);
ST(u32,4,(12u+r6),r1,6435619u);
ST(u32,4,(16u+r6),r3,6435622u);
ST(u32,4,(12u+r4),r6,6435625u);
goto L623333;
L62332f:steps+=1;
ST(u32,4,(12u+r4),r3,6435631u);
L623333:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6435635u);
r0=7303016u;
ST(u32,4,(72u+r4),15u,6435648u);
ST(u32,4,(68u+r4),r3,6435656u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6435660u);
r2=(1u+r0);
L623353:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6435667u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6435667u;goto out_flags;}goto L623353;}
L62335c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6435678u);r4=p;}
{u32 x=7303016u,p=r4-4;ST(u32,4,p,x,6435679u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6435693u,6435688u);r4=p;pc=t;goto out;}
L62336d:steps+=9;
r2=LD(u32,4,(8u+r5),6435693u);
ST(u32,4,(88u+r4),1u,6435696u);
r1=LD(u32,4,(0u+r2),6435704u);
r0=r1;
ST(u32,4,(44u+r4),15u,6435708u);
ST(u32,4,(40u+r4),r3,6435716u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6435720u);
r6=(1u+r0);

L623390:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6435728u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6435728u;goto out_flags;}goto L623390;}
L623399:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6435739u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6435740u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6435750u,6435745u);r4=p;pc=t;goto out;}
L6233a6:steps+=11;
ST(u8,1,(88u+r4),2u,6435750u);
r0=LD(u32,4,(12u+r4),6435755u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6435759u);r4=p;}
r0=LD(u32,4,(7893980u),6435760u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6435765u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6435774u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6435779u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6435780u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6435786u,6435781u);r4=p;pc=t;goto out;}
L6233ca:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6435791u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6233e2;
L6233d5:steps+=3;
r1=LD(u32,4,(24u+r4),6435797u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6435801u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6435807u,6435802u);r4=p;pc=t;goto out;}
L6233df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6233e2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6435810u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6435814u);
ST(u32,4,(40u+r4),r3,6435822u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6435826u);
if(cf)goto L623405;
L6233f8:steps+=3;
r2=LD(u32,4,(52u+r4),6435832u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6435836u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6435842u,6435837u);r4=p;pc=t;goto out;}
L623402:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L623405:steps+=1;
r0=LD(u32,4,(8u+r5),6435845u);
L623408:steps+=8;
r1=LD(u32,4,(80u+r4),6435848u);
ST(u32,4,(0u+X->fs),r1,6435852u);
{u32 x=LD(u32,4,r4,6435859u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6435860u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6435861u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6435864u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6435865u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f623420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6435872u:goto L623420;
case 6435932u:goto L62345c;
case 6435939u:goto L623463;
case 6435956u:goto L623474;
case 6435975u:goto L623487;
case 6436002u:goto L6234a2;
case 6436006u:goto L6234a6;
case 6436036u:goto L6234c4;
case 6436045u:goto L6234cd;
case 6436058u:goto L6234da;
case 6436088u:goto L6234f8;
case 6436097u:goto L623501;
case 6436110u:goto L62350e;
case 6436147u:goto L623533;
case 6436158u:goto L62353e;
case 6436168u:goto L623548;
case 6436171u:goto L62354b;
case 6436193u:goto L623561;
case 6436203u:goto L62356b;
case 6436206u:goto L62356e;
case 6436208u:goto L623570;
default:goto out_flags;}
L623420:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6435872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6435878u);r4=p;}
{u32 x=7190587u,p=r4-4;ST(u32,4,p,x,6435880u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6435885u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6435891u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6435895u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6435896u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6435897u);r4=p;}
r0=LD(u32,4,(7721152u),6435898u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6435905u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6435910u);
r7=r1;
r0=LD(u32,4,(8u+r5),6435918u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6435923u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L623570;
L62345c:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6435932u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6435939u,6435934u);r4=p;pc=t;goto out;}
L623463:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6435944u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,6435950u);
if(zf)goto L6234a2;
L623474:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6435960u);
ST(u32,4,(20u+r4),r6,6435966u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6435975u,6435970u);r4=p;pc=t;goto out;}
L623487:steps+=8;
r0=LD(u32,4,(12u+r5),6435975u);
r1=LD(u32,4,(16u+r5),6435978u);
ST(u32,4,(0u+r6),7414456u,6435981u);
ST(u32,4,(8u+r6),r0,6435987u);
ST(u32,4,(12u+r6),r1,6435990u);
ST(u32,4,(16u+r6),r3,6435993u);
ST(u32,4,(20u+r4),r6,6435996u);
goto L6234a6;
L6234a2:steps+=1;
ST(u32,4,(20u+r4),r3,6436002u);
L6234a6:steps+=7;
ST(u32,4,(96u+r4),4294967295u,6436006u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,6436021u);
ST(u32,4,(76u+r4),r3,6436025u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6436029u);
r2=(1u+r0);
L6234c4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6436036u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6436036u;goto out_flags;}goto L6234c4;}
L6234cd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6436047u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6436048u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6436058u,6436053u);r4=p;pc=t;goto out;}
L6234da:steps+=8;
r7=LD(u32,4,(8u+r5),6436058u);
ST(u32,4,(96u+r4),1u,6436061u);
r1=LD(u32,4,(0u+r7),6436069u);
r0=r1;
ST(u32,4,(52u+r4),r6,6436073u);
ST(u32,4,(48u+r4),r3,6436077u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6436081u);
r6=(1u+r0);
L6234f8:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6436088u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6436088u;goto out_flags;}goto L6234f8;}
L623501:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6436099u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6436100u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6436110u,6436105u);r4=p;pc=t;goto out;}
L62350e:steps+=11;
ST(u8,1,(96u+r4),2u,6436110u);
r2=LD(u32,4,(20u+r4),6436115u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6436119u);r4=p;}
r2=LD(u32,4,(7893980u),6436120u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6436126u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6436135u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6436140u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6436141u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6436147u,6436142u);r4=p;pc=t;goto out;}
L623533:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6436152u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62354b;
L62353e:steps+=3;
r0=LD(u32,4,(32u+r4),6436158u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6436162u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6436168u,6436163u);r4=p;pc=t;goto out;}
L623548:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62354b:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6436171u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6436175u);
ST(u32,4,(48u+r4),r3,6436183u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6436187u);
if(cf)goto L62356e;
L623561:steps+=3;
r1=LD(u32,4,(60u+r4),6436193u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6436197u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6436203u,6436198u);r4=p;pc=t;goto out;}
L62356b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62356e:steps+=1;
r0=r7;
L623570:steps+=9;
r1=LD(u32,4,(88u+r4),6436208u);
ST(u32,4,(0u+X->fs),r1,6436212u);
{u32 x=LD(u32,4,r4,6436219u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6436220u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6436221u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6436222u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6436225u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6436226u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f623590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6436240u:goto L623590;
case 6436300u:goto L6235cc;
case 6436307u:goto L6235d3;
case 6436324u:goto L6235e4;
case 6436343u:goto L6235f7;
case 6436370u:goto L623612;
case 6436374u:goto L623616;
case 6436404u:goto L623634;
case 6436413u:goto L62363d;
case 6436426u:goto L62364a;
case 6436456u:goto L623668;
case 6436465u:goto L623671;
case 6436478u:goto L62367e;
case 6436515u:goto L6236a3;
case 6436526u:goto L6236ae;
case 6436536u:goto L6236b8;
case 6436539u:goto L6236bb;
case 6436561u:goto L6236d1;
case 6436571u:goto L6236db;
case 6436574u:goto L6236de;
case 6436576u:goto L6236e0;
default:goto out_flags;}
L623590:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6436240u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6436246u);r4=p;}
{u32 x=7190523u,p=r4-4;ST(u32,4,p,x,6436248u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6436253u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6436259u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6436263u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6436264u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6436265u);r4=p;}
r0=LD(u32,4,(7721152u),6436266u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6436273u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6436278u);
r7=r1;
r0=LD(u32,4,(8u+r5),6436286u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6436291u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6236e0;
L6235cc:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6436300u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6436307u,6436302u);r4=p;pc=t;goto out;}
L6235d3:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6436312u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,6436318u);
if(zf)goto L623612;
L6235e4:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6436328u);
ST(u32,4,(20u+r4),r6,6436334u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6436343u,6436338u);r4=p;pc=t;goto out;}
L6235f7:steps+=8;
r0=LD(u32,4,(12u+r5),6436343u);
r1=LD(u32,4,(16u+r5),6436346u);
ST(u32,4,(0u+r6),7414468u,6436349u);
ST(u32,4,(8u+r6),r0,6436355u);
ST(u32,4,(12u+r6),r1,6436358u);
ST(u32,4,(16u+r6),r3,6436361u);
ST(u32,4,(20u+r4),r6,6436364u);
goto L623616;
L623612:steps+=1;
ST(u32,4,(20u+r4),r3,6436370u);
L623616:steps+=7;
ST(u32,4,(96u+r4),4294967295u,6436374u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,6436389u);
ST(u32,4,(76u+r4),r3,6436393u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6436397u);
r2=(1u+r0);
L623634:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6436404u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6436404u;goto out_flags;}goto L623634;}
L62363d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6436415u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6436416u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6436426u,6436421u);r4=p;pc=t;goto out;}
L62364a:steps+=8;
r7=LD(u32,4,(8u+r5),6436426u);
ST(u32,4,(96u+r4),1u,6436429u);
r1=LD(u32,4,(0u+r7),6436437u);
r0=r1;
ST(u32,4,(52u+r4),r6,6436441u);
ST(u32,4,(48u+r4),r3,6436445u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6436449u);
r6=(1u+r0);
L623668:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6436456u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6436456u;goto out_flags;}goto L623668;}
L623671:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6436467u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6436468u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6436478u,6436473u);r4=p;pc=t;goto out;}
L62367e:steps+=11;
ST(u8,1,(96u+r4),2u,6436478u);
r2=LD(u32,4,(20u+r4),6436483u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6436487u);r4=p;}
r2=LD(u32,4,(7893980u),6436488u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6436494u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6436503u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6436508u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6436509u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6436515u,6436510u);r4=p;pc=t;goto out;}
L6236a3:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6436520u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6236bb;
L6236ae:steps+=3;
r0=LD(u32,4,(32u+r4),6436526u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6436530u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6436536u,6436531u);r4=p;pc=t;goto out;}
L6236b8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6236bb:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6436539u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6436543u);
ST(u32,4,(48u+r4),r3,6436551u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6436555u);
if(cf)goto L6236de;
L6236d1:steps+=3;
r1=LD(u32,4,(60u+r4),6436561u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6436565u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6436571u,6436566u);r4=p;pc=t;goto out;}
L6236db:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6236de:steps+=1;
r0=r7;
L6236e0:steps+=9;
r1=LD(u32,4,(88u+r4),6436576u);
ST(u32,4,(0u+X->fs),r1,6436580u);
{u32 x=LD(u32,4,r4,6436587u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6436588u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6436589u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6436590u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6436593u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6436594u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f623700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6436608u:goto L623700;
case 6436665u:goto L623739;
case 6436672u:goto L623740;
case 6436689u:goto L623751;
case 6436708u:goto L623764;
case 6436735u:goto L62377f;
case 6436739u:goto L623783;
case 6436771u:goto L6237a3;
case 6436780u:goto L6237ac;
case 6436797u:goto L6237bd;
case 6436832u:goto L6237e0;
case 6436841u:goto L6237e9;
case 6436854u:goto L6237f6;
case 6436890u:goto L62381a;
case 6436901u:goto L623825;
case 6436911u:goto L62382f;
case 6436914u:goto L623832;
case 6436936u:goto L623848;
case 6436946u:goto L623852;
case 6436949u:goto L623855;
case 6436952u:goto L623858;
default:goto out_flags;}
L623700:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6436608u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6436614u);r4=p;}
{u32 x=7190459u,p=r4-4;ST(u32,4,p,x,6436616u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6436621u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6436627u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6436631u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6436632u);r4=p;}
r0=LD(u32,4,(7721152u),6436633u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6436640u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6436645u);
r0=LD(u32,4,(8u+r5),6436651u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6436656u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L623858;
L623739:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6436665u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6436672u,6436667u);r4=p;pc=t;goto out;}
L623740:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6436677u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6436683u);
if(zf)goto L62377f;
L623751:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6436693u);
ST(u32,4,(12u+r4),r6,6436699u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6436708u,6436703u);r4=p;pc=t;goto out;}
L623764:steps+=8;
r0=LD(u32,4,(12u+r5),6436708u);
r1=LD(u32,4,(16u+r5),6436711u);
ST(u32,4,(0u+r6),7414480u,6436714u);
ST(u32,4,(8u+r6),r0,6436720u);
ST(u32,4,(12u+r6),r1,6436723u);
ST(u32,4,(16u+r6),r3,6436726u);
ST(u32,4,(12u+r4),r6,6436729u);
goto L623783;
L62377f:steps+=1;
ST(u32,4,(12u+r4),r3,6436735u);
L623783:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6436739u);
r0=7302452u;
ST(u32,4,(72u+r4),15u,6436752u);
ST(u32,4,(68u+r4),r3,6436760u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6436764u);
r2=(1u+r0);
L6237a3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6436771u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6436771u;goto out_flags;}goto L6237a3;}
L6237ac:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6436782u);r4=p;}
{u32 x=7302452u,p=r4-4;ST(u32,4,p,x,6436783u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6436797u,6436792u);r4=p;pc=t;goto out;}
L6237bd:steps+=9;
r2=LD(u32,4,(8u+r5),6436797u);
ST(u32,4,(88u+r4),1u,6436800u);
r1=LD(u32,4,(0u+r2),6436808u);
r0=r1;
ST(u32,4,(44u+r4),15u,6436812u);
ST(u32,4,(40u+r4),r3,6436820u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6436824u);
r6=(1u+r0);

L6237e0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6436832u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6436832u;goto out_flags;}goto L6237e0;}
L6237e9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6436843u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6436844u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6436854u,6436849u);r4=p;pc=t;goto out;}
L6237f6:steps+=11;
ST(u8,1,(88u+r4),2u,6436854u);
r0=LD(u32,4,(12u+r4),6436859u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6436863u);r4=p;}
r0=LD(u32,4,(7893980u),6436864u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6436869u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6436878u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6436883u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6436884u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6436890u,6436885u);r4=p;pc=t;goto out;}
L62381a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6436895u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L623832;
L623825:steps+=3;
r1=LD(u32,4,(24u+r4),6436901u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6436905u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6436911u,6436906u);r4=p;pc=t;goto out;}
L62382f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L623832:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6436914u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6436918u);
ST(u32,4,(40u+r4),r3,6436926u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6436930u);
if(cf)goto L623855;
L623848:steps+=3;
r2=LD(u32,4,(52u+r4),6436936u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6436940u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6436946u,6436941u);r4=p;pc=t;goto out;}
L623852:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L623855:steps+=1;
r0=LD(u32,4,(8u+r5),6436949u);
L623858:steps+=8;
r1=LD(u32,4,(80u+r4),6436952u);
ST(u32,4,(0u+X->fs),r1,6436956u);
{u32 x=LD(u32,4,r4,6436963u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6436964u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6436965u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6436968u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6436969u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f623870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6436976u:goto L623870;
case 6437027u:goto L6238a3;
case 6437047u:goto L6238b7;
case 6437211u:goto L62395b;
default:goto out_flags;}
L623870:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6436976u);r4=p;}
{u32 x=7190390u,p=r4-4;ST(u32,4,p,x,6436978u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6436983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6436989u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6436990u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6436991u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6436992u);r4=p;}
r0=LD(u32,4,(7721152u),6436993u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6437000u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,6437005u);
r6=LD(u32,4,(32u+r4),6437011u);
r0=LD(u32,4,(36u+r4),6437015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6437019u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6437020u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6437021u);r4=p;}
{u32 t=5283424u,p=r4-4;ST(u32,4,p,6437027u,6437022u);r4=p;pc=t;goto out;}
L6238a3:steps+=4;
r7=(292u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6437033u);r4=p;}
ST(u32,4,(28u+r4),0u,6437034u);
{u32 t=6537600u,p=r4-4;ST(u32,4,p,6437047u,6437042u);r4=p;pc=t;goto out;}
L6238b7:steps+=19;
ST(u8,1,(24u+r4),1u,6437047u);
ST(u32,4,(336u+r6),7303852u,6437052u);
ST(u32,4,(340u+r6),7303872u,6437062u);
ST(u32,4,(344u+r6),7303896u,6437072u);
ST(u32,4,(348u+r6),7303880u,6437082u);
ST(u32,4,(332u+r6),7303904u,6437092u);
ST(u32,4,(336u+r6),7303944u,6437102u);
ST(u32,4,(340u+r6),7303964u,6437112u);
ST(u32,4,(344u+r6),7303972u,6437122u);
ST(u32,4,(348u+r6),7303980u,6437132u);
r0=r6;
ST(u32,4,(0u+r6),7408924u,6437144u);
ST(u32,4,(0u+r7),7409352u,6437150u);
ST(u32,4,(332u+r6),7409392u,6437156u);
ST(u32,4,(336u+r6),7409432u,6437166u);
ST(u32,4,(340u+r6),7409452u,6437176u);
ST(u32,4,(344u+r6),7409460u,6437186u);
ST(u32,4,(348u+r6),7409468u,6437196u);
{u32 t=6457520u,p=r4-4;ST(u32,4,p,6437211u,6437206u);r4=p;pc=t;goto out;}
L62395b:steps+=8;
r0=r6;
r1=LD(u32,4,(16u+r4),6437213u);
ST(u32,4,(0u+X->fs),r1,6437217u);
{u32 x=LD(u32,4,r4,6437224u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6437225u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6437226u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6437230u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f623980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6437248u:goto L623980;
case 6437303u:goto L6239b7;
case 6437310u:goto L6239be;
case 6437327u:goto L6239cf;
case 6437346u:goto L6239e2;
case 6437364u:goto L6239f4;
case 6437366u:goto L6239f6;
case 6437398u:goto L623a16;
case 6437407u:goto L623a1f;
case 6437424u:goto L623a30;
case 6437457u:goto L623a51;
case 6437466u:goto L623a5a;
case 6437479u:goto L623a67;
case 6437512u:goto L623a88;
case 6437523u:goto L623a93;
case 6437533u:goto L623a9d;
case 6437536u:goto L623aa0;
case 6437558u:goto L623ab6;
case 6437568u:goto L623ac0;
case 6437571u:goto L623ac3;
case 6437596u:goto L623adc;
default:goto out_flags;}
L623980:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6437248u);r4=p;}
{u32 x=7190331u,p=r4-4;ST(u32,4,p,x,6437250u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6437255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6437261u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6437265u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6437266u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6437267u);r4=p;}
r0=LD(u32,4,(7721152u),6437268u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6437275u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6437280u);
r7=LD(u32,4,(100u+r4),6437286u);
r0=LD(u32,4,(0u+r7),6437290u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6437294u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L623adc;
L6239b7:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6437303u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6437310u,6437305u);r4=p;pc=t;goto out;}
L6239be:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6437315u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6437321u);
if(zf)goto L6239f4;
L6239cf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6437331u);
ST(u32,4,(20u+r4),r6,6437337u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6437346u,6437341u);r4=p;pc=t;goto out;}
L6239e2:steps+=4;
ST(u32,4,(0u+r6),7414492u,6437346u);
ST(u32,4,(4u+r6),5284048u,6437352u);
ST(u32,4,(8u+r6),r3,6437359u);
goto L6239f6;
L6239f4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6239f6:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6437366u);
r0=7404696u;
ST(u32,4,(80u+r4),15u,6437379u);
ST(u32,4,(76u+r4),r3,6437387u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6437391u);
r2=(1u+r0);
L623a16:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6437398u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6437398u;goto out_flags;}goto L623a16;}
L623a1f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6437409u);r4=p;}
{u32 x=7404696u,p=r4-4;ST(u32,4,p,x,6437410u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6437424u,6437419u);r4=p;pc=t;goto out;}
L623a30:steps+=8;
ST(u32,4,(92u+r4),1u,6437424u);
r1=LD(u32,4,(0u+r7),6437432u);
r1=LD(u32,4,(0u+r1),6437434u);
r0=r1;
ST(u32,4,(52u+r4),15u,6437438u);
ST(u32,4,(48u+r4),r3,6437446u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6437450u);
r7=(1u+r0);
L623a51:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6437457u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6437457u;goto out_flags;}goto L623a51;}
L623a5a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6437468u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6437469u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6437479u,6437474u);r4=p;pc=t;goto out;}
L623a67:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6437479u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6437480u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6437489u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6437494u);
r1=LD(u32,4,(7893980u),6437499u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6437505u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6437506u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6437512u,6437507u);r4=p;pc=t;goto out;}
L623a88:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6437517u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L623aa0;
L623a93:steps+=3;
r2=LD(u32,4,(32u+r4),6437523u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6437527u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6437533u,6437528u);r4=p;pc=t;goto out;}
L623a9d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L623aa0:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6437536u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6437540u);
ST(u32,4,(48u+r4),r3,6437548u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6437552u);
if(cf)goto L623ac3;
L623ab6:steps+=3;
r0=LD(u32,4,(60u+r4),6437558u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6437562u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6437568u,6437563u);r4=p;pc=t;goto out;}
L623ac0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L623ac3:steps+=9;
r0=LD(u32,4,(100u+r4),6437571u);
r1=LD(u32,4,(84u+r4),6437575u);
ST(u32,4,(0u+X->fs),r1,6437579u);
{u32 x=LD(u32,4,r4,6437586u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6437587u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6437588u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6437589u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6437593u);r4+=8;goto out;}
L623adc:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6437598u);
ST(u32,4,(0u+X->fs),r1,6437602u);
{u32 x=LD(u32,4,r4,6437609u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6437610u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6437611u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6437612u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6437616u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f623b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6437632u:goto L623b00;
case 6437689u:goto L623b39;
case 6437696u:goto L623b40;
case 6437713u:goto L623b51;
case 6437732u:goto L623b64;
case 6437759u:goto L623b7f;
case 6437763u:goto L623b83;
case 6437795u:goto L623ba3;
case 6437804u:goto L623bac;
case 6437821u:goto L623bbd;
case 6437856u:goto L623be0;
case 6437865u:goto L623be9;
case 6437878u:goto L623bf6;
case 6437914u:goto L623c1a;
case 6437925u:goto L623c25;
case 6437935u:goto L623c2f;
case 6437938u:goto L623c32;
case 6437960u:goto L623c48;
case 6437970u:goto L623c52;
case 6437973u:goto L623c55;
case 6437976u:goto L623c58;
default:goto out_flags;}
L623b00:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6437632u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6437638u);r4=p;}
{u32 x=7190267u,p=r4-4;ST(u32,4,p,x,6437640u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6437645u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6437651u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6437655u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6437656u);r4=p;}
r0=LD(u32,4,(7721152u),6437657u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6437664u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6437669u);
r0=LD(u32,4,(8u+r5),6437675u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6437680u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L623c58;
L623b39:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6437689u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6437696u,6437691u);r4=p;pc=t;goto out;}
L623b40:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6437701u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6437707u);
if(zf)goto L623b7f;
L623b51:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6437717u);
ST(u32,4,(12u+r4),r6,6437723u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6437732u,6437727u);r4=p;pc=t;goto out;}
L623b64:steps+=8;
r0=LD(u32,4,(12u+r5),6437732u);
r1=LD(u32,4,(16u+r5),6437735u);
ST(u32,4,(0u+r6),7414504u,6437738u);
ST(u32,4,(8u+r6),r0,6437744u);
ST(u32,4,(12u+r6),r1,6437747u);
ST(u32,4,(16u+r6),r3,6437750u);
ST(u32,4,(12u+r4),r6,6437753u);
goto L623b83;
L623b7f:steps+=1;
ST(u32,4,(12u+r4),r3,6437759u);
L623b83:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6437763u);
r0=7303016u;
ST(u32,4,(72u+r4),15u,6437776u);
ST(u32,4,(68u+r4),r3,6437784u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6437788u);
r2=(1u+r0);
L623ba3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6437795u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6437795u;goto out_flags;}goto L623ba3;}
L623bac:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6437806u);r4=p;}
{u32 x=7303016u,p=r4-4;ST(u32,4,p,x,6437807u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6437821u,6437816u);r4=p;pc=t;goto out;}
L623bbd:steps+=9;
r2=LD(u32,4,(8u+r5),6437821u);
ST(u32,4,(88u+r4),1u,6437824u);
r1=LD(u32,4,(0u+r2),6437832u);
r0=r1;
ST(u32,4,(44u+r4),15u,6437836u);
ST(u32,4,(40u+r4),r3,6437844u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6437848u);
r6=(1u+r0);

L623be0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6437856u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6437856u;goto out_flags;}goto L623be0;}
L623be9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6437867u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6437868u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6437878u,6437873u);r4=p;pc=t;goto out;}
L623bf6:steps+=11;
ST(u8,1,(88u+r4),2u,6437878u);
r0=LD(u32,4,(12u+r4),6437883u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6437887u);r4=p;}
r0=LD(u32,4,(7893980u),6437888u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6437893u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6437902u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6437907u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6437908u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6437914u,6437909u);r4=p;pc=t;goto out;}
L623c1a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6437919u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L623c32;
L623c25:steps+=3;
r1=LD(u32,4,(24u+r4),6437925u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6437929u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6437935u,6437930u);r4=p;pc=t;goto out;}
L623c2f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L623c32:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6437938u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6437942u);
ST(u32,4,(40u+r4),r3,6437950u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6437954u);
if(cf)goto L623c55;
L623c48:steps+=3;
r2=LD(u32,4,(52u+r4),6437960u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6437964u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6437970u,6437965u);r4=p;pc=t;goto out;}
L623c52:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L623c55:steps+=1;
r0=LD(u32,4,(8u+r5),6437973u);
L623c58:steps+=8;
r1=LD(u32,4,(80u+r4),6437976u);
ST(u32,4,(0u+X->fs),r1,6437980u);
{u32 x=LD(u32,4,r4,6437987u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6437988u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6437989u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6437992u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6437993u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f623c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6438000u:goto L623c70;
case 6438057u:goto L623ca9;
case 6438064u:goto L623cb0;
case 6438081u:goto L623cc1;
case 6438100u:goto L623cd4;
case 6438127u:goto L623cef;
case 6438131u:goto L623cf3;
case 6438163u:goto L623d13;
case 6438172u:goto L623d1c;
case 6438189u:goto L623d2d;
case 6438224u:goto L623d50;
case 6438233u:goto L623d59;
case 6438246u:goto L623d66;
case 6438282u:goto L623d8a;
case 6438293u:goto L623d95;
case 6438303u:goto L623d9f;
case 6438306u:goto L623da2;
case 6438328u:goto L623db8;
case 6438338u:goto L623dc2;
case 6438341u:goto L623dc5;
case 6438344u:goto L623dc8;
default:goto out_flags;}
L623c70:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6438000u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6438006u);r4=p;}
{u32 x=7190203u,p=r4-4;ST(u32,4,p,x,6438008u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6438013u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6438019u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6438023u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6438024u);r4=p;}
r0=LD(u32,4,(7721152u),6438025u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6438032u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6438037u);
r0=LD(u32,4,(8u+r5),6438043u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6438048u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L623dc8;
L623ca9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6438057u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6438064u,6438059u);r4=p;pc=t;goto out;}
L623cb0:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6438069u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6438075u);
if(zf)goto L623cef;
L623cc1:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6438085u);
ST(u32,4,(12u+r4),r6,6438091u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6438100u,6438095u);r4=p;pc=t;goto out;}
L623cd4:steps+=8;
r0=LD(u32,4,(12u+r5),6438100u);
r1=LD(u32,4,(16u+r5),6438103u);
ST(u32,4,(0u+r6),7414516u,6438106u);
ST(u32,4,(8u+r6),r0,6438112u);
ST(u32,4,(12u+r6),r1,6438115u);
ST(u32,4,(16u+r6),r3,6438118u);
ST(u32,4,(12u+r4),r6,6438121u);
goto L623cf3;
L623cef:steps+=1;
ST(u32,4,(12u+r4),r3,6438127u);
L623cf3:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6438131u);
r0=7302452u;
ST(u32,4,(72u+r4),15u,6438144u);
ST(u32,4,(68u+r4),r3,6438152u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6438156u);
r2=(1u+r0);
L623d13:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6438163u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6438163u;goto out_flags;}goto L623d13;}
L623d1c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6438174u);r4=p;}
{u32 x=7302452u,p=r4-4;ST(u32,4,p,x,6438175u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6438189u,6438184u);r4=p;pc=t;goto out;}
L623d2d:steps+=9;
r2=LD(u32,4,(8u+r5),6438189u);
ST(u32,4,(88u+r4),1u,6438192u);
r1=LD(u32,4,(0u+r2),6438200u);
r0=r1;
ST(u32,4,(44u+r4),15u,6438204u);
ST(u32,4,(40u+r4),r3,6438212u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6438216u);
r6=(1u+r0);

L623d50:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6438224u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6438224u;goto out_flags;}goto L623d50;}
L623d59:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6438235u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6438236u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6438246u,6438241u);r4=p;pc=t;goto out;}
L623d66:steps+=11;
ST(u8,1,(88u+r4),2u,6438246u);
r0=LD(u32,4,(12u+r4),6438251u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6438255u);r4=p;}
r0=LD(u32,4,(7893980u),6438256u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6438261u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6438270u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6438275u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6438276u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6438282u,6438277u);r4=p;pc=t;goto out;}
L623d8a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6438287u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L623da2;
L623d95:steps+=3;
r1=LD(u32,4,(24u+r4),6438293u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6438297u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6438303u,6438298u);r4=p;pc=t;goto out;}
L623d9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L623da2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6438306u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6438310u);
ST(u32,4,(40u+r4),r3,6438318u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6438322u);
if(cf)goto L623dc5;
L623db8:steps+=3;
r2=LD(u32,4,(52u+r4),6438328u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6438332u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6438338u,6438333u);r4=p;pc=t;goto out;}
L623dc2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L623dc5:steps+=1;
r0=LD(u32,4,(8u+r5),6438341u);
L623dc8:steps+=8;
r1=LD(u32,4,(80u+r4),6438344u);
ST(u32,4,(0u+X->fs),r1,6438348u);
{u32 x=LD(u32,4,r4,6438355u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6438356u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6438357u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6438360u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6438361u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f623de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6438368u:goto L623de0;
case 6438425u:goto L623e19;
case 6438432u:goto L623e20;
case 6438449u:goto L623e31;
case 6438468u:goto L623e44;
case 6438495u:goto L623e5f;
case 6438499u:goto L623e63;
case 6438531u:goto L623e83;
case 6438540u:goto L623e8c;
case 6438557u:goto L623e9d;
case 6438592u:goto L623ec0;
case 6438601u:goto L623ec9;
case 6438614u:goto L623ed6;
case 6438650u:goto L623efa;
case 6438661u:goto L623f05;
case 6438671u:goto L623f0f;
case 6438674u:goto L623f12;
case 6438696u:goto L623f28;
case 6438706u:goto L623f32;
case 6438709u:goto L623f35;
case 6438712u:goto L623f38;
default:goto out_flags;}
L623de0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6438368u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6438374u);r4=p;}
{u32 x=7190139u,p=r4-4;ST(u32,4,p,x,6438376u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6438381u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6438387u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6438391u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6438392u);r4=p;}
r0=LD(u32,4,(7721152u),6438393u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6438400u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6438405u);
r0=LD(u32,4,(8u+r5),6438411u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6438416u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L623f38;
L623e19:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6438425u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6438432u,6438427u);r4=p;pc=t;goto out;}
L623e20:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6438437u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6438443u);
if(zf)goto L623e5f;
L623e31:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6438453u);
ST(u32,4,(12u+r4),r6,6438459u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6438468u,6438463u);r4=p;pc=t;goto out;}
L623e44:steps+=8;
r0=LD(u32,4,(12u+r5),6438468u);
r1=LD(u32,4,(16u+r5),6438471u);
ST(u32,4,(0u+r6),7414528u,6438474u);
ST(u32,4,(8u+r6),r0,6438480u);
ST(u32,4,(12u+r6),r1,6438483u);
ST(u32,4,(16u+r6),r3,6438486u);
ST(u32,4,(12u+r4),r6,6438489u);
goto L623e63;
L623e5f:steps+=1;
ST(u32,4,(12u+r4),r3,6438495u);
L623e63:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6438499u);
r0=7404720u;
ST(u32,4,(72u+r4),15u,6438512u);
ST(u32,4,(68u+r4),r3,6438520u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6438524u);
r2=(1u+r0);
L623e83:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6438531u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6438531u;goto out_flags;}goto L623e83;}
L623e8c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6438542u);r4=p;}
{u32 x=7404720u,p=r4-4;ST(u32,4,p,x,6438543u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6438557u,6438552u);r4=p;pc=t;goto out;}
L623e9d:steps+=9;
r2=LD(u32,4,(8u+r5),6438557u);
ST(u32,4,(88u+r4),1u,6438560u);
r1=LD(u32,4,(0u+r2),6438568u);
r0=r1;
ST(u32,4,(44u+r4),15u,6438572u);
ST(u32,4,(40u+r4),r3,6438580u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6438584u);
r6=(1u+r0);

L623ec0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6438592u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6438592u;goto out_flags;}goto L623ec0;}
L623ec9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6438603u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6438604u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6438614u,6438609u);r4=p;pc=t;goto out;}
L623ed6:steps+=11;
ST(u8,1,(88u+r4),2u,6438614u);
r0=LD(u32,4,(12u+r4),6438619u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6438623u);r4=p;}
r0=LD(u32,4,(7893980u),6438624u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6438629u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6438638u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6438643u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6438644u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6438650u,6438645u);r4=p;pc=t;goto out;}
L623efa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6438655u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L623f12;
L623f05:steps+=3;
r1=LD(u32,4,(24u+r4),6438661u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6438665u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6438671u,6438666u);r4=p;pc=t;goto out;}
L623f0f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L623f12:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6438674u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6438678u);
ST(u32,4,(40u+r4),r3,6438686u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6438690u);
if(cf)goto L623f35;
L623f28:steps+=3;
r2=LD(u32,4,(52u+r4),6438696u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6438700u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6438706u,6438701u);r4=p;pc=t;goto out;}
L623f32:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L623f35:steps+=1;
r0=LD(u32,4,(8u+r5),6438709u);
L623f38:steps+=8;
r1=LD(u32,4,(80u+r4),6438712u);
ST(u32,4,(0u+X->fs),r1,6438716u);
{u32 x=LD(u32,4,r4,6438723u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6438724u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6438725u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6438728u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6438729u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f623f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6438736u:goto L623f50;
case 6438793u:goto L623f89;
case 6438800u:goto L623f90;
case 6438817u:goto L623fa1;
case 6438836u:goto L623fb4;
case 6438863u:goto L623fcf;
case 6438867u:goto L623fd3;
case 6438899u:goto L623ff3;
case 6438908u:goto L623ffc;
case 6438925u:goto L62400d;
case 6438960u:goto L624030;
case 6438969u:goto L624039;
case 6438982u:goto L624046;
case 6439018u:goto L62406a;
case 6439029u:goto L624075;
case 6439039u:goto L62407f;
case 6439042u:goto L624082;
case 6439064u:goto L624098;
case 6439074u:goto L6240a2;
case 6439077u:goto L6240a5;
case 6439080u:goto L6240a8;
default:goto out_flags;}
L623f50:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6438736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6438742u);r4=p;}
{u32 x=7190075u,p=r4-4;ST(u32,4,p,x,6438744u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6438749u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6438755u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6438759u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6438760u);r4=p;}
r0=LD(u32,4,(7721152u),6438761u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6438768u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6438773u);
r0=LD(u32,4,(8u+r5),6438779u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6438784u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6240a8;
L623f89:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6438793u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6438800u,6438795u);r4=p;pc=t;goto out;}
L623f90:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6438805u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6438811u);
if(zf)goto L623fcf;
L623fa1:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6438821u);
ST(u32,4,(12u+r4),r6,6438827u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6438836u,6438831u);r4=p;pc=t;goto out;}
L623fb4:steps+=8;
r0=LD(u32,4,(12u+r5),6438836u);
r1=LD(u32,4,(16u+r5),6438839u);
ST(u32,4,(0u+r6),7414540u,6438842u);
ST(u32,4,(8u+r6),r0,6438848u);
ST(u32,4,(12u+r6),r1,6438851u);
ST(u32,4,(16u+r6),r3,6438854u);
ST(u32,4,(12u+r4),r6,6438857u);
goto L623fd3;
L623fcf:steps+=1;
ST(u32,4,(12u+r4),r3,6438863u);
L623fd3:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6438867u);
r0=7404728u;
ST(u32,4,(72u+r4),15u,6438880u);
ST(u32,4,(68u+r4),r3,6438888u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6438892u);
r2=(1u+r0);
L623ff3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6438899u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6438899u;goto out_flags;}goto L623ff3;}
L623ffc:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6438910u);r4=p;}
{u32 x=7404728u,p=r4-4;ST(u32,4,p,x,6438911u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6438925u,6438920u);r4=p;pc=t;goto out;}
L62400d:steps+=9;
r2=LD(u32,4,(8u+r5),6438925u);
ST(u32,4,(88u+r4),1u,6438928u);
r1=LD(u32,4,(0u+r2),6438936u);
r0=r1;
ST(u32,4,(44u+r4),15u,6438940u);
ST(u32,4,(40u+r4),r3,6438948u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6438952u);
r6=(1u+r0);

L624030:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6438960u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6438960u;goto out_flags;}goto L624030;}
L624039:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6438971u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6438972u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6438982u,6438977u);r4=p;pc=t;goto out;}
L624046:steps+=11;
ST(u8,1,(88u+r4),2u,6438982u);
r0=LD(u32,4,(12u+r4),6438987u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6438991u);r4=p;}
r0=LD(u32,4,(7893980u),6438992u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6438997u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6439006u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6439011u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6439012u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6439018u,6439013u);r4=p;pc=t;goto out;}
L62406a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6439023u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L624082;
L624075:steps+=3;
r1=LD(u32,4,(24u+r4),6439029u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6439033u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6439039u,6439034u);r4=p;pc=t;goto out;}
L62407f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L624082:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6439042u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6439046u);
ST(u32,4,(40u+r4),r3,6439054u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6439058u);
if(cf)goto L6240a5;
L624098:steps+=3;
r2=LD(u32,4,(52u+r4),6439064u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6439068u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6439074u,6439069u);r4=p;pc=t;goto out;}
L6240a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6240a5:steps+=1;
r0=LD(u32,4,(8u+r5),6439077u);
L6240a8:steps+=8;
r1=LD(u32,4,(80u+r4),6439080u);
ST(u32,4,(0u+X->fs),r1,6439084u);
{u32 x=LD(u32,4,r4,6439091u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6439092u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6439093u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6439096u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6439097u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6240c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6439104u:goto L6240c0;
case 6439161u:goto L6240f9;
case 6439168u:goto L624100;
case 6439185u:goto L624111;
case 6439204u:goto L624124;
case 6439231u:goto L62413f;
case 6439235u:goto L624143;
case 6439267u:goto L624163;
case 6439276u:goto L62416c;
case 6439293u:goto L62417d;
case 6439328u:goto L6241a0;
case 6439337u:goto L6241a9;
case 6439350u:goto L6241b6;
case 6439386u:goto L6241da;
case 6439397u:goto L6241e5;
case 6439407u:goto L6241ef;
case 6439410u:goto L6241f2;
case 6439432u:goto L624208;
case 6439442u:goto L624212;
case 6439445u:goto L624215;
case 6439448u:goto L624218;
default:goto out_flags;}
L6240c0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6439104u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6439110u);r4=p;}
{u32 x=7190011u,p=r4-4;ST(u32,4,p,x,6439112u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6439117u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6439123u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6439127u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6439128u);r4=p;}
r0=LD(u32,4,(7721152u),6439129u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6439136u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6439141u);
r0=LD(u32,4,(8u+r5),6439147u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6439152u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L624218;
L6240f9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6439161u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6439168u,6439163u);r4=p;pc=t;goto out;}
L624100:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6439173u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6439179u);
if(zf)goto L62413f;
L624111:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6439189u);
ST(u32,4,(12u+r4),r6,6439195u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6439204u,6439199u);r4=p;pc=t;goto out;}
L624124:steps+=8;
r0=LD(u32,4,(12u+r5),6439204u);
r1=LD(u32,4,(16u+r5),6439207u);
ST(u32,4,(0u+r6),7414552u,6439210u);
ST(u32,4,(8u+r6),r0,6439216u);
ST(u32,4,(12u+r6),r1,6439219u);
ST(u32,4,(16u+r6),r3,6439222u);
ST(u32,4,(12u+r4),r6,6439225u);
goto L624143;
L62413f:steps+=1;
ST(u32,4,(12u+r4),r3,6439231u);
L624143:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6439235u);
r0=7404736u;
ST(u32,4,(72u+r4),15u,6439248u);
ST(u32,4,(68u+r4),r3,6439256u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6439260u);
r2=(1u+r0);
L624163:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6439267u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6439267u;goto out_flags;}goto L624163;}
L62416c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6439278u);r4=p;}
{u32 x=7404736u,p=r4-4;ST(u32,4,p,x,6439279u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6439293u,6439288u);r4=p;pc=t;goto out;}
L62417d:steps+=9;
r2=LD(u32,4,(8u+r5),6439293u);
ST(u32,4,(88u+r4),1u,6439296u);
r1=LD(u32,4,(0u+r2),6439304u);
r0=r1;
ST(u32,4,(44u+r4),15u,6439308u);
ST(u32,4,(40u+r4),r3,6439316u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6439320u);
r6=(1u+r0);

L6241a0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6439328u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6439328u;goto out_flags;}goto L6241a0;}
L6241a9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6439339u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6439340u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6439350u,6439345u);r4=p;pc=t;goto out;}
L6241b6:steps+=11;
ST(u8,1,(88u+r4),2u,6439350u);
r0=LD(u32,4,(12u+r4),6439355u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6439359u);r4=p;}
r0=LD(u32,4,(7893980u),6439360u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6439365u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6439374u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6439379u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6439380u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6439386u,6439381u);r4=p;pc=t;goto out;}
L6241da:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6439391u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6241f2;
L6241e5:steps+=3;
r1=LD(u32,4,(24u+r4),6439397u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6439401u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6439407u,6439402u);r4=p;pc=t;goto out;}
L6241ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6241f2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6439410u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6439414u);
ST(u32,4,(40u+r4),r3,6439422u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6439426u);
if(cf)goto L624215;
L624208:steps+=3;
r2=LD(u32,4,(52u+r4),6439432u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6439436u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6439442u,6439437u);r4=p;pc=t;goto out;}
L624212:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L624215:steps+=1;
r0=LD(u32,4,(8u+r5),6439445u);
L624218:steps+=8;
r1=LD(u32,4,(80u+r4),6439448u);
ST(u32,4,(0u+X->fs),r1,6439452u);
{u32 x=LD(u32,4,r4,6439459u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6439460u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6439461u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6439464u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6439465u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f624230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6439472u:goto L624230;
case 6439532u:goto L62426c;
case 6439539u:goto L624273;
case 6439556u:goto L624284;
case 6439575u:goto L624297;
case 6439602u:goto L6242b2;
case 6439606u:goto L6242b6;
case 6439636u:goto L6242d4;
case 6439645u:goto L6242dd;
case 6439658u:goto L6242ea;
case 6439688u:goto L624308;
case 6439697u:goto L624311;
case 6439710u:goto L62431e;
case 6439747u:goto L624343;
case 6439758u:goto L62434e;
case 6439768u:goto L624358;
case 6439771u:goto L62435b;
case 6439793u:goto L624371;
case 6439803u:goto L62437b;
case 6439806u:goto L62437e;
case 6439808u:goto L624380;
default:goto out_flags;}
L624230:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6439472u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6439478u);r4=p;}
{u32 x=7189947u,p=r4-4;ST(u32,4,p,x,6439480u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6439485u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6439491u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6439495u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6439496u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6439497u);r4=p;}
r0=LD(u32,4,(7721152u),6439498u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6439505u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6439510u);
r7=r1;
r0=LD(u32,4,(8u+r5),6439518u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6439523u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L624380;
L62426c:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6439532u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6439539u,6439534u);r4=p;pc=t;goto out;}
L624273:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6439544u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,6439550u);
if(zf)goto L6242b2;
L624284:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6439560u);
ST(u32,4,(20u+r4),r6,6439566u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6439575u,6439570u);r4=p;pc=t;goto out;}
L624297:steps+=8;
r0=LD(u32,4,(12u+r5),6439575u);
r1=LD(u32,4,(16u+r5),6439578u);
ST(u32,4,(0u+r6),7414564u,6439581u);
ST(u32,4,(8u+r6),r0,6439587u);
ST(u32,4,(12u+r6),r1,6439590u);
ST(u32,4,(16u+r6),r3,6439593u);
ST(u32,4,(20u+r4),r6,6439596u);
goto L6242b6;
L6242b2:steps+=1;
ST(u32,4,(20u+r4),r3,6439602u);
L6242b6:steps+=7;
ST(u32,4,(96u+r4),4294967295u,6439606u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,6439621u);
ST(u32,4,(76u+r4),r3,6439625u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6439629u);
r2=(1u+r0);
L6242d4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6439636u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6439636u;goto out_flags;}goto L6242d4;}
L6242dd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6439647u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6439648u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6439658u,6439653u);r4=p;pc=t;goto out;}
L6242ea:steps+=8;
r7=LD(u32,4,(8u+r5),6439658u);
ST(u32,4,(96u+r4),1u,6439661u);
r1=LD(u32,4,(0u+r7),6439669u);
r0=r1;
ST(u32,4,(52u+r4),r6,6439673u);
ST(u32,4,(48u+r4),r3,6439677u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6439681u);
r6=(1u+r0);
L624308:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6439688u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6439688u;goto out_flags;}goto L624308;}
L624311:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6439699u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6439700u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6439710u,6439705u);r4=p;pc=t;goto out;}
L62431e:steps+=11;
ST(u8,1,(96u+r4),2u,6439710u);
r2=LD(u32,4,(20u+r4),6439715u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6439719u);r4=p;}
r2=LD(u32,4,(7893980u),6439720u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6439726u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6439735u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6439740u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6439741u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6439747u,6439742u);r4=p;pc=t;goto out;}
L624343:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6439752u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62435b;
L62434e:steps+=3;
r0=LD(u32,4,(32u+r4),6439758u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6439762u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6439768u,6439763u);r4=p;pc=t;goto out;}
L624358:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62435b:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6439771u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6439775u);
ST(u32,4,(48u+r4),r3,6439783u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6439787u);
if(cf)goto L62437e;
L624371:steps+=3;
r1=LD(u32,4,(60u+r4),6439793u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6439797u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6439803u,6439798u);r4=p;pc=t;goto out;}
L62437b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62437e:steps+=1;
r0=r7;
L624380:steps+=9;
r1=LD(u32,4,(88u+r4),6439808u);
ST(u32,4,(0u+X->fs),r1,6439812u);
{u32 x=LD(u32,4,r4,6439819u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6439820u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6439821u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6439822u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6439825u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6439826u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6243a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6439840u:goto L6243a0;
case 6439900u:goto L6243dc;
case 6439907u:goto L6243e3;
case 6439924u:goto L6243f4;
case 6439943u:goto L624407;
case 6439970u:goto L624422;
case 6439974u:goto L624426;
case 6440004u:goto L624444;
case 6440013u:goto L62444d;
case 6440026u:goto L62445a;
case 6440056u:goto L624478;
case 6440065u:goto L624481;
case 6440078u:goto L62448e;
case 6440115u:goto L6244b3;
case 6440126u:goto L6244be;
case 6440136u:goto L6244c8;
case 6440139u:goto L6244cb;
case 6440161u:goto L6244e1;
case 6440171u:goto L6244eb;
case 6440174u:goto L6244ee;
case 6440176u:goto L6244f0;
default:goto out_flags;}
L6243a0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6439840u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6439846u);r4=p;}
{u32 x=7189883u,p=r4-4;ST(u32,4,p,x,6439848u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6439853u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6439859u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6439863u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6439864u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6439865u);r4=p;}
r0=LD(u32,4,(7721152u),6439866u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6439873u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6439878u);
r7=r1;
r0=LD(u32,4,(8u+r5),6439886u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6439891u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6244f0;
L6243dc:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6439900u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6439907u,6439902u);r4=p;pc=t;goto out;}
L6243e3:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6439912u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,6439918u);
if(zf)goto L624422;
L6243f4:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6439928u);
ST(u32,4,(20u+r4),r6,6439934u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6439943u,6439938u);r4=p;pc=t;goto out;}
L624407:steps+=8;
r0=LD(u32,4,(12u+r5),6439943u);
r1=LD(u32,4,(16u+r5),6439946u);
ST(u32,4,(0u+r6),7414576u,6439949u);
ST(u32,4,(8u+r6),r0,6439955u);
ST(u32,4,(12u+r6),r1,6439958u);
ST(u32,4,(16u+r6),r3,6439961u);
ST(u32,4,(20u+r4),r6,6439964u);
goto L624426;
L624422:steps+=1;
ST(u32,4,(20u+r4),r3,6439970u);
L624426:steps+=7;
ST(u32,4,(96u+r4),4294967295u,6439974u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,6439989u);
ST(u32,4,(76u+r4),r3,6439993u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6439997u);
r2=(1u+r0);
L624444:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6440004u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6440004u;goto out_flags;}goto L624444;}
L62444d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6440015u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6440016u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6440026u,6440021u);r4=p;pc=t;goto out;}
L62445a:steps+=8;
r7=LD(u32,4,(8u+r5),6440026u);
ST(u32,4,(96u+r4),1u,6440029u);
r1=LD(u32,4,(0u+r7),6440037u);
r0=r1;
ST(u32,4,(52u+r4),r6,6440041u);
ST(u32,4,(48u+r4),r3,6440045u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6440049u);
r6=(1u+r0);
L624478:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6440056u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6440056u;goto out_flags;}goto L624478;}
L624481:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6440067u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6440068u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6440078u,6440073u);r4=p;pc=t;goto out;}
L62448e:steps+=11;
ST(u8,1,(96u+r4),2u,6440078u);
r2=LD(u32,4,(20u+r4),6440083u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6440087u);r4=p;}
r2=LD(u32,4,(7893980u),6440088u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6440094u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6440103u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6440108u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6440109u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6440115u,6440110u);r4=p;pc=t;goto out;}
L6244b3:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6440120u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6244cb;
L6244be:steps+=3;
r0=LD(u32,4,(32u+r4),6440126u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6440130u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6440136u,6440131u);r4=p;pc=t;goto out;}
L6244c8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6244cb:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6440139u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6440143u);
ST(u32,4,(48u+r4),r3,6440151u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6440155u);
if(cf)goto L6244ee;
L6244e1:steps+=3;
r1=LD(u32,4,(60u+r4),6440161u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6440165u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6440171u,6440166u);r4=p;pc=t;goto out;}
L6244eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6244ee:steps+=1;
r0=r7;
L6244f0:steps+=9;
r1=LD(u32,4,(88u+r4),6440176u);
ST(u32,4,(0u+X->fs),r1,6440180u);
{u32 x=LD(u32,4,r4,6440187u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6440188u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6440189u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6440190u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6440193u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6440194u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f624510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6440208u:goto L624510;
case 6440265u:goto L624549;
case 6440272u:goto L624550;
case 6440289u:goto L624561;
case 6440308u:goto L624574;
case 6440335u:goto L62458f;
case 6440339u:goto L624593;
case 6440371u:goto L6245b3;
case 6440380u:goto L6245bc;
case 6440397u:goto L6245cd;
case 6440432u:goto L6245f0;
case 6440441u:goto L6245f9;
case 6440454u:goto L624606;
case 6440490u:goto L62462a;
case 6440501u:goto L624635;
case 6440511u:goto L62463f;
case 6440514u:goto L624642;
case 6440536u:goto L624658;
case 6440546u:goto L624662;
case 6440549u:goto L624665;
case 6440552u:goto L624668;
default:goto out_flags;}
L624510:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6440208u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6440214u);r4=p;}
{u32 x=7189819u,p=r4-4;ST(u32,4,p,x,6440216u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6440221u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6440227u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6440231u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6440232u);r4=p;}
r0=LD(u32,4,(7721152u),6440233u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6440240u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6440245u);
r0=LD(u32,4,(8u+r5),6440251u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6440256u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L624668;
L624549:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6440265u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6440272u,6440267u);r4=p;pc=t;goto out;}
L624550:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6440277u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6440283u);
if(zf)goto L62458f;
L624561:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6440293u);
ST(u32,4,(12u+r4),r6,6440299u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6440308u,6440303u);r4=p;pc=t;goto out;}
L624574:steps+=8;
r0=LD(u32,4,(12u+r5),6440308u);
r1=LD(u32,4,(16u+r5),6440311u);
ST(u32,4,(0u+r6),7414588u,6440314u);
ST(u32,4,(8u+r6),r0,6440320u);
ST(u32,4,(12u+r6),r1,6440323u);
ST(u32,4,(16u+r6),r3,6440326u);
ST(u32,4,(12u+r4),r6,6440329u);
goto L624593;
L62458f:steps+=1;
ST(u32,4,(12u+r4),r3,6440335u);
L624593:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6440339u);
r0=7404808u;
ST(u32,4,(72u+r4),15u,6440352u);
ST(u32,4,(68u+r4),r3,6440360u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6440364u);
r2=(1u+r0);
L6245b3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6440371u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6440371u;goto out_flags;}goto L6245b3;}
L6245bc:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6440382u);r4=p;}
{u32 x=7404808u,p=r4-4;ST(u32,4,p,x,6440383u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6440397u,6440392u);r4=p;pc=t;goto out;}
L6245cd:steps+=9;
r2=LD(u32,4,(8u+r5),6440397u);
ST(u32,4,(88u+r4),1u,6440400u);
r1=LD(u32,4,(0u+r2),6440408u);
r0=r1;
ST(u32,4,(44u+r4),15u,6440412u);
ST(u32,4,(40u+r4),r3,6440420u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6440424u);
r6=(1u+r0);

L6245f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6440432u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6440432u;goto out_flags;}goto L6245f0;}
L6245f9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6440443u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6440444u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6440454u,6440449u);r4=p;pc=t;goto out;}
L624606:steps+=11;
ST(u8,1,(88u+r4),2u,6440454u);
r0=LD(u32,4,(12u+r4),6440459u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6440463u);r4=p;}
r0=LD(u32,4,(7893980u),6440464u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6440469u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6440478u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6440483u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6440484u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6440490u,6440485u);r4=p;pc=t;goto out;}
L62462a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6440495u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L624642;
L624635:steps+=3;
r1=LD(u32,4,(24u+r4),6440501u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6440505u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6440511u,6440506u);r4=p;pc=t;goto out;}
L62463f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L624642:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6440514u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6440518u);
ST(u32,4,(40u+r4),r3,6440526u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6440530u);
if(cf)goto L624665;
L624658:steps+=3;
r2=LD(u32,4,(52u+r4),6440536u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6440540u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6440546u,6440541u);r4=p;pc=t;goto out;}
L624662:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L624665:steps+=1;
r0=LD(u32,4,(8u+r5),6440549u);
L624668:steps+=8;
r1=LD(u32,4,(80u+r4),6440552u);
ST(u32,4,(0u+X->fs),r1,6440556u);
{u32 x=LD(u32,4,r4,6440563u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6440564u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6440565u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6440568u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6440569u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f624680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6440576u:goto L624680;
case 6440633u:goto L6246b9;
case 6440640u:goto L6246c0;
case 6440657u:goto L6246d1;
case 6440676u:goto L6246e4;
case 6440703u:goto L6246ff;
case 6440707u:goto L624703;
case 6440739u:goto L624723;
case 6440748u:goto L62472c;
case 6440765u:goto L62473d;
case 6440800u:goto L624760;
case 6440809u:goto L624769;
case 6440822u:goto L624776;
case 6440858u:goto L62479a;
case 6440869u:goto L6247a5;
case 6440879u:goto L6247af;
case 6440882u:goto L6247b2;
case 6440904u:goto L6247c8;
case 6440914u:goto L6247d2;
case 6440917u:goto L6247d5;
case 6440920u:goto L6247d8;
default:goto out_flags;}
L624680:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6440576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6440582u);r4=p;}
{u32 x=7189755u,p=r4-4;ST(u32,4,p,x,6440584u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6440589u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6440595u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6440599u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6440600u);r4=p;}
r0=LD(u32,4,(7721152u),6440601u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6440608u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6440613u);
r0=LD(u32,4,(8u+r5),6440619u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6440624u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6247d8;
L6246b9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6440633u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6440640u,6440635u);r4=p;pc=t;goto out;}
L6246c0:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6440645u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6440651u);
if(zf)goto L6246ff;
L6246d1:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6440661u);
ST(u32,4,(12u+r4),r6,6440667u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6440676u,6440671u);r4=p;pc=t;goto out;}
L6246e4:steps+=8;
r0=LD(u32,4,(12u+r5),6440676u);
r1=LD(u32,4,(16u+r5),6440679u);
ST(u32,4,(0u+r6),7414600u,6440682u);
ST(u32,4,(8u+r6),r0,6440688u);
ST(u32,4,(12u+r6),r1,6440691u);
ST(u32,4,(16u+r6),r3,6440694u);
ST(u32,4,(12u+r4),r6,6440697u);
goto L624703;
L6246ff:steps+=1;
ST(u32,4,(12u+r4),r3,6440703u);
L624703:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6440707u);
r0=7404828u;
ST(u32,4,(72u+r4),15u,6440720u);
ST(u32,4,(68u+r4),r3,6440728u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6440732u);
r2=(1u+r0);
L624723:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6440739u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6440739u;goto out_flags;}goto L624723;}
L62472c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6440750u);r4=p;}
{u32 x=7404828u,p=r4-4;ST(u32,4,p,x,6440751u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6440765u,6440760u);r4=p;pc=t;goto out;}
L62473d:steps+=9;
r2=LD(u32,4,(8u+r5),6440765u);
ST(u32,4,(88u+r4),1u,6440768u);
r1=LD(u32,4,(0u+r2),6440776u);
r0=r1;
ST(u32,4,(44u+r4),15u,6440780u);
ST(u32,4,(40u+r4),r3,6440788u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6440792u);
r6=(1u+r0);

L624760:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6440800u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6440800u;goto out_flags;}goto L624760;}
L624769:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6440811u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6440812u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6440822u,6440817u);r4=p;pc=t;goto out;}
L624776:steps+=11;
ST(u8,1,(88u+r4),2u,6440822u);
r0=LD(u32,4,(12u+r4),6440827u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6440831u);r4=p;}
r0=LD(u32,4,(7893980u),6440832u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6440837u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6440846u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6440851u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6440852u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6440858u,6440853u);r4=p;pc=t;goto out;}
L62479a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6440863u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6247b2;
L6247a5:steps+=3;
r1=LD(u32,4,(24u+r4),6440869u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6440873u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6440879u,6440874u);r4=p;pc=t;goto out;}
L6247af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6247b2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6440882u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6440886u);
ST(u32,4,(40u+r4),r3,6440894u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6440898u);
if(cf)goto L6247d5;
L6247c8:steps+=3;
r2=LD(u32,4,(52u+r4),6440904u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6440908u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6440914u,6440909u);r4=p;pc=t;goto out;}
L6247d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6247d5:steps+=1;
r0=LD(u32,4,(8u+r5),6440917u);
L6247d8:steps+=8;
r1=LD(u32,4,(80u+r4),6440920u);
ST(u32,4,(0u+X->fs),r1,6440924u);
{u32 x=LD(u32,4,r4,6440931u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6440932u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6440933u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6440936u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6440937u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6247f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6440944u:goto L6247f0;
case 6440997u:goto L624825;
case 6441017u:goto L624839;
case 6441191u:goto L6248e7;
default:goto out_flags;}
L6247f0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6440944u);r4=p;}
{u32 x=7189686u,p=r4-4;ST(u32,4,p,x,6440946u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6440951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6440957u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6440958u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6440959u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6440960u);r4=p;}
r0=LD(u32,4,(7721152u),6440961u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6440968u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,6440973u);
r6=LD(u32,4,(32u+r4),6440979u);
r0=LD(u32,4,(36u+r4),6440983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6440987u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6440988u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6440989u);r4=p;}
r7=r2;
{u32 t=5275216u,p=r4-4;ST(u32,4,p,6440997u,6440992u);r4=p;pc=t;goto out;}
L624825:steps+=4;
r7=(248u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6441003u);r4=p;}
ST(u32,4,(28u+r4),0u,6441004u);
{u32 t=6537600u,p=r4-4;ST(u32,4,p,6441017u,6441012u);r4=p;pc=t;goto out;}
L624839:steps+=20;
ST(u8,1,(24u+r4),1u,6441017u);
ST(u32,4,(292u+r6),7303852u,6441022u);
ST(u32,4,(296u+r6),7303872u,6441032u);
ST(u32,4,(300u+r6),7303896u,6441042u);
ST(u32,4,(304u+r6),7303880u,6441052u);
ST(u32,4,(288u+r6),7303904u,6441062u);
ST(u32,4,(292u+r6),7303944u,6441072u);
ST(u32,4,(296u+r6),7303964u,6441082u);
ST(u32,4,(300u+r6),7303972u,6441092u);
ST(u32,4,(304u+r6),7303980u,6441102u);
r0=r6;
ST(u32,4,(0u+r6),7410084u,6441114u);
ST(u32,4,(136u+r6),7410540u,6441120u);
ST(u32,4,(0u+r7),7410548u,6441130u);
ST(u32,4,(288u+r6),7410588u,6441136u);
ST(u32,4,(292u+r6),7410628u,6441146u);
ST(u32,4,(296u+r6),7410648u,6441156u);
ST(u32,4,(300u+r6),7410656u,6441166u);
ST(u32,4,(304u+r6),7410664u,6441176u);
{u32 t=6458384u,p=r4-4;ST(u32,4,p,6441191u,6441186u);r4=p;pc=t;goto out;}
L6248e7:steps+=8;
r0=r6;
r1=LD(u32,4,(16u+r4),6441193u);
ST(u32,4,(0u+X->fs),r1,6441197u);
{u32 x=LD(u32,4,r4,6441204u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6441205u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6441206u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6441210u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f624900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6441216u:goto L624900;
case 6441275u:goto L62493b;
case 6441282u:goto L624942;
case 6441299u:goto L624953;
case 6441318u:goto L624966;
case 6441345u:goto L624981;
case 6441349u:goto L624985;
case 6441381u:goto L6249a5;
case 6441390u:goto L6249ae;
case 6441407u:goto L6249bf;
case 6441443u:goto L6249e3;
case 6441452u:goto L6249ec;
case 6441465u:goto L6249f9;
case 6441501u:goto L624a1d;
case 6441512u:goto L624a28;
case 6441522u:goto L624a32;
case 6441525u:goto L624a35;
case 6441547u:goto L624a4b;
case 6441557u:goto L624a55;
case 6441560u:goto L624a58;
case 6441563u:goto L624a5b;
default:goto out_flags;}
L624900:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6441216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6441222u);r4=p;}
{u32 x=7189627u,p=r4-4;ST(u32,4,p,x,6441224u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6441229u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6441235u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6441239u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6441240u);r4=p;}
r0=LD(u32,4,(7721152u),6441241u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6441248u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6441253u);
r0=LD(u32,4,(8u+r5),6441259u);
r1=LD(u32,4,(0u+r0),6441262u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r1),6441266u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L624a5b;
L62493b:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6441275u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6441282u,6441277u);r4=p;pc=t;goto out;}
L624942:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6441287u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6441293u);
if(zf)goto L624981;
L624953:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6441303u);
ST(u32,4,(12u+r4),r6,6441309u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6441318u,6441313u);r4=p;pc=t;goto out;}
L624966:steps+=8;
r2=LD(u32,4,(12u+r5),6441318u);
r0=LD(u32,4,(16u+r5),6441321u);
ST(u32,4,(0u+r6),7414612u,6441324u);
ST(u32,4,(8u+r6),r2,6441330u);
ST(u32,4,(12u+r6),r0,6441333u);
ST(u32,4,(16u+r6),r3,6441336u);
ST(u32,4,(12u+r4),r6,6441339u);
goto L624985;
L624981:steps+=1;
ST(u32,4,(12u+r4),r3,6441345u);
L624985:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6441349u);
r0=7404876u;
ST(u32,4,(72u+r4),15u,6441362u);
ST(u32,4,(68u+r4),r3,6441370u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6441374u);
r2=(1u+r0);
L6249a5:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6441381u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6441381u;goto out_flags;}goto L6249a5;}
L6249ae:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6441392u);r4=p;}
{u32 x=7404876u,p=r4-4;ST(u32,4,p,x,6441393u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6441407u,6441402u);r4=p;pc=t;goto out;}
L6249bf:steps+=9;
r1=LD(u32,4,(8u+r5),6441407u);
ST(u32,4,(88u+r4),1u,6441410u);
r2=LD(u32,4,(0u+r1),6441418u);
r1=LD(u32,4,(0u+r2),6441420u);
r0=r1;
ST(u32,4,(44u+r4),15u,6441424u);
ST(u32,4,(40u+r4),r3,6441432u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6441436u);
r6=(1u+r0);
L6249e3:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6441443u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6441443u;goto out_flags;}goto L6249e3;}
L6249ec:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6441454u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6441455u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6441465u,6441460u);r4=p;pc=t;goto out;}
L6249f9:steps+=11;
ST(u8,1,(88u+r4),2u,6441465u);
r0=LD(u32,4,(12u+r4),6441470u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6441474u);r4=p;}
r0=LD(u32,4,(7893980u),6441475u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6441480u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6441489u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6441494u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6441495u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6441501u,6441496u);r4=p;pc=t;goto out;}
L624a1d:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6441506u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L624a35;
L624a28:steps+=3;
r1=LD(u32,4,(24u+r4),6441512u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6441516u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6441522u,6441517u);r4=p;pc=t;goto out;}
L624a32:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L624a35:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6441525u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6441529u);
ST(u32,4,(40u+r4),r3,6441537u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6441541u);
if(cf)goto L624a58;
L624a4b:steps+=3;
r2=LD(u32,4,(52u+r4),6441547u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6441551u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6441557u,6441552u);r4=p;pc=t;goto out;}
L624a55:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L624a58:steps+=1;
r0=LD(u32,4,(8u+r5),6441560u);
L624a5b:steps+=8;
r1=LD(u32,4,(80u+r4),6441563u);
ST(u32,4,(0u+X->fs),r1,6441567u);
{u32 x=LD(u32,4,r4,6441574u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6441575u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6441576u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6441579u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6441580u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f624a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6441584u:goto L624a70;
case 6441643u:goto L624aab;
case 6441650u:goto L624ab2;
case 6441667u:goto L624ac3;
case 6441686u:goto L624ad6;
case 6441713u:goto L624af1;
case 6441717u:goto L624af5;
case 6441749u:goto L624b15;
case 6441758u:goto L624b1e;
case 6441775u:goto L624b2f;
case 6441811u:goto L624b53;
case 6441820u:goto L624b5c;
case 6441833u:goto L624b69;
case 6441869u:goto L624b8d;
case 6441880u:goto L624b98;
case 6441890u:goto L624ba2;
case 6441893u:goto L624ba5;
case 6441915u:goto L624bbb;
case 6441925u:goto L624bc5;
case 6441928u:goto L624bc8;
case 6441931u:goto L624bcb;
default:goto out_flags;}
L624a70:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6441584u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6441590u);r4=p;}
{u32 x=7189563u,p=r4-4;ST(u32,4,p,x,6441592u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6441597u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6441603u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6441607u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6441608u);r4=p;}
r0=LD(u32,4,(7721152u),6441609u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6441616u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6441621u);
r0=LD(u32,4,(8u+r5),6441627u);
r1=LD(u32,4,(0u+r0),6441630u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r1),6441634u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L624bcb;
L624aab:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6441643u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6441650u,6441645u);r4=p;pc=t;goto out;}
L624ab2:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6441655u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6441661u);
if(zf)goto L624af1;
L624ac3:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6441671u);
ST(u32,4,(12u+r4),r6,6441677u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6441686u,6441681u);r4=p;pc=t;goto out;}
L624ad6:steps+=8;
r2=LD(u32,4,(12u+r5),6441686u);
r0=LD(u32,4,(16u+r5),6441689u);
ST(u32,4,(0u+r6),7414624u,6441692u);
ST(u32,4,(8u+r6),r2,6441698u);
ST(u32,4,(12u+r6),r0,6441701u);
ST(u32,4,(16u+r6),r3,6441704u);
ST(u32,4,(12u+r4),r6,6441707u);
goto L624af5;
L624af1:steps+=1;
ST(u32,4,(12u+r4),r3,6441713u);
L624af5:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6441717u);
r0=7335488u;
ST(u32,4,(72u+r4),15u,6441730u);
ST(u32,4,(68u+r4),r3,6441738u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6441742u);
r2=(1u+r0);
L624b15:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6441749u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6441749u;goto out_flags;}goto L624b15;}
L624b1e:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6441760u);r4=p;}
{u32 x=7335488u,p=r4-4;ST(u32,4,p,x,6441761u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6441775u,6441770u);r4=p;pc=t;goto out;}
L624b2f:steps+=9;
r1=LD(u32,4,(8u+r5),6441775u);
ST(u32,4,(88u+r4),1u,6441778u);
r2=LD(u32,4,(0u+r1),6441786u);
r1=LD(u32,4,(0u+r2),6441788u);
r0=r1;
ST(u32,4,(44u+r4),15u,6441792u);
ST(u32,4,(40u+r4),r3,6441800u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6441804u);
r6=(1u+r0);
L624b53:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6441811u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6441811u;goto out_flags;}goto L624b53;}
L624b5c:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6441822u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6441823u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6441833u,6441828u);r4=p;pc=t;goto out;}
L624b69:steps+=11;
ST(u8,1,(88u+r4),2u,6441833u);
r0=LD(u32,4,(12u+r4),6441838u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6441842u);r4=p;}
r0=LD(u32,4,(7893980u),6441843u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6441848u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6441857u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6441862u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6441863u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6441869u,6441864u);r4=p;pc=t;goto out;}
L624b8d:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6441874u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L624ba5;
L624b98:steps+=3;
r1=LD(u32,4,(24u+r4),6441880u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6441884u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6441890u,6441885u);r4=p;pc=t;goto out;}
L624ba2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L624ba5:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6441893u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6441897u);
ST(u32,4,(40u+r4),r3,6441905u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6441909u);
if(cf)goto L624bc8;
L624bbb:steps+=3;
r2=LD(u32,4,(52u+r4),6441915u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6441919u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6441925u,6441920u);r4=p;pc=t;goto out;}
L624bc5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L624bc8:steps+=1;
r0=LD(u32,4,(8u+r5),6441928u);
L624bcb:steps+=8;
r1=LD(u32,4,(80u+r4),6441931u);
ST(u32,4,(0u+X->fs),r1,6441935u);
{u32 x=LD(u32,4,r4,6441942u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6441943u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6441944u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6441947u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6441948u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f624be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6441952u:goto L624be0;
case 6442011u:goto L624c1b;
case 6442018u:goto L624c22;
case 6442035u:goto L624c33;
case 6442054u:goto L624c46;
case 6442081u:goto L624c61;
case 6442085u:goto L624c65;
case 6442117u:goto L624c85;
case 6442126u:goto L624c8e;
case 6442143u:goto L624c9f;
case 6442179u:goto L624cc3;
case 6442188u:goto L624ccc;
case 6442201u:goto L624cd9;
case 6442237u:goto L624cfd;
case 6442248u:goto L624d08;
case 6442258u:goto L624d12;
case 6442261u:goto L624d15;
case 6442283u:goto L624d2b;
case 6442293u:goto L624d35;
case 6442296u:goto L624d38;
case 6442299u:goto L624d3b;
default:goto out_flags;}
L624be0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6441952u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6441958u);r4=p;}
{u32 x=7189499u,p=r4-4;ST(u32,4,p,x,6441960u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6441965u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6441971u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6441975u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6441976u);r4=p;}
r0=LD(u32,4,(7721152u),6441977u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6441984u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6441989u);
r0=LD(u32,4,(8u+r5),6441995u);
r1=LD(u32,4,(0u+r0),6441998u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r1),6442002u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L624d3b;
L624c1b:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6442011u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6442018u,6442013u);r4=p;pc=t;goto out;}
L624c22:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6442023u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6442029u);
if(zf)goto L624c61;
L624c33:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6442039u);
ST(u32,4,(12u+r4),r6,6442045u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6442054u,6442049u);r4=p;pc=t;goto out;}
L624c46:steps+=8;
r2=LD(u32,4,(12u+r5),6442054u);
r0=LD(u32,4,(16u+r5),6442057u);
ST(u32,4,(0u+r6),7414636u,6442060u);
ST(u32,4,(8u+r6),r2,6442066u);
ST(u32,4,(12u+r6),r0,6442069u);
ST(u32,4,(16u+r6),r3,6442072u);
ST(u32,4,(12u+r4),r6,6442075u);
goto L624c65;
L624c61:steps+=1;
ST(u32,4,(12u+r4),r3,6442081u);
L624c65:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6442085u);
r0=7404888u;
ST(u32,4,(72u+r4),15u,6442098u);
ST(u32,4,(68u+r4),r3,6442106u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6442110u);
r2=(1u+r0);
L624c85:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6442117u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6442117u;goto out_flags;}goto L624c85;}
L624c8e:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6442128u);r4=p;}
{u32 x=7404888u,p=r4-4;ST(u32,4,p,x,6442129u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6442143u,6442138u);r4=p;pc=t;goto out;}
L624c9f:steps+=9;
r1=LD(u32,4,(8u+r5),6442143u);
ST(u32,4,(88u+r4),1u,6442146u);
r2=LD(u32,4,(0u+r1),6442154u);
r1=LD(u32,4,(0u+r2),6442156u);
r0=r1;
ST(u32,4,(44u+r4),15u,6442160u);
ST(u32,4,(40u+r4),r3,6442168u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6442172u);
r6=(1u+r0);
L624cc3:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6442179u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6442179u;goto out_flags;}goto L624cc3;}
L624ccc:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6442190u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6442191u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6442201u,6442196u);r4=p;pc=t;goto out;}
L624cd9:steps+=11;
ST(u8,1,(88u+r4),2u,6442201u);
r0=LD(u32,4,(12u+r4),6442206u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6442210u);r4=p;}
r0=LD(u32,4,(7893980u),6442211u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6442216u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6442225u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6442230u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6442231u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6442237u,6442232u);r4=p;pc=t;goto out;}
L624cfd:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6442242u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L624d15;
L624d08:steps+=3;
r1=LD(u32,4,(24u+r4),6442248u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6442252u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6442258u,6442253u);r4=p;pc=t;goto out;}
L624d12:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L624d15:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6442261u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6442265u);
ST(u32,4,(40u+r4),r3,6442273u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6442277u);
if(cf)goto L624d38;
L624d2b:steps+=3;
r2=LD(u32,4,(52u+r4),6442283u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6442287u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6442293u,6442288u);r4=p;pc=t;goto out;}
L624d35:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L624d38:steps+=1;
r0=LD(u32,4,(8u+r5),6442296u);
L624d3b:steps+=8;
r1=LD(u32,4,(80u+r4),6442299u);
ST(u32,4,(0u+X->fs),r1,6442303u);
{u32 x=LD(u32,4,r4,6442310u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6442311u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6442312u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6442315u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6442316u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f624d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6442320u:goto L624d50;
case 6442382u:goto L624d8e;
case 6442389u:goto L624d95;
case 6442406u:goto L624da6;
case 6442425u:goto L624db9;
case 6442452u:goto L624dd4;
case 6442456u:goto L624dd8;
case 6442486u:goto L624df6;
case 6442495u:goto L624dff;
case 6442508u:goto L624e0c;
case 6442544u:goto L624e30;
case 6442553u:goto L624e39;
case 6442566u:goto L624e46;
case 6442603u:goto L624e6b;
case 6442614u:goto L624e76;
case 6442624u:goto L624e80;
case 6442627u:goto L624e83;
case 6442649u:goto L624e99;
case 6442659u:goto L624ea3;
case 6442662u:goto L624ea6;
case 6442664u:goto L624ea8;
default:goto out_flags;}
L624d50:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6442320u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6442326u);r4=p;}
{u32 x=7189435u,p=r4-4;ST(u32,4,p,x,6442328u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6442333u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6442339u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6442343u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6442344u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6442345u);r4=p;}
r0=LD(u32,4,(7721152u),6442346u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6442353u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6442358u);
r7=r1;
r0=LD(u32,4,(8u+r5),6442366u);
r1=LD(u32,4,(0u+r0),6442369u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r1),6442373u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L624ea8;
L624d8e:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6442382u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6442389u,6442384u);r4=p;pc=t;goto out;}
L624d95:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6442394u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,6442400u);
if(zf)goto L624dd4;
L624da6:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6442410u);
ST(u32,4,(20u+r4),r6,6442416u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6442425u,6442420u);r4=p;pc=t;goto out;}
L624db9:steps+=8;
r2=LD(u32,4,(12u+r5),6442425u);
r0=LD(u32,4,(16u+r5),6442428u);
ST(u32,4,(0u+r6),7414648u,6442431u);
ST(u32,4,(8u+r6),r2,6442437u);
ST(u32,4,(12u+r6),r0,6442440u);
ST(u32,4,(16u+r6),r3,6442443u);
ST(u32,4,(20u+r4),r6,6442446u);
goto L624dd8;
L624dd4:steps+=1;
ST(u32,4,(20u+r4),r3,6442452u);
L624dd8:steps+=7;
ST(u32,4,(96u+r4),4294967295u,6442456u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,6442471u);
ST(u32,4,(76u+r4),r3,6442475u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6442479u);
r2=(1u+r0);
L624df6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6442486u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6442486u;goto out_flags;}goto L624df6;}
L624dff:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6442497u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6442498u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6442508u,6442503u);r4=p;pc=t;goto out;}
L624e0c:steps+=10;
r7=LD(u32,4,(8u+r5),6442508u);
ST(u32,4,(96u+r4),1u,6442511u);
r1=LD(u32,4,(0u+r7),6442519u);
r1=LD(u32,4,(0u+r1),6442521u);
r0=r1;
ST(u32,4,(52u+r4),r6,6442525u);
ST(u32,4,(48u+r4),r3,6442529u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6442533u);
r6=(1u+r0);
r4=(0u+r4);
L624e30:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6442544u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6442544u;goto out_flags;}goto L624e30;}
L624e39:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6442555u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6442556u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6442566u,6442561u);r4=p;pc=t;goto out;}
L624e46:steps+=11;
ST(u8,1,(96u+r4),2u,6442566u);
r2=LD(u32,4,(20u+r4),6442571u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6442575u);r4=p;}
r2=LD(u32,4,(7893980u),6442576u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6442582u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6442591u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6442596u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6442597u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6442603u,6442598u);r4=p;pc=t;goto out;}
L624e6b:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6442608u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L624e83;
L624e76:steps+=3;
r0=LD(u32,4,(32u+r4),6442614u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6442618u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6442624u,6442619u);r4=p;pc=t;goto out;}
L624e80:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L624e83:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6442627u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6442631u);
ST(u32,4,(48u+r4),r3,6442639u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6442643u);
if(cf)goto L624ea6;
L624e99:steps+=3;
r1=LD(u32,4,(60u+r4),6442649u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6442653u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6442659u,6442654u);r4=p;pc=t;goto out;}
L624ea3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L624ea6:steps+=1;
r0=r7;
L624ea8:steps+=9;
r1=LD(u32,4,(88u+r4),6442664u);
ST(u32,4,(0u+X->fs),r1,6442668u);
{u32 x=LD(u32,4,r4,6442675u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6442676u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6442677u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6442678u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6442681u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6442682u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f624ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6442688u:goto L624ec0;
case 6442747u:goto L624efb;
case 6442754u:goto L624f02;
case 6442771u:goto L624f13;
case 6442790u:goto L624f26;
case 6442817u:goto L624f41;
case 6442821u:goto L624f45;
case 6442853u:goto L624f65;
case 6442862u:goto L624f6e;
case 6442879u:goto L624f7f;
case 6442915u:goto L624fa3;
case 6442924u:goto L624fac;
case 6442937u:goto L624fb9;
case 6442973u:goto L624fdd;
case 6442984u:goto L624fe8;
case 6442994u:goto L624ff2;
case 6442997u:goto L624ff5;
case 6443019u:goto L62500b;
case 6443029u:goto L625015;
case 6443032u:goto L625018;
case 6443035u:goto L62501b;
default:goto out_flags;}
L624ec0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6442688u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6442694u);r4=p;}
{u32 x=7189371u,p=r4-4;ST(u32,4,p,x,6442696u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6442701u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6442707u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6442711u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6442712u);r4=p;}
r0=LD(u32,4,(7721152u),6442713u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6442720u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6442725u);
r0=LD(u32,4,(8u+r5),6442731u);
r1=LD(u32,4,(0u+r0),6442734u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r1),6442738u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62501b;
L624efb:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6442747u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6442754u,6442749u);r4=p;pc=t;goto out;}
L624f02:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6442759u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6442765u);
if(zf)goto L624f41;
L624f13:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6442775u);
ST(u32,4,(12u+r4),r6,6442781u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6442790u,6442785u);r4=p;pc=t;goto out;}
L624f26:steps+=8;
r2=LD(u32,4,(12u+r5),6442790u);
r0=LD(u32,4,(16u+r5),6442793u);
ST(u32,4,(0u+r6),7414660u,6442796u);
ST(u32,4,(8u+r6),r2,6442802u);
ST(u32,4,(12u+r6),r0,6442805u);
ST(u32,4,(16u+r6),r3,6442808u);
ST(u32,4,(12u+r4),r6,6442811u);
goto L624f45;
L624f41:steps+=1;
ST(u32,4,(12u+r4),r3,6442817u);
L624f45:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6442821u);
r0=7404912u;
ST(u32,4,(72u+r4),15u,6442834u);
ST(u32,4,(68u+r4),r3,6442842u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6442846u);
r2=(1u+r0);
L624f65:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6442853u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6442853u;goto out_flags;}goto L624f65;}
L624f6e:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6442864u);r4=p;}
{u32 x=7404912u,p=r4-4;ST(u32,4,p,x,6442865u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6442879u,6442874u);r4=p;pc=t;goto out;}
L624f7f:steps+=9;
r1=LD(u32,4,(8u+r5),6442879u);
ST(u32,4,(88u+r4),1u,6442882u);
r2=LD(u32,4,(0u+r1),6442890u);
r1=LD(u32,4,(0u+r2),6442892u);
r0=r1;
ST(u32,4,(44u+r4),15u,6442896u);
ST(u32,4,(40u+r4),r3,6442904u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6442908u);
r6=(1u+r0);
L624fa3:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6442915u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6442915u;goto out_flags;}goto L624fa3;}
L624fac:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6442926u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6442927u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6442937u,6442932u);r4=p;pc=t;goto out;}
L624fb9:steps+=11;
ST(u8,1,(88u+r4),2u,6442937u);
r0=LD(u32,4,(12u+r4),6442942u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6442946u);r4=p;}
r0=LD(u32,4,(7893980u),6442947u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6442952u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6442961u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6442966u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6442967u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6442973u,6442968u);r4=p;pc=t;goto out;}
L624fdd:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6442978u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L624ff5;
L624fe8:steps+=3;
r1=LD(u32,4,(24u+r4),6442984u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6442988u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6442994u,6442989u);r4=p;pc=t;goto out;}
L624ff2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L624ff5:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6442997u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6443001u);
ST(u32,4,(40u+r4),r3,6443009u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6443013u);
if(cf)goto L625018;
L62500b:steps+=3;
r2=LD(u32,4,(52u+r4),6443019u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6443023u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6443029u,6443024u);r4=p;pc=t;goto out;}
L625015:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L625018:steps+=1;
r0=LD(u32,4,(8u+r5),6443032u);
L62501b:steps+=8;
r1=LD(u32,4,(80u+r4),6443035u);
ST(u32,4,(0u+X->fs),r1,6443039u);
{u32 x=LD(u32,4,r4,6443046u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6443047u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6443048u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6443051u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6443052u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f625030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6443056u:goto L625030;
case 6443115u:goto L62506b;
case 6443122u:goto L625072;
case 6443139u:goto L625083;
case 6443158u:goto L625096;
case 6443185u:goto L6250b1;
case 6443189u:goto L6250b5;
case 6443205u:goto L6250c5;
case 6443209u:goto L6250c9;
case 6443221u:goto L6250d5;
case 6443230u:goto L6250de;
case 6443247u:goto L6250ef;
case 6443283u:goto L625113;
case 6443292u:goto L62511c;
case 6443305u:goto L625129;
case 6443341u:goto L62514d;
case 6443352u:goto L625158;
case 6443362u:goto L625162;
case 6443365u:goto L625165;
case 6443387u:goto L62517b;
case 6443397u:goto L625185;
case 6443400u:goto L625188;
case 6443403u:goto L62518b;
default:goto out_flags;}
L625030:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6443056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6443062u);r4=p;}
{u32 x=7189307u,p=r4-4;ST(u32,4,p,x,6443064u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6443069u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6443075u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6443079u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6443080u);r4=p;}
r0=LD(u32,4,(7721152u),6443081u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6443088u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6443093u);
r0=LD(u32,4,(8u+r5),6443099u);
r1=LD(u32,4,(0u+r0),6443102u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r1),6443106u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62518b;
L62506b:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6443115u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6443122u,6443117u);r4=p;pc=t;goto out;}
L625072:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6443127u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6443133u);
if(zf)goto L6250b1;
L625083:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6443143u);
ST(u32,4,(12u+r4),r6,6443149u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6443158u,6443153u);r4=p;pc=t;goto out;}
L625096:steps+=8;
r2=LD(u32,4,(12u+r5),6443158u);
r0=LD(u32,4,(16u+r5),6443161u);
ST(u32,4,(0u+r6),7414672u,6443164u);
ST(u32,4,(8u+r6),r2,6443170u);
ST(u32,4,(12u+r6),r0,6443173u);
ST(u32,4,(16u+r6),r3,6443176u);
ST(u32,4,(12u+r4),r6,6443179u);
goto L6250b5;
L6250b1:steps+=1;
ST(u32,4,(12u+r4),r3,6443185u);
L6250b5:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6443189u);
r0=7404924u;
ST(u32,4,(72u+r4),15u,6443202u);
ST(u32,4,(68u+r4),r3,6443210u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6443214u);
r2=(1u+r0);
goto L6250d5;
L6250c5:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
X->fpc=6443206u;X->fault=2;goto fault;
L6250c9:steps+=4;
{u32 x=LD(u8,1,(2286167132u+r1),6443209u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2286167132u+r1),z,6443209u);}
{u32 x=LD(u32,4,r4,6443215u);r4+=4;r4=x;}
{u32 x=((r0>>0)&255u),y=(52u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r2=(1u+r0);
L6250d5:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6443221u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6443221u;goto out_flags;}goto L6250d5;}
L6250de:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6443232u);r4=p;}
{u32 x=7404924u,p=r4-4;ST(u32,4,p,x,6443233u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6443247u,6443242u);r4=p;pc=t;goto out;}
L6250ef:steps+=9;
r1=LD(u32,4,(8u+r5),6443247u);
ST(u32,4,(88u+r4),1u,6443250u);
r2=LD(u32,4,(0u+r1),6443258u);
r1=LD(u32,4,(0u+r2),6443260u);
r0=r1;
ST(u32,4,(44u+r4),15u,6443264u);
ST(u32,4,(40u+r4),r3,6443272u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6443276u);
r6=(1u+r0);
L625113:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6443283u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6443283u;goto out_flags;}goto L625113;}
L62511c:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6443294u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6443295u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6443305u,6443300u);r4=p;pc=t;goto out;}
L625129:steps+=11;
ST(u8,1,(88u+r4),2u,6443305u);
r0=LD(u32,4,(12u+r4),6443310u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6443314u);r4=p;}
r0=LD(u32,4,(7893980u),6443315u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6443320u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6443329u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6443334u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6443335u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6443341u,6443336u);r4=p;pc=t;goto out;}
L62514d:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6443346u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L625165;
L625158:steps+=3;
r1=LD(u32,4,(24u+r4),6443352u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6443356u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6443362u,6443357u);r4=p;pc=t;goto out;}
L625162:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L625165:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6443365u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6443369u);
ST(u32,4,(40u+r4),r3,6443377u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6443381u);
if(cf)goto L625188;
L62517b:steps+=3;
r2=LD(u32,4,(52u+r4),6443387u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6443391u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6443397u,6443392u);r4=p;pc=t;goto out;}
L625185:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L625188:steps+=1;
r0=LD(u32,4,(8u+r5),6443400u);
L62518b:steps+=8;
r1=LD(u32,4,(80u+r4),6443403u);
ST(u32,4,(0u+X->fs),r1,6443407u);
{u32 x=LD(u32,4,r4,6443414u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6443415u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6443416u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6443419u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6443420u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6251a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6443424u:goto L6251a0;
case 6443483u:goto L6251db;
case 6443490u:goto L6251e2;
case 6443507u:goto L6251f3;
case 6443526u:goto L625206;
case 6443553u:goto L625221;
case 6443557u:goto L625225;
case 6443589u:goto L625245;
case 6443598u:goto L62524e;
case 6443615u:goto L62525f;
case 6443651u:goto L625283;
case 6443660u:goto L62528c;
case 6443673u:goto L625299;
case 6443709u:goto L6252bd;
case 6443720u:goto L6252c8;
case 6443730u:goto L6252d2;
case 6443733u:goto L6252d5;
case 6443755u:goto L6252eb;
case 6443765u:goto L6252f5;
case 6443768u:goto L6252f8;
case 6443771u:goto L6252fb;
default:goto out_flags;}
L6251a0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6443424u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6443430u);r4=p;}
{u32 x=7189243u,p=r4-4;ST(u32,4,p,x,6443432u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6443437u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6443443u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6443447u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6443448u);r4=p;}
r0=LD(u32,4,(7721152u),6443449u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6443456u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6443461u);
r0=LD(u32,4,(8u+r5),6443467u);
r1=LD(u32,4,(0u+r0),6443470u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r1),6443474u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6252fb;
L6251db:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6443483u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6443490u,6443485u);r4=p;pc=t;goto out;}
L6251e2:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6443495u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6443501u);
if(zf)goto L625221;
L6251f3:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6443511u);
ST(u32,4,(12u+r4),r6,6443517u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6443526u,6443521u);r4=p;pc=t;goto out;}
L625206:steps+=8;
r2=LD(u32,4,(12u+r5),6443526u);
r0=LD(u32,4,(16u+r5),6443529u);
ST(u32,4,(0u+r6),7414684u,6443532u);
ST(u32,4,(8u+r6),r2,6443538u);
ST(u32,4,(12u+r6),r0,6443541u);
ST(u32,4,(16u+r6),r3,6443544u);
ST(u32,4,(12u+r4),r6,6443547u);
goto L625225;
L625221:steps+=1;
ST(u32,4,(12u+r4),r3,6443553u);
L625225:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6443557u);
r0=7404932u;
ST(u32,4,(72u+r4),15u,6443570u);
ST(u32,4,(68u+r4),r3,6443578u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6443582u);
r2=(1u+r0);
L625245:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6443589u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6443589u;goto out_flags;}goto L625245;}
L62524e:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6443600u);r4=p;}
{u32 x=7404932u,p=r4-4;ST(u32,4,p,x,6443601u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6443615u,6443610u);r4=p;pc=t;goto out;}
L62525f:steps+=9;
r1=LD(u32,4,(8u+r5),6443615u);
ST(u32,4,(88u+r4),1u,6443618u);
r2=LD(u32,4,(0u+r1),6443626u);
r1=LD(u32,4,(0u+r2),6443628u);
r0=r1;
ST(u32,4,(44u+r4),15u,6443632u);
ST(u32,4,(40u+r4),r3,6443640u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6443644u);
r6=(1u+r0);
L625283:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6443651u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6443651u;goto out_flags;}goto L625283;}
L62528c:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6443662u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6443663u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6443673u,6443668u);r4=p;pc=t;goto out;}
L625299:steps+=11;
ST(u8,1,(88u+r4),2u,6443673u);
r0=LD(u32,4,(12u+r4),6443678u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6443682u);r4=p;}
r0=LD(u32,4,(7893980u),6443683u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6443688u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6443697u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6443702u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6443703u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6443709u,6443704u);r4=p;pc=t;goto out;}
L6252bd:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6443714u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6252d5;
L6252c8:steps+=3;
r1=LD(u32,4,(24u+r4),6443720u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6443724u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6443730u,6443725u);r4=p;pc=t;goto out;}
L6252d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6252d5:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6443733u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6443737u);
ST(u32,4,(40u+r4),r3,6443745u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6443749u);
if(cf)goto L6252f8;
L6252eb:steps+=3;
r2=LD(u32,4,(52u+r4),6443755u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6443759u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6443765u,6443760u);r4=p;pc=t;goto out;}
L6252f5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6252f8:steps+=1;
r0=LD(u32,4,(8u+r5),6443768u);
L6252fb:steps+=8;
r1=LD(u32,4,(80u+r4),6443771u);
ST(u32,4,(0u+X->fs),r1,6443775u);
{u32 x=LD(u32,4,r4,6443782u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6443783u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6443784u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6443787u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6443788u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f625310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6443792u:goto L625310;
case 6443851u:goto L62534b;
case 6443858u:goto L625352;
case 6443875u:goto L625363;
case 6443894u:goto L625376;
case 6443921u:goto L625391;
case 6443925u:goto L625395;
case 6443957u:goto L6253b5;
case 6443966u:goto L6253be;
case 6443983u:goto L6253cf;
case 6444019u:goto L6253f3;
case 6444028u:goto L6253fc;
case 6444041u:goto L625409;
case 6444077u:goto L62542d;
case 6444088u:goto L625438;
case 6444098u:goto L625442;
case 6444101u:goto L625445;
case 6444123u:goto L62545b;
case 6444133u:goto L625465;
case 6444136u:goto L625468;
case 6444139u:goto L62546b;
default:goto out_flags;}
L625310:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6443792u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6443798u);r4=p;}
{u32 x=7189179u,p=r4-4;ST(u32,4,p,x,6443800u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6443805u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6443811u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6443815u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6443816u);r4=p;}
r0=LD(u32,4,(7721152u),6443817u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6443824u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6443829u);
r0=LD(u32,4,(8u+r5),6443835u);
r1=LD(u32,4,(0u+r0),6443838u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r1),6443842u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62546b;
L62534b:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6443851u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6443858u,6443853u);r4=p;pc=t;goto out;}
L625352:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6443863u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6443869u);
if(zf)goto L625391;
L625363:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6443879u);
ST(u32,4,(12u+r4),r6,6443885u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6443894u,6443889u);r4=p;pc=t;goto out;}
L625376:steps+=8;
r2=LD(u32,4,(12u+r5),6443894u);
r0=LD(u32,4,(16u+r5),6443897u);
ST(u32,4,(0u+r6),7414696u,6443900u);
ST(u32,4,(8u+r6),r2,6443906u);
ST(u32,4,(12u+r6),r0,6443909u);
ST(u32,4,(16u+r6),r3,6443912u);
ST(u32,4,(12u+r4),r6,6443915u);
goto L625395;
L625391:steps+=1;
ST(u32,4,(12u+r4),r3,6443921u);
L625395:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6443925u);
r0=7404944u;
ST(u32,4,(72u+r4),15u,6443938u);
ST(u32,4,(68u+r4),r3,6443946u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6443950u);
r2=(1u+r0);
L6253b5:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6443957u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6443957u;goto out_flags;}goto L6253b5;}
L6253be:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6443968u);r4=p;}
{u32 x=7404944u,p=r4-4;ST(u32,4,p,x,6443969u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6443983u,6443978u);r4=p;pc=t;goto out;}
L6253cf:steps+=9;
r1=LD(u32,4,(8u+r5),6443983u);
ST(u32,4,(88u+r4),1u,6443986u);
r2=LD(u32,4,(0u+r1),6443994u);
r1=LD(u32,4,(0u+r2),6443996u);
r0=r1;
ST(u32,4,(44u+r4),15u,6444000u);
ST(u32,4,(40u+r4),r3,6444008u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6444012u);
r6=(1u+r0);
L6253f3:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6444019u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6444019u;goto out_flags;}goto L6253f3;}
L6253fc:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6444030u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6444031u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6444041u,6444036u);r4=p;pc=t;goto out;}
L625409:steps+=11;
ST(u8,1,(88u+r4),2u,6444041u);
r0=LD(u32,4,(12u+r4),6444046u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6444050u);r4=p;}
r0=LD(u32,4,(7893980u),6444051u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6444056u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6444065u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6444070u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6444071u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6444077u,6444072u);r4=p;pc=t;goto out;}
L62542d:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6444082u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L625445;
L625438:steps+=3;
r1=LD(u32,4,(24u+r4),6444088u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6444092u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6444098u,6444093u);r4=p;pc=t;goto out;}
L625442:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L625445:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6444101u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6444105u);
ST(u32,4,(40u+r4),r3,6444113u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6444117u);
if(cf)goto L625468;
L62545b:steps+=3;
r2=LD(u32,4,(52u+r4),6444123u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6444127u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6444133u,6444128u);r4=p;pc=t;goto out;}
L625465:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L625468:steps+=1;
r0=LD(u32,4,(8u+r5),6444136u);
L62546b:steps+=8;
r1=LD(u32,4,(80u+r4),6444139u);
ST(u32,4,(0u+X->fs),r1,6444143u);
{u32 x=LD(u32,4,r4,6444150u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6444151u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6444152u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6444155u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6444156u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f625480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6444160u:goto L625480;
case 6444217u:goto L6254b9;
case 6444224u:goto L6254c0;
case 6444241u:goto L6254d1;
case 6444260u:goto L6254e4;
case 6444287u:goto L6254ff;
case 6444291u:goto L625503;
case 6444323u:goto L625523;
case 6444332u:goto L62552c;
case 6444349u:goto L62553d;
case 6444384u:goto L625560;
case 6444393u:goto L625569;
case 6444406u:goto L625576;
case 6444442u:goto L62559a;
case 6444453u:goto L6255a5;
case 6444463u:goto L6255af;
case 6444466u:goto L6255b2;
case 6444488u:goto L6255c8;
case 6444498u:goto L6255d2;
case 6444501u:goto L6255d5;
case 6444504u:goto L6255d8;
default:goto out_flags;}
L625480:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6444160u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6444166u);r4=p;}
{u32 x=7189115u,p=r4-4;ST(u32,4,p,x,6444168u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6444173u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6444179u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6444183u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6444184u);r4=p;}
r0=LD(u32,4,(7721152u),6444185u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6444192u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6444197u);
r0=LD(u32,4,(8u+r5),6444203u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6444208u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6255d8;
L6254b9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6444217u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6444224u,6444219u);r4=p;pc=t;goto out;}
L6254c0:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6444229u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6444235u);
if(zf)goto L6254ff;
L6254d1:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6444245u);
ST(u32,4,(12u+r4),r6,6444251u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6444260u,6444255u);r4=p;pc=t;goto out;}
L6254e4:steps+=8;
r0=LD(u32,4,(12u+r5),6444260u);
r1=LD(u32,4,(16u+r5),6444263u);
ST(u32,4,(0u+r6),7414708u,6444266u);
ST(u32,4,(8u+r6),r0,6444272u);
ST(u32,4,(12u+r6),r1,6444275u);
ST(u32,4,(16u+r6),r3,6444278u);
ST(u32,4,(12u+r4),r6,6444281u);
goto L625503;
L6254ff:steps+=1;
ST(u32,4,(12u+r4),r3,6444287u);
L625503:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6444291u);
r0=7303016u;
ST(u32,4,(72u+r4),15u,6444304u);
ST(u32,4,(68u+r4),r3,6444312u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6444316u);
r2=(1u+r0);
L625523:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6444323u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6444323u;goto out_flags;}goto L625523;}
L62552c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6444334u);r4=p;}
{u32 x=7303016u,p=r4-4;ST(u32,4,p,x,6444335u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6444349u,6444344u);r4=p;pc=t;goto out;}
L62553d:steps+=9;
r2=LD(u32,4,(8u+r5),6444349u);
ST(u32,4,(88u+r4),1u,6444352u);
r1=LD(u32,4,(0u+r2),6444360u);
r0=r1;
ST(u32,4,(44u+r4),15u,6444364u);
ST(u32,4,(40u+r4),r3,6444372u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6444376u);
r6=(1u+r0);

L625560:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6444384u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6444384u;goto out_flags;}goto L625560;}
L625569:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6444395u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6444396u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6444406u,6444401u);r4=p;pc=t;goto out;}
L625576:steps+=11;
ST(u8,1,(88u+r4),2u,6444406u);
r0=LD(u32,4,(12u+r4),6444411u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6444415u);r4=p;}
r0=LD(u32,4,(7893980u),6444416u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6444421u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6444430u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6444435u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6444436u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6444442u,6444437u);r4=p;pc=t;goto out;}
L62559a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6444447u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6255b2;
L6255a5:steps+=3;
r1=LD(u32,4,(24u+r4),6444453u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6444457u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6444463u,6444458u);r4=p;pc=t;goto out;}
L6255af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6255b2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6444466u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6444470u);
ST(u32,4,(40u+r4),r3,6444478u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6444482u);
if(cf)goto L6255d5;
L6255c8:steps+=3;
r2=LD(u32,4,(52u+r4),6444488u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6444492u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6444498u,6444493u);r4=p;pc=t;goto out;}
L6255d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6255d5:steps+=1;
r0=LD(u32,4,(8u+r5),6444501u);
L6255d8:steps+=8;
r1=LD(u32,4,(80u+r4),6444504u);
ST(u32,4,(0u+X->fs),r1,6444508u);
{u32 x=LD(u32,4,r4,6444515u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6444516u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6444517u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6444520u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6444521u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6255f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6444528u:goto L6255f0;
case 6444585u:goto L625629;
case 6444592u:goto L625630;
case 6444609u:goto L625641;
case 6444628u:goto L625654;
case 6444655u:goto L62566f;
case 6444659u:goto L625673;
case 6444691u:goto L625693;
case 6444700u:goto L62569c;
case 6444717u:goto L6256ad;
case 6444752u:goto L6256d0;
case 6444761u:goto L6256d9;
case 6444774u:goto L6256e6;
case 6444810u:goto L62570a;
case 6444821u:goto L625715;
case 6444831u:goto L62571f;
case 6444834u:goto L625722;
case 6444856u:goto L625738;
case 6444866u:goto L625742;
case 6444869u:goto L625745;
case 6444872u:goto L625748;
default:goto out_flags;}
L6255f0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6444528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6444534u);r4=p;}
{u32 x=7189051u,p=r4-4;ST(u32,4,p,x,6444536u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6444541u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6444547u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6444551u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6444552u);r4=p;}
r0=LD(u32,4,(7721152u),6444553u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6444560u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6444565u);
r0=LD(u32,4,(8u+r5),6444571u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6444576u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L625748;
L625629:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6444585u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6444592u,6444587u);r4=p;pc=t;goto out;}
L625630:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6444597u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6444603u);
if(zf)goto L62566f;
L625641:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6444613u);
ST(u32,4,(12u+r4),r6,6444619u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6444628u,6444623u);r4=p;pc=t;goto out;}
L625654:steps+=8;
r0=LD(u32,4,(12u+r5),6444628u);
r1=LD(u32,4,(16u+r5),6444631u);
ST(u32,4,(0u+r6),7414720u,6444634u);
ST(u32,4,(8u+r6),r0,6444640u);
ST(u32,4,(12u+r6),r1,6444643u);
ST(u32,4,(16u+r6),r3,6444646u);
ST(u32,4,(12u+r4),r6,6444649u);
goto L625673;
L62566f:steps+=1;
ST(u32,4,(12u+r4),r3,6444655u);
L625673:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6444659u);
r0=7302452u;
ST(u32,4,(72u+r4),15u,6444672u);
ST(u32,4,(68u+r4),r3,6444680u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6444684u);
r2=(1u+r0);
L625693:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6444691u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6444691u;goto out_flags;}goto L625693;}
L62569c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6444702u);r4=p;}
{u32 x=7302452u,p=r4-4;ST(u32,4,p,x,6444703u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6444717u,6444712u);r4=p;pc=t;goto out;}
L6256ad:steps+=9;
r2=LD(u32,4,(8u+r5),6444717u);
ST(u32,4,(88u+r4),1u,6444720u);
r1=LD(u32,4,(0u+r2),6444728u);
r0=r1;
ST(u32,4,(44u+r4),15u,6444732u);
ST(u32,4,(40u+r4),r3,6444740u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6444744u);
r6=(1u+r0);

L6256d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6444752u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6444752u;goto out_flags;}goto L6256d0;}
L6256d9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6444763u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6444764u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6444774u,6444769u);r4=p;pc=t;goto out;}
L6256e6:steps+=11;
ST(u8,1,(88u+r4),2u,6444774u);
r0=LD(u32,4,(12u+r4),6444779u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6444783u);r4=p;}
r0=LD(u32,4,(7893980u),6444784u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6444789u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6444798u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6444803u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6444804u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6444810u,6444805u);r4=p;pc=t;goto out;}
L62570a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6444815u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L625722;
L625715:steps+=3;
r1=LD(u32,4,(24u+r4),6444821u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6444825u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6444831u,6444826u);r4=p;pc=t;goto out;}
L62571f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L625722:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6444834u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6444838u);
ST(u32,4,(40u+r4),r3,6444846u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6444850u);
if(cf)goto L625745;
L625738:steps+=3;
r2=LD(u32,4,(52u+r4),6444856u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6444860u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6444866u,6444861u);r4=p;pc=t;goto out;}
L625742:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L625745:steps+=1;
r0=LD(u32,4,(8u+r5),6444869u);
L625748:steps+=8;
r1=LD(u32,4,(80u+r4),6444872u);
ST(u32,4,(0u+X->fs),r1,6444876u);
{u32 x=LD(u32,4,r4,6444883u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6444884u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6444885u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6444888u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6444889u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f625760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6444896u:goto L625760;
case 6444953u:goto L625799;
case 6444960u:goto L6257a0;
case 6444977u:goto L6257b1;
case 6444996u:goto L6257c4;
case 6445023u:goto L6257df;
case 6445027u:goto L6257e3;
case 6445059u:goto L625803;
case 6445068u:goto L62580c;
case 6445085u:goto L62581d;
case 6445120u:goto L625840;
case 6445129u:goto L625849;
case 6445142u:goto L625856;
case 6445178u:goto L62587a;
case 6445189u:goto L625885;
case 6445199u:goto L62588f;
case 6445202u:goto L625892;
case 6445224u:goto L6258a8;
case 6445234u:goto L6258b2;
case 6445237u:goto L6258b5;
case 6445240u:goto L6258b8;
default:goto out_flags;}
L625760:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6444896u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6444902u);r4=p;}
{u32 x=7188987u,p=r4-4;ST(u32,4,p,x,6444904u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6444909u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6444915u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6444919u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6444920u);r4=p;}
r0=LD(u32,4,(7721152u),6444921u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6444928u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6444933u);
r0=LD(u32,4,(8u+r5),6444939u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6444944u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6258b8;
L625799:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6444953u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6444960u,6444955u);r4=p;pc=t;goto out;}
L6257a0:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6444965u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6444971u);
if(zf)goto L6257df;
L6257b1:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6444981u);
ST(u32,4,(12u+r4),r6,6444987u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6444996u,6444991u);r4=p;pc=t;goto out;}
L6257c4:steps+=8;
r0=LD(u32,4,(12u+r5),6444996u);
r1=LD(u32,4,(16u+r5),6444999u);
ST(u32,4,(0u+r6),7414732u,6445002u);
ST(u32,4,(8u+r6),r0,6445008u);
ST(u32,4,(12u+r6),r1,6445011u);
ST(u32,4,(16u+r6),r3,6445014u);
ST(u32,4,(12u+r4),r6,6445017u);
goto L6257e3;
L6257df:steps+=1;
ST(u32,4,(12u+r4),r3,6445023u);
L6257e3:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6445027u);
r0=7404992u;
ST(u32,4,(72u+r4),15u,6445040u);
ST(u32,4,(68u+r4),r3,6445048u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6445052u);
r2=(1u+r0);
L625803:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6445059u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6445059u;goto out_flags;}goto L625803;}
L62580c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6445070u);r4=p;}
{u32 x=7404992u,p=r4-4;ST(u32,4,p,x,6445071u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6445085u,6445080u);r4=p;pc=t;goto out;}
L62581d:steps+=9;
r2=LD(u32,4,(8u+r5),6445085u);
ST(u32,4,(88u+r4),1u,6445088u);
r1=LD(u32,4,(0u+r2),6445096u);
r0=r1;
ST(u32,4,(44u+r4),15u,6445100u);
ST(u32,4,(40u+r4),r3,6445108u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6445112u);
r6=(1u+r0);

L625840:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6445120u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6445120u;goto out_flags;}goto L625840;}
L625849:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6445131u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6445132u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6445142u,6445137u);r4=p;pc=t;goto out;}
L625856:steps+=11;
ST(u8,1,(88u+r4),2u,6445142u);
r0=LD(u32,4,(12u+r4),6445147u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6445151u);r4=p;}
r0=LD(u32,4,(7893980u),6445152u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6445157u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6445166u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6445171u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6445172u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6445178u,6445173u);r4=p;pc=t;goto out;}
L62587a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6445183u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L625892;
L625885:steps+=3;
r1=LD(u32,4,(24u+r4),6445189u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6445193u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6445199u,6445194u);r4=p;pc=t;goto out;}
L62588f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L625892:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6445202u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6445206u);
ST(u32,4,(40u+r4),r3,6445214u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6445218u);
if(cf)goto L6258b5;
L6258a8:steps+=3;
r2=LD(u32,4,(52u+r4),6445224u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6445228u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6445234u,6445229u);r4=p;pc=t;goto out;}
L6258b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6258b5:steps+=1;
r0=LD(u32,4,(8u+r5),6445237u);
L6258b8:steps+=8;
r1=LD(u32,4,(80u+r4),6445240u);
ST(u32,4,(0u+X->fs),r1,6445244u);
{u32 x=LD(u32,4,r4,6445251u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6445252u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6445253u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6445256u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6445257u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6258d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6445264u:goto L6258d0;
case 6445321u:goto L625909;
case 6445328u:goto L625910;
case 6445345u:goto L625921;
case 6445364u:goto L625934;
case 6445391u:goto L62594f;
case 6445395u:goto L625953;
case 6445427u:goto L625973;
case 6445436u:goto L62597c;
case 6445453u:goto L62598d;
case 6445488u:goto L6259b0;
case 6445497u:goto L6259b9;
case 6445510u:goto L6259c6;
case 6445546u:goto L6259ea;
case 6445557u:goto L6259f5;
case 6445567u:goto L6259ff;
case 6445570u:goto L625a02;
case 6445592u:goto L625a18;
case 6445602u:goto L625a22;
case 6445605u:goto L625a25;
case 6445608u:goto L625a28;
default:goto out_flags;}
L6258d0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6445264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6445270u);r4=p;}
{u32 x=7188923u,p=r4-4;ST(u32,4,p,x,6445272u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6445277u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6445283u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6445287u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6445288u);r4=p;}
r0=LD(u32,4,(7721152u),6445289u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6445296u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6445301u);
r0=LD(u32,4,(8u+r5),6445307u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6445312u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L625a28;
L625909:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6445321u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6445328u,6445323u);r4=p;pc=t;goto out;}
L625910:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6445333u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6445339u);
if(zf)goto L62594f;
L625921:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6445349u);
ST(u32,4,(12u+r4),r6,6445355u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6445364u,6445359u);r4=p;pc=t;goto out;}
L625934:steps+=8;
r0=LD(u32,4,(12u+r5),6445364u);
r1=LD(u32,4,(16u+r5),6445367u);
ST(u32,4,(0u+r6),7414744u,6445370u);
ST(u32,4,(8u+r6),r0,6445376u);
ST(u32,4,(12u+r6),r1,6445379u);
ST(u32,4,(16u+r6),r3,6445382u);
ST(u32,4,(12u+r4),r6,6445385u);
goto L625953;
L62594f:steps+=1;
ST(u32,4,(12u+r4),r3,6445391u);
L625953:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6445395u);
r0=7405004u;
ST(u32,4,(72u+r4),15u,6445408u);
ST(u32,4,(68u+r4),r3,6445416u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6445420u);
r2=(1u+r0);
L625973:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6445427u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6445427u;goto out_flags;}goto L625973;}
L62597c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6445438u);r4=p;}
{u32 x=7405004u,p=r4-4;ST(u32,4,p,x,6445439u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6445453u,6445448u);r4=p;pc=t;goto out;}
L62598d:steps+=9;
r2=LD(u32,4,(8u+r5),6445453u);
ST(u32,4,(88u+r4),1u,6445456u);
r1=LD(u32,4,(0u+r2),6445464u);
r0=r1;
ST(u32,4,(44u+r4),15u,6445468u);
ST(u32,4,(40u+r4),r3,6445476u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6445480u);
r6=(1u+r0);

L6259b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6445488u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6445488u;goto out_flags;}goto L6259b0;}
L6259b9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6445499u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6445500u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6445510u,6445505u);r4=p;pc=t;goto out;}
L6259c6:steps+=11;
ST(u8,1,(88u+r4),2u,6445510u);
r0=LD(u32,4,(12u+r4),6445515u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6445519u);r4=p;}
r0=LD(u32,4,(7893980u),6445520u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6445525u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6445534u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6445539u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6445540u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6445546u,6445541u);r4=p;pc=t;goto out;}
L6259ea:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6445551u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L625a02;
L6259f5:steps+=3;
r1=LD(u32,4,(24u+r4),6445557u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6445561u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6445567u,6445562u);r4=p;pc=t;goto out;}
L6259ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L625a02:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6445570u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6445574u);
ST(u32,4,(40u+r4),r3,6445582u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6445586u);
if(cf)goto L625a25;
L625a18:steps+=3;
r2=LD(u32,4,(52u+r4),6445592u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6445596u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6445602u,6445597u);r4=p;pc=t;goto out;}
L625a22:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L625a25:steps+=1;
r0=LD(u32,4,(8u+r5),6445605u);
L625a28:steps+=8;
r1=LD(u32,4,(80u+r4),6445608u);
ST(u32,4,(0u+X->fs),r1,6445612u);
{u32 x=LD(u32,4,r4,6445619u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6445620u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6445621u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6445624u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6445625u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f625a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6445632u:goto L625a40;
case 6445692u:goto L625a7c;
case 6445699u:goto L625a83;
case 6445716u:goto L625a94;
case 6445735u:goto L625aa7;
case 6445762u:goto L625ac2;
case 6445766u:goto L625ac6;
case 6445796u:goto L625ae4;
case 6445805u:goto L625aed;
case 6445818u:goto L625afa;
case 6445848u:goto L625b18;
case 6445857u:goto L625b21;
case 6445870u:goto L625b2e;
case 6445907u:goto L625b53;
case 6445918u:goto L625b5e;
case 6445928u:goto L625b68;
case 6445931u:goto L625b6b;
case 6445953u:goto L625b81;
case 6445963u:goto L625b8b;
case 6445966u:goto L625b8e;
case 6445968u:goto L625b90;
default:goto out_flags;}
L625a40:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6445632u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6445638u);r4=p;}
{u32 x=7188859u,p=r4-4;ST(u32,4,p,x,6445640u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6445645u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6445651u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6445655u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6445656u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6445657u);r4=p;}
r0=LD(u32,4,(7721152u),6445658u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6445665u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6445670u);
r7=r1;
r0=LD(u32,4,(8u+r5),6445678u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6445683u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L625b90;
L625a7c:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6445692u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6445699u,6445694u);r4=p;pc=t;goto out;}
L625a83:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6445704u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,6445710u);
if(zf)goto L625ac2;
L625a94:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6445720u);
ST(u32,4,(20u+r4),r6,6445726u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6445735u,6445730u);r4=p;pc=t;goto out;}
L625aa7:steps+=8;
r0=LD(u32,4,(12u+r5),6445735u);
r1=LD(u32,4,(16u+r5),6445738u);
ST(u32,4,(0u+r6),7414756u,6445741u);
ST(u32,4,(8u+r6),r0,6445747u);
ST(u32,4,(12u+r6),r1,6445750u);
ST(u32,4,(16u+r6),r3,6445753u);
ST(u32,4,(20u+r4),r6,6445756u);
goto L625ac6;
L625ac2:steps+=1;
ST(u32,4,(20u+r4),r3,6445762u);
L625ac6:steps+=7;
ST(u32,4,(96u+r4),4294967295u,6445766u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,6445781u);
ST(u32,4,(76u+r4),r3,6445785u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6445789u);
r2=(1u+r0);
L625ae4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6445796u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6445796u;goto out_flags;}goto L625ae4;}
L625aed:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6445807u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6445808u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6445818u,6445813u);r4=p;pc=t;goto out;}
L625afa:steps+=8;
r7=LD(u32,4,(8u+r5),6445818u);
ST(u32,4,(96u+r4),1u,6445821u);
r1=LD(u32,4,(0u+r7),6445829u);
r0=r1;
ST(u32,4,(52u+r4),r6,6445833u);
ST(u32,4,(48u+r4),r3,6445837u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6445841u);
r6=(1u+r0);
L625b18:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6445848u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6445848u;goto out_flags;}goto L625b18;}
L625b21:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6445859u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6445860u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6445870u,6445865u);r4=p;pc=t;goto out;}
L625b2e:steps+=11;
ST(u8,1,(96u+r4),2u,6445870u);
r2=LD(u32,4,(20u+r4),6445875u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6445879u);r4=p;}
r2=LD(u32,4,(7893980u),6445880u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6445886u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6445895u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6445900u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6445901u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6445907u,6445902u);r4=p;pc=t;goto out;}
L625b53:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6445912u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L625b6b;
L625b5e:steps+=3;
r0=LD(u32,4,(32u+r4),6445918u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6445922u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6445928u,6445923u);r4=p;pc=t;goto out;}
L625b68:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L625b6b:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6445931u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6445935u);
ST(u32,4,(48u+r4),r3,6445943u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6445947u);
if(cf)goto L625b8e;
L625b81:steps+=3;
r1=LD(u32,4,(60u+r4),6445953u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6445957u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6445963u,6445958u);r4=p;pc=t;goto out;}
L625b8b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L625b8e:steps+=1;
r0=r7;
L625b90:steps+=9;
r1=LD(u32,4,(88u+r4),6445968u);
ST(u32,4,(0u+X->fs),r1,6445972u);
{u32 x=LD(u32,4,r4,6445979u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6445980u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6445981u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6445982u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6445985u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6445986u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f625bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6446000u:goto L625bb0;
case 6446060u:goto L625bec;
case 6446067u:goto L625bf3;
case 6446084u:goto L625c04;
case 6446103u:goto L625c17;
case 6446130u:goto L625c32;
case 6446134u:goto L625c36;
case 6446164u:goto L625c54;
case 6446173u:goto L625c5d;
case 6446186u:goto L625c6a;
case 6446216u:goto L625c88;
case 6446225u:goto L625c91;
case 6446238u:goto L625c9e;
case 6446275u:goto L625cc3;
case 6446286u:goto L625cce;
case 6446296u:goto L625cd8;
case 6446299u:goto L625cdb;
case 6446321u:goto L625cf1;
case 6446331u:goto L625cfb;
case 6446334u:goto L625cfe;
case 6446336u:goto L625d00;
default:goto out_flags;}
L625bb0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6446000u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6446006u);r4=p;}
{u32 x=7188795u,p=r4-4;ST(u32,4,p,x,6446008u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6446013u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6446019u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6446023u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6446024u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6446025u);r4=p;}
r0=LD(u32,4,(7721152u),6446026u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6446033u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6446038u);
r7=r1;
r0=LD(u32,4,(8u+r5),6446046u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6446051u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L625d00;
L625bec:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6446060u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6446067u,6446062u);r4=p;pc=t;goto out;}
L625bf3:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6446072u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,6446078u);
if(zf)goto L625c32;
L625c04:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6446088u);
ST(u32,4,(20u+r4),r6,6446094u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6446103u,6446098u);r4=p;pc=t;goto out;}
L625c17:steps+=8;
r0=LD(u32,4,(12u+r5),6446103u);
r1=LD(u32,4,(16u+r5),6446106u);
ST(u32,4,(0u+r6),7414768u,6446109u);
ST(u32,4,(8u+r6),r0,6446115u);
ST(u32,4,(12u+r6),r1,6446118u);
ST(u32,4,(16u+r6),r3,6446121u);
ST(u32,4,(20u+r4),r6,6446124u);
goto L625c36;
L625c32:steps+=1;
ST(u32,4,(20u+r4),r3,6446130u);
L625c36:steps+=7;
ST(u32,4,(96u+r4),4294967295u,6446134u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,6446149u);
ST(u32,4,(76u+r4),r3,6446153u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6446157u);
r2=(1u+r0);
L625c54:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6446164u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6446164u;goto out_flags;}goto L625c54;}
L625c5d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6446175u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6446176u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6446186u,6446181u);r4=p;pc=t;goto out;}
L625c6a:steps+=8;
r7=LD(u32,4,(8u+r5),6446186u);
ST(u32,4,(96u+r4),1u,6446189u);
r1=LD(u32,4,(0u+r7),6446197u);
r0=r1;
ST(u32,4,(52u+r4),r6,6446201u);
ST(u32,4,(48u+r4),r3,6446205u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6446209u);
r6=(1u+r0);
L625c88:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6446216u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6446216u;goto out_flags;}goto L625c88;}
L625c91:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6446227u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6446228u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6446238u,6446233u);r4=p;pc=t;goto out;}
L625c9e:steps+=11;
ST(u8,1,(96u+r4),2u,6446238u);
r2=LD(u32,4,(20u+r4),6446243u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6446247u);r4=p;}
r2=LD(u32,4,(7893980u),6446248u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6446254u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6446263u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6446268u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6446269u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6446275u,6446270u);r4=p;pc=t;goto out;}
L625cc3:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6446280u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L625cdb;
L625cce:steps+=3;
r0=LD(u32,4,(32u+r4),6446286u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6446290u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6446296u,6446291u);r4=p;pc=t;goto out;}
L625cd8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L625cdb:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6446299u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6446303u);
ST(u32,4,(48u+r4),r3,6446311u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6446315u);
if(cf)goto L625cfe;
L625cf1:steps+=3;
r1=LD(u32,4,(60u+r4),6446321u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6446325u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6446331u,6446326u);r4=p;pc=t;goto out;}
L625cfb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L625cfe:steps+=1;
r0=r7;
L625d00:steps+=9;
r1=LD(u32,4,(88u+r4),6446336u);
ST(u32,4,(0u+X->fs),r1,6446340u);
{u32 x=LD(u32,4,r4,6446347u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6446348u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6446349u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6446350u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6446353u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6446354u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f625d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6446368u:goto L625d20;
case 6446428u:goto L625d5c;
case 6446435u:goto L625d63;
case 6446452u:goto L625d74;
case 6446471u:goto L625d87;
case 6446498u:goto L625da2;
case 6446502u:goto L625da6;
case 6446532u:goto L625dc4;
case 6446541u:goto L625dcd;
case 6446554u:goto L625dda;
case 6446584u:goto L625df8;
case 6446593u:goto L625e01;
case 6446606u:goto L625e0e;
case 6446643u:goto L625e33;
case 6446654u:goto L625e3e;
case 6446664u:goto L625e48;
case 6446667u:goto L625e4b;
case 6446689u:goto L625e61;
case 6446699u:goto L625e6b;
case 6446702u:goto L625e6e;
case 6446704u:goto L625e70;
default:goto out_flags;}
L625d20:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6446368u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6446374u);r4=p;}
{u32 x=7188731u,p=r4-4;ST(u32,4,p,x,6446376u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6446381u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6446387u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6446391u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6446392u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6446393u);r4=p;}
r0=LD(u32,4,(7721152u),6446394u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6446401u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6446406u);
r7=r1;
r0=LD(u32,4,(8u+r5),6446414u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6446419u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L625e70;
L625d5c:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6446428u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6446435u,6446430u);r4=p;pc=t;goto out;}
L625d63:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6446440u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,6446446u);
if(zf)goto L625da2;
L625d74:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6446456u);
ST(u32,4,(20u+r4),r6,6446462u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6446471u,6446466u);r4=p;pc=t;goto out;}
L625d87:steps+=8;
r0=LD(u32,4,(12u+r5),6446471u);
r1=LD(u32,4,(16u+r5),6446474u);
ST(u32,4,(0u+r6),7414780u,6446477u);
ST(u32,4,(8u+r6),r0,6446483u);
ST(u32,4,(12u+r6),r1,6446486u);
ST(u32,4,(16u+r6),r3,6446489u);
ST(u32,4,(20u+r4),r6,6446492u);
goto L625da6;
L625da2:steps+=1;
ST(u32,4,(20u+r4),r3,6446498u);
L625da6:steps+=7;
ST(u32,4,(96u+r4),4294967295u,6446502u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,6446517u);
ST(u32,4,(76u+r4),r3,6446521u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6446525u);
r2=(1u+r0);
L625dc4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6446532u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6446532u;goto out_flags;}goto L625dc4;}
L625dcd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6446543u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6446544u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6446554u,6446549u);r4=p;pc=t;goto out;}
L625dda:steps+=8;
r7=LD(u32,4,(8u+r5),6446554u);
ST(u32,4,(96u+r4),1u,6446557u);
r1=LD(u32,4,(0u+r7),6446565u);
r0=r1;
ST(u32,4,(52u+r4),r6,6446569u);
ST(u32,4,(48u+r4),r3,6446573u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6446577u);
r6=(1u+r0);
L625df8:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6446584u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6446584u;goto out_flags;}goto L625df8;}
L625e01:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6446595u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6446596u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6446606u,6446601u);r4=p;pc=t;goto out;}
L625e0e:steps+=11;
ST(u8,1,(96u+r4),2u,6446606u);
r2=LD(u32,4,(20u+r4),6446611u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6446615u);r4=p;}
r2=LD(u32,4,(7893980u),6446616u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6446622u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6446631u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6446636u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6446637u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6446643u,6446638u);r4=p;pc=t;goto out;}
L625e33:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6446648u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L625e4b;
L625e3e:steps+=3;
r0=LD(u32,4,(32u+r4),6446654u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6446658u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6446664u,6446659u);r4=p;pc=t;goto out;}
L625e48:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L625e4b:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6446667u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6446671u);
ST(u32,4,(48u+r4),r3,6446679u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6446683u);
if(cf)goto L625e6e;
L625e61:steps+=3;
r1=LD(u32,4,(60u+r4),6446689u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6446693u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6446699u,6446694u);r4=p;pc=t;goto out;}
L625e6b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L625e6e:steps+=1;
r0=r7;
L625e70:steps+=9;
r1=LD(u32,4,(88u+r4),6446704u);
ST(u32,4,(0u+X->fs),r1,6446708u);
{u32 x=LD(u32,4,r4,6446715u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6446716u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6446717u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6446718u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6446721u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6446722u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f625e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6446736u:goto L625e90;
case 6446796u:goto L625ecc;
case 6446803u:goto L625ed3;
case 6446820u:goto L625ee4;
case 6446839u:goto L625ef7;
case 6446866u:goto L625f12;
case 6446870u:goto L625f16;
case 6446900u:goto L625f34;
case 6446909u:goto L625f3d;
case 6446922u:goto L625f4a;
case 6446952u:goto L625f68;
case 6446961u:goto L625f71;
case 6446974u:goto L625f7e;
case 6447011u:goto L625fa3;
case 6447022u:goto L625fae;
case 6447032u:goto L625fb8;
case 6447035u:goto L625fbb;
case 6447057u:goto L625fd1;
case 6447067u:goto L625fdb;
case 6447070u:goto L625fde;
case 6447072u:goto L625fe0;
default:goto out_flags;}
L625e90:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6446736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6446742u);r4=p;}
{u32 x=7188667u,p=r4-4;ST(u32,4,p,x,6446744u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6446749u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6446755u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6446759u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6446760u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6446761u);r4=p;}
r0=LD(u32,4,(7721152u),6446762u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6446769u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6446774u);
r7=r1;
r0=LD(u32,4,(8u+r5),6446782u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6446787u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L625fe0;
L625ecc:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6446796u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6446803u,6446798u);r4=p;pc=t;goto out;}
L625ed3:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6446808u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,6446814u);
if(zf)goto L625f12;
L625ee4:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6446824u);
ST(u32,4,(20u+r4),r6,6446830u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6446839u,6446834u);r4=p;pc=t;goto out;}
L625ef7:steps+=8;
r0=LD(u32,4,(12u+r5),6446839u);
r1=LD(u32,4,(16u+r5),6446842u);
ST(u32,4,(0u+r6),7414792u,6446845u);
ST(u32,4,(8u+r6),r0,6446851u);
ST(u32,4,(12u+r6),r1,6446854u);
ST(u32,4,(16u+r6),r3,6446857u);
ST(u32,4,(20u+r4),r6,6446860u);
goto L625f16;
L625f12:steps+=1;
ST(u32,4,(20u+r4),r3,6446866u);
L625f16:steps+=7;
ST(u32,4,(96u+r4),4294967295u,6446870u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,6446885u);
ST(u32,4,(76u+r4),r3,6446889u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6446893u);
r2=(1u+r0);
L625f34:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6446900u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6446900u;goto out_flags;}goto L625f34;}
L625f3d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6446911u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6446912u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6446922u,6446917u);r4=p;pc=t;goto out;}
L625f4a:steps+=8;
r7=LD(u32,4,(8u+r5),6446922u);
ST(u32,4,(96u+r4),1u,6446925u);
r1=LD(u32,4,(0u+r7),6446933u);
r0=r1;
ST(u32,4,(52u+r4),r6,6446937u);
ST(u32,4,(48u+r4),r3,6446941u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6446945u);
r6=(1u+r0);
L625f68:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6446952u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6446952u;goto out_flags;}goto L625f68;}
L625f71:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6446963u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6446964u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6446974u,6446969u);r4=p;pc=t;goto out;}
L625f7e:steps+=11;
ST(u8,1,(96u+r4),2u,6446974u);
r2=LD(u32,4,(20u+r4),6446979u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6446983u);r4=p;}
r2=LD(u32,4,(7893980u),6446984u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6446990u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6446999u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6447004u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6447005u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6447011u,6447006u);r4=p;pc=t;goto out;}
L625fa3:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6447016u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L625fbb;
L625fae:steps+=3;
r0=LD(u32,4,(32u+r4),6447022u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6447026u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6447032u,6447027u);r4=p;pc=t;goto out;}
L625fb8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L625fbb:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6447035u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6447039u);
ST(u32,4,(48u+r4),r3,6447047u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6447051u);
if(cf)goto L625fde;
L625fd1:steps+=3;
r1=LD(u32,4,(60u+r4),6447057u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6447061u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6447067u,6447062u);r4=p;pc=t;goto out;}
L625fdb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L625fde:steps+=1;
r0=r7;
L625fe0:steps+=9;
r1=LD(u32,4,(88u+r4),6447072u);
ST(u32,4,(0u+X->fs),r1,6447076u);
{u32 x=LD(u32,4,r4,6447083u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6447084u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6447085u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6447086u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6447089u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6447090u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f626000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6447104u:goto L626000;
case 6447155u:goto L626033;
case 6447175u:goto L626047;
case 6447349u:goto L6260f5;
default:goto out_flags;}
L626000:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6447104u);r4=p;}
{u32 x=7188598u,p=r4-4;ST(u32,4,p,x,6447106u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6447111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6447117u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6447118u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6447119u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6447120u);r4=p;}
r0=LD(u32,4,(7721152u),6447121u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6447128u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,6447133u);
r6=LD(u32,4,(32u+r4),6447139u);
r0=LD(u32,4,(36u+r4),6447143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6447147u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6447148u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6447149u);r4=p;}
{u32 t=5271024u,p=r4-4;ST(u32,4,p,6447155u,6447150u);r4=p;pc=t;goto out;}
L626033:steps+=4;
r7=(248u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6447161u);r4=p;}
ST(u32,4,(28u+r4),0u,6447162u);
{u32 t=6537600u,p=r4-4;ST(u32,4,p,6447175u,6447170u);r4=p;pc=t;goto out;}
L626047:steps+=20;
ST(u8,1,(24u+r4),1u,6447175u);
ST(u32,4,(292u+r6),7303852u,6447180u);
ST(u32,4,(296u+r6),7303872u,6447190u);
ST(u32,4,(300u+r6),7303896u,6447200u);
ST(u32,4,(304u+r6),7303880u,6447210u);
ST(u32,4,(288u+r6),7303904u,6447220u);
ST(u32,4,(292u+r6),7303944u,6447230u);
ST(u32,4,(296u+r6),7303964u,6447240u);
ST(u32,4,(300u+r6),7303972u,6447250u);
ST(u32,4,(304u+r6),7303980u,6447260u);
r0=r6;
ST(u32,4,(0u+r6),7411340u,6447272u);
ST(u32,4,(136u+r6),7411828u,6447278u);
ST(u32,4,(0u+r7),7411860u,6447288u);
ST(u32,4,(288u+r6),7411900u,6447294u);
ST(u32,4,(292u+r6),7411940u,6447304u);
ST(u32,4,(296u+r6),7411960u,6447314u);
ST(u32,4,(300u+r6),7411968u,6447324u);
ST(u32,4,(304u+r6),7411976u,6447334u);
{u32 t=6459248u,p=r4-4;ST(u32,4,p,6447349u,6447344u);r4=p;pc=t;goto out;}
L6260f5:steps+=8;
r0=r6;
r1=LD(u32,4,(16u+r4),6447351u);
ST(u32,4,(0u+X->fs),r1,6447355u);
{u32 x=LD(u32,4,r4,6447362u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6447363u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6447364u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6447368u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f626110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6447376u:goto L626110;
case 6447435u:goto L62614b;
case 6447442u:goto L626152;
case 6447459u:goto L626163;
case 6447478u:goto L626176;
case 6447505u:goto L626191;
case 6447509u:goto L626195;
case 6447541u:goto L6261b5;
case 6447550u:goto L6261be;
case 6447567u:goto L6261cf;
case 6447603u:goto L6261f3;
case 6447612u:goto L6261fc;
case 6447625u:goto L626209;
case 6447661u:goto L62622d;
case 6447672u:goto L626238;
case 6447682u:goto L626242;
case 6447685u:goto L626245;
case 6447707u:goto L62625b;
case 6447717u:goto L626265;
case 6447720u:goto L626268;
case 6447723u:goto L62626b;
default:goto out_flags;}
L626110:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6447376u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6447382u);r4=p;}
{u32 x=7188539u,p=r4-4;ST(u32,4,p,x,6447384u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6447389u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6447395u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6447399u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6447400u);r4=p;}
r0=LD(u32,4,(7721152u),6447401u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6447408u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6447413u);
r0=LD(u32,4,(8u+r5),6447419u);
r1=LD(u32,4,(0u+r0),6447422u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r1),6447426u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62626b;
L62614b:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6447435u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6447442u,6447437u);r4=p;pc=t;goto out;}
L626152:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6447447u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6447453u);
if(zf)goto L626191;
L626163:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6447463u);
ST(u32,4,(12u+r4),r6,6447469u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6447478u,6447473u);r4=p;pc=t;goto out;}
L626176:steps+=8;
r2=LD(u32,4,(12u+r5),6447478u);
r0=LD(u32,4,(16u+r5),6447481u);
ST(u32,4,(0u+r6),7414804u,6447484u);
ST(u32,4,(8u+r6),r2,6447490u);
ST(u32,4,(12u+r6),r0,6447493u);
ST(u32,4,(16u+r6),r3,6447496u);
ST(u32,4,(12u+r4),r6,6447499u);
goto L626195;
L626191:steps+=1;
ST(u32,4,(12u+r4),r3,6447505u);
L626195:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6447509u);
r0=7405304u;
ST(u32,4,(72u+r4),15u,6447522u);
ST(u32,4,(68u+r4),r3,6447530u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6447534u);
r2=(1u+r0);
L6261b5:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6447541u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6447541u;goto out_flags;}goto L6261b5;}
L6261be:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6447552u);r4=p;}
{u32 x=7405304u,p=r4-4;ST(u32,4,p,x,6447553u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6447567u,6447562u);r4=p;pc=t;goto out;}
L6261cf:steps+=9;
r1=LD(u32,4,(8u+r5),6447567u);
ST(u32,4,(88u+r4),1u,6447570u);
r2=LD(u32,4,(0u+r1),6447578u);
r1=LD(u32,4,(0u+r2),6447580u);
r0=r1;
ST(u32,4,(44u+r4),15u,6447584u);
ST(u32,4,(40u+r4),r3,6447592u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6447596u);
r6=(1u+r0);
L6261f3:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6447603u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6447603u;goto out_flags;}goto L6261f3;}
L6261fc:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6447614u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6447615u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6447625u,6447620u);r4=p;pc=t;goto out;}
L626209:steps+=11;
ST(u8,1,(88u+r4),2u,6447625u);
r0=LD(u32,4,(12u+r4),6447630u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6447634u);r4=p;}
r0=LD(u32,4,(7893980u),6447635u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6447640u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6447649u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6447654u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6447655u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6447661u,6447656u);r4=p;pc=t;goto out;}
L62622d:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6447666u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L626245;
L626238:steps+=3;
r1=LD(u32,4,(24u+r4),6447672u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6447676u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6447682u,6447677u);r4=p;pc=t;goto out;}
L626242:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L626245:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6447685u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6447689u);
ST(u32,4,(40u+r4),r3,6447697u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6447701u);
if(cf)goto L626268;
L62625b:steps+=3;
r2=LD(u32,4,(52u+r4),6447707u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6447711u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6447717u,6447712u);r4=p;pc=t;goto out;}
L626265:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L626268:steps+=1;
r0=LD(u32,4,(8u+r5),6447720u);
L62626b:steps+=8;
r1=LD(u32,4,(80u+r4),6447723u);
ST(u32,4,(0u+X->fs),r1,6447727u);
{u32 x=LD(u32,4,r4,6447734u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6447735u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6447736u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6447739u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6447740u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f626280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6447744u:goto L626280;
case 6447806u:goto L6262be;
case 6447813u:goto L6262c5;
case 6447830u:goto L6262d6;
case 6447849u:goto L6262e9;
case 6447876u:goto L626304;
case 6447880u:goto L626308;
case 6447910u:goto L626326;
case 6447919u:goto L62632f;
case 6447932u:goto L62633c;
case 6447968u:goto L626360;
case 6447977u:goto L626369;
case 6447990u:goto L626376;
case 6448027u:goto L62639b;
case 6448038u:goto L6263a6;
case 6448048u:goto L6263b0;
case 6448051u:goto L6263b3;
case 6448073u:goto L6263c9;
case 6448083u:goto L6263d3;
case 6448086u:goto L6263d6;
case 6448088u:goto L6263d8;
default:goto out_flags;}
L626280:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6447744u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6447750u);r4=p;}
{u32 x=7188475u,p=r4-4;ST(u32,4,p,x,6447752u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6447757u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6447763u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6447767u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6447768u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6447769u);r4=p;}
r0=LD(u32,4,(7721152u),6447770u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6447777u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6447782u);
r7=r1;
r0=LD(u32,4,(8u+r5),6447790u);
r1=LD(u32,4,(0u+r0),6447793u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r1),6447797u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6263d8;
L6262be:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6447806u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6447813u,6447808u);r4=p;pc=t;goto out;}
L6262c5:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6447818u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,6447824u);
if(zf)goto L626304;
L6262d6:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6447834u);
ST(u32,4,(20u+r4),r6,6447840u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6447849u,6447844u);r4=p;pc=t;goto out;}
L6262e9:steps+=8;
r2=LD(u32,4,(12u+r5),6447849u);
r0=LD(u32,4,(16u+r5),6447852u);
ST(u32,4,(0u+r6),7414816u,6447855u);
ST(u32,4,(8u+r6),r2,6447861u);
ST(u32,4,(12u+r6),r0,6447864u);
ST(u32,4,(16u+r6),r3,6447867u);
ST(u32,4,(20u+r4),r6,6447870u);
goto L626308;
L626304:steps+=1;
ST(u32,4,(20u+r4),r3,6447876u);
L626308:steps+=7;
ST(u32,4,(96u+r4),4294967295u,6447880u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,6447895u);
ST(u32,4,(76u+r4),r3,6447899u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6447903u);
r2=(1u+r0);
L626326:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6447910u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6447910u;goto out_flags;}goto L626326;}
L62632f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6447921u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6447922u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6447932u,6447927u);r4=p;pc=t;goto out;}
L62633c:steps+=10;
r7=LD(u32,4,(8u+r5),6447932u);
ST(u32,4,(96u+r4),1u,6447935u);
r1=LD(u32,4,(0u+r7),6447943u);
r1=LD(u32,4,(0u+r1),6447945u);
r0=r1;
ST(u32,4,(52u+r4),r6,6447949u);
ST(u32,4,(48u+r4),r3,6447953u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6447957u);
r6=(1u+r0);
r4=(0u+r4);
L626360:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6447968u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6447968u;goto out_flags;}goto L626360;}
L626369:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6447979u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6447980u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6447990u,6447985u);r4=p;pc=t;goto out;}
L626376:steps+=11;
ST(u8,1,(96u+r4),2u,6447990u);
r2=LD(u32,4,(20u+r4),6447995u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6447999u);r4=p;}
r2=LD(u32,4,(7893980u),6448000u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6448006u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448015u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6448020u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6448021u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6448027u,6448022u);r4=p;pc=t;goto out;}
L62639b:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6448032u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6263b3;
L6263a6:steps+=3;
r0=LD(u32,4,(32u+r4),6448038u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448042u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6448048u,6448043u);r4=p;pc=t;goto out;}
L6263b0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6263b3:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6448051u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6448055u);
ST(u32,4,(48u+r4),r3,6448063u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6448067u);
if(cf)goto L6263d6;
L6263c9:steps+=3;
r1=LD(u32,4,(60u+r4),6448073u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6448077u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6448083u,6448078u);r4=p;pc=t;goto out;}
L6263d3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6263d6:steps+=1;
r0=r7;
L6263d8:steps+=9;
r1=LD(u32,4,(88u+r4),6448088u);
ST(u32,4,(0u+X->fs),r1,6448092u);
{u32 x=LD(u32,4,r4,6448099u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6448100u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6448101u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6448102u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6448105u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6448106u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6263f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6448112u:goto L6263f0;
case 6448174u:goto L62642e;
case 6448181u:goto L626435;
case 6448198u:goto L626446;
case 6448217u:goto L626459;
case 6448244u:goto L626474;
case 6448248u:goto L626478;
case 6448278u:goto L626496;
case 6448287u:goto L62649f;
case 6448300u:goto L6264ac;
case 6448336u:goto L6264d0;
case 6448345u:goto L6264d9;
case 6448358u:goto L6264e6;
case 6448395u:goto L62650b;
case 6448406u:goto L626516;
case 6448416u:goto L626520;
case 6448419u:goto L626523;
case 6448441u:goto L626539;
case 6448451u:goto L626543;
case 6448454u:goto L626546;
case 6448456u:goto L626548;
default:goto out_flags;}
L6263f0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6448112u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6448118u);r4=p;}
{u32 x=7188411u,p=r4-4;ST(u32,4,p,x,6448120u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6448125u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448131u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6448135u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6448136u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6448137u);r4=p;}
r0=LD(u32,4,(7721152u),6448138u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448145u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6448150u);
r7=r1;
r0=LD(u32,4,(8u+r5),6448158u);
r1=LD(u32,4,(0u+r0),6448161u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r1),6448165u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L626548;
L62642e:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6448174u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6448181u,6448176u);r4=p;pc=t;goto out;}
L626435:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6448186u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,6448192u);
if(zf)goto L626474;
L626446:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6448202u);
ST(u32,4,(20u+r4),r6,6448208u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6448217u,6448212u);r4=p;pc=t;goto out;}
L626459:steps+=8;
r2=LD(u32,4,(12u+r5),6448217u);
r0=LD(u32,4,(16u+r5),6448220u);
ST(u32,4,(0u+r6),7414828u,6448223u);
ST(u32,4,(8u+r6),r2,6448229u);
ST(u32,4,(12u+r6),r0,6448232u);
ST(u32,4,(16u+r6),r3,6448235u);
ST(u32,4,(20u+r4),r6,6448238u);
goto L626478;
L626474:steps+=1;
ST(u32,4,(20u+r4),r3,6448244u);
L626478:steps+=7;
ST(u32,4,(96u+r4),4294967295u,6448248u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,6448263u);
ST(u32,4,(76u+r4),r3,6448267u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6448271u);
r2=(1u+r0);
L626496:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6448278u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6448278u;goto out_flags;}goto L626496;}
L62649f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448289u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6448290u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6448300u,6448295u);r4=p;pc=t;goto out;}
L6264ac:steps+=10;
r7=LD(u32,4,(8u+r5),6448300u);
ST(u32,4,(96u+r4),1u,6448303u);
r1=LD(u32,4,(0u+r7),6448311u);
r1=LD(u32,4,(0u+r1),6448313u);
r0=r1;
ST(u32,4,(52u+r4),r6,6448317u);
ST(u32,4,(48u+r4),r3,6448321u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6448325u);
r6=(1u+r0);
r4=(0u+r4);
L6264d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6448336u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6448336u;goto out_flags;}goto L6264d0;}
L6264d9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448347u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6448348u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6448358u,6448353u);r4=p;pc=t;goto out;}
L6264e6:steps+=11;
ST(u8,1,(96u+r4),2u,6448358u);
r2=LD(u32,4,(20u+r4),6448363u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6448367u);r4=p;}
r2=LD(u32,4,(7893980u),6448368u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6448374u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448383u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6448388u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6448389u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6448395u,6448390u);r4=p;pc=t;goto out;}
L62650b:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6448400u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L626523;
L626516:steps+=3;
r0=LD(u32,4,(32u+r4),6448406u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448410u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6448416u,6448411u);r4=p;pc=t;goto out;}
L626520:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L626523:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6448419u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6448423u);
ST(u32,4,(48u+r4),r3,6448431u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6448435u);
if(cf)goto L626546;
L626539:steps+=3;
r1=LD(u32,4,(60u+r4),6448441u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6448445u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6448451u,6448446u);r4=p;pc=t;goto out;}
L626543:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L626546:steps+=1;
r0=r7;
L626548:steps+=9;
r1=LD(u32,4,(88u+r4),6448456u);
ST(u32,4,(0u+X->fs),r1,6448460u);
{u32 x=LD(u32,4,r4,6448467u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6448468u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6448469u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6448470u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6448473u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6448474u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f626560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6448480u:goto L626560;
case 6448537u:goto L626599;
case 6448544u:goto L6265a0;
case 6448561u:goto L6265b1;
case 6448580u:goto L6265c4;
case 6448607u:goto L6265df;
case 6448611u:goto L6265e3;
case 6448643u:goto L626603;
case 6448652u:goto L62660c;
case 6448669u:goto L62661d;
case 6448704u:goto L626640;
case 6448713u:goto L626649;
case 6448726u:goto L626656;
case 6448754u:goto L626672;
case 6448762u:goto L62667a;
case 6448773u:goto L626685;
case 6448783u:goto L62668f;
case 6448786u:goto L626692;
case 6448808u:goto L6266a8;
case 6448818u:goto L6266b2;
case 6448821u:goto L6266b5;
case 6448824u:goto L6266b8;
default:goto out_flags;}
L626560:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6448480u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6448486u);r4=p;}
{u32 x=7188347u,p=r4-4;ST(u32,4,p,x,6448488u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6448493u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448499u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6448503u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6448504u);r4=p;}
r0=LD(u32,4,(7721152u),6448505u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448512u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6448517u);
r0=LD(u32,4,(8u+r5),6448523u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6448528u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6266b8;
L626599:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6448537u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6448544u,6448539u);r4=p;pc=t;goto out;}
L6265a0:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6448549u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6448555u);
if(zf)goto L6265df;
L6265b1:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6448565u);
ST(u32,4,(12u+r4),r6,6448571u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6448580u,6448575u);r4=p;pc=t;goto out;}
L6265c4:steps+=8;
r0=LD(u32,4,(12u+r5),6448580u);
r1=LD(u32,4,(16u+r5),6448583u);
ST(u32,4,(0u+r6),7414840u,6448586u);
ST(u32,4,(8u+r6),r0,6448592u);
ST(u32,4,(12u+r6),r1,6448595u);
ST(u32,4,(16u+r6),r3,6448598u);
ST(u32,4,(12u+r4),r6,6448601u);
goto L6265e3;
L6265df:steps+=1;
ST(u32,4,(12u+r4),r3,6448607u);
L6265e3:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6448611u);
r0=7303016u;
ST(u32,4,(72u+r4),15u,6448624u);
ST(u32,4,(68u+r4),r3,6448632u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6448636u);
r2=(1u+r0);
L626603:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6448643u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6448643u;goto out_flags;}goto L626603;}
L62660c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448654u);r4=p;}
{u32 x=7303016u,p=r4-4;ST(u32,4,p,x,6448655u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6448669u,6448664u);r4=p;pc=t;goto out;}
L62661d:steps+=9;
r2=LD(u32,4,(8u+r5),6448669u);
ST(u32,4,(88u+r4),1u,6448672u);
r1=LD(u32,4,(0u+r2),6448680u);
r0=r1;
ST(u32,4,(44u+r4),15u,6448684u);
ST(u32,4,(40u+r4),r3,6448692u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6448696u);
r6=(1u+r0);

L626640:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6448704u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6448704u;goto out_flags;}goto L626640;}
L626649:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448715u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6448716u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6448726u,6448721u);r4=p;pc=t;goto out;}
L626656:steps+=11;
ST(u8,1,(88u+r4),2u,6448726u);
r0=LD(u32,4,(12u+r4),6448731u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448735u);r4=p;}
r0=LD(u32,4,(7893980u),6448736u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6448741u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6448750u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6448755u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448756u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6448762u,6448757u);r4=p;pc=t;goto out;}
L626672:steps+=2;
{u32 x=LD(u8,1,(80u+r2),6448754u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(80u+r2),z,6448754u);}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6448762u,6448757u);r4=p;pc=t;goto out;}
L62667a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6448767u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L626692;
L626685:steps+=3;
r1=LD(u32,4,(24u+r4),6448773u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6448777u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6448783u,6448778u);r4=p;pc=t;goto out;}
L62668f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L626692:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6448786u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6448790u);
ST(u32,4,(40u+r4),r3,6448798u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6448802u);
if(cf)goto L6266b5;
L6266a8:steps+=3;
r2=LD(u32,4,(52u+r4),6448808u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6448812u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6448818u,6448813u);r4=p;pc=t;goto out;}
L6266b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6266b5:steps+=1;
r0=LD(u32,4,(8u+r5),6448821u);
L6266b8:steps+=8;
r1=LD(u32,4,(80u+r4),6448824u);
ST(u32,4,(0u+X->fs),r1,6448828u);
{u32 x=LD(u32,4,r4,6448835u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6448836u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6448837u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6448840u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6448841u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6266d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6448848u:goto L6266d0;
case 6448908u:goto L62670c;
case 6448915u:goto L626713;
case 6448932u:goto L626724;
case 6448951u:goto L626737;
case 6448978u:goto L626752;
case 6448982u:goto L626756;
case 6449012u:goto L626774;
case 6449021u:goto L62677d;
case 6449034u:goto L62678a;
case 6449064u:goto L6267a8;
case 6449073u:goto L6267b1;
case 6449086u:goto L6267be;
case 6449123u:goto L6267e3;
case 6449134u:goto L6267ee;
case 6449144u:goto L6267f8;
case 6449147u:goto L6267fb;
case 6449169u:goto L626811;
case 6449179u:goto L62681b;
case 6449182u:goto L62681e;
case 6449184u:goto L626820;
default:goto out_flags;}
L6266d0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6448848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6448854u);r4=p;}
{u32 x=7188283u,p=r4-4;ST(u32,4,p,x,6448856u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6448861u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448867u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6448871u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6448872u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6448873u);r4=p;}
r0=LD(u32,4,(7721152u),6448874u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6448881u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6448886u);
r7=r1;
r0=LD(u32,4,(8u+r5),6448894u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6448899u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L626820;
L62670c:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6448908u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6448915u,6448910u);r4=p;pc=t;goto out;}
L626713:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6448920u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,6448926u);
if(zf)goto L626752;
L626724:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6448936u);
ST(u32,4,(20u+r4),r6,6448942u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6448951u,6448946u);r4=p;pc=t;goto out;}
L626737:steps+=8;
r0=LD(u32,4,(12u+r5),6448951u);
r1=LD(u32,4,(16u+r5),6448954u);
ST(u32,4,(0u+r6),7414852u,6448957u);
ST(u32,4,(8u+r6),r0,6448963u);
ST(u32,4,(12u+r6),r1,6448966u);
ST(u32,4,(16u+r6),r3,6448969u);
ST(u32,4,(20u+r4),r6,6448972u);
goto L626756;
L626752:steps+=1;
ST(u32,4,(20u+r4),r3,6448978u);
L626756:steps+=7;
ST(u32,4,(96u+r4),4294967295u,6448982u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,6448997u);
ST(u32,4,(76u+r4),r3,6449001u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6449005u);
r2=(1u+r0);
L626774:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6449012u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6449012u;goto out_flags;}goto L626774;}
L62677d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449023u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6449024u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6449034u,6449029u);r4=p;pc=t;goto out;}
L62678a:steps+=8;
r7=LD(u32,4,(8u+r5),6449034u);
ST(u32,4,(96u+r4),1u,6449037u);
r1=LD(u32,4,(0u+r7),6449045u);
r0=r1;
ST(u32,4,(52u+r4),r6,6449049u);
ST(u32,4,(48u+r4),r3,6449053u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6449057u);
r6=(1u+r0);
L6267a8:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6449064u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6449064u;goto out_flags;}goto L6267a8;}
L6267b1:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449075u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6449076u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6449086u,6449081u);r4=p;pc=t;goto out;}
L6267be:steps+=11;
ST(u8,1,(96u+r4),2u,6449086u);
r2=LD(u32,4,(20u+r4),6449091u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6449095u);r4=p;}
r2=LD(u32,4,(7893980u),6449096u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6449102u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449111u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6449116u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6449117u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6449123u,6449118u);r4=p;pc=t;goto out;}
L6267e3:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6449128u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6267fb;
L6267ee:steps+=3;
r0=LD(u32,4,(32u+r4),6449134u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449138u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6449144u,6449139u);r4=p;pc=t;goto out;}
L6267f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6267fb:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6449147u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6449151u);
ST(u32,4,(48u+r4),r3,6449159u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6449163u);
if(cf)goto L62681e;
L626811:steps+=3;
r1=LD(u32,4,(60u+r4),6449169u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6449173u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6449179u,6449174u);r4=p;pc=t;goto out;}
L62681b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62681e:steps+=1;
r0=r7;
L626820:steps+=9;
r1=LD(u32,4,(88u+r4),6449184u);
ST(u32,4,(0u+X->fs),r1,6449188u);
{u32 x=LD(u32,4,r4,6449195u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6449196u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6449197u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6449198u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6449201u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6449202u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f626840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6449216u:goto L626840;
case 6449276u:goto L62687c;
case 6449283u:goto L626883;
case 6449300u:goto L626894;
case 6449319u:goto L6268a7;
case 6449346u:goto L6268c2;
case 6449350u:goto L6268c6;
case 6449380u:goto L6268e4;
case 6449389u:goto L6268ed;
case 6449402u:goto L6268fa;
case 6449432u:goto L626918;
case 6449441u:goto L626921;
case 6449454u:goto L62692e;
case 6449491u:goto L626953;
case 6449502u:goto L62695e;
case 6449512u:goto L626968;
case 6449515u:goto L62696b;
case 6449516u:goto L62696c;
case 6449518u:goto L62696e;
case 6449537u:goto L626981;
case 6449547u:goto L62698b;
case 6449550u:goto L62698e;
case 6449552u:goto L626990;
case 6449554u:goto L626992;
default:goto out_flags;}
L626840:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6449216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6449222u);r4=p;}
{u32 x=7188219u,p=r4-4;ST(u32,4,p,x,6449224u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6449229u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449235u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6449239u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6449240u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6449241u);r4=p;}
r0=LD(u32,4,(7721152u),6449242u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449249u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6449254u);
r7=r1;
r0=LD(u32,4,(8u+r5),6449262u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6449267u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L626990;
L62687c:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6449276u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6449283u,6449278u);r4=p;pc=t;goto out;}
L626883:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6449288u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,6449294u);
if(zf)goto L6268c2;
L626894:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6449304u);
ST(u32,4,(20u+r4),r6,6449310u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6449319u,6449314u);r4=p;pc=t;goto out;}
L6268a7:steps+=8;
r0=LD(u32,4,(12u+r5),6449319u);
r1=LD(u32,4,(16u+r5),6449322u);
ST(u32,4,(0u+r6),7414864u,6449325u);
ST(u32,4,(8u+r6),r0,6449331u);
ST(u32,4,(12u+r6),r1,6449334u);
ST(u32,4,(16u+r6),r3,6449337u);
ST(u32,4,(20u+r4),r6,6449340u);
goto L6268c6;
L6268c2:steps+=1;
ST(u32,4,(20u+r4),r3,6449346u);
L6268c6:steps+=7;
ST(u32,4,(96u+r4),4294967295u,6449350u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,6449365u);
ST(u32,4,(76u+r4),r3,6449369u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6449373u);
r2=(1u+r0);
L6268e4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6449380u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6449380u;goto out_flags;}goto L6268e4;}
L6268ed:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449391u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6449392u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6449402u,6449397u);r4=p;pc=t;goto out;}
L6268fa:steps+=8;
r7=LD(u32,4,(8u+r5),6449402u);
ST(u32,4,(96u+r4),1u,6449405u);
r1=LD(u32,4,(0u+r7),6449413u);
r0=r1;
ST(u32,4,(52u+r4),r6,6449417u);
ST(u32,4,(48u+r4),r3,6449421u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6449425u);
r6=(1u+r0);
L626918:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6449432u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6449432u;goto out_flags;}goto L626918;}
L626921:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449443u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6449444u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6449454u,6449449u);r4=p;pc=t;goto out;}
L62692e:steps+=11;
ST(u8,1,(96u+r4),2u,6449454u);
r2=LD(u32,4,(20u+r4),6449459u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6449463u);r4=p;}
r2=LD(u32,4,(7893980u),6449464u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6449470u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449479u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6449484u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6449485u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6449491u,6449486u);r4=p;pc=t;goto out;}
L626953:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6449496u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62696b;
L62695e:steps+=3;
r0=LD(u32,4,(32u+r4),6449502u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449506u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6449512u,6449507u);r4=p;pc=t;goto out;}
L626968:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62696b:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6449515u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6449519u);
ST(u32,4,(48u+r4),r3,6449527u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6449531u);
if(cf)goto L62698e;
goto L626981;
L62696c:steps+=1;
if(zf)goto L626992;
L62696e:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449518u);r4=p;}
ST(u32,4,(52u+r4),15u,6449519u);
ST(u32,4,(48u+r4),r3,6449527u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6449531u);
if(cf)goto L62698e;
L626981:steps+=3;
r1=LD(u32,4,(60u+r4),6449537u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6449541u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6449547u,6449542u);r4=p;pc=t;goto out;}
L62698b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L62698e:steps+=1;
r0=r7;
L626990:steps+=9;
r1=LD(u32,4,(88u+r4),6449552u);
ST(u32,4,(0u+X->fs),r1,6449556u);
{u32 x=LD(u32,4,r4,6449563u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6449564u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6449565u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6449566u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6449569u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6449570u);r4+=16;goto out;}
L626992:steps+=9;
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(0u+X->fs),r1,6449556u);
{u32 x=LD(u32,4,r4,6449563u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6449564u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6449565u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6449566u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6449569u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6449570u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6269b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6449584u:goto L6269b0;
case 6449641u:goto L6269e9;
case 6449648u:goto L6269f0;
case 6449665u:goto L626a01;
case 6449684u:goto L626a14;
case 6449711u:goto L626a2f;
case 6449715u:goto L626a33;
case 6449747u:goto L626a53;
case 6449756u:goto L626a5c;
case 6449773u:goto L626a6d;
case 6449808u:goto L626a90;
case 6449817u:goto L626a99;
case 6449830u:goto L626aa6;
case 6449866u:goto L626aca;
case 6449877u:goto L626ad5;
case 6449887u:goto L626adf;
case 6449890u:goto L626ae2;
case 6449912u:goto L626af8;
case 6449922u:goto L626b02;
case 6449925u:goto L626b05;
case 6449928u:goto L626b08;
default:goto out_flags;}
L6269b0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6449584u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6449590u);r4=p;}
{u32 x=7188155u,p=r4-4;ST(u32,4,p,x,6449592u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6449597u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449603u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6449607u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6449608u);r4=p;}
r0=LD(u32,4,(7721152u),6449609u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449616u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6449621u);
r0=LD(u32,4,(8u+r5),6449627u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6449632u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L626b08;
L6269e9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6449641u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6449648u,6449643u);r4=p;pc=t;goto out;}
L6269f0:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6449653u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6449659u);
if(zf)goto L626a2f;
L626a01:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6449669u);
ST(u32,4,(12u+r4),r6,6449675u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6449684u,6449679u);r4=p;pc=t;goto out;}
L626a14:steps+=8;
r0=LD(u32,4,(12u+r5),6449684u);
r1=LD(u32,4,(16u+r5),6449687u);
ST(u32,4,(0u+r6),7414876u,6449690u);
ST(u32,4,(8u+r6),r0,6449696u);
ST(u32,4,(12u+r6),r1,6449699u);
ST(u32,4,(16u+r6),r3,6449702u);
ST(u32,4,(12u+r4),r6,6449705u);
goto L626a33;
L626a2f:steps+=1;
ST(u32,4,(12u+r4),r3,6449711u);
L626a33:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6449715u);
r0=7405428u;
ST(u32,4,(72u+r4),15u,6449728u);
ST(u32,4,(68u+r4),r3,6449736u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6449740u);
r2=(1u+r0);
L626a53:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6449747u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6449747u;goto out_flags;}goto L626a53;}
L626a5c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449758u);r4=p;}
{u32 x=7405428u,p=r4-4;ST(u32,4,p,x,6449759u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6449773u,6449768u);r4=p;pc=t;goto out;}
L626a6d:steps+=9;
r2=LD(u32,4,(8u+r5),6449773u);
ST(u32,4,(88u+r4),1u,6449776u);
r1=LD(u32,4,(0u+r2),6449784u);
r0=r1;
ST(u32,4,(44u+r4),15u,6449788u);
ST(u32,4,(40u+r4),r3,6449796u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6449800u);
r6=(1u+r0);

L626a90:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6449808u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6449808u;goto out_flags;}goto L626a90;}
L626a99:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449819u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6449820u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6449830u,6449825u);r4=p;pc=t;goto out;}
L626aa6:steps+=11;
ST(u8,1,(88u+r4),2u,6449830u);
r0=LD(u32,4,(12u+r4),6449835u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449839u);r4=p;}
r0=LD(u32,4,(7893980u),6449840u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6449845u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6449854u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6449859u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449860u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6449866u,6449861u);r4=p;pc=t;goto out;}
L626aca:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6449871u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L626ae2;
L626ad5:steps+=3;
r1=LD(u32,4,(24u+r4),6449877u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6449881u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6449887u,6449882u);r4=p;pc=t;goto out;}
L626adf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L626ae2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6449890u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6449894u);
ST(u32,4,(40u+r4),r3,6449902u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6449906u);
if(cf)goto L626b05;
L626af8:steps+=3;
r2=LD(u32,4,(52u+r4),6449912u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6449916u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6449922u,6449917u);r4=p;pc=t;goto out;}
L626b02:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L626b05:steps+=1;
r0=LD(u32,4,(8u+r5),6449925u);
L626b08:steps+=8;
r1=LD(u32,4,(80u+r4),6449928u);
ST(u32,4,(0u+X->fs),r1,6449932u);
{u32 x=LD(u32,4,r4,6449939u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6449940u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6449941u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6449944u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6449945u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f626b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6449952u:goto L626b20;
case 6450009u:goto L626b59;
case 6450016u:goto L626b60;
case 6450033u:goto L626b71;
case 6450052u:goto L626b84;
case 6450079u:goto L626b9f;
case 6450083u:goto L626ba3;
case 6450115u:goto L626bc3;
case 6450124u:goto L626bcc;
case 6450141u:goto L626bdd;
case 6450176u:goto L626c00;
case 6450185u:goto L626c09;
case 6450198u:goto L626c16;
case 6450234u:goto L626c3a;
case 6450245u:goto L626c45;
case 6450255u:goto L626c4f;
case 6450258u:goto L626c52;
case 6450280u:goto L626c68;
case 6450290u:goto L626c72;
case 6450293u:goto L626c75;
case 6450296u:goto L626c78;
default:goto out_flags;}
L626b20:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6449952u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6449958u);r4=p;}
{u32 x=7188091u,p=r4-4;ST(u32,4,p,x,6449960u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6449965u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449971u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6449975u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6449976u);r4=p;}
r0=LD(u32,4,(7721152u),6449977u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6449984u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6449989u);
r0=LD(u32,4,(8u+r5),6449995u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6450000u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L626c78;
L626b59:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6450009u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6450016u,6450011u);r4=p;pc=t;goto out;}
L626b60:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,6450021u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6450027u);
if(zf)goto L626b9f;
L626b71:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,6450037u);
ST(u32,4,(12u+r4),r6,6450043u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6450052u,6450047u);r4=p;pc=t;goto out;}
L626b84:steps+=8;
r0=LD(u32,4,(12u+r5),6450052u);
r1=LD(u32,4,(16u+r5),6450055u);
ST(u32,4,(0u+r6),7414888u,6450058u);
ST(u32,4,(8u+r6),r0,6450064u);
ST(u32,4,(12u+r6),r1,6450067u);
ST(u32,4,(16u+r6),r3,6450070u);
ST(u32,4,(12u+r4),r6,6450073u);
goto L626ba3;
L626b9f:steps+=1;
ST(u32,4,(12u+r4),r3,6450079u);
L626ba3:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6450083u);
r0=7302556u;
ST(u32,4,(72u+r4),15u,6450096u);
ST(u32,4,(68u+r4),r3,6450104u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6450108u);
r2=(1u+r0);
L626bc3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6450115u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6450115u;goto out_flags;}goto L626bc3;}
L626bcc:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6450126u);r4=p;}
{u32 x=7302556u,p=r4-4;ST(u32,4,p,x,6450127u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6450141u,6450136u);r4=p;pc=t;goto out;}
L626bdd:steps+=9;
r2=LD(u32,4,(8u+r5),6450141u);
ST(u32,4,(88u+r4),1u,6450144u);
r1=LD(u32,4,(0u+r2),6450152u);
r0=r1;
ST(u32,4,(44u+r4),15u,6450156u);
ST(u32,4,(40u+r4),r3,6450164u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6450168u);
r6=(1u+r0);

L626c00:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6450176u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6450176u;goto out_flags;}goto L626c00;}
L626c09:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6450187u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6450188u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6450198u,6450193u);r4=p;pc=t;goto out;}
L626c16:steps+=11;
ST(u8,1,(88u+r4),2u,6450198u);
r0=LD(u32,4,(12u+r4),6450203u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6450207u);r4=p;}
r0=LD(u32,4,(7893980u),6450208u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6450213u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6450222u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6450227u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6450228u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6450234u,6450229u);r4=p;pc=t;goto out;}
L626c3a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6450239u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L626c52;
L626c45:steps+=3;
r1=LD(u32,4,(24u+r4),6450245u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6450249u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6450255u,6450250u);r4=p;pc=t;goto out;}
L626c4f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L626c52:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6450258u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6450262u);
ST(u32,4,(40u+r4),r3,6450270u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6450274u);
if(cf)goto L626c75;
L626c68:steps+=3;
r2=LD(u32,4,(52u+r4),6450280u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6450284u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6450290u,6450285u);r4=p;pc=t;goto out;}
L626c72:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L626c75:steps+=1;
r0=LD(u32,4,(8u+r5),6450293u);
L626c78:steps+=8;
r1=LD(u32,4,(80u+r4),6450296u);
ST(u32,4,(0u+X->fs),r1,6450300u);
{u32 x=LD(u32,4,r4,6450307u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6450308u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6450309u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6450312u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6450313u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
