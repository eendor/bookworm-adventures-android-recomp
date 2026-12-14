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
u32 a1_f4f6d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5205280u:goto L4f6d20;
default:goto out_flags;}
L4f6d20:steps+=13;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),8093104u,5205282u);
ST(u32,4,(4u+r0),r1,5205288u);
ST(u32,4,(8u+r0),r1,5205291u);
ST(u32,4,(12u+r0),r1,5205294u);
ST(u32,4,(16u+r0),r1,5205297u);
ST(u32,4,(20u+r0),r1,5205300u);
ST(u32,4,(24u+r0),r1,5205303u);
ST(u32,4,(28u+r0),r1,5205306u);
ST(u32,4,(32u+r0),r1,5205309u);
ST(u32,4,(36u+r0),r1,5205312u);
ST(u32,4,(40u+r0),r1,5205315u);
{pc=LD(u32,4,r4,5205318u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f6d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5205328u:goto L4f6d50;
case 5205336u:goto L4f6d58;
case 5205343u:goto L4f6d5f;
case 5205349u:goto L4f6d65;
case 5205352u:goto L4f6d68;
default:goto out_flags;}
L4f6d50:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5205328u);r4=p;}
r6=r1;
{u32 t=5205360u,p=r4-4;ST(u32,4,p,5205336u,5205331u);r4=p;pc=t;goto out;}
L4f6d58:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5205336u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f6d68;
L4f6d5f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5205343u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5205349u,5205344u);r4=p;pc=t;goto out;}
L4f6d65:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f6d68:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5205354u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5205355u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f6d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5205360u:goto L4f6d70;
default:goto out_flags;}
L4f6d70:steps+=2;
ST(u32,4,(0u+r1),8093104u,5205360u);
{pc=LD(u32,4,r4,5205366u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f6d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5205376u:goto L4f6d80;
default:goto out_flags;}
L4f6d80:steps+=13;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),8093324u,5205378u);
ST(u32,4,(32u+r0),15u,5205384u);
ST(u32,4,(28u+r0),r1,5205391u);
ST(u8,1,(12u+r0),((r1>>0)&255u),5205394u);
r2=1u;
ST(u32,4,(36u+r0),r1,5205402u);
ST(u32,4,(40u+r0),r1,5205405u);
ST(u32,4,(44u+r0),r2,5205408u);
ST(u32,4,(48u+r0),r2,5205411u);
ST(u32,4,(52u+r0),r1,5205414u);
ST(u8,1,(4u+r0),((r1>>0)&255u),5205417u);
{pc=LD(u32,4,r4,5205420u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f6db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5205424u:goto L4f6db0;
case 5205432u:goto L4f6db8;
case 5205439u:goto L4f6dbf;
case 5205445u:goto L4f6dc5;
case 5205448u:goto L4f6dc8;
default:goto out_flags;}
L4f6db0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5205424u);r4=p;}
r6=r1;
{u32 t=5205760u,p=r4-4;ST(u32,4,p,5205432u,5205427u);r4=p;pc=t;goto out;}
L4f6db8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5205432u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f6dc8;
L4f6dbf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5205439u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5205445u,5205440u);r4=p;pc=t;goto out;}
L4f6dc5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f6dc8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5205450u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5205451u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f6dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5205456u:goto L4f6dd0;
case 5205554u:goto L4f6e32;
case 5205561u:goto L4f6e39;
case 5205577u:goto L4f6e49;
case 5205587u:goto L4f6e53;
case 5205592u:goto L4f6e58;
case 5205599u:goto L4f6e5f;
case 5205602u:goto L4f6e62;
default:goto out_flags;}
L4f6dd0:steps+=30;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5205456u);r4=p;}
{u32 x=7861254u,p=r4-4;ST(u32,4,p,x,5205458u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5205463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5205469u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5205473u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5205474u);r4=p;}
r0=LD(u32,4,(8474856u),5205475u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5205482u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5205487u);
r6=LD(u32,4,(36u+r4),5205493u);
ST(u32,4,(0u+r6),8093324u,5205497u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r6),15u,5205505u);
ST(u32,4,(28u+r6),r3,5205512u);
ST(u8,1,(12u+r6),((r3>>0)&255u),5205515u);
ST(u32,4,(28u+r4),r3,5205518u);
r0=LD(u32,4,(36u+r7),5205522u);
ST(u32,4,(36u+r6),r0,5205525u);
r1=LD(u32,4,(40u+r7),5205528u);
ST(u32,4,(40u+r6),r1,5205531u);
r2=LD(u32,4,(44u+r7),5205534u);
ST(u32,4,(44u+r6),r2,5205537u);
r0=LD(u32,4,(48u+r7),5205540u);
ST(u32,4,(48u+r6),r0,5205543u);
ST(u8,1,(4u+r6),((r3>>0)&255u),5205546u);
{u32 x=LD(u32,4,(52u+r7),5205549u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f6e5f;
L4f6e32:steps+=2;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5205554u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5205561u,5205556u);r4=p;pc=t;goto out;}
L4f6e39:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,5205564u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(28u+r4),1u,5205570u);
if(zf)goto L4f6e58;
L4f6e49:steps+=4;
r1=LD(u32,4,(52u+r7),5205577u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5205580u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5205581u);r4=p;}
{u32 t=5205632u,p=r4-4;ST(u32,4,p,5205587u,5205582u);r4=p;pc=t;goto out;}
L4f6e53:steps+=2;
ST(u32,4,(52u+r6),r0,5205587u);
goto L4f6e62;
L4f6e58:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r6),r0,5205594u);
goto L4f6e62;
L4f6e5f:steps+=1;
ST(u32,4,(52u+r6),r3,5205599u);
L4f6e62:steps+=8;
r0=r6;
r1=LD(u32,4,(20u+r4),5205604u);
ST(u32,4,(0u+X->fs),r1,5205608u);
{u32 x=LD(u32,4,r4,5205615u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5205616u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5205617u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5205621u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f6e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5205632u:goto L4f6e80;
case 5205704u:goto L4f6ec8;
case 5205723u:goto L4f6edb;
default:goto out_flags;}
L4f6e80:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5205632u);r4=p;}
{u32 x=7861195u,p=r4-4;ST(u32,4,p,x,5205634u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5205639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5205645u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5205646u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5205647u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5205648u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5205649u);r4=p;}
r0=LD(u32,4,(8474856u),5205650u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5205657u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5205662u);
r5=LD(u32,4,(40u+r4),5205668u);
r6=LD(u32,4,(36u+r4),5205672u);
r0=LD(u32,4,(0u+r5),5205676u);
ST(u32,4,(0u+r6),r0,5205679u);
r1=LD(u32,4,(4u+r5),5205681u);
ST(u32,4,(4u+r6),r1,5205684u);
r2=LD(u32,4,(8u+r5),5205687u);
r3=(12u+r5);
r7=(12u+r6);
ST(u32,4,(8u+r6),r2,5205696u);
{u32 t=4443632u,p=r4-4;ST(u32,4,p,5205704u,5205699u);r4=p;pc=t;goto out;}
L4f6ec8:steps+=4;
r3=(28u+r5);
r7=(28u+r6);
ST(u32,4,(28u+r4),0u,5205710u);
{u32 t=4443632u,p=r4-4;ST(u32,4,p,5205723u,5205718u);r4=p;pc=t;goto out;}
L4f6edb:steps+=12;
r0=LD(u32,4,(44u+r5),5205723u);
ST(u32,4,(44u+r6),r0,5205726u);
r0=r6;
r1=LD(u32,4,(20u+r4),5205731u);
ST(u32,4,(0u+X->fs),r1,5205735u);
{u32 x=LD(u32,4,r4,5205742u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5205743u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5205744u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5205745u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5205746u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5205750u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f6f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5205760u:goto L4f6f00;
case 5205777u:goto L4f6f11;
case 5205782u:goto L4f6f16;
case 5205788u:goto L4f6f1c;
case 5205797u:goto L4f6f25;
case 5205800u:goto L4f6f28;
default:goto out_flags;}
L4f6f00:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5205760u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5205761u);r4=p;}
r7=r1;
r6=LD(u32,4,(52u+r7),5205764u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),8093324u,5205769u);
if(zf)goto L4f6f16;
L4f6f11:steps+=1;
{u32 t=5205824u,p=r4-4;ST(u32,4,p,5205782u,5205777u);r4=p;pc=t;goto out;}
L4f6f16:steps+=2;
{u32 x=LD(u32,4,(32u+r7),5205782u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f6f28;
L4f6f1c:steps+=3;
r0=LD(u32,4,(12u+r7),5205788u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5205791u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5205797u,5205792u);r4=p;pc=t;goto out;}
L4f6f25:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f6f28:steps+=6;
ST(u32,4,(32u+r7),15u,5205800u);
ST(u32,4,(28u+r7),0u,5205807u);
ST(u8,1,(12u+r7),0u,5205814u);
{u32 x=LD(u32,4,r4,5205818u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5205819u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5205820u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f6f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5205824u:goto L4f6f40;
case 5205834u:goto L4f6f4a;
case 5205840u:goto L4f6f50;
case 5205843u:goto L4f6f53;
case 5205859u:goto L4f6f63;
case 5205865u:goto L4f6f69;
case 5205868u:goto L4f6f6c;
case 5205883u:goto L4f6f7b;
case 5205923u:goto L4f6fa3;
case 5205939u:goto L4f6fb3;
case 5205945u:goto L4f6fb9;
case 5205948u:goto L4f6fbc;
default:goto out_flags;}
L4f6f40:steps+=5;
r0=LD(u32,4,(32u+r6),5205824u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5205827u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f6f53;
L4f6f4a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5205834u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5205840u,5205835u);r4=p;pc=t;goto out;}
L4f6f50:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f6f53:steps+=6;
ST(u32,4,(32u+r6),r7,5205843u);
ST(u32,4,(36u+r6),r7,5205846u);
ST(u32,4,(40u+r6),r7,5205849u);
r0=LD(u32,4,(16u+r6),5205852u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f6f6c;
L4f6f63:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5205859u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5205865u,5205860u);r4=p;pc=t;goto out;}
L4f6f69:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f6f6c:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5205868u);r4=p;}
ST(u32,4,(16u+r6),r7,5205869u);
ST(u32,4,(20u+r6),r7,5205872u);
ST(u32,4,(24u+r6),r7,5205875u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5205883u,5205878u);r4=p;pc=t;goto out;}
L4f6f7b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 x=LD(u32,4,r4,5205888u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5205889u);r4+=4;goto out;}
L4f6fa3:steps+=6;
ST(u32,4,(32u+r6),r7,5205923u);
ST(u32,4,(36u+r6),r7,5205926u);
ST(u32,4,(40u+r6),r7,5205929u);
r0=LD(u32,4,(16u+r6),5205932u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f6fbc;
L4f6fb3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5205939u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5205945u,5205940u);r4=p;pc=t;goto out;}
L4f6fb9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f6fbc:steps+=5;
ST(u32,4,(16u+r6),r7,5205948u);
ST(u32,4,(20u+r6),r7,5205951u);
ST(u32,4,(24u+r6),r7,5205954u);
{u32 x=LD(u32,4,r4,5205957u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5205958u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f6fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5205968u:goto L4f6fd0;
default:goto out_flags;}
L4f6fd0:steps+=2;
r0=LD(u32,4,(36u+r0),5205968u);
{pc=LD(u32,4,r4,5205971u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f6fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5205984u:goto L4f6fe0;
default:goto out_flags;}
L4f6fe0:steps+=2;
r0=LD(u32,4,(40u+r0),5205984u);
{pc=LD(u32,4,r4,5205987u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f6ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5206000u:goto L4f6ff0;
default:goto out_flags;}
L4f6ff0:steps+=4;
r0=LD(u32,4,(40u+r1),5206000u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5206004u;if(X->exec(X->cpu,31,66322884984876ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5206004u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5206007u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f7000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5206016u:goto L4f7000;
default:goto out_flags;}
L4f7000:steps+=4;
r0=LD(u32,4,(36u+r1),5206016u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5206020u;if(X->exec(X->cpu,31,66322884984880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5206020u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5206023u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f7010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5206032u:goto L4f7010;
case 5206039u:goto L4f7017;
case 5206046u:goto L4f701e;
default:goto out_flags;}
L4f7010:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5206032u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5206033u);r4=p;}
{u32 t=5206000u,p=r4-4;ST(u32,4,p,5206039u,5206034u);r4=p;pc=t;goto out;}
L4f7017:steps+=2;
r7=r0;
{u32 t=5206016u,p=r4-4;ST(u32,4,p,5206046u,5206041u);r4=p;pc=t;goto out;}
L4f701e:steps+=15;
r1=LD(u32,4,(48u+r1),5206046u);
r3=r0;
r0=LD(u32,4,(12u+r4),5206051u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5206056u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5206056u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r6),r7,5206058u);
ST(u32,4,(8u+r6),r3,5206061u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,r4,5206070u);r4+=4;r7=x;}
ST(u32,4,(4u+r6),r0,5206071u);
ST(u32,4,(0u+r6),r2,5206074u);
r0=r6;
{u32 x=LD(u32,4,r4,5206078u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5206079u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f7050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5206096u:goto L4f7050;
case 5206102u:goto L4f7056;
case 5206109u:goto L4f705d;
default:goto out_flags;}
L4f7050:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5206096u);r4=p;}
{u32 t=5206000u,p=r4-4;ST(u32,4,p,5206102u,5206097u);r4=p;pc=t;goto out;}
L4f7056:steps+=2;
r7=r0;
{u32 t=5206016u,p=r4-4;ST(u32,4,p,5206109u,5206104u);r4=p;pc=t;goto out;}
L4f705d:steps+=11;
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r4),5206111u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=r7;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r4),5206118u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(8u+r6),r0,5206123u);
ST(u32,4,(12u+r6),r7,5206126u);
ST(u32,4,(0u+r6),r1,5206129u);
ST(u32,4,(4u+r6),r2,5206131u);
r0=r6;
{u32 x=LD(u32,4,r4,5206136u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5206137u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f7080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5206144u:goto L4f7080;
default:goto out_flags;}
L4f7080:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5206144u);r4=p;}
{u32 x=7849355u,p=r4-4;ST(u32,4,p,x,5206146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5206151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5206157u);r4=p;}
r0=LD(u32,4,(8474856u),5206158u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5206165u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,5206170u);
r0=LD(u32,4,(20u+r4),5206176u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r0),r1,5206182u);
ST(u32,4,(20u+r0),r1,5206185u);
ST(u32,4,(24u+r0),r1,5206188u);
ST(u32,4,(32u+r0),r1,5206191u);
ST(u32,4,(36u+r0),r1,5206194u);
ST(u32,4,(40u+r0),r1,5206197u);
ST(u32,4,(0u+r0),r1,5206200u);
r1=1u;
ST(u32,4,(4u+r0),r1,5206207u);
ST(u32,4,(8u+r0),r1,5206210u);
r1=LD(u32,4,(4u+r4),5206213u);
ST(u32,4,(0u+X->fs),r1,5206217u);
{u32 x=LD(u32,4,r4,5206224u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5206228u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f70e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5206240u:goto L4f70e0;
case 5206253u:goto L4f70ed;
case 5206257u:goto L4f70f1;
case 5206265u:goto L4f70f9;
case 5206269u:goto L4f70fd;
case 5206280u:goto L4f7108;
case 5206287u:goto L4f710f;
case 5206299u:goto L4f711b;
case 5206304u:goto L4f7120;
case 5206312u:goto L4f7128;
default:goto out_flags;}
L4f70e0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5206240u);r4=p;}
r6=r0;
r1=LD(u32,4,(16u+r6),5206243u);
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f70f1;
L4f70ed:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4f70f9;
L4f70f1:steps+=3;
r0=LD(u32,4,(8u+r6),5206257u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4f70f9:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4f7108;
L4f70fd:steps+=4;
r0=(1u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5206272u);r4=p;}
r0=r6;
{u32 t=5284912u,p=r4-4;ST(u32,4,p,5206280u,5206275u);r4=p;pc=t;goto out;}
L4f7108:steps+=3;
r1=LD(u32,4,(4u+r6),5206280u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f711b;
L4f710f:steps+=5;
r0=LD(u32,4,(8u+r6),5206287u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f7128;
L4f711b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5206304u,5206299u);r4=p;pc=t;goto out;}
L4f7120:steps+=4;
r1=LD(u32,4,(4u+r6),5206304u);
ST(u32,4,(0u+r1+(r7<<2)),r3,5206307u);
{u32 x=LD(u32,4,r4,5206310u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5206311u);r4+=4;goto out;}
L4f7128:steps+=4;
r2=r1;
ST(u32,4,(0u+r2+(r7<<2)),r3,5206314u);
{u32 x=LD(u32,4,r4,5206317u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5206318u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f7130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5206320u:goto L4f7130;
case 5206337u:goto L4f7141;
case 5206344u:goto L4f7148;
case 5206350u:goto L4f714e;
case 5206357u:goto L4f7155;
case 5206363u:goto L4f715b;
case 5206369u:goto L4f7161;
case 5206384u:goto L4f7170;
case 5206390u:goto L4f7176;
case 5206397u:goto L4f717d;
case 5206409u:goto L4f7189;
case 5206414u:goto L4f718e;
case 5206427u:goto L4f719b;
case 5206435u:goto L4f71a3;
case 5206442u:goto L4f71aa;
case 5206454u:goto L4f71b6;
case 5206459u:goto L4f71bb;
case 5206476u:goto L4f71cc;
case 5206483u:goto L4f71d3;
case 5206493u:goto L4f71dd;
case 5206499u:goto L4f71e3;
case 5206507u:goto L4f71eb;
case 5206510u:goto L4f71ee;
case 5206518u:goto L4f71f6;
case 5206527u:goto L4f71ff;
case 5206535u:goto L4f7207;
case 5206548u:goto L4f7214;
case 5206562u:goto L4f7222;
case 5206576u:goto L4f7230;
case 5206594u:goto L4f7242;
case 5206601u:goto L4f7249;
case 5206608u:goto L4f7250;
case 5206615u:goto L4f7257;
case 5206627u:goto L4f7263;
case 5206632u:goto L4f7268;
case 5206641u:goto L4f7271;
case 5206645u:goto L4f7275;
case 5206657u:goto L4f7281;
case 5206662u:goto L4f7286;
case 5206671u:goto L4f728f;
case 5206678u:goto L4f7296;
case 5206690u:goto L4f72a2;
case 5206695u:goto L4f72a7;
case 5206712u:goto L4f72b8;
case 5206714u:goto L4f72ba;
case 5206724u:goto L4f72c4;
case 5206734u:goto L4f72ce;
case 5206744u:goto L4f72d8;
case 5206753u:goto L4f72e1;
default:goto out_flags;}
L4f7130:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5206320u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5206321u);r4=p;}
r5=LD(u32,4,(12u+r4),5206322u);
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5206330u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5206331u);r4=p;}
ST(u32,4,(8u+r5),r3,5206332u);
if(!((sf^of)|zf))goto L4f7148;
L4f7141:steps+=1;
ST(u32,4,(8u+r5),1u,5206337u);
L4f7148:steps+=2;
{u32 x=LD(u32,4,(4u+r5),5206344u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4f7155;
L4f714e:steps+=1;
ST(u32,4,(4u+r5),1u,5206350u);
L4f7155:steps+=2;
{u32 x=LD(u32,4,(0u+r5),5206357u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f71cc;
L4f715b:steps+=2;
{u32 x=LD(u32,4,(8u+r5),5206363u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f71cc;
L4f7161:steps+=5;
r0=(4294967294u+r3+(r3<<0));
r7=(28u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5206376u);r4=p;}
r0=r7;
{u32 t=5284912u,p=r4-4;ST(u32,4,p,5206384u,5206379u);r4=p;pc=t;goto out;}
L4f7170:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f719b;
L4f7176:steps+=3;
r1=LD(u32,4,(4u+r7),5206390u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f7189;
L4f717d:steps+=5;
r0=LD(u32,4,(8u+r7),5206397u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f718e;
L4f7189:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5206414u,5206409u);r4=p;pc=t;goto out;}
L4f718e:steps+=5;
r1=LD(u32,4,(4u+r7),5206414u);
ST(u32,4,(0u+r1+(r6<<2)),r6,5206417u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5206390u;goto out_flags;}goto L4f7176;}
L4f719b:steps+=3;
{u32 x=r3,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4f71cc;
L4f71a3:steps+=3;
r1=LD(u32,4,(4u+r7),5206435u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f71b6;
L4f71aa:steps+=5;
r0=LD(u32,4,(8u+r7),5206442u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f71bb;
L4f71b6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5206459u,5206454u);r4=p;pc=t;goto out;}
L4f71bb:steps+=6;
r2=LD(u32,4,(4u+r7),5206459u);
ST(u32,4,(0u+r2+(r6<<2)),r3,5206462u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=5206435u;goto out_flags;}goto L4f71a3;}
L4f71cc:steps+=3;
r0=LD(u32,4,(32u+r5),5206476u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f71ee;
L4f71d3:steps+=4;
r1=LD(u32,4,(36u+r5),5206483u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L4f71ee;
L4f71dd:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f71eb;
L4f71e3:steps+=3;
r0=LD(u32,4,(36u+r5),5206499u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4f71eb:steps+=1;
ST(u32,4,(8u+r5),r0,5206507u);
L4f71ee:steps+=3;
r3=LD(u32,4,(24u+r4),5206510u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f71ff;
L4f71f6:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r5;
{u32 t=5206240u,p=r4-4;ST(u32,4,p,5206527u,5206522u);r4=p;pc=t;goto out;}
L4f71ff:steps+=3;
r3=LD(u32,4,(28u+r4),5206527u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f7214;
L4f7207:steps+=4;
r7=LD(u32,4,(8u+r5),5206535u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r5;
{u32 t=5206240u,p=r4-4;ST(u32,4,p,5206548u,5206543u);r4=p;pc=t;goto out;}
L4f7214:steps+=4;
r0=LD(u32,4,(16u+r5),5206548u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(12u+r5);
if(zf)goto L4f72ba;
L4f7222:steps+=4;
r2=LD(u32,4,(8u+r6),5206562u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L4f72ba;
L4f7230:steps+=5;
r0=LD(u32,4,(8u+r5),5206576u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5206579u);r4=p;}
r0=r6;
ST(u32,4,(44u+r5),0u,5206582u);
{u32 t=5284912u,p=r4-4;ST(u32,4,p,5206594u,5206589u);r4=p;pc=t;goto out;}
L4f7242:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(8u+r5),5206596u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f72c4;
L4f7249:steps+=1;
r4=(0u+r4);
L4f7250:steps+=3;
r1=LD(u32,4,(4u+r6),5206608u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f7263;
L4f7257:steps+=5;
r0=LD(u32,4,(8u+r6),5206615u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f7268;
L4f7263:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5206632u,5206627u);r4=p;pc=t;goto out;}
L4f7268:steps+=3;
r1=LD(u32,4,(4u+r6),5206632u);
{u32 x=LD(u32,4,(0u+r1+(r7<<2)),5206635u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4f728f;
L4f7271:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f7281;
L4f7275:steps+=5;
r0=LD(u32,4,(8u+r6),5206645u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f7286;
L4f7281:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5206662u,5206657u);r4=p;pc=t;goto out;}
L4f7286:steps+=3;
r2=LD(u32,4,(4u+r6),5206662u);
r0=LD(u32,4,(4u+r5),5206665u);
ST(u32,4,(0u+r2+(r7<<2)),r0,5206668u);
L4f728f:steps+=3;
r1=LD(u32,4,(4u+r6),5206671u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f72a2;
L4f7296:steps+=5;
r0=LD(u32,4,(8u+r6),5206678u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f72a7;
L4f72a2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5206695u,5206690u);r4=p;pc=t;goto out;}
L4f72a7:steps+=6;
r1=LD(u32,4,(4u+r6),5206695u);
r2=LD(u32,4,(0u+r1+(r7<<2)),5206698u);
{u32 x=LD(u32,4,(44u+r5),5206701u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r5),z,5206701u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r5),5206707u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5206608u;goto out_flags;}goto L4f7250;}
L4f72b8:steps+=1;
goto L4f72c4;
L4f72ba:steps+=3;
r0=LD(u32,4,(8u+r5),5206714u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4u+r5),5206717u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(44u+r5),r0,5206721u);
L4f72c4:steps+=4;
r1=LD(u32,4,(32u+r5),5206724u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(28u+r5);
if(zf)goto L4f72e1;
L4f72ce:steps+=4;
r2=LD(u32,4,(8u+r0),5206734u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L4f72e1;
L4f72d8:steps+=3;
r1=LD(u32,4,(8u+r5),5206744u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5206747u);r4=p;}
{u32 t=5284912u,p=r4-4;ST(u32,4,p,5206753u,5206748u);r4=p;pc=t;goto out;}
L4f72e1:steps+=5;
{u32 x=LD(u32,4,r4,5206753u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5206754u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5206755u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5206756u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5206757u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f72f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5206768u:goto L4f72f0;
case 5206779u:goto L4f72fb;
case 5206784u:goto L4f7300;
case 5206791u:goto L4f7307;
case 5206803u:goto L4f7313;
case 5206808u:goto L4f7318;
case 5206816u:goto L4f7320;
case 5206824u:goto L4f7328;
case 5206833u:goto L4f7331;
default:goto out_flags;}
L4f72f0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5206768u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5206769u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(8u+r6),5206772u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(((sf^of)|zf))goto L4f7328;
L4f72fb:steps+=1;
goto L4f7300;
L4f7300:steps+=3;
r1=LD(u32,4,(16u+r6),5206784u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f7313;
L4f7307:steps+=5;
r0=LD(u32,4,(20u+r6),5206791u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f7318;
L4f7313:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5206808u,5206803u);r4=p;pc=t;goto out;}
L4f7318:steps+=3;
r0=LD(u32,4,(16u+r6),5206808u);
{u32 x=r3,y=(LD(u32,4,(0u+r0+(r7<<2)),5206811u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(sf)goto L4f7331;
L4f7320:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),5206819u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5206784u;goto out_flags;}goto L4f7300;}
L4f7328:steps+=5;
r0=LD(u32,4,(8u+r6),5206824u);
{u32 x=LD(u32,4,r4,5206827u);r4+=4;r7=x;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5206831u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5206832u);r4+=4;goto out;}
L4f7331:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,5206835u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5206836u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5206837u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f7340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5206848u:goto L4f7340;
case 5206858u:goto L4f734a;
case 5206863u:goto L4f734f;
case 5206870u:goto L4f7356;
case 5206880u:goto L4f7360;
case 5206886u:goto L4f7366;
case 5206891u:goto L4f736b;
case 5206904u:goto L4f7378;
case 5206914u:goto L4f7382;
case 5206927u:goto L4f738f;
case 5206937u:goto L4f7399;
case 5206942u:goto L4f739e;
case 5206946u:goto L4f73a2;
case 5206956u:goto L4f73ac;
case 5206963u:goto L4f73b3;
case 5206973u:goto L4f73bd;
case 5206979u:goto L4f73c3;
case 5206981u:goto L4f73c5;
case 5206985u:goto L4f73c9;
case 5206997u:goto L4f73d5;
case 5207002u:goto L4f73da;
default:goto out_flags;}
L4f7340:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5206848u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5206849u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(0u+r6),5206852u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5206855u);r4=p;}
if(!zf)goto L4f7382;
L4f734a:steps+=2;
{u32 x=r0,y=(LD(u32,4,(44u+r6),5206858u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4f7382;
L4f734f:steps+=3;
r0=LD(u32,4,(32u+r6),5206863u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f7378;
L4f7356:steps+=4;
r1=LD(u32,4,(36u+r6),5206870u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L4f7378;
L4f7360:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f736b;
L4f7366:steps+=2;
r7=(4294967295u+r0);
goto L4f73c5;
L4f736b:steps+=5;
r0=LD(u32,4,(36u+r6),5206891u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(4294967295u+r0);
goto L4f73c5;
L4f7378:steps+=6;
r0=LD(u32,4,(8u+r6),5206904u);
{u32 x=LD(u32,4,r4,5206907u);r4+=4;r7=x;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5206911u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5206912u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5206913u);r4+=4;goto out;}
L4f7382:steps+=6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5206915u;if(X->exec(X->cpu,31,67697274519596ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5206915u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(16u+r6),5206918u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(zf)goto L4f73a2;
L4f738f:steps+=4;
r2=LD(u32,4,(20u+r6),5206927u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L4f73a2;
L4f7399:steps+=1;
{u32 t=5206768u,p=r4-4;ST(u32,4,p,5206942u,5206937u);r4=p;pc=t;goto out;}
L4f739e:steps+=2;
r7=r0;
goto L4f73ac;
L4f73a2:steps+=5;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5206947u;if(X->exec(X->cpu,31,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5206947u;}LOAD_REGS;LOAD_FLAGS;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5206951u;if(X->exec(X->cpu,31,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5206951u;}LOAD_REGS;LOAD_FLAGS;
r7=r2;
L4f73ac:steps+=3;
r0=LD(u32,4,(32u+r6),5206956u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f73bd;
L4f73b3:steps+=4;
r1=LD(u32,4,(36u+r6),5206963u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L4f73c3;
L4f73bd:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,5206975u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5206976u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5206977u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5206978u);r4+=4;goto out;}
L4f73c3:steps+=1;
r1=r0;
L4f73c5:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f73d5;
L4f73c9:steps+=5;
r0=LD(u32,4,(36u+r6),5206985u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f73da;
L4f73d5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5207002u,5206997u);r4=p;pc=t;goto out;}
L4f73da:steps+=6;
r2=LD(u32,4,(32u+r6),5207002u);
r0=LD(u32,4,(0u+r2+(r7<<2)),5207005u);
{u32 x=LD(u32,4,r4,5207008u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5207009u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5207010u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5207011u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f73f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5207024u:goto L4f73f0;
case 5207031u:goto L4f73f7;
case 5207036u:goto L4f73fc;
case 5207045u:goto L4f7405;
default:goto out_flags;}
L4f73f0:steps+=3;
r1=LD(u32,4,(52u+r0),5207024u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f73fc;
L4f73f7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5207033u);r4+=8;goto out;}
L4f73fc:steps+=2;
r0=LD(u32,4,(4u+r4),5207036u);
{u32 t=5206848u,p=r4-4;ST(u32,4,p,5207045u,5207040u);r4=p;pc=t;goto out;}
L4f7405:steps+=1;
{pc=LD(u32,4,r4,5207045u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f7410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5207056u:goto L4f7410;
case 5207066u:goto L4f741a;
case 5207075u:goto L4f7423;
case 5207082u:goto L4f742a;
case 5207088u:goto L4f7430;
case 5207116u:goto L4f744c;
default:goto out_flags;}
L4f7410:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5207056u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5207057u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5207058u);r4=p;}
r0=r7;
{u32 t=5207024u,p=r4-4;ST(u32,4,p,5207066u,5207061u);r4=p;pc=t;goto out;}
L4f741a:steps+=3;
r1=r7;
r3=r0;
{u32 t=5206016u,p=r4-4;ST(u32,4,p,5207075u,5207070u);r4=p;pc=t;goto out;}
L4f7423:steps+=2;
r5=r0;
{u32 t=5206000u,p=r4-4;ST(u32,4,p,5207082u,5207077u);r4=p;pc=t;goto out;}
L4f742a:steps+=2;
{u32 x=LD(u32,4,(48u+r7),5207082u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f744c;
L4f7430:steps+=11;
r2=LD(u32,4,(40u+r7),5207088u);
r1=r5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(8u+r6),r5,5207096u);
{u32 x=LD(u32,4,r4,5207099u);r4+=4;r5=x;}
ST(u32,4,(0u+r6),r1,5207100u);
ST(u32,4,(4u+r6),0u,5207102u);
ST(u32,4,(12u+r6),r2,5207109u);
r0=r6;
{u32 x=LD(u32,4,r4,5207114u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5207115u);r4+=4;goto out;}
L4f744c:steps+=11;
r2=LD(u32,4,(36u+r7),5207116u);
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=LD(u32,4,r4,5207124u);r4+=4;r5=x;}
ST(u32,4,(12u+r6),r0,5207125u);
ST(u32,4,(0u+r6),0u,5207128u);
ST(u32,4,(4u+r6),r1,5207134u);
ST(u32,4,(8u+r6),r2,5207137u);
r0=r6;
{u32 x=LD(u32,4,r4,5207142u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5207143u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f7470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5207152u:goto L4f7470;
case 5207207u:goto L4f74a7;
case 5207212u:goto L4f74ac;
case 5207225u:goto L4f74b9;
case 5207232u:goto L4f74c0;
case 5207251u:goto L4f74d3;
case 5207261u:goto L4f74dd;
case 5207281u:goto L4f74f1;
case 5207286u:goto L4f74f6;
default:goto out_flags;}
L4f7470:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5207152u);r4=p;}
{u32 x=7870667u,p=r4-4;ST(u32,4,p,x,5207154u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5207159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5207165u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5207169u);r4=p;}
r0=LD(u32,4,(8474856u),5207170u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5207177u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5207182u);
r0=LD(u32,4,(48u+r3),5207188u);
r6=LD(u32,4,(52u+r7),5207191u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r7),r0,5207196u);
r1=LD(u32,4,(44u+r3),5207199u);
ST(u32,4,(44u+r7),r1,5207202u);
if(zf)goto L4f74ac;
L4f74a7:steps+=1;
{u32 t=5205824u,p=r4-4;ST(u32,4,p,5207212u,5207207u);r4=p;pc=t;goto out;}
L4f74ac:steps+=3;
ST(u32,4,(52u+r7),0u,5207212u);
{u32 x=LD(u32,4,(52u+r3),5207219u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f74f6;
L4f74b9:steps+=2;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5207225u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5207232u,5207227u);r4=p;pc=t;goto out;}
L4f74c0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,5207235u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,5207241u);
if(zf)goto L4f74f1;
L4f74d3:steps+=4;
r2=LD(u32,4,(52u+r3),5207251u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5207254u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5207255u);r4=p;}
{u32 t=5205632u,p=r4-4;ST(u32,4,p,5207261u,5207256u);r4=p;pc=t;goto out;}
L4f74dd:steps+=7;
ST(u32,4,(52u+r7),r0,5207261u);
r1=LD(u32,4,(16u+r4),5207264u);
ST(u32,4,(0u+X->fs),r1,5207268u);
{u32 x=LD(u32,4,r4,5207275u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5207276u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5207280u);r4+=4;goto out;}
L4f74f1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r7),r0,5207283u);
L4f74f6:steps+=6;
r1=LD(u32,4,(16u+r4),5207286u);
ST(u32,4,(0u+X->fs),r1,5207290u);
{u32 x=LD(u32,4,r4,5207297u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5207298u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5207302u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f7510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5207312u:goto L4f7510;
case 5207352u:goto L4f7538;
case 5207371u:goto L4f754b;
case 5207381u:goto L4f7555;
case 5207399u:goto L4f7567;
case 5207424u:goto L4f7580;
case 5207440u:goto L4f7590;
default:goto out_flags;}
L4f7510:steps+=12;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5207312u);r4=p;}
{u32 x=7790603u,p=r4-4;ST(u32,4,p,x,5207314u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5207319u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5207325u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5207326u);r4=p;}
r0=LD(u32,4,(8474856u),5207327u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5207334u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,5207339u);
{u32 x=104u,p=r4-4;ST(u32,4,p,x,5207345u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5207352u,5207347u);r4=p;pc=t;goto out;}
L4f7538:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r4),r0,5207355u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,5207361u);
if(zf)goto L4f7567;
L4f754b:steps+=3;
r1=LD(u32,4,(24u+r4),5207371u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5207375u);r4=p;}
{u32 t=5191296u,p=r4-4;ST(u32,4,p,5207381u,5207376u);r4=p;pc=t;goto out;}
L4f7555:steps+=5;
r1=LD(u32,4,(8u+r4),5207381u);
ST(u32,4,(0u+X->fs),r1,5207385u);
{u32 x=LD(u32,4,r4,5207392u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5207396u);r4+=8;goto out;}
L4f7567:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r4),5207401u);
ST(u32,4,(0u+X->fs),r1,5207405u);
{u32 x=LD(u32,4,r4,5207412u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5207416u);r4+=8;goto out;}
L4f7580:steps+=1;
{pc=LD(u32,4,r4,5207424u);r4+=16;goto out;}
L4f7590:steps+=1;
{pc=LD(u32,4,r4,5207440u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f75a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5207456u:goto L4f75a0;
case 5207526u:goto L4f75e6;
case 5207579u:goto L4f761b;
case 5207632u:goto L4f7650;
case 5207688u:goto L4f7688;
case 5207712u:goto L4f76a0;
case 5207728u:goto L4f76b0;
default:goto out_flags;}
L4f75a0:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5207456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5207465u);r4=p;}
r3=LD(u32,4,(16u+r5),5207466u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5207469u);r4=p;}
r6=LD(u32,4,(8u+r5),5207470u);
r2=LD(u32,4,(8u+r6),5207473u);
r0=LD(u32,4,(0u+r6),5207476u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5207478u);r4=p;}
r7=r1;
r1=LD(u32,4,(4u+r6),5207481u);
ST(u32,4,(20u+r4),r1,5207484u);
r1=LD(u32,4,(12u+r5),5207488u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5207494u);r4=p;}
ST(u32,4,(20u+r4),r0,5207495u);
r0=LD(u32,4,(0u+r7),5207499u);
r0=LD(u32,4,(8u+r0),5207501u);
ST(u32,4,(28u+r4),r2,5207504u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5207508u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5207513u);r4=p;}
r1=r7;
ST(u32,4,(40u+r4),1u,5207516u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5207526u,5207524u);r4=p;pc=t;goto out;}
L4f75e6:steps+=18;
r0=LD(u32,4,(8u+r6),5207526u);
r2=LD(u32,4,(12u+r6),5207529u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),5207532u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(0u+r6),5207535u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5207540u);
r0=LD(u32,4,(12u+r5),5207544u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5207547u);r4=p;}
ST(u32,4,(20u+r4),r1,5207548u);
ST(u32,4,(24u+r4),r2,5207552u);
r2=LD(u32,4,(0u+r7),5207556u);
r2=LD(u32,4,(8u+r2),5207558u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5207561u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5207566u);r4=p;}
r1=r7;
ST(u32,4,(40u+r4),1u,5207569u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5207579u,5207577u);r4=p;pc=t;goto out;}
L4f761b:steps+=18;
r1=LD(u32,4,(4u+r6),5207579u);
r2=LD(u32,4,(12u+r6),5207582u);
r0=LD(u32,4,(0u+r6),5207585u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,5207590u);
r1=LD(u32,4,(12u+r5),5207594u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5207600u);r4=p;}
ST(u32,4,(20u+r4),r0,5207601u);
r0=LD(u32,4,(0u+r7),5207605u);
r0=LD(u32,4,(8u+r0),5207607u);
ST(u32,4,(32u+r4),r2,5207610u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5207614u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5207619u);r4=p;}
r1=r7;
ST(u32,4,(36u+r4),1u,5207622u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5207632u,5207630u);r4=p;pc=t;goto out;}
L4f7650:steps+=19;
r0=LD(u32,4,(12u+r6),5207632u);
r1=LD(u32,4,(0u+r6),5207635u);
{u32 x=r1,y=(LD(u32,4,(8u+r6),5207637u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(4u+r6),5207640u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r0,5207649u);
r0=LD(u32,4,(12u+r5),5207653u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5207656u);r4=p;}
ST(u32,4,(20u+r4),r1,5207657u);
ST(u32,4,(24u+r4),r2,5207661u);
r2=LD(u32,4,(0u+r7),5207665u);
r2=LD(u32,4,(8u+r2),5207667u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5207670u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5207675u);r4=p;}
r1=r7;
ST(u32,4,(36u+r4),1u,5207678u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5207688u,5207686u);r4=p;pc=t;goto out;}
L4f7688:steps+=6;
{u32 x=LD(u32,4,r4,5207688u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5207689u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5207690u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5207693u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5207694u);r4+=16;goto out;}
L4f76a0:steps+=1;
{pc=LD(u32,4,r4,5207712u);r4+=44;goto out;}
L4f76b0:steps+=1;
{pc=LD(u32,4,r4,5207728u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f76c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5207744u:goto L4f76c0;
case 5207765u:goto L4f76d5;
case 5207776u:goto L4f76e0;
case 5207826u:goto L4f7712;
case 5207834u:goto L4f771a;
case 5207856u:goto L4f7730;
default:goto out_flags;}
L4f76c0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5207744u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5207753u);r4=p;}
r3=LD(u32,4,(12u+r5),5207754u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5207759u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5207760u);r4=p;}
r7=r1;
if(((sf^of)|zf))goto L4f771a;
L4f76d5:steps+=3;
r6=LD(u32,4,(8u+r5),5207765u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4f76e0;
L4f76e0:steps+=17;
r1=LD(u32,4,(4294967288u+r6),5207776u);
r2=LD(u32,4,(0u+r6),5207779u);
r0=LD(u32,4,(4294967292u+r6),5207781u);
ST(u32,4,(20u+r4),r1,5207784u);
r1=LD(u32,4,(20u+r5),5207788u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5207791u);r4=p;}
ST(u32,4,(28u+r4),r2,5207792u);
r2=LD(u32,4,(16u+r5),5207796u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5207799u);r4=p;}
ST(u32,4,(24u+r4),r0,5207800u);
r0=LD(u32,4,(0u+r7),5207804u);
r2=LD(u32,4,(8u+r0),5207806u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5207813u);r4=p;}
r1=r7;
ST(u32,4,(40u+r4),1u,5207816u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5207826u,5207824u);r4=p;pc=t;goto out;}
L4f7712:steps+=3;
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=5207776u;goto out_flags;}goto L4f76e0;}
L4f771a:steps+=6;
{u32 x=LD(u32,4,r4,5207834u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5207835u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5207836u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5207839u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5207840u);r4+=20;goto out;}
L4f7730:steps+=1;
{pc=LD(u32,4,r4,5207856u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f7740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5207872u:goto L4f7740;
case 5207888u:goto L4f7750;
case 5207904u:goto L4f7760;
case 5207920u:goto L4f7770;
case 5207936u:goto L4f7780;
case 5207952u:goto L4f7790;
case 5207968u:goto L4f77a0;
case 5207984u:goto L4f77b0;
case 5208000u:goto L4f77c0;
default:goto out_flags;}
L4f7740:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5207874u);r4+=36;goto out;}
L4f7750:steps+=1;
{pc=LD(u32,4,r4,5207888u);r4+=28;goto out;}
L4f7760:steps+=1;
{pc=LD(u32,4,r4,5207904u);r4+=32;goto out;}
L4f7770:steps+=1;
{pc=LD(u32,4,r4,5207920u);r4+=48;goto out;}
L4f7780:steps+=1;
{pc=LD(u32,4,r4,5207936u);r4+=32;goto out;}
L4f7790:steps+=1;
{pc=LD(u32,4,r4,5207952u);r4+=40;goto out;}
L4f77a0:steps+=1;
{pc=LD(u32,4,r4,5207968u);r4+=40;goto out;}
L4f77b0:steps+=1;
{pc=LD(u32,4,r4,5207984u);r4+=28;goto out;}
L4f77c0:steps+=1;
{pc=LD(u32,4,r4,5208000u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f77d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5208016u:goto L4f77d0;
case 5208065u:goto L4f7801;
default:goto out_flags;}
L4f77d0:steps+=16;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5208018u);r4=p;}
r6=r1;
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5208021u);r4=p;}
ST(u32,4,(0u+r6),r0,5208026u);
ST(u32,4,(4u+r6),r0,5208028u);
ST(u32,4,(8u+r6),r0,5208031u);
ST(u32,4,(12u+r6),r0,5208034u);
r1=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5208040u);r4=p;}
ST(u32,4,(16u+r6),r0,5208041u);
ST(u32,4,(20u+r6),r0,5208044u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5208047u);r4=p;}
ST(u32,4,(280u+r6),r0,5208048u);
ST(u32,4,(284u+r6),r0,5208054u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5208065u,5208060u);r4=p;pc=t;goto out;}
L4f7801:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 x=LD(u32,4,r4,5208070u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5208071u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f7810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5208080u:goto L4f7810;
case 5208164u:goto L4f7864;
case 5208171u:goto L4f786b;
case 5208182u:goto L4f7876;
case 5208195u:goto L4f7883;
case 5208208u:goto L4f7890;
case 5208219u:goto L4f789b;
case 5208364u:goto L4f792c;
default:goto out_flags;}
L4f7810:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5208080u);r4=p;}
{u32 x=7849302u,p=r4-4;ST(u32,4,p,x,5208082u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5208087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5208093u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5208097u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5208098u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5208099u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5208100u);r4=p;}
r0=LD(u32,4,(8474856u),5208101u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5208108u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5208113u);
r6=LD(u32,4,(56u+r4),5208119u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r6),15u,5208125u);
ST(u32,4,(24u+r6),r3,5208132u);
ST(u8,1,(8u+r6),((r3>>0)&255u),5208135u);
ST(u32,4,(36u+r6),r3,5208138u);
ST(u32,4,(40u+r6),r3,5208141u);
ST(u32,4,(44u+r6),r3,5208144u);
ST(u32,4,(52u+r6),r3,5208147u);
ST(u32,4,(56u+r6),r3,5208150u);
ST(u32,4,(60u+r6),r3,5208153u);
r7=(64u+r6);
r5=255u;
L4f7864:steps+=2;
r1=r7;
{u32 t=5208016u,p=r4-4;ST(u32,4,p,5208171u,5208166u);r4=p;pc=t;goto out;}
L4f786b:steps+=3;
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!sf){if(steps>=X->end){pc=5208164u;goto out_flags;}goto L4f7864;}
L4f7876:steps+=3;
r2=(73792u+r6);
r0=r2;
{u32 t=5049264u,p=r4-4;ST(u32,4,p,5208195u,5208190u);r4=p;pc=t;goto out;}
L4f7883:steps+=3;
r7=(73808u+r6);
r0=r7;
{u32 t=5049264u,p=r4-4;ST(u32,4,p,5208208u,5208203u);r4=p;pc=t;goto out;}
L4f7890:steps+=2;
r0=(73824u+r6);
{u32 t=5276800u,p=r4-4;ST(u32,4,p,5208219u,5208214u);r4=p;pc=t;goto out;}
L4f789b:steps+=31;
r0=LD(u32,4,(60u+r4),5208219u);
ST(u32,4,(73860u+r6),15u,5208223u);
ST(u32,4,(73856u+r6),r3,5208233u);
ST(u8,1,(73840u+r6),((r3>>0)&255u),5208239u);
ST(u32,4,(73868u+r6),r3,5208245u);
ST(u32,4,(73872u+r6),r3,5208251u);
ST(u32,4,(0u+r6),r0,5208257u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(73864u+r6),r0,5208262u);
ST(u32,4,(73880u+r6),r0,5208268u);
ST(u32,4,(73884u+r6),r0,5208274u);
ST(u32,4,(73876u+r6),r3,5208280u);
ST(u32,4,(73888u+r6),r3,5208286u);
ST(u32,4,(73892u+r6),r3,5208292u);
ST(u32,4,(73896u+r6),r3,5208298u);
ST(u32,4,(73900u+r6),r3,5208304u);
ST(u32,4,(73904u+r6),r3,5208310u);
r1=LD(u32,4,(8548016u),5208316u);
ST(u32,4,(0u+r2),r1,5208322u);
r0=LD(u32,4,(8548020u),5208324u);
ST(u32,4,(4u+r2),r0,5208329u);
r1=LD(u32,4,(8548024u),5208332u);
ST(u32,4,(8u+r2),r1,5208338u);
r0=LD(u32,4,(8548028u),5208341u);
ST(u32,4,(12u+r2),r0,5208346u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5208349u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5208350u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(32u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,5208364u,5208359u);r4=p;pc=t;goto out;}
L4f792c:steps+=20;
r1=LD(u32,4,(0u+r0),5208364u);
ST(u32,4,(0u+r7),r1,5208366u);
r2=LD(u32,4,(4u+r0),5208368u);
ST(u32,4,(4u+r7),r2,5208371u);
r1=LD(u32,4,(8u+r0),5208374u);
ST(u32,4,(8u+r7),r1,5208377u);
r2=LD(u32,4,(12u+r0),5208380u);
ST(u32,4,(12u+r7),r2,5208383u);
ST(u32,4,(73908u+r6),r3,5208386u);
ST(u32,4,(73912u+r6),r3,5208392u);
r0=r6;
r1=LD(u32,4,(40u+r4),5208400u);
ST(u32,4,(0u+X->fs),r1,5208404u);
{u32 x=LD(u32,4,r4,5208411u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5208412u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5208413u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5208414u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5208415u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5208419u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f7970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5208432u:goto L4f7970;
case 5208510u:goto L4f79be;
case 5208527u:goto L4f79cf;
case 5208544u:goto L4f79e0;
case 5208551u:goto L4f79e7;
case 5208564u:goto L4f79f4;
case 5208677u:goto L4f7a65;
case 5208880u:goto L4f7b30;
case 5208902u:goto L4f7b46;
default:goto out_flags;}
L4f7970:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5208432u);r4=p;}
{u32 x=7861142u,p=r4-4;ST(u32,4,p,x,5208434u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5208439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5208445u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5208446u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5208447u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5208448u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5208449u);r4=p;}
r0=LD(u32,4,(8474856u),5208450u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5208457u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5208462u);
r6=r1;
r5=LD(u32,4,(36u+r4),5208470u);
r0=LD(u32,4,(0u+r6),5208474u);
ST(u32,4,(0u+r5),r0,5208476u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r5),15u,5208481u);
ST(u32,4,(24u+r5),r0,5208488u);
ST(u8,1,(8u+r5),((r0>>0)&255u),5208491u);
r2=(32u+r5);
r1=(32u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5208500u);r4=p;}
ST(u32,4,(32u+r4),r0,5208501u);
{u32 t=4443376u,p=r4-4;ST(u32,4,p,5208510u,5208505u);r4=p;pc=t;goto out;}
L4f79be:steps+=5;
r0=(48u+r5);
r1=(48u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5208516u);r4=p;}
ST(u8,1,(32u+r4),1u,5208517u);
{u32 t=4443376u,p=r4-4;ST(u32,4,p,5208527u,5208522u);r4=p;pc=t;goto out;}
L4f79cf:steps+=4;
r3=(64u+r5);
r7=r3;
ST(u32,4,(36u+r4),255u,5208532u);
r4=(0u+r4);
L4f79e0:steps+=2;
r1=r7;
{u32 t=5208016u,p=r4-4;ST(u32,4,p,5208551u,5208546u);r4=p;pc=t;goto out;}
L4f79e7:steps+=3;
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(36u+r4),5208557u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5208557u);}
if(!sf){if(steps>=X->end){pc=5208544u;goto out_flags;}goto L4f79e0;}
L4f79f4:steps+=19;
r1=LD(u32,4,(73792u+r6),5208564u);
ST(u32,4,(73792u+r5),r1,5208570u);
r2=LD(u32,4,(73796u+r6),5208576u);
ST(u32,4,(73796u+r5),r2,5208582u);
r0=LD(u32,4,(73800u+r6),5208588u);
ST(u32,4,(73800u+r5),r0,5208594u);
r1=LD(u32,4,(73804u+r6),5208600u);
ST(u32,4,(73804u+r5),r1,5208606u);
r2=LD(u32,4,(73808u+r6),5208612u);
ST(u32,4,(73808u+r5),r2,5208618u);
r0=LD(u32,4,(73812u+r6),5208624u);
ST(u32,4,(73812u+r5),r0,5208630u);
r1=LD(u32,4,(73816u+r6),5208636u);
ST(u32,4,(73816u+r5),r1,5208642u);
r2=LD(u32,4,(73820u+r6),5208648u);
ST(u32,4,(73820u+r5),r2,5208654u);
r2=(73824u+r6);
r0=(73824u+r5);
{u32 t=5276768u,p=r4-4;ST(u32,4,p,5208677u,5208672u);r4=p;pc=t;goto out;}
L4f7a65:steps+=34;
ST(u32,4,(73860u+r5),15u,5208677u);
ST(u32,4,(73856u+r5),0u,5208687u);
ST(u8,1,(73840u+r5),0u,5208697u);
r0=LD(u32,4,(73864u+r6),5208704u);
ST(u32,4,(73864u+r5),r0,5208710u);
r1=LD(u32,4,(73868u+r6),5208716u);
ST(u32,4,(73868u+r5),r1,5208722u);
r2=LD(u32,4,(73872u+r6),5208728u);
ST(u32,4,(73872u+r5),r2,5208734u);
r0=LD(u32,4,(73876u+r6),5208740u);
ST(u32,4,(73876u+r5),r0,5208746u);
r1=LD(u32,4,(73880u+r6),5208752u);
ST(u32,4,(73880u+r5),r1,5208758u);
r2=LD(u32,4,(73884u+r6),5208764u);
ST(u32,4,(73884u+r5),r2,5208770u);
r0=LD(u32,4,(73888u+r6),5208776u);
ST(u32,4,(73888u+r5),r0,5208782u);
r1=LD(u32,4,(73892u+r6),5208788u);
ST(u32,4,(73892u+r5),r1,5208794u);
r2=LD(u32,4,(73896u+r6),5208800u);
ST(u32,4,(73896u+r5),r2,5208806u);
r0=LD(u32,4,(73900u+r6),5208812u);
ST(u32,4,(73900u+r5),r0,5208818u);
r1=LD(u32,4,(73904u+r6),5208824u);
ST(u32,4,(73904u+r5),r1,5208830u);
r2=LD(u32,4,(73908u+r6),5208836u);
ST(u32,4,(73908u+r5),r2,5208842u);
r0=LD(u32,4,(73912u+r6),5208848u);
ST(u32,4,(73912u+r5),r0,5208854u);
r2=r6;
r0=r3;
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=256u;
goto L4f7b30;
L4f7b30:steps+=7;
r6=(0u+r2+(r0<<0));
r7=r0;
r1=72u;
{u32 x=r0,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5208898u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5208898u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=5208880u;goto out_flags;}goto L4f7b30;}
L4f7b46:steps+=10;
r0=r5;
r1=LD(u32,4,(20u+r4),5208904u);
ST(u32,4,(0u+X->fs),r1,5208908u);
{u32 x=LD(u32,4,r4,5208915u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5208916u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5208917u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5208918u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5208919u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5208923u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f7b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5208928u:goto L4f7b60;
case 5208972u:goto L4f7b8c;
case 5208989u:goto L4f7b9d;
case 5209011u:goto L4f7bb3;
case 5209106u:goto L4f7c12;
case 5209121u:goto L4f7c21;
default:goto out_flags;}
L4f7b60:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5208928u);r4=p;}
{u32 x=7861093u,p=r4-4;ST(u32,4,p,x,5208930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5208935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5208941u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5208942u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5208943u);r4=p;}
r0=LD(u32,4,(8474856u),5208944u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5208951u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5208956u);
r6=LD(u32,4,(28u+r4),5208962u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5208966u);r4=p;}
{u32 t=5750496u,p=r4-4;ST(u32,4,p,5208972u,5208967u);r4=p;pc=t;goto out;}
L4f7b8c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,5208974u);
ST(u32,4,(0u+r6),8093696u,5208978u);
{u32 t=5288864u,p=r4-4;ST(u32,4,p,5208989u,5208984u);r4=p;pc=t;goto out;}
L4f7b9d:steps+=4;
ST(u32,4,(356u+r6),r0,5208989u);
ST(u32,4,(360u+r6),r3,5208995u);
ST(u8,1,(20u+r4),1u,5209001u);
{u32 t=5301424u,p=r4-4;ST(u32,4,p,5209011u,5209006u);r4=p;pc=t;goto out;}
L4f7bb3:steps+=20;
ST(u32,4,(368u+r6),r0,5209011u);
ST(u8,1,(45u+r0),1u,5209017u);
r0=LD(u32,4,(368u+r6),5209021u);
ST(u32,4,(4u+r0),r0,5209027u);
r0=LD(u32,4,(368u+r6),5209030u);
ST(u32,4,(0u+r0),r0,5209036u);
r0=LD(u32,4,(368u+r6),5209038u);
ST(u32,4,(8u+r0),r0,5209044u);
ST(u32,4,(372u+r6),r3,5209047u);
ST(u32,4,(396u+r6),r3,5209053u);
r0=15u;
ST(u32,4,(400u+r6),r0,5209064u);
ST(u8,1,(380u+r6),((r3>>0)&255u),5209070u);
ST(u32,4,(428u+r6),r0,5209076u);
ST(u32,4,(424u+r6),r3,5209082u);
ST(u8,1,(408u+r6),((r3>>0)&255u),5209088u);
ST(u8,1,(80u+r6),((r3>>0)&255u),5209094u);
ST(u32,4,(88u+r6),r3,5209097u);
ST(u32,4,(84u+r6),r3,5209100u);
ST(u32,4,(92u+r6),r3,5209103u);
L4f7c12:steps+=4;
ST(u8,1,(96u+r6+(r3<<0)),((r3>>0)&255u),5209106u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5209106u;goto out_flags;}goto L4f7c12;}
L4f7c21:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),5209123u);
ST(u32,4,(0u+X->fs),r1,5209127u);
{u32 x=LD(u32,4,r4,5209134u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5209135u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5209136u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5209140u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f7c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5209152u:goto L4f7c40;
case 5209160u:goto L4f7c48;
case 5209167u:goto L4f7c4f;
case 5209173u:goto L4f7c55;
case 5209176u:goto L4f7c58;
default:goto out_flags;}
L4f7c40:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5209152u);r4=p;}
r6=r1;
{u32 t=5209200u,p=r4-4;ST(u32,4,p,5209160u,5209155u);r4=p;pc=t;goto out;}
L4f7c48:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5209160u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f7c58;
L4f7c4f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5209167u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5209173u,5209168u);r4=p;pc=t;goto out;}
L4f7c55:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f7c58:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5209178u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5209179u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f7c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5209184u:goto L4f7c60;
default:goto out_flags;}
L4f7c60:steps+=1;
{pc=5289584u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f7c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5209200u:goto L4f7c70;
case 5209296u:goto L4f7cd0;
case 5209310u:goto L4f7cde;
case 5209314u:goto L4f7ce2;
case 5209319u:goto L4f7ce7;
case 5209329u:goto L4f7cf1;
case 5209333u:goto L4f7cf5;
case 5209338u:goto L4f7cfa;
case 5209343u:goto L4f7cff;
case 5209348u:goto L4f7d04;
case 5209380u:goto L4f7d24;
case 5209390u:goto L4f7d2e;
case 5209395u:goto L4f7d33;
case 5209402u:goto L4f7d3a;
case 5209410u:goto L4f7d42;
case 5209419u:goto L4f7d4b;
case 5209431u:goto L4f7d57;
case 5209441u:goto L4f7d61;
case 5209444u:goto L4f7d64;
case 5209466u:goto L4f7d7a;
case 5209473u:goto L4f7d81;
case 5209486u:goto L4f7d8e;
case 5209498u:goto L4f7d9a;
case 5209501u:goto L4f7d9d;
case 5209532u:goto L4f7dbc;
case 5209544u:goto L4f7dc8;
case 5209547u:goto L4f7dcb;
case 5209581u:goto L4f7ded;
case 5209596u:goto L4f7dfc;
case 5209605u:goto L4f7e05;
case 5209626u:goto L4f7e1a;
case 5209653u:goto L4f7e35;
default:goto out_flags;}
L4f7c70:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5209200u);r4=p;}
{u32 x=7861030u,p=r4-4;ST(u32,4,p,x,5209202u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5209207u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5209213u);r4=p;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5209217u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,5209224u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5209228u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5209229u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5209230u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5209231u);r4=p;}
r0=LD(u32,4,(8474856u),5209232u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5209239u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5209244u);
r5=r1;
ST(u32,4,(36u+r4),r5,5209252u);
ST(u32,4,(0u+r5),8093696u,5209256u);
ST(u32,4,(80u+r4),4u,5209263u);
r0=LD(u32,4,(72u+r5),5209271u);
r6=LD(u32,4,(0u+r0),5209274u);
r7=(68u+r5);
ST(u32,4,(24u+r4),r6,5209279u);
ST(u32,4,(20u+r4),r7,5209283u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r4=(0u+r4);
L4f7cd0:steps+=5;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(72u+r5),5209298u);
r0=(68u+r5);
ST(u32,4,(32u+r4),r1,5209304u);
if(zf)goto L4f7ce2;
L4f7cde:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f7ce7;
L4f7ce2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5209319u,5209314u);r4=p;pc=t;goto out;}
L4f7ce7:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),5209319u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f7d81;
L4f7cf1:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f7cfa;
L4f7cf5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5209338u,5209333u);r4=p;pc=t;goto out;}
L4f7cfa:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5209338u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f7d04;
L4f7cff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5209348u,5209343u);r4=p;pc=t;goto out;}
L4f7d04:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5209348u);r4=p;}
r0=(12u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5209353u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5209354u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),15u,5209359u);
ST(u32,4,(72u+r4),r3,5209367u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5209371u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5209380u,5209375u);r4=p;pc=t;goto out;}
L4f7d24:steps+=3;
ST(u8,1,(80u+r4),5u,5209380u);
{u32 x=r6,y=(LD(u32,4,(4u+r7),5209385u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f7d33;
L4f7d2e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5209395u,5209390u);r4=p;pc=t;goto out;}
L4f7d33:steps+=3;
r1=LD(u32,4,(40u+r6),5209395u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f7d42;
L4f7d3a:steps+=4;
r2=LD(u32,4,(0u+r1),5209402u);
r0=LD(u32,4,(0u+r2),5209404u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5209406u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5209410u,5209408u);r4=p;pc=t;goto out;}
L4f7d42:steps+=2;
r6=(20u+r4);
{u32 t=5297552u,p=r4-4;ST(u32,4,p,5209419u,5209414u);r4=p;pc=t;goto out;}
L4f7d4b:steps+=3;
ST(u8,1,(80u+r4),4u,5209419u);
{u32 x=LD(u32,4,(64u+r4),5209424u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f7d64;
L4f7d57:steps+=3;
r1=LD(u32,4,(44u+r4),5209431u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5209435u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5209441u,5209436u);r4=p;pc=t;goto out;}
L4f7d61:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f7d64:steps+=6;
r6=LD(u32,4,(24u+r4),5209444u);
r7=LD(u32,4,(20u+r4),5209448u);
ST(u32,4,(64u+r4),15u,5209452u);
ST(u32,4,(60u+r4),r3,5209460u);
ST(u8,1,(44u+r4),((r3>>0)&255u),5209464u);
{if(steps>=X->end){pc=5209296u;goto out_flags;}goto L4f7cd0;}
L4f7d7a:steps+=2;
{u32 x=((r0>>0)&255u),y=(44u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{if(steps>=X->end){pc=5209296u;goto out_flags;}goto L4f7cd0;}
L4f7d81:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(428u+r5),5209478u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f7d9d;
L4f7d8e:steps+=3;
r0=LD(u32,4,(408u+r5),5209486u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5209492u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5209498u,5209493u);r4=p;pc=t;goto out;}
L4f7d9a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f7d9d:steps+=6;
r6=15u;
ST(u32,4,(428u+r5),r6,5209506u);
ST(u32,4,(424u+r5),r3,5209512u);
ST(u8,1,(408u+r5),((r3>>0)&255u),5209518u);
{u32 x=LD(u32,4,(400u+r5),5209524u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f7dcb;
L4f7dbc:steps+=3;
r0=LD(u32,4,(380u+r5),5209532u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5209538u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5209544u,5209539u);r4=p;pc=t;goto out;}
L4f7dc8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f7dcb:steps+=6;
ST(u32,4,(400u+r5),r6,5209547u);
ST(u32,4,(396u+r5),r3,5209553u);
r0=(364u+r5);
ST(u8,1,(380u+r5),((r3>>0)&255u),5209565u);
ST(u8,1,(80u+r4),1u,5209571u);
{u32 t=5289584u,p=r4-4;ST(u32,4,p,5209581u,5209576u);r4=p;pc=t;goto out;}
L4f7ded:steps+=3;
r7=(352u+r5);
ST(u8,1,(80u+r4),((r3>>0)&255u),5209587u);
{u32 t=5295728u,p=r4-4;ST(u32,4,p,5209596u,5209591u);r4=p;pc=t;goto out;}
L4f7dfc:steps+=3;
r0=LD(u32,4,(4u+r7),5209596u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5209599u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5209605u,5209600u);r4=p;pc=t;goto out;}
L4f7e05:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r5;
ST(u32,4,(4u+r7),r3,5209610u);
ST(u32,4,(80u+r4),4294967295u,5209613u);
{u32 t=5750688u,p=r4-4;ST(u32,4,p,5209626u,5209621u);r4=p;pc=t;goto out;}
L4f7e1a:steps+=10;
r1=LD(u32,4,(72u+r4),5209626u);
ST(u32,4,(0u+X->fs),r1,5209630u);
{u32 x=LD(u32,4,r4,5209637u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5209638u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5209639u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5209640u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5209641u);r4+=4;r3=x;}
r1=LD(u32,4,(48u+r4),5209642u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5209653u,5209648u);r4=p;pc=t;goto out;}
L4f7e35:steps+=2;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5209656u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f7e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5209664u:goto L4f7e40;
default:goto out_flags;}
L4f7e40:steps+=2;
{u32 x=LD(u32,4,(84u+r0),5209664u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r0),z,5209664u);}
{pc=LD(u32,4,r4,5209668u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f7e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5209680u:goto L4f7e50;
case 5209686u:goto L4f7e56;
case 5209695u:goto L4f7e5f;
default:goto out_flags;}
L4f7e50:steps+=2;
{u32 x=LD(u32,4,(84u+r1),5209680u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r1),z,5209680u);}
if(!zf)goto L4f7e5f;
L4f7e56:steps+=4;
r0=LD(u32,4,(0u+r1),5209686u);
r2=LD(u32,4,(12u+r0),5209688u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5209691u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5209695u,5209693u);r4=p;pc=t;goto out;}
L4f7e5f:steps+=1;
{pc=LD(u32,4,r4,5209695u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f7e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5209696u:goto L4f7e60;
case 5209769u:goto L4f7ea9;
case 5209786u:goto L4f7eba;
case 5209807u:goto L4f7ecf;
case 5209825u:goto L4f7ee1;
case 5209848u:goto L4f7ef8;
case 5209870u:goto L4f7f0e;
case 5209894u:goto L4f7f26;
case 5209905u:goto L4f7f31;
case 5209915u:goto L4f7f3b;
case 5209918u:goto L4f7f3e;
case 5209941u:goto L4f7f55;
case 5209951u:goto L4f7f5f;
case 5209954u:goto L4f7f62;
case 5209979u:goto L4f7f7b;
case 5209989u:goto L4f7f85;
case 5209994u:goto L4f7f8a;
case 5209999u:goto L4f7f8f;
case 5210020u:goto L4f7fa4;
case 5210029u:goto L4f7fad;
case 5210039u:goto L4f7fb7;
case 5210042u:goto L4f7fba;
case 5210074u:goto L4f7fda;
default:goto out_flags;}
L4f7e60:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5209696u);r4=p;}
{u32 x=7829760u,p=r4-4;ST(u32,4,p,x,5209698u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5209703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5209709u);r4=p;}
{u32 x=r4,y=(116u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5209713u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r0,5209720u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5209724u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5209725u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5209726u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5209727u);r4=p;}
r0=LD(u32,4,(8474856u),5209728u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5209735u);r4=p;}
r0=(136u+r4);
ST(u32,4,(0u+X->fs),r0,5209743u);
r0=LD(u32,4,(152u+r4),5209749u);
r5=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(88u+r5),5209760u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f7fba;
L4f7ea9:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5209769u);r4=p;}
r0=(404u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5209776u);r4=p;}
r6=(112u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5209786u,5209781u);r4=p;pc=t;goto out;}
L4f7eba:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(144u+r4),r3,5209789u);
r0=LD(u32,4,(60u+r5),5209796u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4f7f8a;
L4f7ecf:steps+=5;
r1=LD(u32,4,(36u+r5),5209807u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5209810u);r4=p;}
{u32 x=8092260u,p=r4-4;ST(u32,4,p,x,5209811u);r4=p;}
r6=(84u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5209825u,5209820u);r4=p;pc=t;goto out;}
L4f7ee1:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5209825u);r4=p;}
r7=8092268u;
r6=(32u+r4);
ST(u8,1,(156u+r4),1u,5209835u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5209848u,5209843u);r4=p;pc=t;goto out;}
L4f7ef8:steps+=6;
r2=(40u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5209851u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5209852u);r4=p;}
r6=(68u+r4);
ST(u8,1,(164u+r4),2u,5209857u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5209870u,5209865u);r4=p;pc=t;goto out;}
L4f7f0e:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5209873u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5209875u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5209876u);r4=p;}
r1=(116u+r4);
ST(u8,1,(156u+r4),3u,5209881u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5209894u,5209889u);r4=p;pc=t;goto out;}
L4f7f26:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(72u+r4),5209899u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f7f3e;
L4f7f31:steps+=3;
r0=LD(u32,4,(52u+r4),5209905u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5209909u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5209915u,5209910u);r4=p;pc=t;goto out;}
L4f7f3b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f7f3e:steps+=6;
{u32 x=LD(u32,4,(44u+r4),5209918u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(72u+r4),r7,5209927u);
ST(u32,4,(68u+r4),r3,5209931u);
ST(u8,1,(52u+r4),((r3>>0)&255u),5209935u);
if(cf)goto L4f7f62;
L4f7f55:steps+=3;
r1=LD(u32,4,(24u+r4),5209941u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5209945u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5209951u,5209946u);r4=p;pc=t;goto out;}
L4f7f5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f7f62:steps+=6;
ST(u8,1,(144u+r4),((r3>>0)&255u),5209954u);
{u32 x=LD(u32,4,(100u+r4),5209961u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,5209965u);
ST(u32,4,(40u+r4),r3,5209969u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5209973u);
if(cf)goto L4f7f8f;
L4f7f7b:steps+=3;
r2=LD(u32,4,(80u+r4),5209979u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5209983u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5209989u,5209984u);r4=p;pc=t;goto out;}
L4f7f85:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4f7f8f;
L4f7f8a:steps+=1;
r6=16u;
L4f7f8f:steps+=7;
r5=LD(u32,4,(88u+r5),5209999u);
r0=LD(u32,4,(0u+r5),5210002u);
r2=LD(u32,4,(128u+r0),5210005u);
r1=(104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5210015u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5210020u,5210018u);r4=p;pc=t;goto out;}
L4f7fa4:steps+=2;
{u32 x=LD(u32,4,(128u+r4),5210020u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f7fba;
L4f7fad:steps+=3;
r0=LD(u32,4,(108u+r4),5210029u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5210033u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5210039u,5210034u);r4=p;pc=t;goto out;}
L4f7fb7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f7fba:steps+=11;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(136u+r4),5210044u);
ST(u32,4,(0u+X->fs),r1,5210051u);
{u32 x=LD(u32,4,r4,5210058u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5210059u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5210060u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5210061u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5210062u);r4+=4;r3=x;}
r1=LD(u32,4,(112u+r4),5210063u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5210074u,5210069u);r4=p;pc=t;goto out;}
L4f7fda:steps+=2;
{u32 x=r4,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5210080u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f7ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5210096u:goto L4f7ff0;
case 5210173u:goto L4f803d;
case 5210185u:goto L4f8049;
case 5210211u:goto L4f8063;
case 5210226u:goto L4f8072;
case 5210230u:goto L4f8076;
case 5210235u:goto L4f807b;
case 5210245u:goto L4f8085;
case 5210259u:goto L4f8093;
case 5210277u:goto L4f80a5;
case 5210288u:goto L4f80b0;
case 5210298u:goto L4f80ba;
case 5210301u:goto L4f80bd;
case 5210307u:goto L4f80c3;
case 5210317u:goto L4f80cd;
case 5210320u:goto L4f80d0;
case 5210324u:goto L4f80d4;
case 5210328u:goto L4f80d8;
case 5210333u:goto L4f80dd;
case 5210338u:goto L4f80e2;
case 5210343u:goto L4f80e7;
case 5210356u:goto L4f80f4;
case 5210366u:goto L4f80fe;
case 5210369u:goto L4f8101;
case 5210371u:goto L4f8103;
case 5210398u:goto L4f811e;
default:goto out_flags;}
L4f7ff0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5210096u);r4=p;}
{u32 x=7804656u,p=r4-4;ST(u32,4,p,x,5210098u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5210103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5210109u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5210113u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5210120u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5210124u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5210125u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5210126u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5210127u);r4=p;}
r0=LD(u32,4,(8474856u),5210128u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5210135u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,5210140u);
r5=LD(u32,4,(116u+r4),5210146u);
r0=LD(u32,4,(112u+r4),5210150u);
ST(u32,4,(0u+r5),0u,5210154u);
{u32 x=LD(u8,1,(4u+r0),5210161u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(!zf)goto L4f80d0;
L4f803d:steps+=3;
r3=(8u+r0);
r7=(64u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5210185u,5210180u);r4=p;pc=t;goto out;}
L4f8049:steps+=6;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5210189u);r4=p;}
r3=(364u+r6);
r0=r7;
ST(u32,4,(108u+r4),0u,5210198u);
{u32 t=5282416u,p=r4-4;ST(u32,4,p,5210211u,5210206u);r4=p;pc=t;goto out;}
L4f8063:steps+=5;
r7=LD(u32,4,(20u+r4),5210211u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5210217u);
ST(u32,4,(32u+r4),r1,5210220u);
if(zf)goto L4f8076;
L4f8072:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f807b;
L4f8076:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5210235u,5210230u);r4=p;pc=t;goto out;}
L4f807b:steps+=3;
r3=LD(u32,4,(24u+r4),5210235u);
{u32 x=r3,y=(LD(u32,4,(32u+r4),5210239u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f80d4;
L4f8085:steps+=3;
{u32 x=8092280u,p=r4-4;ST(u32,4,p,x,5210245u);r4=p;}
r1=(40u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5210259u,5210254u);r4=p;pc=t;goto out;}
L4f8093:steps+=7;
ST(u8,1,(104u+r4),1u,5210259u);
r2=LD(u32,4,(0u+r6),5210264u);
r2=LD(u32,4,(0u+r2),5210266u);
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5210272u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5210277u,5210275u);r4=p;pc=t;goto out;}
L4f80a5:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(60u+r4),5210282u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f80bd;
L4f80b0:steps+=3;
r0=LD(u32,4,(40u+r4),5210288u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5210292u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5210298u,5210293u);r4=p;pc=t;goto out;}
L4f80ba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f80bd:steps+=2;
{u32 x=LD(u32,4,(88u+r4),5210301u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f80d0;
L4f80c3:steps+=3;
r1=LD(u32,4,(68u+r4),5210307u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5210311u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5210317u,5210312u);r4=p;pc=t;goto out;}
L4f80cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f80d0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L4f8103;
L4f80d4:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f80dd;
L4f80d8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5210333u,5210328u);r4=p;pc=t;goto out;}
L4f80dd:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),5210333u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f80e7;
L4f80e2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5210343u,5210338u);r4=p;pc=t;goto out;}
L4f80e7:steps+=4;
{u32 x=LD(u32,4,(88u+r4),5210343u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(40u+r3),5210348u);
ST(u32,4,(0u+r5),r2,5210351u);
if(cf)goto L4f8101;
L4f80f4:steps+=3;
r0=LD(u32,4,(68u+r4),5210356u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5210360u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5210366u,5210361u);r4=p;pc=t;goto out;}
L4f80fe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f8101:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L4f8103:steps+=10;
r1=LD(u32,4,(96u+r4),5210371u);
ST(u32,4,(0u+X->fs),r1,5210375u);
{u32 x=LD(u32,4,r4,5210382u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5210383u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5210384u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5210385u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5210386u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),5210387u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5210398u,5210393u);r4=p;pc=t;goto out;}
L4f811e:steps+=2;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5210401u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f8130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5210416u:goto L4f8130;
case 5210469u:goto L4f8165;
case 5210497u:goto L4f8181;
case 5210509u:goto L4f818d;
case 5210513u:goto L4f8191;
case 5210525u:goto L4f819d;
case 5210534u:goto L4f81a6;
case 5210557u:goto L4f81bd;
case 5210561u:goto L4f81c1;
case 5210573u:goto L4f81cd;
case 5210578u:goto L4f81d2;
case 5210586u:goto L4f81da;
case 5210597u:goto L4f81e5;
case 5210609u:goto L4f81f1;
case 5210614u:goto L4f81f6;
case 5210622u:goto L4f81fe;
case 5210633u:goto L4f8209;
case 5210645u:goto L4f8215;
case 5210650u:goto L4f821a;
case 5210658u:goto L4f8222;
case 5210665u:goto L4f8229;
case 5210672u:goto L4f8230;
case 5210677u:goto L4f8235;
case 5210681u:goto L4f8239;
case 5210702u:goto L4f824e;
case 5210716u:goto L4f825c;
case 5210727u:goto L4f8267;
case 5210736u:goto L4f8270;
case 5210749u:goto L4f827d;
case 5210777u:goto L4f8299;
case 5210782u:goto L4f829e;
case 5210824u:goto L4f82c8;
case 5210829u:goto L4f82cd;
case 5210840u:goto L4f82d8;
case 5210853u:goto L4f82e5;
case 5210880u:goto L4f8300;
default:goto out_flags;}
L4f8130:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5210416u);r4=p;}
{u32 x=7880584u,p=r4-4;ST(u32,4,p,x,5210418u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5210423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5210429u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5210433u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5210434u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5210435u);r4=p;}
r0=LD(u32,4,(8474856u),5210436u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5210443u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,5210448u);
r0=LD(u32,4,(76u+r4),5210454u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),5210460u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f829e;
L4f8165:steps+=9;
ST(u32,4,(28u+r4),r3,5210469u);
ST(u32,4,(32u+r4),r3,5210473u);
ST(u32,4,(36u+r4),r3,5210477u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5210485u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5210486u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5210487u);r4=p;}
ST(u32,4,(80u+r4),r3,5210488u);
{u32 t=5755968u,p=r4-4;ST(u32,4,p,5210497u,5210492u);r4=p;pc=t;goto out;}
L4f8181:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r4),5210499u);
r6=LD(u32,4,(28u+r4),5210503u);
if(!zf)goto L4f81bd;
L4f818d:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f81cd;
L4f8191:steps+=5;
r0=r1;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f81bd;
L4f819d:steps+=2;
r6=(24u+r4);
{u32 t=5283120u,p=r4-4;ST(u32,4,p,5210534u,5210529u);r4=p;pc=t;goto out;}
L4f81a6:steps+=9;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(60u+r4),5210536u);
ST(u32,4,(0u+X->fs),r1,5210540u);
{u32 x=LD(u32,4,r4,5210547u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5210548u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5210549u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5210550u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5210554u);r4+=8;goto out;}
L4f81bd:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f81cd;
L4f81c1:steps+=5;
r0=r1;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4f81da;
L4f81cd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5210578u,5210573u);r4=p;pc=t;goto out;}
L4f81d2:steps+=2;
r1=LD(u32,4,(32u+r4),5210578u);
r6=LD(u32,4,(28u+r4),5210582u);
L4f81da:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(24u+r6);
ST(u32,4,(76u+r4),r0,5210591u);
if(zf)goto L4f81f1;
L4f81e5:steps+=5;
r0=r1;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4f81fe;
L4f81f1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5210614u,5210609u);r4=p;pc=t;goto out;}
L4f81f6:steps+=2;
r1=LD(u32,4,(32u+r4),5210614u);
r6=LD(u32,4,(28u+r4),5210618u);
L4f81fe:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(16u+r6);
ST(u32,4,(16u+r4),r2,5210627u);
if(zf)goto L4f8215;
L4f8209:steps+=5;
r0=r1;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4f8222;
L4f8215:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5210650u,5210645u);r4=p;pc=t;goto out;}
L4f821a:steps+=2;
r1=LD(u32,4,(32u+r4),5210650u);
r6=LD(u32,4,(28u+r4),5210654u);
L4f8222:steps+=3;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(8u+r6);
if(zf)goto L4f8230;
L4f8229:steps+=3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L4f8239;
L4f8230:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5210677u,5210672u);r4=p;pc=t;goto out;}
L4f8235:steps+=1;
r6=LD(u32,4,(28u+r4),5210677u);
L4f8239:steps+=6;
r0=LD(u32,4,(76u+r4),5210681u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5210685u;if(X->exec(X->cpu,4,66116726554624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5210685u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5210687u;if(X->exec(X->cpu,4,70239903327840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5210687u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5210693u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5210693u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5210695u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5210695u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5210702u,5210697u);r4=p;pc=t;goto out;}
L4f824e:steps+=5;
r1=LD(u32,4,(16u+r4),5210702u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5210706u;if(X->exec(X->cpu,4,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5210706u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5210708u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5210709u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5210709u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5210716u,5210711u);r4=p;pc=t;goto out;}
L4f825c:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5210716u;if(X->exec(X->cpu,4,67491116089344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5210716u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5210719u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5210719u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5210721u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5210727u,5210722u);r4=p;pc=t;goto out;}
L4f8267:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5210727u;if(X->exec(X->cpu,27,67765993996288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5210727u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5210736u,5210731u);r4=p;pc=t;goto out;}
L4f8270:steps+=4;
r1=r0;
r2=r3;
r0=(48u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,5210749u,5210744u);r4=p;pc=t;goto out;}
L4f827d:steps+=10;
r2=LD(u32,4,(0u+r0),5210749u);
ST(u32,4,(0u+r7),r2,5210751u);
r1=LD(u32,4,(4u+r0),5210753u);
ST(u32,4,(4u+r7),r1,5210756u);
r2=LD(u32,4,(8u+r0),5210759u);
ST(u32,4,(8u+r7),r2,5210762u);
r0=LD(u32,4,(12u+r0),5210765u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5210768u);r4=p;}
ST(u32,4,(12u+r7),r0,5210769u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5210777u,5210772u);r4=p;pc=t;goto out;}
L4f8299:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4f8300;
L4f829e:steps+=13;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,5210787u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5210791u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5210793u);r4=p;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r1),15u,5210797u);
ST(u32,4,(20u+r1),r3,5210804u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5210807u);r4=p;}
ST(u32,4,(116u+r4),r3,5210808u);
r6=(116u+r4);
ST(u8,1,(4u+r1),((r3>>0)&255u),5210816u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5210824u,5210819u);r4=p;pc=t;goto out;}
L4f82c8:steps+=1;
{u32 t=5690992u,p=r4-4;ST(u32,4,p,5210829u,5210824u);r4=p;pc=t;goto out;}
L4f82cd:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5210534u;goto out_flags;}goto L4f81a6;}
L4f82d8:steps+=3;
r1=LD(u32,4,(76u+r4),5210840u);
r0=(24u+r4);
{u32 t=5049296u,p=r4-4;ST(u32,4,p,5210853u,5210848u);r4=p;pc=t;goto out;}
L4f82e5:steps+=8;
r1=LD(u32,4,(24u+r4),5210853u);
r2=LD(u32,4,(28u+r4),5210857u);
r0=LD(u32,4,(32u+r4),5210861u);
ST(u32,4,(0u+r7),r1,5210865u);
r1=LD(u32,4,(36u+r4),5210867u);
ST(u32,4,(4u+r7),r2,5210871u);
ST(u32,4,(8u+r7),r0,5210874u);
ST(u32,4,(12u+r7),r1,5210877u);
L4f8300:steps+=9;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(60u+r4),5210882u);
ST(u32,4,(0u+X->fs),r1,5210886u);
{u32 x=LD(u32,4,r4,5210893u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5210894u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5210895u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5210896u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5210900u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4f8320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5210912u:goto L4f8320;
case 5210943u:goto L4f833f;
case 5211004u:goto L4f837c;
case 5211014u:goto L4f8386;
case 5211019u:goto L4f838b;
case 5211068u:goto L4f83bc;
case 5211106u:goto L4f83e2;
case 5211113u:goto L4f83e9;
case 5211124u:goto L4f83f4;
case 5211135u:goto L4f83ff;
case 5211146u:goto L4f840a;
case 5211163u:goto L4f841b;
case 5211167u:goto L4f841f;
case 5211180u:goto L4f842c;
case 5211185u:goto L4f8431;
case 5211201u:goto L4f8441;
case 5211207u:goto L4f8447;
case 5211220u:goto L4f8454;
case 5211225u:goto L4f8459;
case 5211249u:goto L4f8471;
case 5211265u:goto L4f8481;
case 5211273u:goto L4f8489;
case 5211296u:goto L4f84a0;
case 5211311u:goto L4f84af;
case 5211315u:goto L4f84b3;
case 5211320u:goto L4f84b8;
case 5211330u:goto L4f84c2;
case 5211339u:goto L4f84cb;
case 5211346u:goto L4f84d2;
case 5211356u:goto L4f84dc;
case 5211373u:goto L4f84ed;
case 5211377u:goto L4f84f1;
case 5211387u:goto L4f84fb;
case 5211399u:goto L4f8507;
case 5211406u:goto L4f850e;
case 5211425u:goto L4f8521;
case 5211431u:goto L4f8527;
case 5211435u:goto L4f852b;
case 5211437u:goto L4f852d;
case 5211459u:goto L4f8543;
case 5211472u:goto L4f8550;
case 5211476u:goto L4f8554;
case 5211480u:goto L4f8558;
case 5211490u:goto L4f8562;
case 5211502u:goto L4f856e;
case 5211531u:goto L4f858b;
case 5211541u:goto L4f8595;
case 5211550u:goto L4f859e;
case 5211567u:goto L4f85af;
case 5211571u:goto L4f85b3;
case 5211580u:goto L4f85bc;
case 5211609u:goto L4f85d9;
case 5211617u:goto L4f85e1;
case 5211632u:goto L4f85f0;
case 5211644u:goto L4f85fc;
case 5211664u:goto L4f8610;
case 5211669u:goto L4f8615;
case 5211678u:goto L4f861e;
case 5211707u:goto L4f863b;
case 5211730u:goto L4f8652;
case 5211735u:goto L4f8657;
case 5211755u:goto L4f866b;
case 5211760u:goto L4f8670;
case 5211784u:goto L4f8688;
case 5211789u:goto L4f868d;
case 5211805u:goto L4f869d;
case 5211812u:goto L4f86a4;
case 5211823u:goto L4f86af;
case 5211834u:goto L4f86ba;
case 5211845u:goto L4f86c5;
case 5211862u:goto L4f86d6;
case 5211907u:goto L4f8703;
case 5211920u:goto L4f8710;
case 5211925u:goto L4f8715;
case 5211941u:goto L4f8725;
case 5211951u:goto L4f872f;
case 5211972u:goto L4f8744;
case 5211980u:goto L4f874c;
case 5211995u:goto L4f875b;
case 5212016u:goto L4f8770;
case 5212030u:goto L4f877e;
case 5212048u:goto L4f8790;
case 5212056u:goto L4f8798;
case 5212066u:goto L4f87a2;
case 5212083u:goto L4f87b3;
case 5212105u:goto L4f87c9;
case 5212124u:goto L4f87dc;
case 5212130u:goto L4f87e2;
case 5212136u:goto L4f87e8;
case 5212140u:goto L4f87ec;
case 5212160u:goto L4f8800;
case 5212172u:goto L4f880c;
case 5212191u:goto L4f881f;
case 5212198u:goto L4f8826;
case 5212217u:goto L4f8839;
case 5212223u:goto L4f883f;
case 5212229u:goto L4f8845;
case 5212233u:goto L4f8849;
case 5212264u:goto L4f8868;
case 5212278u:goto L4f8876;
case 5212303u:goto L4f888f;
case 5212313u:goto L4f8899;
case 5212334u:goto L4f88ae;
case 5212356u:goto L4f88c4;
case 5212361u:goto L4f88c9;
case 5212363u:goto L4f88cb;
case 5212365u:goto L4f88cd;
case 5212397u:goto L4f88ed;
case 5212414u:goto L4f88fe;
case 5212435u:goto L4f8913;
case 5212445u:goto L4f891d;
case 5212466u:goto L4f8932;
case 5212488u:goto L4f8948;
case 5212493u:goto L4f894d;
case 5212495u:goto L4f894f;
case 5212497u:goto L4f8951;
case 5212522u:goto L4f896a;
case 5212535u:goto L4f8977;
case 5212556u:goto L4f898c;
case 5212566u:goto L4f8996;
case 5212587u:goto L4f89ab;
case 5212609u:goto L4f89c1;
case 5212614u:goto L4f89c6;
case 5212616u:goto L4f89c8;
case 5212618u:goto L4f89ca;
case 5212643u:goto L4f89e3;
case 5212660u:goto L4f89f4;
case 5212681u:goto L4f8a09;
case 5212691u:goto L4f8a13;
case 5212712u:goto L4f8a28;
case 5212734u:goto L4f8a3e;
case 5212739u:goto L4f8a43;
case 5212741u:goto L4f8a45;
case 5212743u:goto L4f8a47;
case 5212768u:goto L4f8a60;
case 5212781u:goto L4f8a6d;
case 5212803u:goto L4f8a83;
case 5212827u:goto L4f8a9b;
case 5212851u:goto L4f8ab3;
case 5212855u:goto L4f8ab7;
case 5212862u:goto L4f8abe;
case 5212869u:goto L4f8ac5;
case 5212879u:goto L4f8acf;
case 5212900u:goto L4f8ae4;
case 5212933u:goto L4f8b05;
case 5212952u:goto L4f8b18;
case 5212957u:goto L4f8b1d;
case 5212969u:goto L4f8b29;
case 5212976u:goto L4f8b30;
case 5212981u:goto L4f8b35;
case 5212986u:goto L4f8b3a;
case 5212996u:goto L4f8b44;
case 5213002u:goto L4f8b4a;
case 5213005u:goto L4f8b4d;
case 5213040u:goto L4f8b70;
case 5213046u:goto L4f8b76;
case 5213054u:goto L4f8b7e;
case 5213070u:goto L4f8b8e;
case 5213077u:goto L4f8b95;
case 5213088u:goto L4f8ba0;
case 5213099u:goto L4f8bab;
case 5213110u:goto L4f8bb6;
case 5213127u:goto L4f8bc7;
case 5213137u:goto L4f8bd1;
case 5213149u:goto L4f8bdd;
case 5213162u:goto L4f8bea;
case 5213182u:goto L4f8bfe;
case 5213189u:goto L4f8c05;
case 5213200u:goto L4f8c10;
case 5213211u:goto L4f8c1b;
case 5213223u:goto L4f8c27;
case 5213230u:goto L4f8c2e;
case 5213246u:goto L4f8c3e;
case 5213253u:goto L4f8c45;
case 5213264u:goto L4f8c50;
case 5213275u:goto L4f8c5b;
case 5213286u:goto L4f8c66;
case 5213303u:goto L4f8c77;
case 5213354u:goto L4f8caa;
case 5213373u:goto L4f8cbd;
case 5213381u:goto L4f8cc5;
case 5213395u:goto L4f8cd3;
case 5213411u:goto L4f8ce3;
case 5213419u:goto L4f8ceb;
case 5213431u:goto L4f8cf7;
case 5213442u:goto L4f8d02;
case 5213450u:goto L4f8d0a;
case 5213460u:goto L4f8d14;
case 5213472u:goto L4f8d20;
case 5213484u:goto L4f8d2c;
case 5213489u:goto L4f8d31;
case 5213498u:goto L4f8d3a;
case 5213503u:goto L4f8d3f;
case 5213510u:goto L4f8d46;
case 5213517u:goto L4f8d4d;
case 5213533u:goto L4f8d5d;
case 5213540u:goto L4f8d64;
case 5213560u:goto L4f8d78;
case 5213565u:goto L4f8d7d;
case 5213579u:goto L4f8d8b;
case 5213583u:goto L4f8d8f;
case 5213585u:goto L4f8d91;
case 5213592u:goto L4f8d98;
case 5213597u:goto L4f8d9d;
case 5213606u:goto L4f8da6;
case 5213613u:goto L4f8dad;
case 5213626u:goto L4f8dba;
case 5213631u:goto L4f8dbf;
case 5213642u:goto L4f8dca;
case 5213653u:goto L4f8dd5;
case 5213667u:goto L4f8de3;
case 5213690u:goto L4f8dfa;
case 5213695u:goto L4f8dff;
case 5213711u:goto L4f8e0f;
case 5213718u:goto L4f8e16;
case 5213729u:goto L4f8e21;
case 5213740u:goto L4f8e2c;
case 5213747u:goto L4f8e33;
case 5213756u:goto L4f8e3c;
case 5213766u:goto L4f8e46;
case 5213778u:goto L4f8e52;
case 5213787u:goto L4f8e5b;
case 5213804u:goto L4f8e6c;
case 5213830u:goto L4f8e86;
case 5213851u:goto L4f8e9b;
case 5213872u:goto L4f8eb0;
case 5213877u:goto L4f8eb5;
case 5213901u:goto L4f8ecd;
case 5213926u:goto L4f8ee6;
case 5213955u:goto L4f8f03;
case 5213975u:goto L4f8f17;
case 5213979u:goto L4f8f1b;
case 5213996u:goto L4f8f2c;
case 5214016u:goto L4f8f40;
case 5214020u:goto L4f8f44;
case 5214032u:goto L4f8f50;
case 5214044u:goto L4f8f5c;
case 5214056u:goto L4f8f68;
case 5214063u:goto L4f8f6f;
case 5214079u:goto L4f8f7f;
case 5214086u:goto L4f8f86;
case 5214097u:goto L4f8f91;
case 5214108u:goto L4f8f9c;
case 5214115u:goto L4f8fa3;
case 5214124u:goto L4f8fac;
case 5214134u:goto L4f8fb6;
case 5214146u:goto L4f8fc2;
case 5214160u:goto L4f8fd0;
case 5214177u:goto L4f8fe1;
case 5214185u:goto L4f8fe9;
case 5214195u:goto L4f8ff3;
case 5214212u:goto L4f9004;
case 5214237u:goto L4f901d;
case 5214262u:goto L4f9036;
case 5214283u:goto L4f904b;
case 5214288u:goto L4f9050;
case 5214312u:goto L4f9068;
case 5214337u:goto L4f9081;
case 5214366u:goto L4f909e;
case 5214386u:goto L4f90b2;
case 5214394u:goto L4f90ba;
case 5214411u:goto L4f90cb;
case 5214436u:goto L4f90e4;
case 5214452u:goto L4f90f4;
case 5214459u:goto L4f90fb;
case 5214470u:goto L4f9106;
case 5214481u:goto L4f9111;
case 5214488u:goto L4f9118;
case 5214497u:goto L4f9121;
case 5214536u:goto L4f9148;
case 5214553u:goto L4f9159;
case 5214561u:goto L4f9161;
case 5214575u:goto L4f916f;
case 5214594u:goto L4f9182;
case 5214602u:goto L4f918a;
case 5214618u:goto L4f919a;
case 5214626u:goto L4f91a2;
case 5214637u:goto L4f91ad;
case 5214653u:goto L4f91bd;
case 5214664u:goto L4f91c8;
case 5214682u:goto L4f91da;
case 5214697u:goto L4f91e9;
case 5214720u:goto L4f9200;
case 5214724u:goto L4f9204;
case 5214729u:goto L4f9209;
case 5214739u:goto L4f9213;
case 5214755u:goto L4f9223;
case 5214762u:goto L4f922a;
case 5214773u:goto L4f9235;
case 5214784u:goto L4f9240;
case 5214791u:goto L4f9247;
case 5214800u:goto L4f9250;
case 5214839u:goto L4f9277;
case 5214856u:goto L4f9288;
case 5214864u:goto L4f9290;
case 5214878u:goto L4f929e;
case 5214897u:goto L4f92b1;
case 5214905u:goto L4f92b9;
case 5214921u:goto L4f92c9;
case 5214929u:goto L4f92d1;
case 5214940u:goto L4f92dc;
case 5214956u:goto L4f92ec;
case 5214967u:goto L4f92f7;
case 5214985u:goto L4f9309;
case 5215000u:goto L4f9318;
case 5215023u:goto L4f932f;
case 5215027u:goto L4f9333;
case 5215032u:goto L4f9338;
case 5215048u:goto L4f9348;
case 5215055u:goto L4f934f;
case 5215066u:goto L4f935a;
case 5215077u:goto L4f9365;
case 5215084u:goto L4f936c;
case 5215093u:goto L4f9375;
case 5215103u:goto L4f937f;
case 5215120u:goto L4f9390;
case 5215128u:goto L4f9398;
case 5215144u:goto L4f93a8;
case 5215156u:goto L4f93b4;
case 5215166u:goto L4f93be;
case 5215178u:goto L4f93ca;
case 5215188u:goto L4f93d4;
case 5215208u:goto L4f93e8;
case 5215217u:goto L4f93f1;
case 5215228u:goto L4f93fc;
case 5215240u:goto L4f9408;
case 5215260u:goto L4f941c;
case 5215269u:goto L4f9425;
case 5215280u:goto L4f9430;
case 5215316u:goto L4f9454;
case 5215323u:goto L4f945b;
case 5215339u:goto L4f946b;
case 5215346u:goto L4f9472;
case 5215357u:goto L4f947d;
case 5215368u:goto L4f9488;
case 5215375u:goto L4f948f;
case 5215384u:goto L4f9498;
case 5215394u:goto L4f94a2;
case 5215411u:goto L4f94b3;
case 5215419u:goto L4f94bb;
case 5215433u:goto L4f94c9;
case 5215445u:goto L4f94d5;
case 5215454u:goto L4f94de;
case 5215474u:goto L4f94f2;
case 5215481u:goto L4f94f9;
case 5215492u:goto L4f9504;
case 5215518u:goto L4f951e;
case 5215525u:goto L4f9525;
case 5215541u:goto L4f9535;
case 5215548u:goto L4f953c;
case 5215559u:goto L4f9547;
case 5215570u:goto L4f9552;
case 5215577u:goto L4f9559;
case 5215586u:goto L4f9562;
case 5215596u:goto L4f956c;
case 5215613u:goto L4f957d;
case 5215621u:goto L4f9585;
case 5215635u:goto L4f9593;
case 5215647u:goto L4f959f;
case 5215656u:goto L4f95a8;
case 5215676u:goto L4f95bc;
case 5215683u:goto L4f95c3;
case 5215694u:goto L4f95ce;
case 5215720u:goto L4f95e8;
case 5215727u:goto L4f95ef;
case 5215743u:goto L4f95ff;
case 5215750u:goto L4f9606;
case 5215761u:goto L4f9611;
case 5215772u:goto L4f961c;
case 5215779u:goto L4f9623;
case 5215788u:goto L4f962c;
case 5215836u:goto L4f965c;
case 5215855u:goto L4f966f;
case 5215863u:goto L4f9677;
case 5215877u:goto L4f9685;
case 5215894u:goto L4f9696;
case 5215902u:goto L4f969e;
case 5215920u:goto L4f96b0;
case 5215947u:goto L4f96cb;
case 5215967u:goto L4f96df;
case 5216003u:goto L4f9703;
case 5216042u:goto L4f972a;
case 5216059u:goto L4f973b;
case 5216086u:goto L4f9756;
case 5216110u:goto L4f976e;
case 5216118u:goto L4f9776;
case 5216129u:goto L4f9781;
case 5216134u:goto L4f9786;
case 5216146u:goto L4f9792;
case 5216160u:goto L4f97a0;
case 5216177u:goto L4f97b1;
case 5216199u:goto L4f97c7;
case 5216228u:goto L4f97e4;
case 5216235u:goto L4f97eb;
case 5216252u:goto L4f97fc;
case 5216268u:goto L4f980c;
case 5216285u:goto L4f981d;
case 5216297u:goto L4f9829;
case 5216317u:goto L4f983d;
case 5216322u:goto L4f9842;
case 5216336u:goto L4f9850;
case 5216357u:goto L4f9865;
case 5216366u:goto L4f986e;
case 5216383u:goto L4f987f;
case 5216395u:goto L4f988b;
case 5216407u:goto L4f9897;
case 5216432u:goto L4f98b0;
case 5216437u:goto L4f98b5;
case 5216453u:goto L4f98c5;
case 5216460u:goto L4f98cc;
case 5216471u:goto L4f98d7;
case 5216482u:goto L4f98e2;
case 5216489u:goto L4f98e9;
case 5216498u:goto L4f98f2;
case 5216508u:goto L4f98fc;
case 5216525u:goto L4f990d;
case 5216533u:goto L4f9915;
case 5216547u:goto L4f9923;
case 5216559u:goto L4f992f;
case 5216568u:goto L4f9938;
case 5216588u:goto L4f994c;
case 5216595u:goto L4f9953;
case 5216606u:goto L4f995e;
case 5216619u:goto L4f996b;
case 5216641u:goto L4f9981;
case 5216648u:goto L4f9988;
case 5216664u:goto L4f9998;
case 5216671u:goto L4f999f;
case 5216682u:goto L4f99aa;
case 5216693u:goto L4f99b5;
case 5216700u:goto L4f99bc;
case 5216709u:goto L4f99c5;
case 5216719u:goto L4f99cf;
case 5216736u:goto L4f99e0;
case 5216740u:goto L4f99e4;
case 5216754u:goto L4f99f2;
case 5216764u:goto L4f99fc;
case 5216776u:goto L4f9a08;
case 5216784u:goto L4f9a10;
case 5216789u:goto L4f9a15;
case 5216806u:goto L4f9a26;
case 5216819u:goto L4f9a33;
case 5216835u:goto L4f9a43;
case 5216842u:goto L4f9a4a;
case 5216853u:goto L4f9a55;
case 5216860u:goto L4f9a5c;
case 5216867u:goto L4f9a63;
case 5216876u:goto L4f9a6c;
case 5216886u:goto L4f9a76;
case 5216903u:goto L4f9a87;
case 5216907u:goto L4f9a8b;
case 5216921u:goto L4f9a99;
case 5216936u:goto L4f9aa8;
case 5216952u:goto L4f9ab8;
case 5216959u:goto L4f9abf;
case 5216970u:goto L4f9aca;
case 5216981u:goto L4f9ad5;
case 5216988u:goto L4f9adc;
case 5216997u:goto L4f9ae5;
case 5217007u:goto L4f9aef;
case 5217024u:goto L4f9b00;
case 5217032u:goto L4f9b08;
case 5217046u:goto L4f9b16;
case 5217058u:goto L4f9b22;
case 5217067u:goto L4f9b2b;
case 5217087u:goto L4f9b3f;
case 5217094u:goto L4f9b46;
case 5217105u:goto L4f9b51;
case 5217131u:goto L4f9b6b;
case 5217138u:goto L4f9b72;
case 5217154u:goto L4f9b82;
case 5217161u:goto L4f9b89;
case 5217172u:goto L4f9b94;
case 5217183u:goto L4f9b9f;
case 5217190u:goto L4f9ba6;
case 5217199u:goto L4f9baf;
case 5217209u:goto L4f9bb9;
case 5217226u:goto L4f9bca;
case 5217234u:goto L4f9bd2;
case 5217248u:goto L4f9be0;
case 5217260u:goto L4f9bec;
case 5217269u:goto L4f9bf5;
case 5217289u:goto L4f9c09;
case 5217296u:goto L4f9c10;
case 5217307u:goto L4f9c1b;
case 5217333u:goto L4f9c35;
case 5217340u:goto L4f9c3c;
case 5217356u:goto L4f9c4c;
case 5217363u:goto L4f9c53;
case 5217374u:goto L4f9c5e;
case 5217385u:goto L4f9c69;
case 5217392u:goto L4f9c70;
case 5217401u:goto L4f9c79;
case 5217411u:goto L4f9c83;
case 5217428u:goto L4f9c94;
case 5217436u:goto L4f9c9c;
case 5217450u:goto L4f9caa;
case 5217462u:goto L4f9cb6;
case 5217471u:goto L4f9cbf;
case 5217491u:goto L4f9cd3;
case 5217498u:goto L4f9cda;
case 5217509u:goto L4f9ce5;
case 5217535u:goto L4f9cff;
case 5217542u:goto L4f9d06;
case 5217558u:goto L4f9d16;
case 5217565u:goto L4f9d1d;
case 5217576u:goto L4f9d28;
case 5217587u:goto L4f9d33;
case 5217594u:goto L4f9d3a;
case 5217603u:goto L4f9d43;
case 5217642u:goto L4f9d6a;
case 5217659u:goto L4f9d7b;
case 5217667u:goto L4f9d83;
case 5217681u:goto L4f9d91;
case 5217702u:goto L4f9da6;
case 5217706u:goto L4f9daa;
case 5217717u:goto L4f9db5;
case 5217733u:goto L4f9dc5;
case 5217747u:goto L4f9dd3;
case 5217769u:goto L4f9de9;
case 5217790u:goto L4f9dfe;
case 5217795u:goto L4f9e03;
case 5217820u:goto L4f9e1c;
case 5217825u:goto L4f9e21;
case 5217841u:goto L4f9e31;
case 5217848u:goto L4f9e38;
case 5217859u:goto L4f9e43;
case 5217870u:goto L4f9e4e;
case 5217877u:goto L4f9e55;
case 5217886u:goto L4f9e5e;
case 5217937u:goto L4f9e91;
case 5217954u:goto L4f9ea2;
case 5217962u:goto L4f9eaa;
case 5217976u:goto L4f9eb8;
case 5217995u:goto L4f9ecb;
case 5218003u:goto L4f9ed3;
case 5218013u:goto L4f9edd;
case 5218031u:goto L4f9eef;
case 5218039u:goto L4f9ef7;
case 5218047u:goto L4f9eff;
case 5218051u:goto L4f9f03;
case 5218060u:goto L4f9f0c;
case 5218072u:goto L4f9f18;
case 5218080u:goto L4f9f20;
case 5218090u:goto L4f9f2a;
case 5218096u:goto L4f9f30;
case 5218108u:goto L4f9f3c;
case 5218114u:goto L4f9f42;
case 5218123u:goto L4f9f4b;
case 5218139u:goto L4f9f5b;
case 5218146u:goto L4f9f62;
case 5218170u:goto L4f9f7a;
case 5218175u:goto L4f9f7f;
case 5218190u:goto L4f9f8e;
case 5218194u:goto L4f9f92;
case 5218203u:goto L4f9f9b;
case 5218208u:goto L4f9fa0;
case 5218222u:goto L4f9fae;
case 5218227u:goto L4f9fb3;
case 5218232u:goto L4f9fb8;
case 5218241u:goto L4f9fc1;
case 5218246u:goto L4f9fc6;
case 5218262u:goto L4f9fd6;
case 5218269u:goto L4f9fdd;
case 5218280u:goto L4f9fe8;
case 5218291u:goto L4f9ff3;
case 5218298u:goto L4f9ffa;
case 5218307u:goto L4fa003;
case 5218346u:goto L4fa02a;
case 5218363u:goto L4fa03b;
case 5218371u:goto L4fa043;
case 5218385u:goto L4fa051;
case 5218397u:goto L4fa05d;
case 5218406u:goto L4fa066;
case 5218426u:goto L4fa07a;
case 5218433u:goto L4fa081;
case 5218444u:goto L4fa08c;
case 5218478u:goto L4fa0ae;
case 5218483u:goto L4fa0b3;
case 5218499u:goto L4fa0c3;
case 5218506u:goto L4fa0ca;
case 5218517u:goto L4fa0d5;
case 5218528u:goto L4fa0e0;
case 5218535u:goto L4fa0e7;
case 5218544u:goto L4fa0f0;
case 5218586u:goto L4fa11a;
case 5218604u:goto L4fa12c;
case 5218621u:goto L4fa13d;
case 5218629u:goto L4fa145;
case 5218643u:goto L4fa153;
case 5218662u:goto L4fa166;
case 5218670u:goto L4fa16e;
case 5218680u:goto L4fa178;
case 5218698u:goto L4fa18a;
case 5218706u:goto L4fa192;
case 5218717u:goto L4fa19d;
case 5218721u:goto L4fa1a1;
case 5218733u:goto L4fa1ad;
case 5218745u:goto L4fa1b9;
case 5218755u:goto L4fa1c3;
case 5218770u:goto L4fa1d2;
case 5218778u:goto L4fa1da;
case 5218783u:goto L4fa1df;
case 5218788u:goto L4fa1e4;
case 5218797u:goto L4fa1ed;
case 5218802u:goto L4fa1f2;
case 5218820u:goto L4fa204;
case 5218852u:goto L4fa224;
case 5218862u:goto L4fa22e;
case 5218874u:goto L4fa23a;
case 5218892u:goto L4fa24c;
case 5218900u:goto L4fa254;
case 5218912u:goto L4fa260;
case 5218930u:goto L4fa272;
case 5218944u:goto L4fa280;
case 5218960u:goto L4fa290;
case 5218976u:goto L4fa2a0;
case 5218989u:goto L4fa2ad;
case 5218999u:goto L4fa2b7;
case 5219011u:goto L4fa2c3;
case 5219028u:goto L4fa2d4;
case 5219044u:goto L4fa2e4;
case 5219061u:goto L4fa2f5;
case 5219068u:goto L4fa2fc;
case 5219112u:goto L4fa328;
case 5219117u:goto L4fa32d;
case 5219126u:goto L4fa336;
case 5219145u:goto L4fa349;
case 5219153u:goto L4fa351;
case 5219157u:goto L4fa355;
case 5219171u:goto L4fa363;
case 5219186u:goto L4fa372;
case 5219192u:goto L4fa378;
case 5219202u:goto L4fa382;
case 5219222u:goto L4fa396;
case 5219227u:goto L4fa39b;
case 5219241u:goto L4fa3a9;
case 5219264u:goto L4fa3c0;
case 5219273u:goto L4fa3c9;
case 5219282u:goto L4fa3d2;
case 5219302u:goto L4fa3e6;
case 5219314u:goto L4fa3f2;
case 5219319u:goto L4fa3f7;
case 5219333u:goto L4fa405;
case 5219356u:goto L4fa41c;
case 5219365u:goto L4fa425;
case 5219367u:goto L4fa427;
case 5219392u:goto L4fa440;
case 5219397u:goto L4fa445;
case 5219422u:goto L4fa45e;
case 5219427u:goto L4fa463;
case 5219443u:goto L4fa473;
case 5219450u:goto L4fa47a;
case 5219461u:goto L4fa485;
case 5219472u:goto L4fa490;
case 5219479u:goto L4fa497;
case 5219488u:goto L4fa4a0;
case 5219521u:goto L4fa4c1;
case 5219539u:goto L4fa4d3;
case 5219556u:goto L4fa4e4;
case 5219564u:goto L4fa4ec;
case 5219578u:goto L4fa4fa;
case 5219594u:goto L4fa50a;
case 5219602u:goto L4fa512;
case 5219612u:goto L4fa51c;
case 5219630u:goto L4fa52e;
case 5219638u:goto L4fa536;
case 5219649u:goto L4fa541;
case 5219653u:goto L4fa545;
case 5219665u:goto L4fa551;
case 5219674u:goto L4fa55a;
case 5219682u:goto L4fa562;
case 5219696u:goto L4fa570;
case 5219734u:goto L4fa596;
case 5219744u:goto L4fa5a0;
case 5219756u:goto L4fa5ac;
case 5219777u:goto L4fa5c1;
case 5219781u:goto L4fa5c5;
case 5219792u:goto L4fa5d0;
case 5219809u:goto L4fa5e1;
case 5219826u:goto L4fa5f2;
case 5219835u:goto L4fa5fb;
case 5219855u:goto L4fa60f;
case 5219862u:goto L4fa616;
case 5219891u:goto L4fa633;
case 5219896u:goto L4fa638;
case 5219908u:goto L4fa644;
case 5219924u:goto L4fa654;
case 5219932u:goto L4fa65c;
case 5219934u:goto L4fa65e;
case 5219941u:goto L4fa665;
case 5219946u:goto L4fa66a;
case 5219966u:goto L4fa67e;
case 5219975u:goto L4fa687;
case 5219991u:goto L4fa697;
case 5219998u:goto L4fa69e;
case 5220009u:goto L4fa6a9;
case 5220020u:goto L4fa6b4;
case 5220027u:goto L4fa6bb;
case 5220036u:goto L4fa6c4;
case 5220087u:goto L4fa6f7;
case 5220104u:goto L4fa708;
case 5220112u:goto L4fa710;
case 5220126u:goto L4fa71e;
case 5220145u:goto L4fa731;
case 5220153u:goto L4fa739;
case 5220163u:goto L4fa743;
case 5220181u:goto L4fa755;
case 5220189u:goto L4fa75d;
case 5220197u:goto L4fa765;
case 5220201u:goto L4fa769;
case 5220210u:goto L4fa772;
case 5220222u:goto L4fa77e;
case 5220230u:goto L4fa786;
case 5220240u:goto L4fa790;
case 5220252u:goto L4fa79c;
case 5220258u:goto L4fa7a2;
case 5220267u:goto L4fa7ab;
case 5220285u:goto L4fa7bd;
case 5220292u:goto L4fa7c4;
case 5220308u:goto L4fa7d4;
case 5220315u:goto L4fa7db;
case 5220334u:goto L4fa7ee;
case 5220339u:goto L4fa7f3;
case 5220354u:goto L4fa802;
case 5220358u:goto L4fa806;
case 5220367u:goto L4fa80f;
case 5220372u:goto L4fa814;
case 5220388u:goto L4fa824;
case 5220395u:goto L4fa82b;
case 5220406u:goto L4fa836;
case 5220417u:goto L4fa841;
case 5220424u:goto L4fa848;
case 5220433u:goto L4fa851;
case 5220443u:goto L4fa85b;
case 5220460u:goto L4fa86c;
case 5220468u:goto L4fa874;
case 5220482u:goto L4fa882;
case 5220494u:goto L4fa88e;
case 5220503u:goto L4fa897;
case 5220523u:goto L4fa8ab;
case 5220530u:goto L4fa8b2;
case 5220541u:goto L4fa8bd;
case 5220567u:goto L4fa8d7;
case 5220574u:goto L4fa8de;
case 5220590u:goto L4fa8ee;
case 5220597u:goto L4fa8f5;
case 5220608u:goto L4fa900;
case 5220619u:goto L4fa90b;
case 5220626u:goto L4fa912;
case 5220635u:goto L4fa91b;
case 5220686u:goto L4fa94e;
case 5220703u:goto L4fa95f;
case 5220711u:goto L4fa967;
case 5220725u:goto L4fa975;
case 5220744u:goto L4fa988;
case 5220752u:goto L4fa990;
case 5220762u:goto L4fa99a;
case 5220780u:goto L4fa9ac;
case 5220788u:goto L4fa9b4;
case 5220796u:goto L4fa9bc;
case 5220800u:goto L4fa9c0;
case 5220809u:goto L4fa9c9;
case 5220821u:goto L4fa9d5;
case 5220829u:goto L4fa9dd;
case 5220839u:goto L4fa9e7;
case 5220848u:goto L4fa9f0;
case 5220860u:goto L4fa9fc;
case 5220866u:goto L4faa02;
case 5220875u:goto L4faa0b;
case 5220891u:goto L4faa1b;
case 5220898u:goto L4faa22;
case 5220922u:goto L4faa3a;
case 5220927u:goto L4faa3f;
case 5220942u:goto L4faa4e;
case 5220946u:goto L4faa52;
case 5220955u:goto L4faa5b;
case 5220960u:goto L4faa60;
case 5221005u:goto L4faa8d;
case 5221013u:goto L4faa95;
case 5221031u:goto L4faaa7;
case 5221040u:goto L4faab0;
case 5221053u:goto L4faabd;
case 5221056u:goto L4faac0;
case 5221065u:goto L4faac9;
case 5221078u:goto L4faad6;
case 5221083u:goto L4faadb;
case 5221097u:goto L4faae9;
case 5221120u:goto L4fab00;
case 5221124u:goto L4fab04;
case 5221129u:goto L4fab09;
case 5221141u:goto L4fab15;
case 5221143u:goto L4fab17;
case 5221175u:goto L4fab37;
default:goto out_flags;}
L4f8320:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5210912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5210918u);r4=p;}
{u32 x=7891047u,p=r4-4;ST(u32,4,p,x,5210920u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5210925u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5210931u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5210932u);r4=p;}
r0=74436u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,5210943u,5210938u);r4=p;pc=t;goto out;}
L4f833f:steps+=19;
r0=LD(u32,4,(8474856u),5210943u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(74432u+r4),r0,5210950u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5210957u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5210958u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5210959u);r4=p;}
r0=LD(u32,4,(8474856u),5210960u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5210967u);r4=p;}
r0=(74456u+r4);
ST(u32,4,(0u+X->fs),r0,5210975u);
r6=LD(u32,4,(8u+r5),5210981u);
r0=LD(u32,4,(12u+r6),5210984u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,5210994u);
ST(u32,4,(28u+r4),r6,5210998u);
if(zf)goto L4f8386;
L4f837c:steps+=4;
r1=LD(u32,4,(8u+r6),5211004u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L4f838b;
L4f8386:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5211019u,5211014u);r4=p;pc=t;goto out;}
L4f838b:steps+=11;
r0=LD(u32,4,(4u+r6),5211019u);
r0=LD(u32,4,(0u+r0),5211022u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5211024u);r4=p;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5211029u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5211030u);r4=p;}
r1=(74144u+r4);
ST(u32,4,(74168u+r4),15u,5211038u);
ST(u32,4,(74164u+r4),r3,5211049u);
ST(u8,1,(74148u+r4),((r3>>0)&255u),5211056u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5211068u,5211063u);r4=p;pc=t;goto out;}
L4f83bc:steps+=7;
ST(u32,4,(74464u+r4),r3,5211068u);
r0=LD(u32,4,(74136u+r4),5211075u);
r7=16u;
{u32 x=LD(u32,4,(74156u+r4),5211087u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),0u,5211094u);
ST(u8,1,(39u+r4),0u,5211099u);
if(!cf)goto L4f83e9;
L4f83e2:steps+=1;
r0=(74136u+r4);
L4f83e9:steps+=3;
{u32 x=8092296u,p=r4-4;ST(u32,4,p,x,5211113u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5211118u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5211124u,5211119u);r4=p;pc=t;goto out;}
L4f83f4:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f868d;
L4f83ff:steps+=3;
r1=LD(u32,4,(4u+r6),5211135u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4faa60;
L4f840a:steps+=5;
r0=LD(u32,4,(8u+r6),5211146u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faa60;
L4f841b:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f842c;
L4f841f:steps+=5;
r0=LD(u32,4,(8u+r6),5211167u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4f8431;
L4f842c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5211185u,5211180u);r4=p;pc=t;goto out;}
L4f8431:steps+=4;
r2=LD(u32,4,(4u+r6),5211185u);
r0=LD(u32,4,(4u+r2),5211188u);
{u32 x=LD(u8,1,(4u+r0),5211191u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f9a15;
L4f8441:steps+=3;
r1=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f8454;
L4f8447:steps+=5;
r0=LD(u32,4,(8u+r6),5211207u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4f8459;
L4f8454:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5211225u,5211220u);r4=p;pc=t;goto out;}
L4f8459:steps+=6;
r0=LD(u32,4,(4u+r6),5211225u);
r3=LD(u32,4,(4u+r0),5211228u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(74160u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5211249u,5211244u);r4=p;pc=t;goto out;}
L4f8471:steps+=4;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
r0=r7;
ST(u8,1,(74464u+r4),((r3>>0)&255u),5211253u);
{u32 t=5751104u,p=r4-4;ST(u32,4,p,5211265u,5211260u);r4=p;pc=t;goto out;}
L4f8481:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f8670;
L4f8489:steps+=7;
r3=LD(u32,4,(24u+r4),5211273u);
r1=(40u+r4);
{u32 x=r3,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5211284u);r4=p;}
r0=r7;
ST(u32,4,(56u+r4),r3,5211287u);
{u32 t=5281712u,p=r4-4;ST(u32,4,p,5211296u,5211291u);r4=p;pc=t;goto out;}
L4f84a0:steps+=5;
r7=LD(u32,4,(40u+r4),5211296u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),5211302u);
ST(u32,4,(92u+r4),r2,5211305u);
if(zf)goto L4f84b3;
L4f84af:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f84b8;
L4f84b3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5211320u,5211315u);r4=p;pc=t;goto out;}
L4f84b8:steps+=3;
r0=LD(u32,4,(44u+r4),5211320u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5211324u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f84f1;
L4f84c2:steps+=2;
r6=(40u+r4);
{u32 t=5282864u,p=r4-4;ST(u32,4,p,5211339u,5211334u);r4=p;pc=t;goto out;}
L4f84cb:steps+=3;
r0=LD(u32,4,(28u+r0),5211339u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f84dc;
L4f84d2:steps+=5;
r2=LD(u32,4,(0u+r0),5211346u);
r1=r0;
r0=LD(u32,4,(0u+r2),5211350u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5211352u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5211356u,5211354u);r4=p;pc=t;goto out;}
L4f84dc:steps+=7;
r1=LD(u32,4,(44u+r4),5211356u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5211360u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5211361u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5211366u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5211367u);r4=p;}
{u32 t=5280960u,p=r4-4;ST(u32,4,p,5211373u,5211368u);r4=p;pc=t;goto out;}
L4f84ed:steps+=1;
r6=LD(u32,4,(28u+r4),5211373u);
L4f84f1:steps+=2;
r7=2u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5211387u,5211382u);r4=p;pc=t;goto out;}
L4f84fb:steps+=3;
r0=LD(u32,4,(0u+r0),5211387u);
{u32 x=LD(u8,1,(4u+r0),5211389u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f8595;
L4f8507:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5211399u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5211406u,5211401u);r4=p;pc=t;goto out;}
L4f850e:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r4),r0,5211409u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(74464u+r4),2u,5211415u);
if(zf)goto L4f852b;
L4f8521:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5211425u);r4=p;}
{u32 t=5749552u,p=r4-4;ST(u32,4,p,5211431u,5211426u);r4=p;pc=t;goto out;}
L4f8527:steps+=2;
r3=r0;
goto L4f852d;
L4f852b:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4f852d:steps+=4;
r6=LD(u32,4,(28u+r4),5211437u);
r7=2u;
ST(u8,1,(74464u+r4),1u,5211446u);
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5211459u,5211454u);r4=p;pc=t;goto out;}
L4f8543:steps+=5;
r1=LD(u32,4,(0u+r0),5211459u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5211461u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5211462u);r4=p;}
r1=LD(u32,4,(32u+r4),5211463u);
{u32 t=5751712u,p=r4-4;ST(u32,4,p,5211472u,5211467u);r4=p;pc=t;goto out;}
L4f8550:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f856e;
L4f8554:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f8562;
L4f8558:steps+=5;
r2=LD(u32,4,(0u+r3),5211480u);
r0=LD(u32,4,(0u+r2),5211482u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5211484u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5211490u,5211488u);r4=p;pc=t;goto out;}
L4f8562:steps+=2;
r1=(74160u+r4);
goto L4fab04;
L4f856e:steps+=7;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5211506u);r4=p;}
r2=(74164u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5211514u);r4=p;}
r6=(136u+r4);
ST(u32,4,(28u+r4),r3,5211522u);
{u32 t=5282944u,p=r4-4;ST(u32,4,p,5211531u,5211526u);r4=p;pc=t;goto out;}
L4f858b:steps+=2;
ST(u8,1,(74464u+r4),3u,5211531u);
goto L4f85e1;
L4f8595:steps+=2;
r6=LD(u32,4,(28u+r4),5211541u);
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5211550u,5211545u);r4=p;pc=t;goto out;}
L4f859e:steps+=7;
r6=LD(u32,4,(0u+r0),5211550u);
r1=LD(u32,4,(24u+r4),5211552u);
r0=LD(u32,4,(0u+r1),5211556u);
r0=LD(u32,4,(4u+r0),5211558u);
r2=(8u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5211564u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5211567u,5211565u);r4=p;pc=t;goto out;}
L4f85af:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f8615;
L4f85b3:steps+=4;
r2=LD(u32,4,(0u+r0),5211571u);
r1=r0;
r0=LD(u32,4,(4u+r2),5211575u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5211580u,5211578u);r4=p;pc=t;goto out;}
L4f85bc:steps+=7;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5211584u);r4=p;}
r2=(74164u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5211592u);r4=p;}
r6=(136u+r4);
ST(u32,4,(28u+r4),r0,5211600u);
{u32 t=5282944u,p=r4-4;ST(u32,4,p,5211609u,5211604u);r4=p;pc=t;goto out;}
L4f85d9:steps+=1;
ST(u8,1,(74464u+r4),4u,5211609u);
L4f85e1:steps+=5;
r2=LD(u32,4,(52u+r4),5211617u);
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5211625u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5211626u);r4=p;}
{u32 t=5280656u,p=r4-4;ST(u32,4,p,5211632u,5211627u);r4=p;pc=t;goto out;}
L4f85f0:steps+=2;
r6=(128u+r4);
{u32 t=5221184u,p=r4-4;ST(u32,4,p,5211644u,5211639u);r4=p;pc=t;goto out;}
L4f85fc:steps+=3;
r1=(74160u+r4);
ST(u8,1,(74464u+r4),0u,5211651u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5211664u,5211659u);r4=p;pc=t;goto out;}
L4f8610:steps+=1;
goto L4f8dba;
L4f8615:steps+=4;
r0=LD(u32,4,(0u+r6),5211669u);
r2=LD(u32,4,(4u+r0),5211671u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5211678u,5211676u);r4=p;pc=t;goto out;}
L4f861e:steps+=7;
ST(u32,4,(20u+r4),r0,5211678u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5211686u);r4=p;}
r1=(74164u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5211694u);r4=p;}
r6=(136u+r4);
{u32 t=5282944u,p=r4-4;ST(u32,4,p,5211707u,5211702u);r4=p;pc=t;goto out;}
L4f863b:steps+=6;
r1=LD(u32,4,(52u+r4),5211707u);
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5211715u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5211716u);r4=p;}
ST(u8,1,(74472u+r4),5u,5211717u);
{u32 t=5280656u,p=r4-4;ST(u32,4,p,5211730u,5211725u);r4=p;pc=t;goto out;}
L4f8652:steps+=1;
{u32 t=5221184u,p=r4-4;ST(u32,4,p,5211735u,5211730u);r4=p;pc=t;goto out;}
L4f8657:steps+=3;
r1=(74160u+r4);
ST(u8,1,(74464u+r4),0u,5211742u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5211755u,5211750u);r4=p;pc=t;goto out;}
L4f866b:steps+=1;
goto L4f8dba;
L4f8670:steps+=4;
r1=(74160u+r4);
ST(u8,1,(19u+r4),((r3>>0)&255u),5211767u);
ST(u8,1,(74464u+r4),0u,5211771u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5211784u,5211779u);r4=p;pc=t;goto out;}
L4f8688:steps+=1;
goto L4f8dba;
L4f868d:steps+=3;
{u32 x=LD(u32,4,(74156u+r4),5211789u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(74136u+r4),5211796u);
if(!cf)goto L4f86a4;
L4f869d:steps+=1;
r0=(74136u+r4);
L4f86a4:steps+=3;
{u32 x=8092304u,p=r4-4;ST(u32,4,p,x,5211812u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5211817u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5211823u,5211818u);r4=p;pc=t;goto out;}
L4f86af:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f8b7e;
L4f86ba:steps+=3;
r1=LD(u32,4,(4u+r6),5211834u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4faa60;
L4f86c5:steps+=5;
r0=LD(u32,4,(8u+r6),5211845u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faa60;
L4f86d6:steps+=9;
ST(u32,4,(74108u+r4),r3,5211862u);
ST(u32,4,(74112u+r4),r3,5211869u);
ST(u32,4,(74116u+r4),r3,5211876u);
ST(u32,4,(64u+r4),r3,5211883u);
ST(u32,4,(68u+r4),r3,5211887u);
ST(u32,4,(72u+r4),r3,5211891u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(74464u+r4),7u,5211897u);
if(zf)goto L4f8710;
L4f8703:steps+=5;
r0=LD(u32,4,(8u+r6),5211907u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4f8715;
L4f8710:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5211925u,5211920u);r4=p;pc=t;goto out;}
L4f8715:steps+=4;
r2=LD(u32,4,(4u+r6),5211925u);
r0=LD(u32,4,(4u+r2),5211928u);
{u32 x=LD(u8,1,(4u+r0),5211931u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f8b35;
L4f8725:steps+=2;
r7=2u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5211951u,5211946u);r4=p;pc=t;goto out;}
L4f872f:steps+=7;
r2=LD(u32,4,(0u+r0),5211951u);
r0=LD(u32,4,(24u+r4),5211953u);
r1=(74104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5211964u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5211965u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5211966u);r4=p;}
{u32 t=5755552u,p=r4-4;ST(u32,4,p,5211972u,5211967u);r4=p;pc=t;goto out;}
L4f8744:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f8b30;
L4f874c:steps+=3;
r1=LD(u32,4,(74108u+r4),5211980u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f8b30;
L4f875b:steps+=5;
r0=LD(u32,4,(74112u+r4),5211995u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f8b30;
L4f8770:steps+=3;
r6=LD(u32,4,(28u+r4),5212016u);
r7=3u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5212030u,5212025u);r4=p;pc=t;goto out;}
L4f877e:steps+=7;
r2=LD(u32,4,(0u+r0),5212030u);
r0=LD(u32,4,(24u+r4),5212032u);
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5212040u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5212041u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5212042u);r4=p;}
{u32 t=5755552u,p=r4-4;ST(u32,4,p,5212048u,5212043u);r4=p;pc=t;goto out;}
L4f8790:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f8b30;
L4f8798:steps+=2;
r7=1u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5212066u,5212061u);r4=p;pc=t;goto out;}
L4f87a2:steps+=4;
r3=LD(u32,4,(0u+r0),5212066u);
{u32 x=r3,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(74160u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5212083u,5212078u);r4=p;pc=t;goto out;}
L4f87b3:steps+=6;
r3=(r3&4294967040u)|((((u32)(8u))<<0)&255u);
ST(u8,1,(74464u+r4),((r3>>0)&255u),5212085u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5212094u);r4=p;}
ST(u32,4,(60u+r4),r6,5212096u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5212105u,5212100u);r4=p;pc=t;goto out;}
L4f87c9:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r4),r0,5212108u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(74464u+r4),9u,5212114u);
if(zf)goto L4f87e8;
L4f87dc:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5212124u);r4=p;}
{u32 t=5749552u,p=r4-4;ST(u32,4,p,5212130u,5212125u);r4=p;pc=t;goto out;}
L4f87e2:steps+=2;
ST(u32,4,(32u+r4),r0,5212130u);
goto L4f87ec;
L4f87e8:steps+=1;
ST(u32,4,(32u+r4),r6,5212136u);
L4f87ec:steps+=3;
ST(u8,1,(74464u+r4),((r3>>0)&255u),5212140u);
ST(u32,4,(28u+r4),r6,5212147u);
goto L4f8800;
L4f8800:steps+=3;
r1=LD(u32,4,(64u+r4),5212160u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f8a83;
L4f880c:steps+=5;
r0=LD(u32,4,(68u+r4),5212172u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(28u+r4),5212181u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4f8a83;
L4f881f:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5212191u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5212198u,5212193u);r4=p;pc=t;goto out;}
L4f8826:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r4),r0,5212201u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(74464u+r4),10u,5212207u);
if(zf)goto L4f8845;
L4f8839:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5212217u);r4=p;}
{u32 t=5749552u,p=r4-4;ST(u32,4,p,5212223u,5212218u);r4=p;pc=t;goto out;}
L4f883f:steps+=2;
ST(u32,4,(52u+r4),r0,5212223u);
goto L4f8849;
L4f8845:steps+=1;
ST(u32,4,(52u+r4),r6,5212229u);
L4f8849:steps+=7;
r1=LD(u32,4,(52u+r4),5212233u);
ST(u8,1,(74464u+r4),((r3>>0)&255u),5212237u);
r6=LD(u32,4,(32u+r4),5212244u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(20u+r4);
ST(u32,4,(20u+r4),r1,5212255u);
{u32 t=5280528u,p=r4-4;ST(u32,4,p,5212264u,5212259u);r4=p;pc=t;goto out;}
L4f8868:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(74104u+r4);
{u32 t=4321840u,p=r4-4;ST(u32,4,p,5212278u,5212273u);r4=p;pc=t;goto out;}
L4f8876:steps+=7;
r2=LD(u32,4,(0u+r0),5212278u);
{u32 x=r2,y=(LD(u32,4,(56u+r4),5212280u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(74188u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5212291u);r4=p;}
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,5212292u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5212297u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5212303u,5212298u);r4=p;pc=t;goto out;}
L4f888f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=40u,p=r4-4;ST(u32,4,p,x,5212306u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5212313u,5212308u);r4=p;pc=t;goto out;}
L4f8899:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r4),r6,5212318u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(74464u+r4),11u,5212324u);
if(zf)goto L4f88cb;
L4f88ae:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(74216u+r4);
r1=r4;
ST(u32,4,(116u+r4),r4,5212346u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5212350u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5212356u,5212351u);r4=p;pc=t;goto out;}
L4f88c4:steps+=1;
{u32 t=5748992u,p=r4-4;ST(u32,4,p,5212361u,5212356u);r4=p;pc=t;goto out;}
L4f88c9:steps+=1;
goto L4f88cd;
L4f88cb:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4f88cd:steps+=7;
r6=LD(u32,4,(52u+r4),5212365u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(74464u+r4),8u,5212372u);
r3=(20u+r4);
ST(u32,4,(20u+r4),r0,5212384u);
ST(u32,4,(52u+r4),r6,5212388u);
{u32 t=5280528u,p=r4-4;ST(u32,4,p,5212397u,5212392u);r4=p;pc=t;goto out;}
L4f88ed:steps+=3;
r7=1u;
r6=(74104u+r4);
{u32 t=4321840u,p=r4-4;ST(u32,4,p,5212414u,5212409u);r4=p;pc=t;goto out;}
L4f88fe:steps+=6;
r0=LD(u32,4,(0u+r0),5212414u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5212416u);r4=p;}
r1=(74192u+r4);
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,5212424u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5212429u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5212435u,5212430u);r4=p;pc=t;goto out;}
L4f8913:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=40u,p=r4-4;ST(u32,4,p,x,5212438u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5212445u,5212440u);r4=p;pc=t;goto out;}
L4f891d:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r4),r6,5212450u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(74464u+r4),12u,5212456u);
if(zf)goto L4f894f;
L4f8932:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(74216u+r4);
r1=r4;
ST(u32,4,(116u+r4),r4,5212478u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5212482u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5212488u,5212483u);r4=p;pc=t;goto out;}
L4f8948:steps+=1;
{u32 t=5748992u,p=r4-4;ST(u32,4,p,5212493u,5212488u);r4=p;pc=t;goto out;}
L4f894d:steps+=1;
goto L4f8951;
L4f894f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4f8951:steps+=5;
r6=LD(u32,4,(52u+r4),5212497u);
ST(u8,1,(74464u+r4),8u,5212501u);
r3=(20u+r4);
ST(u32,4,(20u+r4),r0,5212513u);
{u32 t=5280528u,p=r4-4;ST(u32,4,p,5212522u,5212517u);r4=p;pc=t;goto out;}
L4f896a:steps+=3;
r7=LD(u32,4,(28u+r4),5212522u);
r6=(60u+r4);
{u32 t=4321840u,p=r4-4;ST(u32,4,p,5212535u,5212530u);r4=p;pc=t;goto out;}
L4f8977:steps+=6;
r0=LD(u32,4,(0u+r0),5212535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5212537u);r4=p;}
r1=(74192u+r4);
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,5212545u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5212550u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5212556u,5212551u);r4=p;pc=t;goto out;}
L4f898c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=40u,p=r4-4;ST(u32,4,p,x,5212559u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5212566u,5212561u);r4=p;pc=t;goto out;}
L4f8996:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r4),r6,5212571u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(74464u+r4),13u,5212577u);
if(zf)goto L4f89c8;
L4f89ab:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(74216u+r4);
r1=r4;
ST(u32,4,(116u+r4),r4,5212599u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5212603u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5212609u,5212604u);r4=p;pc=t;goto out;}
L4f89c1:steps+=1;
{u32 t=5748992u,p=r4-4;ST(u32,4,p,5212614u,5212609u);r4=p;pc=t;goto out;}
L4f89c6:steps+=1;
goto L4f89ca;
L4f89c8:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4f89ca:steps+=5;
r6=LD(u32,4,(52u+r4),5212618u);
ST(u8,1,(74464u+r4),8u,5212622u);
r3=(20u+r4);
ST(u32,4,(20u+r4),r0,5212634u);
{u32 t=5280528u,p=r4-4;ST(u32,4,p,5212643u,5212638u);r4=p;pc=t;goto out;}
L4f89e3:steps+=3;
r7=3u;
r6=(74104u+r4);
{u32 t=4321840u,p=r4-4;ST(u32,4,p,5212660u,5212655u);r4=p;pc=t;goto out;}
L4f89f4:steps+=6;
r0=LD(u32,4,(0u+r0),5212660u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5212662u);r4=p;}
r1=(74192u+r4);
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,5212670u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5212675u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5212681u,5212676u);r4=p;pc=t;goto out;}
L4f8a09:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=40u,p=r4-4;ST(u32,4,p,x,5212684u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5212691u,5212686u);r4=p;pc=t;goto out;}
L4f8a13:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r4),r6,5212696u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(74464u+r4),14u,5212702u);
if(zf)goto L4f8a45;
L4f8a28:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(74216u+r4);
r1=r4;
ST(u32,4,(116u+r4),r4,5212724u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5212728u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5212734u,5212729u);r4=p;pc=t;goto out;}
L4f8a3e:steps+=1;
{u32 t=5748992u,p=r4-4;ST(u32,4,p,5212739u,5212734u);r4=p;pc=t;goto out;}
L4f8a43:steps+=1;
goto L4f8a47;
L4f8a45:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4f8a47:steps+=5;
r6=LD(u32,4,(52u+r4),5212743u);
ST(u8,1,(74464u+r4),8u,5212747u);
r3=(20u+r4);
ST(u32,4,(20u+r4),r0,5212759u);
{u32 t=5280528u,p=r4-4;ST(u32,4,p,5212768u,5212763u);r4=p;pc=t;goto out;}
L4f8a60:steps+=3;
r7=LD(u32,4,(28u+r4),5212768u);
r6=(60u+r4);
{u32 t=4321840u,p=r4-4;ST(u32,4,p,5212781u,5212776u);r4=p;pc=t;goto out;}
L4f8a6d:steps+=7;
r0=LD(u32,4,(0u+r0),5212781u);
{u32 x=LD(u32,4,(56u+r4),5212783u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5212783u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(28u+r4),r7,5212790u);
r3=(r3&4294967040u)|((((u32)(8u))<<0)&255u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=5212160u;goto out_flags;}goto L4f8800;}
L4f8a83:steps+=6;
r3=LD(u32,4,(24u+r4),5212803u);
r1=(40u+r4);
{u32 x=r3,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5212814u);r4=p;}
r0=(74164u+r4);
{u32 t=5281712u,p=r4-4;ST(u32,4,p,5212827u,5212822u);r4=p;pc=t;goto out;}
L4f8a9b:steps+=6;
r2=LD(u32,4,(4u+r3),5212827u);
r6=(88u+r4);
r7=(40u+r4);
ST(u32,4,(92u+r4),r2,5212838u);
ST(u32,4,(88u+r4),r3,5212842u);
{u32 t=5282912u,p=r4-4;ST(u32,4,p,5212851u,5212846u);r4=p;pc=t;goto out;}
L4f8ab3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f8ae4;
L4f8ab7:steps+=2;
r6=r7;
{u32 t=5282864u,p=r4-4;ST(u32,4,p,5212862u,5212857u);r4=p;pc=t;goto out;}
L4f8abe:steps+=3;
r0=LD(u32,4,(28u+r0),5212862u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f8acf;
L4f8ac5:steps+=5;
r2=LD(u32,4,(0u+r0),5212869u);
r1=r0;
r0=LD(u32,4,(0u+r2),5212873u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5212875u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5212879u,5212877u);r4=p;pc=t;goto out;}
L4f8acf:steps+=8;
r1=LD(u32,4,(44u+r4),5212879u);
r2=LD(u32,4,(40u+r4),5212883u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5212887u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5212888u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5212893u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5212894u);r4=p;}
{u32 t=5280960u,p=r4-4;ST(u32,4,p,5212900u,5212895u);r4=p;pc=t;goto out;}
L4f8ae4:steps+=8;
r1=LD(u32,4,(32u+r4),5212900u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5212908u);r4=p;}
r0=(74164u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5212916u);r4=p;}
r6=(136u+r4);
ST(u32,4,(28u+r4),r1,5212924u);
{u32 t=5282944u,p=r4-4;ST(u32,4,p,5212933u,5212928u);r4=p;pc=t;goto out;}
L4f8b05:steps+=5;
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5212937u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5212938u);r4=p;}
ST(u8,1,(74472u+r4),15u,5212939u);
{u32 t=5280656u,p=r4-4;ST(u32,4,p,5212952u,5212947u);r4=p;pc=t;goto out;}
L4f8b18:steps+=1;
{u32 t=5221184u,p=r4-4;ST(u32,4,p,5212957u,5212952u);r4=p;pc=t;goto out;}
L4f8b1d:steps+=2;
r1=(74160u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5212969u,5212964u);r4=p;pc=t;goto out;}
L4f8b29:steps+=2;
r7=16u;
goto L4f8b3a;
L4f8b30:steps+=1;
r7=16u;
L4f8b35:steps+=1;
ST(u8,1,(19u+r4),1u,5212981u);
L4f8b3a:steps+=4;
r0=LD(u32,4,(64u+r4),5212986u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f8b4d;
L4f8b44:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5212996u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5213002u,5212997u);r4=p;pc=t;goto out;}
L4f8b4a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f8b4d:steps+=7;
ST(u8,1,(74464u+r4),0u,5213005u);
r0=LD(u32,4,(74108u+r4),5213013u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,5213022u);
ST(u32,4,(68u+r4),r6,5213026u);
ST(u32,4,(72u+r4),r6,5213030u);
if(zf)goto L4f8dbf;
L4f8b70:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5213040u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5213046u,5213041u);r4=p;pc=t;goto out;}
L4f8b76:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4f8dbf;
L4f8b7e:steps+=3;
{u32 x=LD(u32,4,(74156u+r4),5213054u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(74136u+r4),5213061u);
if(!cf)goto L4f8b95;
L4f8b8e:steps+=1;
r0=(74136u+r4);
L4f8b95:steps+=3;
{u32 x=8092328u,p=r4-4;ST(u32,4,p,x,5213077u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5213082u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5213088u,5213083u);r4=p;pc=t;goto out;}
L4f8ba0:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f8c2e;
L4f8bab:steps+=3;
r1=LD(u32,4,(4u+r6),5213099u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4faa60;
L4f8bb6:steps+=5;
r0=LD(u32,4,(8u+r6),5213110u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faa60;
L4f8bc7:steps+=2;
r7=1u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5213137u,5213132u);r4=p;pc=t;goto out;}
L4f8bd1:steps+=3;
r2=LD(u32,4,(0u+r0),5213137u);
{u32 x=LD(u8,1,(4u+r2),5213139u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f9a10;
L4f8bdd:steps+=3;
r6=LD(u32,4,(28u+r4),5213149u);
r3=(20u+r4);
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5213162u,5213157u);r4=p;pc=t;goto out;}
L4f8bea:steps+=7;
r0=LD(u32,4,(0u+r0),5213162u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,5213172u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5213176u);r4=p;}
{u32 t=4201104u,p=r4-4;ST(u32,4,p,5213182u,5213177u);r4=p;pc=t;goto out;}
L4f8bfe:steps+=2;
r6=r3;
{u32 t=5690992u,p=r4-4;ST(u32,4,p,5213189u,5213184u);r4=p;pc=t;goto out;}
L4f8c05:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9a10;
L4f8c10:steps+=3;
r1=LD(u32,4,(20u+r4),5213200u);
r2=LD(u32,4,(24u+r4),5213204u);
ST(u32,4,(92u+r2),r1,5213208u);
L4f8c1b:steps+=2;
r1=(74132u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5213223u,5213218u);r4=p;pc=t;goto out;}
L4f8c27:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4fab17;
L4f8c2e:steps+=3;
{u32 x=LD(u32,4,(74156u+r4),5213230u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(74136u+r4),5213237u);
if(!cf)goto L4f8c45;
L4f8c3e:steps+=1;
r0=(74136u+r4);
L4f8c45:steps+=3;
{u32 x=8092348u,p=r4-4;ST(u32,4,p,x,5213253u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5213258u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5213264u,5213259u);r4=p;pc=t;goto out;}
L4f8c50:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f8dff;
L4f8c5b:steps+=3;
r1=LD(u32,4,(4u+r6),5213275u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4faa60;
L4f8c66:steps+=5;
r0=LD(u32,4,(8u+r6),5213286u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faa60;
L4f8c77:steps+=9;
ST(u32,4,(74108u+r4),r3,5213303u);
ST(u32,4,(74112u+r4),r3,5213310u);
ST(u32,4,(74116u+r4),r3,5213317u);
ST(u32,4,(64u+r4),r3,5213324u);
ST(u32,4,(68u+r4),r3,5213328u);
ST(u32,4,(72u+r4),r3,5213332u);
r7=1u;
ST(u8,1,(74464u+r4),17u,5213341u);
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5213354u,5213349u);r4=p;pc=t;goto out;}
L4f8caa:steps+=5;
r1=LD(u32,4,(24u+r4),5213354u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5213358u);r4=p;}
r1=LD(u32,4,(0u+r0),5213359u);
r2=(74108u+r4);
{u32 t=5754800u,p=r4-4;ST(u32,4,p,5213373u,5213368u);r4=p;pc=t;goto out;}
L4f8cbd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f8d98;
L4f8cc5:steps+=3;
r6=LD(u32,4,(28u+r4),5213381u);
r7=2u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5213395u,5213390u);r4=p;pc=t;goto out;}
L4f8cd3:steps+=5;
r2=LD(u32,4,(24u+r4),5213395u);
r1=LD(u32,4,(0u+r0),5213399u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5213401u);r4=p;}
r2=(64u+r4);
{u32 t=5754800u,p=r4-4;ST(u32,4,p,5213411u,5213406u);r4=p;pc=t;goto out;}
L4f8ce3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f8d98;
L4f8ceb:steps+=2;
r1=(74104u+r4);
{u32 t=4214416u,p=r4-4;ST(u32,4,p,5213431u,5213426u);r4=p;pc=t;goto out;}
L4f8cf7:steps+=3;
r1=(60u+r4);
r6=r0;
{u32 t=4214416u,p=r4-4;ST(u32,4,p,5213442u,5213437u);r4=p;pc=t;goto out;}
L4f8d02:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f8d91;
L4f8d0a:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4f8d9d;
L4f8d14:steps+=2;
r3=1u;
r4=(0u+r4);
L4f8d20:steps+=2;
r6=(74104u+r4);
{u32 t=4214464u,p=r4-4;ST(u32,4,p,5213484u,5213479u);r4=p;pc=t;goto out;}
L4f8d2c:steps+=2;
{u32 x=LD(u32,4,(20u+r0),5213484u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f8d78;
L4f8d31:steps+=2;
r6=(60u+r4);
{u32 t=4214464u,p=r4-4;ST(u32,4,p,5213498u,5213493u);r4=p;pc=t;goto out;}
L4f8d3a:steps+=2;
{u32 x=LD(u32,4,(20u+r0),5213498u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f8d78;
L4f8d3f:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5213503u);r4=p;}
{u32 t=4214464u,p=r4-4;ST(u32,4,p,5213510u,5213505u);r4=p;pc=t;goto out;}
L4f8d46:steps+=2;
r1=r0;
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5213517u,5213512u);r4=p;pc=t;goto out;}
L4f8d4d:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5213517u);r4=p;}
r6=(74108u+r4);
r3=r0;
{u32 t=4214464u,p=r4-4;ST(u32,4,p,5213533u,5213528u);r4=p;pc=t;goto out;}
L4f8d5d:steps+=2;
r1=r0;
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5213540u,5213535u);r4=p;pc=t;goto out;}
L4f8d64:steps+=6;
r0=LD(u8,1,(0u+r0),5213540u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r3),5213543u)))<<0)&255u);
r2=LD(u32,4,(24u+r4),5213545u);
ST(u8,1,(96u+r0+(r2<<0)),((r1>>0)&255u),5213549u);
r3=1u;
goto L4f8d7d;
L4f8d78:steps+=1;
ST(u8,1,(19u+r4),1u,5213560u);
L4f8d7d:steps+=3;
r1=(74104u+r4);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4214416u,p=r4-4;ST(u32,4,p,5213579u,5213574u);r4=p;pc=t;goto out;}
L4f8d8b:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5213472u;goto out_flags;}goto L4f8d20;}
L4f8d8f:steps+=1;
goto L4f8d9d;
L4f8d91:steps+=2;
ST(u8,1,(39u+r4),1u,5213585u);
goto L4f8d9d;
L4f8d98:steps+=1;
ST(u8,1,(19u+r4),1u,5213592u);
L4f8d9d:steps+=2;
r1=(60u+r4);
{u32 t=4214352u,p=r4-4;ST(u32,4,p,5213606u,5213601u);r4=p;pc=t;goto out;}
L4f8da6:steps+=1;
r1=(74104u+r4);
L4f8dad:steps+=2;
ST(u8,1,(74464u+r4),0u,5213613u);
{u32 t=4214352u,p=r4-4;ST(u32,4,p,5213626u,5213621u);r4=p;pc=t;goto out;}
L4f8dba:steps+=1;
r7=16u;
L4f8dbf:steps+=2;
{u32 x=LD(u8,1,(19u+r4),5213631u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f9a15;
L4f8dca:steps+=2;
{u32 x=LD(u8,1,(39u+r4),5213642u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5213211u;goto out_flags;}goto L4f8c1b;}
L4f8dd5:steps+=3;
{u32 x=8092980u,p=r4-4;ST(u32,4,p,x,5213653u);r4=p;}
r1=(104u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5213667u,5213662u);r4=p;pc=t;goto out;}
L4f8de3:steps+=7;
r1=LD(u32,4,(24u+r4),5213667u);
ST(u8,1,(74464u+r4),60u,5213671u);
r2=LD(u32,4,(0u+r1),5213679u);
r2=LD(u32,4,(0u+r2),5213681u);
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5213687u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5213690u,5213688u);r4=p;pc=t;goto out;}
L4f8dfa:steps+=1;
goto L4fab00;
L4f8dff:steps+=3;
{u32 x=LD(u32,4,(74156u+r4),5213695u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(74136u+r4),5213702u);
if(!cf)goto L4f8e16;
L4f8e0f:steps+=1;
r0=(74136u+r4);
L4f8e16:steps+=3;
{u32 x=8092360u,p=r4-4;ST(u32,4,p,x,5213718u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5213723u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5213729u,5213724u);r4=p;pc=t;goto out;}
L4f8e21:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f8f6f;
L4f8e2c:steps+=2;
r0=r6;
{u32 t=5280432u,p=r4-4;ST(u32,4,p,5213747u,5213742u);r4=p;pc=t;goto out;}
L4f8e33:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faa60;
L4f8e3c:steps+=2;
r7=1u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5213766u,5213761u);r4=p;pc=t;goto out;}
L4f8e46:steps+=3;
r0=LD(u32,4,(0u+r0),5213766u);
{u32 x=LD(u8,1,(4u+r0),5213768u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f9a10;
L4f8e52:steps+=2;
r6=LD(u32,4,(28u+r4),5213778u);
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5213787u,5213782u);r4=p;pc=t;goto out;}
L4f8e5b:steps+=4;
r3=LD(u32,4,(0u+r0),5213787u);
{u32 x=r3,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(74160u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5213804u,5213799u);r4=p;pc=t;goto out;}
L4f8e6c:steps+=6;
r6=LD(u32,4,(24u+r4),5213804u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5213808u);r4=p;}
r1=(192u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5213816u);r4=p;}
ST(u8,1,(74472u+r4),18u,5213817u);
{u32 t=5208080u,p=r4-4;ST(u32,4,p,5213830u,5213825u);r4=p;pc=t;goto out;}
L4f8e86:steps+=4;
r7=(352u+r6);
r3=r7;
ST(u8,1,(74464u+r4),19u,5213838u);
{u32 t=5281984u,p=r4-4;ST(u32,4,p,5213851u,5213846u);r4=p;pc=t;goto out;}
L4f8e9b:steps+=4;
r2=(188u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5213858u);r4=p;}
ST(u8,1,(74468u+r4),18u,5213859u);
{u32 t=5221232u,p=r4-4;ST(u32,4,p,5213872u,5213867u);r4=p;pc=t;goto out;}
L4f8eb0:steps+=1;
{u32 t=5281952u,p=r4-4;ST(u32,4,p,5213877u,5213872u);r4=p;pc=t;goto out;}
L4f8eb5:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5213877u);r4=p;}
ST(u32,4,(24u+r4),r0,5213879u);
r1=(4u+r0);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5213886u);r4=p;}
r0=(74168u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5213895u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5213901u,5213896u);r4=p;pc=t;goto out;}
L4f8ecd:steps+=6;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5213905u);r4=p;}
r2=(74164u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5213913u);r4=p;}
r6=(136u+r4);
{u32 t=5283056u,p=r4-4;ST(u32,4,p,5213926u,5213921u);r4=p;pc=t;goto out;}
L4f8ee6:steps+=7;
r7=LD(u32,4,(24u+r4),5213926u);
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5213934u);r4=p;}
r2=(364u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5213941u);r4=p;}
ST(u8,1,(74472u+r4),20u,5213942u);
{u32 t=5282112u,p=r4-4;ST(u32,4,p,5213955u,5213950u);r4=p;pc=t;goto out;}
L4f8f03:steps+=4;
{u32 x=LD(u8,1,(8u+r0),5213955u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(74464u+r4),18u,5213959u);
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 t=5221488u,p=r4-4;ST(u32,4,p,5213975u,5213970u);r4=p;pc=t;goto out;}
L4f8f17:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f8f50;
L4f8f1b:steps+=3;
{u32 x=8092372u,p=r4-4;ST(u32,4,p,x,5213979u);r4=p;}
r1=(74108u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5213996u,5213991u);r4=p;pc=t;goto out;}
L4f8f2c:steps+=5;
ST(u8,1,(74464u+r4),21u,5213996u);
r0=LD(u32,4,(0u+r7),5214004u);
r2=LD(u32,4,(0u+r0),5214006u);
r1=(74104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5214015u);r4=p;}
L4f8f40:steps+=2;
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5214020u,5214018u);r4=p;pc=t;goto out;}
L4f8f44:steps+=2;
r1=(74104u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5214032u,5214027u);r4=p;pc=t;goto out;}
L4f8f50:steps+=2;
r1=(74160u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5214044u,5214039u);r4=p;pc=t;goto out;}
L4f8f5c:steps+=2;
r1=(74132u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5214056u,5214051u);r4=p;pc=t;goto out;}
L4f8f68:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4fab17;
L4f8f6f:steps+=3;
{u32 x=LD(u32,4,(74156u+r4),5214063u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(74136u+r4),5214070u);
if(!cf)goto L4f8f86;
L4f8f7f:steps+=1;
r0=(74136u+r4);
L4f8f86:steps+=3;
{u32 x=8092396u,p=r4-4;ST(u32,4,p,x,5214086u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5214091u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5214097u,5214092u);r4=p;pc=t;goto out;}
L4f8f91:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f90e4;
L4f8f9c:steps+=2;
r0=r6;
{u32 t=5280432u,p=r4-4;ST(u32,4,p,5214115u,5214110u);r4=p;pc=t;goto out;}
L4f8fa3:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faa60;
L4f8fac:steps+=2;
r7=1u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5214134u,5214129u);r4=p;pc=t;goto out;}
L4f8fb6:steps+=3;
r0=LD(u32,4,(0u+r0),5214134u);
{u32 x=LD(u8,1,(4u+r0),5214136u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f9a10;
L4f8fc2:steps+=3;
r6=LD(u32,4,(28u+r4),5214146u);
r7=2u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5214160u,5214155u);r4=p;pc=t;goto out;}
L4f8fd0:steps+=6;
r2=LD(u32,4,(0u+r0),5214160u);
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5214166u);r4=p;}
r1=LD(u32,4,(28u+r4),5214167u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5214171u);r4=p;}
{u32 t=5210096u,p=r4-4;ST(u32,4,p,5214177u,5214172u);r4=p;pc=t;goto out;}
L4f8fe1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9a10;
L4f8fe9:steps+=2;
r7=1u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5214195u,5214190u);r4=p;pc=t;goto out;}
L4f8ff3:steps+=4;
r3=LD(u32,4,(0u+r0),5214195u);
{u32 x=r3,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(74160u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5214212u,5214207u);r4=p;pc=t;goto out;}
L4f9004:steps+=5;
r0=(188u+r4);
ST(u8,1,(74464u+r4),22u,5214219u);
r1=LD(u32,4,(20u+r4),5214227u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5214231u);r4=p;}
{u32 t=5208432u,p=r4-4;ST(u32,4,p,5214237u,5214232u);r4=p;pc=t;goto out;}
L4f901d:steps+=5;
r7=LD(u32,4,(24u+r4),5214237u);
{u32 x=r7,y=(352u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r7;
ST(u8,1,(74464u+r4),23u,5214249u);
{u32 t=5281984u,p=r4-4;ST(u32,4,p,5214262u,5214257u);r4=p;pc=t;goto out;}
L4f9036:steps+=4;
r1=(188u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5214269u);r4=p;}
ST(u8,1,(74468u+r4),22u,5214270u);
{u32 t=5221232u,p=r4-4;ST(u32,4,p,5214283u,5214278u);r4=p;pc=t;goto out;}
L4f904b:steps+=1;
{u32 t=5281952u,p=r4-4;ST(u32,4,p,5214288u,5214283u);r4=p;pc=t;goto out;}
L4f9050:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5214288u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5214290u);r4=p;}
r2=(74168u+r4);
r1=(4u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5214302u);r4=p;}
ST(u32,4,(32u+r4),r0,5214303u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5214312u,5214307u);r4=p;pc=t;goto out;}
L4f9068:steps+=6;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5214316u);r4=p;}
r1=(74164u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5214324u);r4=p;}
r6=(136u+r4);
{u32 t=5283056u,p=r4-4;ST(u32,4,p,5214337u,5214332u);r4=p;pc=t;goto out;}
L4f9081:steps+=7;
r7=LD(u32,4,(24u+r4),5214337u);
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5214345u);r4=p;}
r1=(364u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5214352u);r4=p;}
ST(u8,1,(74472u+r4),24u,5214353u);
{u32 t=5282112u,p=r4-4;ST(u32,4,p,5214366u,5214361u);r4=p;pc=t;goto out;}
L4f909e:steps+=4;
{u32 x=LD(u8,1,(8u+r0),5214366u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(74464u+r4),22u,5214370u);
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 t=5221488u,p=r4-4;ST(u32,4,p,5214386u,5214381u);r4=p;pc=t;goto out;}
L4f90b2:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5214032u;goto out_flags;}goto L4f8f50;}
L4f90ba:steps+=3;
{u32 x=8092372u,p=r4-4;ST(u32,4,p,x,5214394u);r4=p;}
r1=(74108u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5214411u,5214406u);r4=p;pc=t;goto out;}
L4f90cb:steps+=6;
ST(u8,1,(74464u+r4),25u,5214411u);
r2=LD(u32,4,(0u+r7),5214419u);
r2=LD(u32,4,(0u+r2),5214421u);
r0=(74104u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5214430u);r4=p;}
{if(steps>=X->end){pc=5214016u;goto out_flags;}goto L4f8f40;}
L4f90e4:steps+=3;
{u32 x=LD(u32,4,(74156u+r4),5214436u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(74136u+r4),5214443u);
if(!cf)goto L4f90fb;
L4f90f4:steps+=1;
r0=(74136u+r4);
L4f90fb:steps+=3;
{u32 x=8092412u,p=r4-4;ST(u32,4,p,x,5214459u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5214464u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5214470u,5214465u);r4=p;pc=t;goto out;}
L4f9106:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f9213;
L4f9111:steps+=2;
r0=r6;
{u32 t=5280432u,p=r4-4;ST(u32,4,p,5214488u,5214483u);r4=p;pc=t;goto out;}
L4f9118:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faa60;
L4f9121:steps+=6;
ST(u32,4,(74108u+r4),r3,5214497u);
ST(u32,4,(74112u+r4),r3,5214504u);
ST(u32,4,(74116u+r4),r3,5214511u);
r7=1u;
ST(u8,1,(74464u+r4),26u,5214523u);
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5214536u,5214531u);r4=p;pc=t;goto out;}
L4f9148:steps+=6;
r2=LD(u32,4,(0u+r0),5214536u);
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5214542u);r4=p;}
r1=LD(u32,4,(28u+r4),5214543u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5214547u);r4=p;}
{u32 t=5210096u,p=r4-4;ST(u32,4,p,5214553u,5214548u);r4=p;pc=t;goto out;}
L4f9159:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9209;
L4f9161:steps+=3;
r6=LD(u32,4,(28u+r4),5214561u);
r7=2u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5214575u,5214570u);r4=p;pc=t;goto out;}
L4f916f:steps+=5;
r1=LD(u32,4,(24u+r4),5214575u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5214579u);r4=p;}
r1=LD(u32,4,(0u+r0),5214580u);
r2=(74108u+r4);
{u32 t=5754800u,p=r4-4;ST(u32,4,p,5214594u,5214589u);r4=p;pc=t;goto out;}
L4f9182:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9209;
L4f918a:steps+=3;
r1=(74104u+r4);
ST(u32,4,(32u+r4),r3,5214609u);
{u32 t=4214416u,p=r4-4;ST(u32,4,p,5214618u,5214613u);r4=p;pc=t;goto out;}
L4f919a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=5213606u;goto out_flags;}goto L4f8da6;}
L4f91a2:steps+=3;
r2=LD(u32,4,(20u+r4),5214626u);
{u32 x=r2,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r2,5214633u);
L4f91ad:steps+=3;
r7=LD(u32,4,(32u+r4),5214637u);
r6=(74104u+r4);
{u32 t=4214464u,p=r4-4;ST(u32,4,p,5214653u,5214648u);r4=p;pc=t;goto out;}
L4f91bd:steps+=3;
r3=r0;
r7=(100u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5214664u,5214659u);r4=p;pc=t;goto out;}
L4f91c8:steps+=4;
ST(u8,1,(74464u+r4),27u,5214664u);
r6=LD(u32,4,(20u+r4),5214672u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5214676u);r4=p;}
{u32 t=4214528u,p=r4-4;ST(u32,4,p,5214682u,5214677u);r4=p;pc=t;goto out;}
L4f91da:steps+=3;
r1=r7;
ST(u8,1,(74464u+r4),26u,5214684u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5214697u,5214692u);r4=p;pc=t;goto out;}
L4f91e9:steps+=5;
r6=LD(u32,4,(32u+r4),5214697u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(74104u+r4);
ST(u32,4,(32u+r4),r6,5214711u);
{u32 t=4214416u,p=r4-4;ST(u32,4,p,5214720u,5214715u);r4=p;pc=t;goto out;}
L4f9200:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5214637u;goto out_flags;}goto L4f91ad;}
L4f9204:steps+=1;
{if(steps>=X->end){pc=5213606u;goto out_flags;}goto L4f8da6;}
L4f9209:steps+=2;
ST(u8,1,(19u+r4),1u,5214729u);
{if(steps>=X->end){pc=5213606u;goto out_flags;}goto L4f8da6;}
L4f9213:steps+=3;
{u32 x=LD(u32,4,(74156u+r4),5214739u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(74136u+r4),5214746u);
if(!cf)goto L4f922a;
L4f9223:steps+=1;
r0=(74136u+r4);
L4f922a:steps+=3;
{u32 x=8092432u,p=r4-4;ST(u32,4,p,x,5214762u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5214767u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5214773u,5214768u);r4=p;pc=t;goto out;}
L4f9235:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f9338;
L4f9240:steps+=2;
r0=r6;
{u32 t=5280432u,p=r4-4;ST(u32,4,p,5214791u,5214786u);r4=p;pc=t;goto out;}
L4f9247:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faa60;
L4f9250:steps+=6;
ST(u32,4,(74108u+r4),r3,5214800u);
ST(u32,4,(74112u+r4),r3,5214807u);
ST(u32,4,(74116u+r4),r3,5214814u);
r7=1u;
ST(u8,1,(74464u+r4),28u,5214826u);
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5214839u,5214834u);r4=p;pc=t;goto out;}
L4f9277:steps+=6;
r2=LD(u32,4,(0u+r0),5214839u);
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5214845u);r4=p;}
r1=LD(u32,4,(28u+r4),5214846u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5214850u);r4=p;}
{u32 t=5210096u,p=r4-4;ST(u32,4,p,5214856u,5214851u);r4=p;pc=t;goto out;}
L4f9288:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5214729u;goto out_flags;}goto L4f9209;}
L4f9290:steps+=3;
r6=LD(u32,4,(28u+r4),5214864u);
r7=2u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5214878u,5214873u);r4=p;pc=t;goto out;}
L4f929e:steps+=5;
r1=LD(u32,4,(24u+r4),5214878u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5214882u);r4=p;}
r1=LD(u32,4,(0u+r0),5214883u);
r2=(74108u+r4);
{u32 t=5754800u,p=r4-4;ST(u32,4,p,5214897u,5214892u);r4=p;pc=t;goto out;}
L4f92b1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5214729u;goto out_flags;}goto L4f9209;}
L4f92b9:steps+=3;
r1=(74104u+r4);
ST(u32,4,(32u+r4),r3,5214912u);
{u32 t=4214416u,p=r4-4;ST(u32,4,p,5214921u,5214916u);r4=p;pc=t;goto out;}
L4f92c9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=5213606u;goto out_flags;}goto L4f8da6;}
L4f92d1:steps+=3;
r2=LD(u32,4,(20u+r4),5214929u);
{u32 x=r2,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r2,5214936u);
L4f92dc:steps+=3;
r7=LD(u32,4,(32u+r4),5214940u);
r6=(74104u+r4);
{u32 t=4214464u,p=r4-4;ST(u32,4,p,5214956u,5214951u);r4=p;pc=t;goto out;}
L4f92ec:steps+=3;
r3=r0;
r7=(100u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5214967u,5214962u);r4=p;pc=t;goto out;}
L4f92f7:steps+=4;
ST(u8,1,(74464u+r4),29u,5214967u);
r6=LD(u32,4,(20u+r4),5214975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5214979u);r4=p;}
{u32 t=4214528u,p=r4-4;ST(u32,4,p,5214985u,5214980u);r4=p;pc=t;goto out;}
L4f9309:steps+=3;
r1=r7;
ST(u8,1,(74464u+r4),28u,5214987u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5215000u,5214995u);r4=p;pc=t;goto out;}
L4f9318:steps+=5;
r6=LD(u32,4,(32u+r4),5215000u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(74104u+r4);
ST(u32,4,(32u+r4),r6,5215014u);
{u32 t=4214416u,p=r4-4;ST(u32,4,p,5215023u,5215018u);r4=p;pc=t;goto out;}
L4f932f:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5214940u;goto out_flags;}goto L4f92dc;}
L4f9333:steps+=1;
{if(steps>=X->end){pc=5213606u;goto out_flags;}goto L4f8da6;}
L4f9338:steps+=3;
{u32 x=LD(u32,4,(74156u+r4),5215032u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(74136u+r4),5215039u);
if(!cf)goto L4f934f;
L4f9348:steps+=1;
r0=(74136u+r4);
L4f934f:steps+=3;
{u32 x=8092452u,p=r4-4;ST(u32,4,p,x,5215055u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5215060u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5215066u,5215061u);r4=p;pc=t;goto out;}
L4f935a:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f945b;
L4f9365:steps+=2;
r0=r6;
{u32 t=5280432u,p=r4-4;ST(u32,4,p,5215084u,5215079u);r4=p;pc=t;goto out;}
L4f936c:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faa60;
L4f9375:steps+=2;
r7=1u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5215103u,5215098u);r4=p;pc=t;goto out;}
L4f937f:steps+=6;
r2=LD(u32,4,(0u+r0),5215103u);
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5215109u);r4=p;}
r1=LD(u32,4,(28u+r4),5215110u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5215114u);r4=p;}
{u32 t=5210096u,p=r4-4;ST(u32,4,p,5215120u,5215115u);r4=p;pc=t;goto out;}
L4f9390:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9a10;
L4f9398:steps+=4;
r3=LD(u32,4,(28u+r4),5215128u);
r7=2u;
r6=r3;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5215144u,5215139u);r4=p;pc=t;goto out;}
L4f93a8:steps+=3;
r0=LD(u32,4,(0u+r0),5215144u);
{u32 x=LD(u8,1,(4u+r0),5215146u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f9a10;
L4f93b4:steps+=2;
r7=3u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5215166u,5215161u);r4=p;pc=t;goto out;}
L4f93be:steps+=3;
r1=LD(u32,4,(0u+r0),5215166u);
{u32 x=LD(u8,1,(4u+r1),5215168u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f9a10;
L4f93ca:steps+=2;
r7=2u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5215188u,5215183u);r4=p;pc=t;goto out;}
L4f93d4:steps+=7;
r2=LD(u32,4,(0u+r0),5215188u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,5215198u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5215202u);r4=p;}
{u32 t=4201104u,p=r4-4;ST(u32,4,p,5215208u,5215203u);r4=p;pc=t;goto out;}
L4f93e8:steps+=2;
r6=(60u+r4);
{u32 t=5690992u,p=r4-4;ST(u32,4,p,5215217u,5215212u);r4=p;pc=t;goto out;}
L4f93f1:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9a10;
L4f93fc:steps+=3;
r7=3u;
r6=r3;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5215240u,5215235u);r4=p;pc=t;goto out;}
L4f9408:steps+=7;
r0=LD(u32,4,(0u+r0),5215240u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,5215250u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5215254u);r4=p;}
{u32 t=4201104u,p=r4-4;ST(u32,4,p,5215260u,5215255u);r4=p;pc=t;goto out;}
L4f941c:steps+=2;
r6=(84u+r4);
{u32 t=5690992u,p=r4-4;ST(u32,4,p,5215269u,5215264u);r4=p;pc=t;goto out;}
L4f9425:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9a10;
L4f9430:steps+=7;
r0=LD(u32,4,(20u+r4),5215280u);
r1=LD(u32,4,(32u+r4),5215284u);
r2=LD(u32,4,(56u+r4),5215288u);
ST(u32,4,(73880u+r0),r1,5215292u);
r1=(74132u+r4);
ST(u32,4,(73884u+r0),r2,5215305u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5215316u,5215311u);r4=p;pc=t;goto out;}
L4f9454:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4fab17;
L4f945b:steps+=3;
{u32 x=LD(u32,4,(74156u+r4),5215323u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(74136u+r4),5215330u);
if(!cf)goto L4f9472;
L4f946b:steps+=1;
r0=(74136u+r4);
L4f9472:steps+=3;
{u32 x=8092468u,p=r4-4;ST(u32,4,p,x,5215346u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5215351u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5215357u,5215352u);r4=p;pc=t;goto out;}
L4f947d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f9525;
L4f9488:steps+=2;
r0=r6;
{u32 t=5280432u,p=r4-4;ST(u32,4,p,5215375u,5215370u);r4=p;pc=t;goto out;}
L4f948f:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faa60;
L4f9498:steps+=2;
r7=1u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5215394u,5215389u);r4=p;pc=t;goto out;}
L4f94a2:steps+=6;
r2=LD(u32,4,(0u+r0),5215394u);
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5215400u);r4=p;}
r1=LD(u32,4,(28u+r4),5215401u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5215405u);r4=p;}
{u32 t=5210096u,p=r4-4;ST(u32,4,p,5215411u,5215406u);r4=p;pc=t;goto out;}
L4f94b3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9a10;
L4f94bb:steps+=3;
r6=LD(u32,4,(28u+r4),5215419u);
r7=2u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5215433u,5215428u);r4=p;pc=t;goto out;}
L4f94c9:steps+=3;
r0=LD(u32,4,(0u+r0),5215433u);
{u32 x=LD(u8,1,(4u+r0),5215435u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f9a10;
L4f94d5:steps+=2;
r3=(32u+r4);
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5215454u,5215449u);r4=p;pc=t;goto out;}
L4f94de:steps+=7;
r2=LD(u32,4,(0u+r0),5215454u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,5215464u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5215468u);r4=p;}
{u32 t=4201104u,p=r4-4;ST(u32,4,p,5215474u,5215469u);r4=p;pc=t;goto out;}
L4f94f2:steps+=2;
r6=r3;
{u32 t=5690992u,p=r4-4;ST(u32,4,p,5215481u,5215476u);r4=p;pc=t;goto out;}
L4f94f9:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9a10;
L4f9504:steps+=5;
r0=LD(u32,4,(20u+r4),5215492u);
r1=LD(u32,4,(32u+r4),5215496u);
ST(u32,4,(73888u+r0),r1,5215500u);
r1=(74132u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5215518u,5215513u);r4=p;pc=t;goto out;}
L4f951e:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4fab17;
L4f9525:steps+=3;
{u32 x=LD(u32,4,(74156u+r4),5215525u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(74136u+r4),5215532u);
if(!cf)goto L4f953c;
L4f9535:steps+=1;
r0=(74136u+r4);
L4f953c:steps+=3;
{u32 x=8092488u,p=r4-4;ST(u32,4,p,x,5215548u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5215553u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5215559u,5215554u);r4=p;pc=t;goto out;}
L4f9547:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f95ef;
L4f9552:steps+=2;
r0=r6;
{u32 t=5280432u,p=r4-4;ST(u32,4,p,5215577u,5215572u);r4=p;pc=t;goto out;}
L4f9559:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faa60;
L4f9562:steps+=2;
r7=1u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5215596u,5215591u);r4=p;pc=t;goto out;}
L4f956c:steps+=6;
r0=LD(u32,4,(0u+r0),5215596u);
r1=LD(u32,4,(24u+r4),5215598u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5215606u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5215607u);r4=p;}
{u32 t=5210096u,p=r4-4;ST(u32,4,p,5215613u,5215608u);r4=p;pc=t;goto out;}
L4f957d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9a10;
L4f9585:steps+=3;
r6=LD(u32,4,(28u+r4),5215621u);
r7=2u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5215635u,5215630u);r4=p;pc=t;goto out;}
L4f9593:steps+=3;
r1=LD(u32,4,(0u+r0),5215635u);
{u32 x=LD(u8,1,(4u+r1),5215637u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f9a10;
L4f959f:steps+=2;
r3=(32u+r4);
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5215656u,5215651u);r4=p;pc=t;goto out;}
L4f95a8:steps+=7;
r2=LD(u32,4,(0u+r0),5215656u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,5215666u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5215670u);r4=p;}
{u32 t=4201104u,p=r4-4;ST(u32,4,p,5215676u,5215671u);r4=p;pc=t;goto out;}
L4f95bc:steps+=2;
r6=r3;
{u32 t=5690992u,p=r4-4;ST(u32,4,p,5215683u,5215678u);r4=p;pc=t;goto out;}
L4f95c3:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9a10;
L4f95ce:steps+=5;
r0=LD(u32,4,(20u+r4),5215694u);
r1=LD(u32,4,(32u+r4),5215698u);
ST(u32,4,(73900u+r0),r1,5215702u);
r1=(74132u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5215720u,5215715u);r4=p;pc=t;goto out;}
L4f95e8:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4fab17;
L4f95ef:steps+=3;
{u32 x=LD(u32,4,(74156u+r4),5215727u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(74136u+r4),5215734u);
if(!cf)goto L4f9606;
L4f95ff:steps+=1;
r0=(74136u+r4);
L4f9606:steps+=3;
{u32 x=8092504u,p=r4-4;ST(u32,4,p,x,5215750u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5215755u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5215761u,5215756u);r4=p;pc=t;goto out;}
L4f9611:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f98b5;
L4f961c:steps+=2;
r0=r6;
{u32 t=5280432u,p=r4-4;ST(u32,4,p,5215779u,5215774u);r4=p;pc=t;goto out;}
L4f9623:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faa60;
L4f962c:steps+=6;
ST(u32,4,(74184u+r4),15u,5215788u);
ST(u32,4,(74180u+r4),0u,5215799u);
ST(u8,1,(74164u+r4),0u,5215810u);
r7=1u;
ST(u8,1,(74464u+r4),30u,5215823u);
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5215836u,5215831u);r4=p;pc=t;goto out;}
L4f965c:steps+=7;
r0=LD(u32,4,(0u+r0),5215836u);
r3=LD(u32,4,(24u+r4),5215838u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5215846u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5215847u);r4=p;}
r1=r3;
{u32 t=5210096u,p=r4-4;ST(u32,4,p,5215855u,5215850u);r4=p;pc=t;goto out;}
L4f966f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9897;
L4f9677:steps+=3;
r6=LD(u32,4,(28u+r4),5215863u);
r7=2u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5215877u,5215872u);r4=p;pc=t;goto out;}
L4f9685:steps+=5;
r2=LD(u32,4,(0u+r0),5215877u);
r1=(74160u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5215886u);r4=p;}
r1=r3;
{u32 t=5753328u,p=r4-4;ST(u32,4,p,5215894u,5215889u);r4=p;pc=t;goto out;}
L4f9696:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9897;
L4f969e:steps+=3;
r0=(376u+r3);
r6=(160u+r4);
{u32 t=5695280u,p=r4-4;ST(u32,4,p,5215920u,5215915u);r4=p;pc=t;goto out;}
L4f96b0:steps+=4;
r2=(74160u+r4);
r6=(74104u+r4);
ST(u8,1,(74464u+r4),31u,5215934u);
{u32 t=5693296u,p=r4-4;ST(u32,4,p,5215947u,5215942u);r4=p;pc=t;goto out;}
L4f96cb:steps+=3;
r1=(160u+r4);
ST(u8,1,(74464u+r4),33u,5215954u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5215967u,5215962u);r4=p;pc=t;goto out;}
L4f96df:steps+=7;
r0=LD(u32,4,(8546724u),5215967u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1284u+r0),5215972u)))<<0)&255u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5215978u);r4=p;}
r1=(64u+r4);
ST(u8,1,(103u+r4),((r2>>0)&255u),5215987u);
ST(u8,1,(1284u+r0),0u,5215991u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5216003u,5215998u);r4=p;pc=t;goto out;}
L4f9703:steps+=13;
r2=(98u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5216007u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5216012u);r4=p;}
ST(u8,1,(74472u+r4),34u,5216013u);
r1=LD(u32,4,(88u+r3),5216021u);
r0=LD(u32,4,(0u+r1),5216024u);
r0=LD(u32,4,(268u+r0),5216026u);
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5216034u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5216039u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5216042u,5216040u);r4=p;pc=t;goto out;}
L4f972a:steps+=3;
r1=(60u+r4);
ST(u8,1,(74464u+r4),36u,5216046u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5216059u,5216054u);r4=p;pc=t;goto out;}
L4f973b:steps+=7;
r6=LD(u32,4,(20u+r4),5216059u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5216063u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5216065u);r4=p;}
r2=(74112u+r4);
r1=(73836u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5216080u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5216086u,5216081u);r4=p;pc=t;goto out;}
L4f9756:steps+=5;
r0=LD(u32,4,(8546724u),5216086u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(99u+r4),5216091u)))<<0)&255u);
ST(u8,1,(1284u+r0),((r1>>0)&255u),5216095u);
r1=(40u+r4);
{u32 t=5277040u,p=r4-4;ST(u32,4,p,5216110u,5216105u);r4=p;pc=t;goto out;}
L4f976e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9842;
L4f9776:steps+=2;
{u32 x=LD(u8,1,(98u+r4),5216118u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f97fc;
L4f9781:steps+=1;
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5216134u,5216129u);r4=p;pc=t;goto out;}
L4f9786:steps+=4;
r2=LD(u32,4,(0u+r0),5216134u);
r1=r0;
r0=LD(u32,4,(136u+r2),5216138u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5216146u,5216144u);r4=p;pc=t;goto out;}
L4f9792:steps+=3;
{u32 x=8092520u,p=r4-4;ST(u32,4,p,x,5216146u);r4=p;}
r1=(104u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5216160u,5216155u);r4=p;pc=t;goto out;}
L4f97a0:steps+=3;
r0=(40u+r4);
ST(u8,1,(74464u+r4),37u,5216164u);
{u32 t=5277072u,p=r4-4;ST(u32,4,p,5216177u,5216172u);r4=p;pc=t;goto out;}
L4f97b1:steps+=5;
r1=(74104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5216184u);r4=p;}
r7=(132u+r4);
r3=r0;
{u32 t=5693184u,p=r4-4;ST(u32,4,p,5216199u,5216194u);r4=p;pc=t;goto out;}
L4f97c7:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(74464u+r4),38u,5216202u);
r2=LD(u32,4,(0u+r3),5216210u);
r2=LD(u32,4,(200u+r2),5216212u);
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5216222u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5216223u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5216228u,5216226u);r4=p;pc=t;goto out;}
L4f97e4:steps+=2;
r1=r7;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5216235u,5216230u);r4=p;pc=t;goto out;}
L4f97eb:steps+=3;
r1=(100u+r4);
ST(u8,1,(74464u+r4),36u,5216239u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5216252u,5216247u);r4=p;pc=t;goto out;}
L4f97fc:steps+=4;
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5216256u);r4=p;}
r0=(73824u+r6);
{u32 t=5276928u,p=r4-4;ST(u32,4,p,5216268u,5216263u);r4=p;pc=t;goto out;}
L4f980c:steps+=3;
r6=(40u+r4);
ST(u8,1,(74464u+r4),33u,5216272u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,5216285u,5216280u);r4=p;pc=t;goto out;}
L4f981d:steps+=2;
r1=(74104u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5216297u,5216292u);r4=p;pc=t;goto out;}
L4f9829:steps+=3;
r1=(74160u+r4);
ST(u8,1,(74464u+r4),0u,5216304u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5216317u,5216312u);r4=p;pc=t;goto out;}
L4f983d:steps+=1;
{if(steps>=X->end){pc=5213626u;goto out_flags;}goto L4f8dba;}
L4f9842:steps+=3;
{u32 x=8092532u,p=r4-4;ST(u32,4,p,x,5216322u);r4=p;}
r1=(104u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5216336u,5216331u);r4=p;pc=t;goto out;}
L4f9850:steps+=7;
ST(u8,1,(74464u+r4),39u,5216336u);
r2=LD(u32,4,(0u+r3),5216344u);
r2=LD(u32,4,(0u+r2),5216346u);
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5216352u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5216357u,5216355u);r4=p;pc=t;goto out;}
L4f9865:steps+=2;
r1=(100u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5216366u,5216361u);r4=p;pc=t;goto out;}
L4f986e:steps+=3;
r6=(40u+r4);
ST(u8,1,(74464u+r4),33u,5216370u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,5216383u,5216378u);r4=p;pc=t;goto out;}
L4f987f:steps+=2;
r1=(74104u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5216395u,5216390u);r4=p;pc=t;goto out;}
L4f988b:steps+=2;
r1=(74160u+r4);
goto L4fab04;
L4f9897:steps+=4;
r1=(74160u+r4);
ST(u8,1,(19u+r4),1u,5216414u);
ST(u8,1,(74464u+r4),0u,5216419u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5216432u,5216427u);r4=p;pc=t;goto out;}
L4f98b0:steps+=1;
{if(steps>=X->end){pc=5213626u;goto out_flags;}goto L4f8dba;}
L4f98b5:steps+=3;
{u32 x=LD(u32,4,(74156u+r4),5216437u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(74136u+r4),5216444u);
if(!cf)goto L4f98cc;
L4f98c5:steps+=1;
r0=(74136u+r4);
L4f98cc:steps+=3;
{u32 x=8092556u,p=r4-4;ST(u32,4,p,x,5216460u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5216465u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5216471u,5216466u);r4=p;pc=t;goto out;}
L4f98d7:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f9988;
L4f98e2:steps+=2;
r0=r6;
{u32 t=5280432u,p=r4-4;ST(u32,4,p,5216489u,5216484u);r4=p;pc=t;goto out;}
L4f98e9:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faa60;
L4f98f2:steps+=2;
r7=1u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5216508u,5216503u);r4=p;pc=t;goto out;}
L4f98fc:steps+=6;
r2=LD(u32,4,(0u+r0),5216508u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5216514u);r4=p;}
r1=LD(u32,4,(28u+r4),5216515u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5216519u);r4=p;}
{u32 t=5210096u,p=r4-4;ST(u32,4,p,5216525u,5216520u);r4=p;pc=t;goto out;}
L4f990d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9a10;
L4f9915:steps+=3;
r6=LD(u32,4,(28u+r4),5216533u);
r7=2u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5216547u,5216542u);r4=p;pc=t;goto out;}
L4f9923:steps+=3;
r0=LD(u32,4,(0u+r0),5216547u);
{u32 x=LD(u8,1,(4u+r0),5216549u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f9a10;
L4f992f:steps+=2;
r3=(20u+r4);
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5216568u,5216563u);r4=p;pc=t;goto out;}
L4f9938:steps+=7;
r2=LD(u32,4,(0u+r0),5216568u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,5216578u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5216582u);r4=p;}
{u32 t=4201104u,p=r4-4;ST(u32,4,p,5216588u,5216583u);r4=p;pc=t;goto out;}
L4f994c:steps+=2;
r6=r3;
{u32 t=5690992u,p=r4-4;ST(u32,4,p,5216595u,5216590u);r4=p;pc=t;goto out;}
L4f9953:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9a10;
L4f995e:steps+=3;
r0=LD(u32,4,(20u+r4),5216606u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4f9a10;
L4f996b:steps+=4;
r1=LD(u32,4,(32u+r4),5216619u);
ST(u32,4,(73864u+r1),r0,5216623u);
r1=(74132u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5216641u,5216636u);r4=p;pc=t;goto out;}
L4f9981:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4fab17;
L4f9988:steps+=3;
{u32 x=LD(u32,4,(74156u+r4),5216648u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(74136u+r4),5216655u);
if(!cf)goto L4f999f;
L4f9998:steps+=1;
r0=(74136u+r4);
L4f999f:steps+=3;
{u32 x=8092576u,p=r4-4;ST(u32,4,p,x,5216671u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5216676u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5216682u,5216677u);r4=p;pc=t;goto out;}
L4f99aa:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f9a33;
L4f99b5:steps+=2;
r0=r6;
{u32 t=5280432u,p=r4-4;ST(u32,4,p,5216700u,5216695u);r4=p;pc=t;goto out;}
L4f99bc:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faa60;
L4f99c5:steps+=2;
r7=1u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5216719u,5216714u);r4=p;pc=t;goto out;}
L4f99cf:steps+=6;
r0=LD(u32,4,(0u+r0),5216719u);
r1=LD(u32,4,(24u+r4),5216721u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5216729u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5216730u);r4=p;}
{u32 t=5210096u,p=r4-4;ST(u32,4,p,5216736u,5216731u);r4=p;pc=t;goto out;}
L4f99e0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9a10;
L4f99e4:steps+=3;
r6=LD(u32,4,(28u+r4),5216740u);
r7=2u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5216754u,5216749u);r4=p;pc=t;goto out;}
L4f99f2:steps+=2;
r7=LD(u32,4,(20u+r4),5216754u);
{u32 x=r7,y=(73792u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4f99fc:steps+=4;
r1=LD(u32,4,(0u+r0),5216764u);
r2=LD(u32,4,(24u+r4),5216766u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5216770u);r4=p;}
{u32 t=5210416u,p=r4-4;ST(u32,4,p,5216776u,5216771u);r4=p;pc=t;goto out;}
L4f9a08:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5213211u;goto out_flags;}goto L4f8c1b;}
L4f9a10:steps+=1;
r7=16u;
L4f9a15:steps+=3;
{u32 x=8092940u,p=r4-4;ST(u32,4,p,x,5216789u);r4=p;}
r1=(74164u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5216806u,5216801u);r4=p;pc=t;goto out;}
L4f9a26:steps+=2;
ST(u8,1,(74464u+r4),58u,5216806u);
goto L4faa95;
L4f9a33:steps+=3;
{u32 x=LD(u32,4,(74156u+r4),5216819u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(74136u+r4),5216826u);
if(!cf)goto L4f9a4a;
L4f9a43:steps+=1;
r0=(74136u+r4);
L4f9a4a:steps+=3;
{u32 x=8092596u,p=r4-4;ST(u32,4,p,x,5216842u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5216847u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5216853u,5216848u);r4=p;pc=t;goto out;}
L4f9a55:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f9aa8;
L4f9a5c:steps+=2;
r0=r6;
{u32 t=5280432u,p=r4-4;ST(u32,4,p,5216867u,5216862u);r4=p;pc=t;goto out;}
L4f9a63:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faa60;
L4f9a6c:steps+=2;
r7=1u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5216886u,5216881u);r4=p;pc=t;goto out;}
L4f9a76:steps+=6;
r0=LD(u32,4,(0u+r0),5216886u);
r1=LD(u32,4,(24u+r4),5216888u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5216896u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5216897u);r4=p;}
{u32 t=5210096u,p=r4-4;ST(u32,4,p,5216903u,5216898u);r4=p;pc=t;goto out;}
L4f9a87:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5216784u;goto out_flags;}goto L4f9a10;}
L4f9a8b:steps+=3;
r6=LD(u32,4,(28u+r4),5216907u);
r7=2u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5216921u,5216916u);r4=p;pc=t;goto out;}
L4f9a99:steps+=3;
r7=LD(u32,4,(20u+r4),5216921u);
{u32 x=r7,y=(73808u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5216764u;goto out_flags;}goto L4f99fc;}
L4f9aa8:steps+=3;
{u32 x=LD(u32,4,(74156u+r4),5216936u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(74136u+r4),5216943u);
if(!cf)goto L4f9abf;
L4f9ab8:steps+=1;
r0=(74136u+r4);
L4f9abf:steps+=3;
{u32 x=8092616u,p=r4-4;ST(u32,4,p,x,5216959u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5216964u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5216970u,5216965u);r4=p;pc=t;goto out;}
L4f9aca:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f9b72;
L4f9ad5:steps+=2;
r0=r6;
{u32 t=5280432u,p=r4-4;ST(u32,4,p,5216988u,5216983u);r4=p;pc=t;goto out;}
L4f9adc:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faa60;
L4f9ae5:steps+=2;
r7=1u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5217007u,5217002u);r4=p;pc=t;goto out;}
L4f9aef:steps+=6;
r0=LD(u32,4,(0u+r0),5217007u);
r1=LD(u32,4,(24u+r4),5217009u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5217017u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5217018u);r4=p;}
{u32 t=5210096u,p=r4-4;ST(u32,4,p,5217024u,5217019u);r4=p;pc=t;goto out;}
L4f9b00:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5216784u;goto out_flags;}goto L4f9a10;}
L4f9b08:steps+=3;
r6=LD(u32,4,(28u+r4),5217032u);
r7=2u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5217046u,5217041u);r4=p;pc=t;goto out;}
L4f9b16:steps+=3;
r1=LD(u32,4,(0u+r0),5217046u);
{u32 x=LD(u8,1,(4u+r1),5217048u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5216784u;goto out_flags;}goto L4f9a10;}
L4f9b22:steps+=2;
r3=(32u+r4);
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5217067u,5217062u);r4=p;pc=t;goto out;}
L4f9b2b:steps+=7;
r2=LD(u32,4,(0u+r0),5217067u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,5217077u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5217081u);r4=p;}
{u32 t=4201104u,p=r4-4;ST(u32,4,p,5217087u,5217082u);r4=p;pc=t;goto out;}
L4f9b3f:steps+=2;
r6=r3;
{u32 t=5690992u,p=r4-4;ST(u32,4,p,5217094u,5217089u);r4=p;pc=t;goto out;}
L4f9b46:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5216784u;goto out_flags;}goto L4f9a10;}
L4f9b51:steps+=5;
r0=LD(u32,4,(20u+r4),5217105u);
r1=LD(u32,4,(32u+r4),5217109u);
ST(u32,4,(73892u+r0),r1,5217113u);
r1=(74132u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5217131u,5217126u);r4=p;pc=t;goto out;}
L4f9b6b:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4fab17;
L4f9b72:steps+=3;
{u32 x=LD(u32,4,(74156u+r4),5217138u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(74136u+r4),5217145u);
if(!cf)goto L4f9b89;
L4f9b82:steps+=1;
r0=(74136u+r4);
L4f9b89:steps+=3;
{u32 x=8092632u,p=r4-4;ST(u32,4,p,x,5217161u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5217166u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5217172u,5217167u);r4=p;pc=t;goto out;}
L4f9b94:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f9c3c;
L4f9b9f:steps+=2;
r0=r6;
{u32 t=5280432u,p=r4-4;ST(u32,4,p,5217190u,5217185u);r4=p;pc=t;goto out;}
L4f9ba6:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faa60;
L4f9baf:steps+=2;
r7=1u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5217209u,5217204u);r4=p;pc=t;goto out;}
L4f9bb9:steps+=6;
r0=LD(u32,4,(0u+r0),5217209u);
r1=LD(u32,4,(24u+r4),5217211u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5217219u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5217220u);r4=p;}
{u32 t=5210096u,p=r4-4;ST(u32,4,p,5217226u,5217221u);r4=p;pc=t;goto out;}
L4f9bca:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5216784u;goto out_flags;}goto L4f9a10;}
L4f9bd2:steps+=3;
r6=LD(u32,4,(28u+r4),5217234u);
r7=2u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5217248u,5217243u);r4=p;pc=t;goto out;}
L4f9be0:steps+=3;
r1=LD(u32,4,(0u+r0),5217248u);
{u32 x=LD(u8,1,(4u+r1),5217250u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5216784u;goto out_flags;}goto L4f9a10;}
L4f9bec:steps+=2;
r3=(32u+r4);
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5217269u,5217264u);r4=p;pc=t;goto out;}
L4f9bf5:steps+=7;
r2=LD(u32,4,(0u+r0),5217269u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,5217279u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5217283u);r4=p;}
{u32 t=4201104u,p=r4-4;ST(u32,4,p,5217289u,5217284u);r4=p;pc=t;goto out;}
L4f9c09:steps+=2;
r6=r3;
{u32 t=5690992u,p=r4-4;ST(u32,4,p,5217296u,5217291u);r4=p;pc=t;goto out;}
L4f9c10:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5216784u;goto out_flags;}goto L4f9a10;}
L4f9c1b:steps+=5;
r0=LD(u32,4,(20u+r4),5217307u);
r1=LD(u32,4,(32u+r4),5217311u);
ST(u32,4,(73896u+r0),r1,5217315u);
r1=(74132u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5217333u,5217328u);r4=p;pc=t;goto out;}
L4f9c35:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4fab17;
L4f9c3c:steps+=3;
{u32 x=LD(u32,4,(74156u+r4),5217340u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(74136u+r4),5217347u);
if(!cf)goto L4f9c53;
L4f9c4c:steps+=1;
r0=(74136u+r4);
L4f9c53:steps+=3;
{u32 x=8092656u,p=r4-4;ST(u32,4,p,x,5217363u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5217368u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5217374u,5217369u);r4=p;pc=t;goto out;}
L4f9c5e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f9d06;
L4f9c69:steps+=2;
r0=r6;
{u32 t=5280432u,p=r4-4;ST(u32,4,p,5217392u,5217387u);r4=p;pc=t;goto out;}
L4f9c70:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faa60;
L4f9c79:steps+=2;
r7=1u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5217411u,5217406u);r4=p;pc=t;goto out;}
L4f9c83:steps+=6;
r0=LD(u32,4,(0u+r0),5217411u);
r1=LD(u32,4,(24u+r4),5217413u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5217421u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5217422u);r4=p;}
{u32 t=5210096u,p=r4-4;ST(u32,4,p,5217428u,5217423u);r4=p;pc=t;goto out;}
L4f9c94:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5216784u;goto out_flags;}goto L4f9a10;}
L4f9c9c:steps+=3;
r6=LD(u32,4,(28u+r4),5217436u);
r7=2u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5217450u,5217445u);r4=p;pc=t;goto out;}
L4f9caa:steps+=3;
r1=LD(u32,4,(0u+r0),5217450u);
{u32 x=LD(u8,1,(4u+r1),5217452u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5216784u;goto out_flags;}goto L4f9a10;}
L4f9cb6:steps+=2;
r3=(32u+r4);
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5217471u,5217466u);r4=p;pc=t;goto out;}
L4f9cbf:steps+=7;
r2=LD(u32,4,(0u+r0),5217471u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,5217481u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5217485u);r4=p;}
{u32 t=4201104u,p=r4-4;ST(u32,4,p,5217491u,5217486u);r4=p;pc=t;goto out;}
L4f9cd3:steps+=2;
r6=r3;
{u32 t=5690992u,p=r4-4;ST(u32,4,p,5217498u,5217493u);r4=p;pc=t;goto out;}
L4f9cda:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5216784u;goto out_flags;}goto L4f9a10;}
L4f9ce5:steps+=5;
r0=LD(u32,4,(20u+r4),5217509u);
r1=LD(u32,4,(32u+r4),5217513u);
ST(u32,4,(73908u+r0),r1,5217517u);
r1=(74132u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5217535u,5217530u);r4=p;pc=t;goto out;}
L4f9cff:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4fab17;
L4f9d06:steps+=3;
{u32 x=LD(u32,4,(74156u+r4),5217542u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(74136u+r4),5217549u);
if(!cf)goto L4f9d1d;
L4f9d16:steps+=1;
r0=(74136u+r4);
L4f9d1d:steps+=3;
{u32 x=8092684u,p=r4-4;ST(u32,4,p,x,5217565u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5217570u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5217576u,5217571u);r4=p;pc=t;goto out;}
L4f9d28:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f9e21;
L4f9d33:steps+=2;
r0=r6;
{u32 t=5280432u,p=r4-4;ST(u32,4,p,5217594u,5217589u);r4=p;pc=t;goto out;}
L4f9d3a:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faa60;
L4f9d43:steps+=6;
ST(u32,4,(74108u+r4),r3,5217603u);
ST(u32,4,(74112u+r4),r3,5217610u);
ST(u32,4,(74116u+r4),r3,5217617u);
r7=1u;
ST(u8,1,(74464u+r4),40u,5217629u);
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5217642u,5217637u);r4=p;pc=t;goto out;}
L4f9d6a:steps+=6;
r0=LD(u32,4,(0u+r0),5217642u);
r1=LD(u32,4,(24u+r4),5217644u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5217652u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5217653u);r4=p;}
{u32 t=5210096u,p=r4-4;ST(u32,4,p,5217659u,5217654u);r4=p;pc=t;goto out;}
L4f9d7b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9e03;
L4f9d83:steps+=3;
r6=LD(u32,4,(28u+r4),5217667u);
r7=2u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5217681u,5217676u);r4=p;pc=t;goto out;}
L4f9d91:steps+=7;
r2=LD(u32,4,(0u+r0),5217681u);
r0=LD(u32,4,(24u+r4),5217683u);
r1=(74104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5217694u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5217695u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5217696u);r4=p;}
{u32 t=5755552u,p=r4-4;ST(u32,4,p,5217702u,5217697u);r4=p;pc=t;goto out;}
L4f9da6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9e03;
L4f9daa:steps+=3;
r1=LD(u32,4,(74108u+r4),5217706u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9e03;
L4f9db5:steps+=5;
r0=LD(u32,4,(74112u+r4),5217717u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f9e03;
L4f9dc5:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(74104u+r4);
{u32 t=4321840u,p=r4-4;ST(u32,4,p,5217747u,5217742u);r4=p;pc=t;goto out;}
L4f9dd3:steps+=5;
r1=LD(u32,4,(0u+r0),5217747u);
r3=LD(u32,4,(20u+r4),5217749u);
r7=1u;
ST(u32,4,(73868u+r3),r1,5217758u);
{u32 t=4321840u,p=r4-4;ST(u32,4,p,5217769u,5217764u);r4=p;pc=t;goto out;}
L4f9de9:steps+=4;
r2=LD(u32,4,(0u+r0),5217769u);
ST(u32,4,(73872u+r3),r2,5217771u);
ST(u8,1,(74464u+r4),0u,5217777u);
{u32 t=4232736u,p=r4-4;ST(u32,4,p,5217790u,5217785u);r4=p;pc=t;goto out;}
L4f9dfe:steps+=1;
{if(steps>=X->end){pc=5213626u;goto out_flags;}goto L4f8dba;}
L4f9e03:steps+=4;
r6=(74104u+r4);
ST(u8,1,(19u+r4),1u,5217802u);
ST(u8,1,(74464u+r4),0u,5217807u);
{u32 t=4232736u,p=r4-4;ST(u32,4,p,5217820u,5217815u);r4=p;pc=t;goto out;}
L4f9e1c:steps+=1;
{if(steps>=X->end){pc=5213626u;goto out_flags;}goto L4f8dba;}
L4f9e21:steps+=3;
{u32 x=LD(u32,4,(74156u+r4),5217825u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(74136u+r4),5217832u);
if(!cf)goto L4f9e38;
L4f9e31:steps+=1;
r0=(74136u+r4);
L4f9e38:steps+=3;
{u32 x=8092700u,p=r4-4;ST(u32,4,p,x,5217848u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5217853u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5217859u,5217854u);r4=p;pc=t;goto out;}
L4f9e43:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f9fc6;
L4f9e4e:steps+=2;
r0=r6;
{u32 t=5280432u,p=r4-4;ST(u32,4,p,5217877u,5217872u);r4=p;pc=t;goto out;}
L4f9e55:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faa60;
L4f9e5e:steps+=9;
ST(u32,4,(74108u+r4),r3,5217886u);
ST(u32,4,(74112u+r4),r3,5217893u);
ST(u32,4,(74116u+r4),r3,5217900u);
ST(u32,4,(64u+r4),r3,5217907u);
ST(u32,4,(68u+r4),r3,5217911u);
ST(u32,4,(72u+r4),r3,5217915u);
r7=1u;
ST(u8,1,(74464u+r4),42u,5217924u);
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5217937u,5217932u);r4=p;pc=t;goto out;}
L4f9e91:steps+=6;
r2=LD(u32,4,(0u+r0),5217937u);
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5217943u);r4=p;}
r1=LD(u32,4,(28u+r4),5217944u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5217948u);r4=p;}
{u32 t=5210096u,p=r4-4;ST(u32,4,p,5217954u,5217949u);r4=p;pc=t;goto out;}
L4f9ea2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9fb3;
L4f9eaa:steps+=3;
r6=LD(u32,4,(28u+r4),5217962u);
r7=2u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5217976u,5217971u);r4=p;pc=t;goto out;}
L4f9eb8:steps+=5;
r1=LD(u32,4,(24u+r4),5217976u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5217980u);r4=p;}
r1=LD(u32,4,(0u+r0),5217981u);
r2=(74108u+r4);
{u32 t=5754800u,p=r4-4;ST(u32,4,p,5217995u,5217990u);r4=p;pc=t;goto out;}
L4f9ecb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9fb3;
L4f9ed3:steps+=2;
r7=3u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5218013u,5218008u);r4=p;pc=t;goto out;}
L4f9edd:steps+=7;
r0=LD(u32,4,(0u+r0),5218013u);
r1=LD(u32,4,(24u+r4),5218015u);
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5218023u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5218024u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5218025u);r4=p;}
{u32 t=5755552u,p=r4-4;ST(u32,4,p,5218031u,5218026u);r4=p;pc=t;goto out;}
L4f9eef:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f9fb3;
L4f9ef7:steps+=3;
r0=LD(u32,4,(64u+r4),5218039u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f9f03;
L4f9eff:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4f9f0c;
L4f9f03:steps+=3;
r6=LD(u32,4,(68u+r4),5218051u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L4f9f0c:steps+=2;
r1=(74104u+r4);
{u32 t=4214416u,p=r4-4;ST(u32,4,p,5218072u,5218067u);r4=p;pc=t;goto out;}
L4f9f18:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f9fa0;
L4f9f20:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4f9fb8;
L4f9f2a:steps+=1;
r3=(0u+r3);
L4f9f30:steps+=2;
r6=(74104u+r4);
{u32 t=4214464u,p=r4-4;ST(u32,4,p,5218108u,5218103u);r4=p;pc=t;goto out;}
L4f9f3c:steps+=2;
{u32 x=LD(u32,4,(20u+r0),5218108u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f9f7a;
L4f9f42:steps+=2;
r6=(60u+r4);
{u32 t=4321840u,p=r4-4;ST(u32,4,p,5218123u,5218118u);r4=p;pc=t;goto out;}
L4f9f4b:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5218123u);r4=p;}
r6=(74108u+r4);
r3=r0;
{u32 t=4214464u,p=r4-4;ST(u32,4,p,5218139u,5218134u);r4=p;pc=t;goto out;}
L4f9f5b:steps+=2;
r1=r0;
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5218146u,5218141u);r4=p;pc=t;goto out;}
L4f9f62:steps+=7;
r0=LD(u8,1,(0u+r0),5218146u);
r1=LD(u32,4,(20u+r4),5218149u);
r2=(0u+r0+(r0<<3));
r0=LD(u32,4,(0u+r3),5218156u);
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(344u+r2+(r1<<0)),r0,5218161u);
goto L4f9f7f;
L4f9f7a:steps+=1;
ST(u8,1,(19u+r4),1u,5218170u);
L4f9f7f:steps+=3;
r1=(74104u+r4);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4214416u,p=r4-4;ST(u32,4,p,5218190u,5218185u);r4=p;pc=t;goto out;}
L4f9f8e:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5218096u;goto out_flags;}goto L4f9f30;}
L4f9f92:steps+=2;
r6=(60u+r4);
{u32 t=4232736u,p=r4-4;ST(u32,4,p,5218203u,5218198u);r4=p;pc=t;goto out;}
L4f9f9b:steps+=1;
{if(steps>=X->end){pc=5213606u;goto out_flags;}goto L4f8da6;}
L4f9fa0:steps+=3;
r6=(60u+r4);
ST(u8,1,(39u+r4),1u,5218212u);
{u32 t=4232736u,p=r4-4;ST(u32,4,p,5218222u,5218217u);r4=p;pc=t;goto out;}
L4f9fae:steps+=1;
{if(steps>=X->end){pc=5213606u;goto out_flags;}goto L4f8da6;}
L4f9fb3:steps+=1;
ST(u8,1,(19u+r4),1u,5218227u);
L4f9fb8:steps+=2;
r6=(60u+r4);
{u32 t=4232736u,p=r4-4;ST(u32,4,p,5218241u,5218236u);r4=p;pc=t;goto out;}
L4f9fc1:steps+=1;
{if(steps>=X->end){pc=5213606u;goto out_flags;}goto L4f8da6;}
L4f9fc6:steps+=3;
{u32 x=LD(u32,4,(74156u+r4),5218246u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(74136u+r4),5218253u);
if(!cf)goto L4f9fdd;
L4f9fd6:steps+=1;
r0=(74136u+r4);
L4f9fdd:steps+=3;
{u32 x=8092720u,p=r4-4;ST(u32,4,p,x,5218269u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5218274u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5218280u,5218275u);r4=p;pc=t;goto out;}
L4f9fe8:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fa0b3;
L4f9ff3:steps+=2;
r0=r6;
{u32 t=5280432u,p=r4-4;ST(u32,4,p,5218298u,5218293u);r4=p;pc=t;goto out;}
L4f9ffa:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faa60;
L4fa003:steps+=6;
ST(u32,4,(74108u+r4),r3,5218307u);
ST(u32,4,(74112u+r4),r3,5218314u);
ST(u32,4,(74116u+r4),r3,5218321u);
r7=1u;
ST(u8,1,(74464u+r4),43u,5218333u);
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5218346u,5218341u);r4=p;pc=t;goto out;}
L4fa02a:steps+=6;
r0=LD(u32,4,(0u+r0),5218346u);
r1=LD(u32,4,(24u+r4),5218348u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5218356u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5218357u);r4=p;}
{u32 t=5210096u,p=r4-4;ST(u32,4,p,5218363u,5218358u);r4=p;pc=t;goto out;}
L4fa03b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5217795u;goto out_flags;}goto L4f9e03;}
L4fa043:steps+=3;
r6=LD(u32,4,(28u+r4),5218371u);
r7=2u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5218385u,5218380u);r4=p;pc=t;goto out;}
L4fa051:steps+=3;
r1=LD(u32,4,(0u+r0),5218385u);
{u32 x=LD(u8,1,(4u+r1),5218387u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5217795u;goto out_flags;}goto L4f9e03;}
L4fa05d:steps+=2;
r3=(32u+r4);
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5218406u,5218401u);r4=p;pc=t;goto out;}
L4fa066:steps+=7;
r2=LD(u32,4,(0u+r0),5218406u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,5218416u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5218420u);r4=p;}
{u32 t=4201104u,p=r4-4;ST(u32,4,p,5218426u,5218421u);r4=p;pc=t;goto out;}
L4fa07a:steps+=2;
r6=r3;
{u32 t=5690992u,p=r4-4;ST(u32,4,p,5218433u,5218428u);r4=p;pc=t;goto out;}
L4fa081:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5217795u;goto out_flags;}goto L4f9e03;}
L4fa08c:steps+=6;
r0=LD(u32,4,(20u+r4),5218444u);
r1=LD(u32,4,(32u+r4),5218448u);
r6=(74104u+r4);
ST(u32,4,(73876u+r0),r1,5218459u);
ST(u8,1,(74464u+r4),0u,5218465u);
{u32 t=4232736u,p=r4-4;ST(u32,4,p,5218478u,5218473u);r4=p;pc=t;goto out;}
L4fa0ae:steps+=1;
{if(steps>=X->end){pc=5213626u;goto out_flags;}goto L4f8dba;}
L4fa0b3:steps+=3;
{u32 x=LD(u32,4,(74156u+r4),5218483u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(74136u+r4),5218490u);
if(!cf)goto L4fa0ca;
L4fa0c3:steps+=1;
r0=(74136u+r4);
L4fa0ca:steps+=3;
{u32 x=8092736u,p=r4-4;ST(u32,4,p,x,5218506u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5218511u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5218517u,5218512u);r4=p;pc=t;goto out;}
L4fa0d5:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fa463;
L4fa0e0:steps+=2;
r0=r6;
{u32 t=5280432u,p=r4-4;ST(u32,4,p,5218535u,5218530u);r4=p;pc=t;goto out;}
L4fa0e7:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faa60;
L4fa0f0:steps+=7;
ST(u32,4,(74108u+r4),r3,5218544u);
ST(u32,4,(74112u+r4),r3,5218551u);
ST(u32,4,(74116u+r4),r3,5218558u);
r2=(74160u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5218572u);r4=p;}
ST(u8,1,(74468u+r4),44u,5218573u);
{u32 t=5749552u,p=r4-4;ST(u32,4,p,5218586u,5218581u);r4=p;pc=t;goto out;}
L4fa11a:steps+=3;
r7=1u;
ST(u8,1,(74464u+r4),45u,5218591u);
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5218604u,5218599u);r4=p;pc=t;goto out;}
L4fa12c:steps+=6;
r2=LD(u32,4,(0u+r0),5218604u);
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5218610u);r4=p;}
r1=LD(u32,4,(28u+r4),5218611u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5218615u);r4=p;}
{u32 t=5210096u,p=r4-4;ST(u32,4,p,5218621u,5218616u);r4=p;pc=t;goto out;}
L4fa13d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fa445;
L4fa145:steps+=3;
r6=LD(u32,4,(28u+r4),5218629u);
r7=2u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5218643u,5218638u);r4=p;pc=t;goto out;}
L4fa153:steps+=5;
r1=LD(u32,4,(24u+r4),5218643u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5218647u);r4=p;}
r1=LD(u32,4,(0u+r0),5218648u);
r2=(74108u+r4);
{u32 t=5754800u,p=r4-4;ST(u32,4,p,5218662u,5218657u);r4=p;pc=t;goto out;}
L4fa166:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fa445;
L4fa16e:steps+=2;
r7=3u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5218680u,5218675u);r4=p;pc=t;goto out;}
L4fa178:steps+=4;
r0=LD(u32,4,(0u+r0),5218680u);
r1=LD(u32,4,(24u+r4),5218682u);
r6=(74160u+r4);
{u32 t=5755488u,p=r4-4;ST(u32,4,p,5218698u,5218693u);r4=p;pc=t;goto out;}
L4fa18a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fa445;
L4fa192:steps+=3;
r0=LD(u32,4,(74172u+r4),5218706u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fa1a1;
L4fa19d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4fa1ad;
L4fa1a1:steps+=3;
r7=LD(u32,4,(74176u+r4),5218721u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L4fa1ad:steps+=2;
r1=(74104u+r4);
{u32 t=4214416u,p=r4-4;ST(u32,4,p,5218745u,5218740u);r4=p;pc=t;goto out;}
L4fa1b9:steps+=3;
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fa427;
L4fa1c3:steps+=3;
r2=LD(u32,4,(56u+r4),5218755u);
r1=(73824u+r2);
{u32 t=5277040u,p=r4-4;ST(u32,4,p,5218770u,5218765u);r4=p;pc=t;goto out;}
L4fa1d2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fa3f7;
L4fa1da:steps+=1;
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5218783u,5218778u);r4=p;pc=t;goto out;}
L4fa1df:steps+=1;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5218788u,5218783u);r4=p;pc=t;goto out;}
L4fa1e4:steps+=2;
ST(u32,4,(88u+r4),r0,5218788u);
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5218797u,5218792u);r4=p;pc=t;goto out;}
L4fa1ed:steps+=1;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5218802u,5218797u);r4=p;pc=t;goto out;}
L4fa1f2:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,5218806u);
ST(u32,4,(32u+r4),r7,5218810u);
if((cf|zf))goto L4fa355;
L4fa204:steps+=6;
ST(u32,4,(64u+r4),r3,5218820u);
ST(u32,4,(68u+r4),r3,5218824u);
ST(u32,4,(72u+r4),r3,5218828u);
r6=(74104u+r4);
ST(u8,1,(74464u+r4),46u,5218839u);
{u32 t=4214464u,p=r4-4;ST(u32,4,p,5218852u,5218847u);r4=p;pc=t;goto out;}
L4fa224:steps+=2;
{u32 x=LD(u32,4,(20u+r0),5218852u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fa328;
L4fa22e:steps+=2;
r6=(74168u+r4);
{u32 t=5280496u,p=r4-4;ST(u32,4,p,5218874u,5218869u);r4=p;pc=t;goto out;}
L4fa23a:steps+=7;
r0=LD(u32,4,(0u+r0),5218874u);
r1=LD(u32,4,(24u+r4),5218876u);
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5218884u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5218885u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5218886u);r4=p;}
{u32 t=5755552u,p=r4-4;ST(u32,4,p,5218892u,5218887u);r4=p;pc=t;goto out;}
L4fa24c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fa328;
L4fa254:steps+=3;
r1=LD(u32,4,(64u+r4),5218900u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fa328;
L4fa260:steps+=5;
r0=LD(u32,4,(68u+r4),5218912u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fa328;
L4fa272:steps+=3;
r7=3u;
r6=(60u+r4);
{u32 t=4321840u,p=r4-4;ST(u32,4,p,5218944u,5218939u);r4=p;pc=t;goto out;}
L4fa280:steps+=4;
r2=LD(u32,4,(0u+r0),5218944u);
r7=2u;
ST(u32,4,(20u+r4),r2,5218951u);
{u32 t=4321840u,p=r4-4;ST(u32,4,p,5218960u,5218955u);r4=p;pc=t;goto out;}
L4fa290:steps+=4;
r0=LD(u32,4,(0u+r0),5218960u);
r7=1u;
ST(u32,4,(28u+r4),r0,5218967u);
{u32 t=4321840u,p=r4-4;ST(u32,4,p,5218976u,5218971u);r4=p;pc=t;goto out;}
L4fa2a0:steps+=4;
r1=LD(u32,4,(0u+r0),5218976u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(52u+r4),r1,5218980u);
{u32 t=4321840u,p=r4-4;ST(u32,4,p,5218989u,5218984u);r4=p;pc=t;goto out;}
L4fa2ad:steps+=3;
r3=LD(u32,4,(0u+r0),5218989u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4fa39b;
L4fa2b7:steps+=3;
r0=LD(u32,4,(52u+r4),5218999u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4fa39b;
L4fa2c3:steps+=4;
r2=LD(u32,4,(28u+r4),5219011u);
r1=(0u+r3+(r2<<0));
{u32 x=r1,y=(LD(u32,4,(88u+r4),5219018u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4fa39b;
L4fa2d4:steps+=4;
r2=LD(u32,4,(20u+r4),5219028u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(40u+r4),5219034u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4fa39b;
L4fa2e4:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5219044u);r4=p;}
r7=LD(u32,4,(36u+r4),5219045u);
r6=(74108u+r4);
{u32 t=4214464u,p=r4-4;ST(u32,4,p,5219061u,5219056u);r4=p;pc=t;goto out;}
L4fa2f5:steps+=2;
r1=r0;
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5219068u,5219063u);r4=p;pc=t;goto out;}
L4fa2fc:steps+=14;
r0=LD(u8,1,(0u+r0),5219068u);
r1=LD(u32,4,(56u+r4),5219071u);
r2=LD(u32,4,(52u+r4),5219075u);
r0=(0u+r0+(r0<<3));
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(64u+r0+(r1<<0));
r1=LD(u32,4,(28u+r4),5219089u);
ST(u32,4,(0u+r0),r3,5219093u);
ST(u32,4,(4u+r0),r2,5219095u);
r2=LD(u32,4,(20u+r4),5219098u);
ST(u32,4,(8u+r0),r1,5219102u);
ST(u32,4,(12u+r0),r2,5219105u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4fa32d;
L4fa328:steps+=1;
ST(u8,1,(19u+r4),1u,5219112u);
L4fa32d:steps+=2;
r6=(60u+r4);
{u32 t=4232736u,p=r4-4;ST(u32,4,p,5219126u,5219121u);r4=p;pc=t;goto out;}
L4fa336:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(74104u+r4);
ST(u32,4,(32u+r4),r7,5219136u);
{u32 t=4214416u,p=r4-4;ST(u32,4,p,5219145u,5219140u);r4=p;pc=t;goto out;}
L4fa349:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5218820u;goto out_flags;}goto L4fa204;}
L4fa351:steps+=1;
r2=LD(u32,4,(56u+r4),5219153u);
L4fa355:steps+=3;
ST(u32,4,(73904u+r2),r3,5219157u);
r0=(76u+r2);
r6=256u;
L4fa363:steps+=5;
r1=LD(u32,4,(8u+r0),5219171u);
r7=LD(u32,4,(0u+r0),5219174u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(73904u+r2),5219178u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4fa378;
L4fa372:steps+=1;
ST(u32,4,(73904u+r2),r1,5219186u);
L4fa378:steps+=3;
{u32 x=r0,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=5219171u;goto out_flags;}goto L4fa363;}
L4fa382:steps+=3;
r1=(74160u+r4);
ST(u8,1,(74464u+r4),44u,5219209u);
{u32 t=5749664u,p=r4-4;ST(u32,4,p,5219222u,5219217u);r4=p;pc=t;goto out;}
L4fa396:steps+=1;
{if(steps>=X->end){pc=5213606u;goto out_flags;}goto L4f8da6;}
L4fa39b:steps+=3;
{u32 x=8092756u,p=r4-4;ST(u32,4,p,x,5219227u);r4=p;}
r1=(104u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5219241u,5219236u);r4=p;pc=t;goto out;}
L4fa3a9:steps+=7;
r1=LD(u32,4,(24u+r4),5219241u);
ST(u8,1,(74464u+r4),47u,5219245u);
r0=LD(u32,4,(0u+r1),5219253u);
r0=LD(u32,4,(0u+r0),5219255u);
r2=(100u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5219261u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5219264u,5219262u);r4=p;pc=t;goto out;}
L4fa3c0:steps+=2;
r1=(100u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5219273u,5219268u);r4=p;pc=t;goto out;}
L4fa3c9:steps+=2;
r6=(60u+r4);
{u32 t=4232736u,p=r4-4;ST(u32,4,p,5219282u,5219277u);r4=p;pc=t;goto out;}
L4fa3d2:steps+=3;
r1=(74160u+r4);
ST(u8,1,(74464u+r4),44u,5219289u);
{u32 t=5749664u,p=r4-4;ST(u32,4,p,5219302u,5219297u);r4=p;pc=t;goto out;}
L4fa3e6:steps+=2;
r1=(74104u+r4);
{u32 t=4214352u,p=r4-4;ST(u32,4,p,5219314u,5219309u);r4=p;pc=t;goto out;}
L4fa3f2:steps+=1;
goto L4fab09;
L4fa3f7:steps+=3;
{u32 x=8092788u,p=r4-4;ST(u32,4,p,x,5219319u);r4=p;}
r1=(104u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5219333u,5219328u);r4=p;pc=t;goto out;}
L4fa405:steps+=7;
r1=LD(u32,4,(24u+r4),5219333u);
ST(u8,1,(74464u+r4),48u,5219337u);
r2=LD(u32,4,(0u+r1),5219345u);
r2=LD(u32,4,(0u+r2),5219347u);
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5219353u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5219356u,5219354u);r4=p;pc=t;goto out;}
L4fa41c:steps+=2;
r1=(100u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5219365u,5219360u);r4=p;pc=t;goto out;}
L4fa425:steps+=1;
{if(steps>=X->end){pc=5219282u;goto out_flags;}goto L4fa3d2;}
L4fa427:steps+=4;
r1=(74160u+r4);
ST(u8,1,(39u+r4),1u,5219374u);
ST(u8,1,(74464u+r4),44u,5219379u);
{u32 t=5749664u,p=r4-4;ST(u32,4,p,5219392u,5219387u);r4=p;pc=t;goto out;}
L4fa440:steps+=1;
{if(steps>=X->end){pc=5213606u;goto out_flags;}goto L4f8da6;}
L4fa445:steps+=4;
r1=(74160u+r4);
ST(u8,1,(19u+r4),1u,5219404u);
ST(u8,1,(74464u+r4),44u,5219409u);
{u32 t=5749664u,p=r4-4;ST(u32,4,p,5219422u,5219417u);r4=p;pc=t;goto out;}
L4fa45e:steps+=1;
{if(steps>=X->end){pc=5213606u;goto out_flags;}goto L4f8da6;}
L4fa463:steps+=3;
{u32 x=LD(u32,4,(74156u+r4),5219427u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(74136u+r4),5219434u);
if(!cf)goto L4fa47a;
L4fa473:steps+=1;
r0=(74136u+r4);
L4fa47a:steps+=3;
{u32 x=8092808u,p=r4-4;ST(u32,4,p,x,5219450u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5219455u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5219461u,5219456u);r4=p;pc=t;goto out;}
L4fa485:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fa687;
L4fa490:steps+=2;
r0=r6;
{u32 t=5280432u,p=r4-4;ST(u32,4,p,5219479u,5219474u);r4=p;pc=t;goto out;}
L4fa497:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faa60;
L4fa4a0:steps+=7;
ST(u32,4,(64u+r4),r3,5219488u);
ST(u32,4,(68u+r4),r3,5219492u);
ST(u32,4,(72u+r4),r3,5219496u);
r0=(74160u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5219507u);r4=p;}
ST(u8,1,(74468u+r4),49u,5219508u);
{u32 t=5749552u,p=r4-4;ST(u32,4,p,5219521u,5219516u);r4=p;pc=t;goto out;}
L4fa4c1:steps+=3;
r7=1u;
ST(u8,1,(74464u+r4),50u,5219526u);
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5219539u,5219534u);r4=p;pc=t;goto out;}
L4fa4d3:steps+=6;
r2=LD(u32,4,(0u+r0),5219539u);
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5219545u);r4=p;}
r1=LD(u32,4,(28u+r4),5219546u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5219550u);r4=p;}
{u32 t=5210096u,p=r4-4;ST(u32,4,p,5219556u,5219551u);r4=p;pc=t;goto out;}
L4fa4e4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fa665;
L4fa4ec:steps+=3;
r6=LD(u32,4,(28u+r4),5219564u);
r7=2u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5219578u,5219573u);r4=p;pc=t;goto out;}
L4fa4fa:steps+=5;
r1=LD(u32,4,(24u+r4),5219578u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5219582u);r4=p;}
r1=LD(u32,4,(0u+r0),5219583u);
r2=(64u+r4);
{u32 t=5754800u,p=r4-4;ST(u32,4,p,5219594u,5219589u);r4=p;pc=t;goto out;}
L4fa50a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fa665;
L4fa512:steps+=2;
r7=3u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5219612u,5219607u);r4=p;pc=t;goto out;}
L4fa51c:steps+=4;
r0=LD(u32,4,(0u+r0),5219612u);
r1=LD(u32,4,(24u+r4),5219614u);
r6=(74160u+r4);
{u32 t=5755488u,p=r4-4;ST(u32,4,p,5219630u,5219625u);r4=p;pc=t;goto out;}
L4fa52e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fa665;
L4fa536:steps+=3;
r0=LD(u32,4,(74172u+r4),5219638u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fa545;
L4fa541:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4fa551;
L4fa545:steps+=3;
r6=LD(u32,4,(74176u+r4),5219653u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L4fa551:steps+=2;
r1=(60u+r4);
{u32 t=4214416u,p=r4-4;ST(u32,4,p,5219674u,5219669u);r4=p;pc=t;goto out;}
L4fa55a:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fa65e;
L4fa562:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r7,5219686u);
if((cf|zf))goto L4fa66a;
L4fa570:steps+=6;
ST(u32,4,(74108u+r4),r3,5219696u);
ST(u32,4,(74112u+r4),r3,5219703u);
ST(u32,4,(74116u+r4),r3,5219710u);
r6=(60u+r4);
ST(u8,1,(74464u+r4),51u,5219721u);
{u32 t=4214464u,p=r4-4;ST(u32,4,p,5219734u,5219729u);r4=p;pc=t;goto out;}
L4fa596:steps+=2;
{u32 x=LD(u32,4,(20u+r0),5219734u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fa633;
L4fa5a0:steps+=2;
r6=(74168u+r4);
{u32 t=5280496u,p=r4-4;ST(u32,4,p,5219756u,5219751u);r4=p;pc=t;goto out;}
L4fa5ac:steps+=7;
r0=LD(u32,4,(0u+r0),5219756u);
r1=LD(u32,4,(24u+r4),5219758u);
r2=(74104u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5219769u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5219770u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5219771u);r4=p;}
{u32 t=5755552u,p=r4-4;ST(u32,4,p,5219777u,5219772u);r4=p;pc=t;goto out;}
L4fa5c1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fa633;
L4fa5c5:steps+=3;
r1=LD(u32,4,(74108u+r4),5219781u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fa633;
L4fa5d0:steps+=5;
r0=LD(u32,4,(74112u+r4),5219792u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fa633;
L4fa5e1:steps+=3;
r7=1u;
r6=(74104u+r4);
{u32 t=4321840u,p=r4-4;ST(u32,4,p,5219826u,5219821u);r4=p;pc=t;goto out;}
L4fa5f2:steps+=3;
r3=LD(u32,4,(0u+r0),5219826u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4321840u,p=r4-4;ST(u32,4,p,5219835u,5219830u);r4=p;pc=t;goto out;}
L4fa5fb:steps+=6;
r2=LD(u32,4,(0u+r0),5219835u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5219837u);r4=p;}
r7=LD(u32,4,(36u+r4),5219838u);
r6=(64u+r4);
ST(u32,4,(92u+r4),r2,5219846u);
{u32 t=4214464u,p=r4-4;ST(u32,4,p,5219855u,5219850u);r4=p;pc=t;goto out;}
L4fa60f:steps+=2;
r1=r0;
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5219862u,5219857u);r4=p;pc=t;goto out;}
L4fa616:steps+=9;
r0=LD(u8,1,(0u+r0),5219862u);
r1=LD(u32,4,(40u+r4),5219865u);
r2=LD(u32,4,(88u+r4),5219869u);
r0=(0u+r0+(r0<<3));
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(80u+r0+(r1<<0)),r2,5219879u);
ST(u32,4,(84u+r0+(r1<<0)),r3,5219883u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4fa638;
L4fa633:steps+=1;
ST(u8,1,(19u+r4),1u,5219891u);
L4fa638:steps+=2;
r6=(74104u+r4);
{u32 t=4232736u,p=r4-4;ST(u32,4,p,5219908u,5219903u);r4=p;pc=t;goto out;}
L4fa644:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(60u+r4);
ST(u32,4,(32u+r4),r7,5219915u);
{u32 t=4214416u,p=r4-4;ST(u32,4,p,5219924u,5219919u);r4=p;pc=t;goto out;}
L4fa654:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5219696u;goto out_flags;}goto L4fa570;}
L4fa65c:steps+=1;
goto L4fa66a;
L4fa65e:steps+=2;
ST(u8,1,(39u+r4),1u,5219934u);
goto L4fa66a;
L4fa665:steps+=1;
ST(u8,1,(19u+r4),1u,5219941u);
L4fa66a:steps+=3;
r1=(74160u+r4);
ST(u8,1,(74464u+r4),49u,5219953u);
{u32 t=5749664u,p=r4-4;ST(u32,4,p,5219966u,5219961u);r4=p;pc=t;goto out;}
L4fa67e:steps+=2;
r1=(60u+r4);
{if(steps>=X->end){pc=5213613u;goto out_flags;}goto L4f8dad;}
L4fa687:steps+=3;
{u32 x=LD(u32,4,(74156u+r4),5219975u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(74136u+r4),5219982u);
if(!cf)goto L4fa69e;
L4fa697:steps+=1;
r0=(74136u+r4);
L4fa69e:steps+=3;
{u32 x=8092828u,p=r4-4;ST(u32,4,p,x,5219998u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5220003u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5220009u,5220004u);r4=p;pc=t;goto out;}
L4fa6a9:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fa814;
L4fa6b4:steps+=2;
r0=r6;
{u32 t=5280432u,p=r4-4;ST(u32,4,p,5220027u,5220022u);r4=p;pc=t;goto out;}
L4fa6bb:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faa60;
L4fa6c4:steps+=9;
ST(u32,4,(74108u+r4),r3,5220036u);
ST(u32,4,(74112u+r4),r3,5220043u);
ST(u32,4,(74116u+r4),r3,5220050u);
ST(u32,4,(64u+r4),r3,5220057u);
ST(u32,4,(68u+r4),r3,5220061u);
ST(u32,4,(72u+r4),r3,5220065u);
r7=1u;
ST(u8,1,(74464u+r4),53u,5220074u);
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5220087u,5220082u);r4=p;pc=t;goto out;}
L4fa6f7:steps+=6;
r2=LD(u32,4,(0u+r0),5220087u);
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5220093u);r4=p;}
r1=LD(u32,4,(28u+r4),5220094u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5220098u);r4=p;}
{u32 t=5210096u,p=r4-4;ST(u32,4,p,5220104u,5220099u);r4=p;pc=t;goto out;}
L4fa708:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5218227u;goto out_flags;}goto L4f9fb3;}
L4fa710:steps+=3;
r6=LD(u32,4,(28u+r4),5220112u);
r7=2u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5220126u,5220121u);r4=p;pc=t;goto out;}
L4fa71e:steps+=5;
r1=LD(u32,4,(24u+r4),5220126u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5220130u);r4=p;}
r1=LD(u32,4,(0u+r0),5220131u);
r2=(74108u+r4);
{u32 t=5754800u,p=r4-4;ST(u32,4,p,5220145u,5220140u);r4=p;pc=t;goto out;}
L4fa731:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5218227u;goto out_flags;}goto L4f9fb3;}
L4fa739:steps+=2;
r7=3u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5220163u,5220158u);r4=p;pc=t;goto out;}
L4fa743:steps+=7;
r0=LD(u32,4,(0u+r0),5220163u);
r1=LD(u32,4,(24u+r4),5220165u);
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5220173u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5220174u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5220175u);r4=p;}
{u32 t=5755552u,p=r4-4;ST(u32,4,p,5220181u,5220176u);r4=p;pc=t;goto out;}
L4fa755:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5218227u;goto out_flags;}goto L4f9fb3;}
L4fa75d:steps+=3;
r0=LD(u32,4,(64u+r4),5220189u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fa769;
L4fa765:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4fa772;
L4fa769:steps+=3;
r6=LD(u32,4,(68u+r4),5220201u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L4fa772:steps+=2;
r1=(74104u+r4);
{u32 t=4214416u,p=r4-4;ST(u32,4,p,5220222u,5220217u);r4=p;pc=t;goto out;}
L4fa77e:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5218208u;goto out_flags;}goto L4f9fa0;}
L4fa786:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=5218232u;goto out_flags;}goto L4f9fb8;}
L4fa790:steps+=2;
r6=(74104u+r4);
{u32 t=4214464u,p=r4-4;ST(u32,4,p,5220252u,5220247u);r4=p;pc=t;goto out;}
L4fa79c:steps+=2;
{u32 x=LD(u32,4,(20u+r0),5220252u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fa7ee;
L4fa7a2:steps+=2;
r6=(60u+r4);
{u32 t=4321840u,p=r4-4;ST(u32,4,p,5220267u,5220262u);r4=p;pc=t;goto out;}
L4fa7ab:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5220267u);r4=p;}
r6=(74108u+r4);
ST(u32,4,(92u+r4),r0,5220276u);
{u32 t=4214464u,p=r4-4;ST(u32,4,p,5220285u,5220280u);r4=p;pc=t;goto out;}
L4fa7bd:steps+=2;
r1=r0;
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5220292u,5220287u);r4=p;pc=t;goto out;}
L4fa7c4:steps+=5;
r3=LD(u8,1,(0u+r0),5220292u);
r3=(0u+r3+(r3<<3));
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5220298u);r4=p;}
{u32 k=(5u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 t=4214464u,p=r4-4;ST(u32,4,p,5220308u,5220303u);r4=p;pc=t;goto out;}
L4fa7d4:steps+=2;
r1=r0;
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5220315u,5220310u);r4=p;pc=t;goto out;}
L4fa7db:steps+=6;
r2=LD(u8,1,(0u+r0),5220315u);
r0=LD(u32,4,(88u+r4),5220318u);
{u32 x=r2,y=(LD(u32,4,(40u+r4),5220322u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5220326u)))<<0)&255u);
ST(u8,1,(88u+r2+(r3<<0)),((r1>>0)&255u),5220328u);
goto L4fa7f3;
L4fa7ee:steps+=1;
ST(u8,1,(19u+r4),1u,5220334u);
L4fa7f3:steps+=3;
r1=(74104u+r4);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4214416u,p=r4-4;ST(u32,4,p,5220354u,5220349u);r4=p;pc=t;goto out;}
L4fa802:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5220240u;goto out_flags;}goto L4fa790;}
L4fa806:steps+=2;
r6=(60u+r4);
{u32 t=4232736u,p=r4-4;ST(u32,4,p,5220367u,5220362u);r4=p;pc=t;goto out;}
L4fa80f:steps+=1;
{if(steps>=X->end){pc=5213606u;goto out_flags;}goto L4f8da6;}
L4fa814:steps+=3;
{u32 x=LD(u32,4,(74156u+r4),5220372u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(74136u+r4),5220379u);
if(!cf)goto L4fa82b;
L4fa824:steps+=1;
r0=(74136u+r4);
L4fa82b:steps+=3;
{u32 x=8092852u,p=r4-4;ST(u32,4,p,x,5220395u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5220400u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5220406u,5220401u);r4=p;pc=t;goto out;}
L4fa836:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fa8de;
L4fa841:steps+=2;
r0=r6;
{u32 t=5280432u,p=r4-4;ST(u32,4,p,5220424u,5220419u);r4=p;pc=t;goto out;}
L4fa848:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faa60;
L4fa851:steps+=2;
r7=1u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5220443u,5220438u);r4=p;pc=t;goto out;}
L4fa85b:steps+=6;
r0=LD(u32,4,(0u+r0),5220443u);
r1=LD(u32,4,(24u+r4),5220445u);
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5220453u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5220454u);r4=p;}
{u32 t=5210096u,p=r4-4;ST(u32,4,p,5220460u,5220455u);r4=p;pc=t;goto out;}
L4fa86c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5216784u;goto out_flags;}goto L4f9a10;}
L4fa874:steps+=3;
r6=LD(u32,4,(28u+r4),5220468u);
r7=2u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5220482u,5220477u);r4=p;pc=t;goto out;}
L4fa882:steps+=3;
r1=LD(u32,4,(0u+r0),5220482u);
{u32 x=LD(u8,1,(4u+r1),5220484u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5216784u;goto out_flags;}goto L4f9a10;}
L4fa88e:steps+=2;
r3=(88u+r4);
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5220503u,5220498u);r4=p;pc=t;goto out;}
L4fa897:steps+=7;
r2=LD(u32,4,(0u+r0),5220503u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r4;
ST(u32,4,(116u+r4),r4,5220513u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5220517u);r4=p;}
{u32 t=4201104u,p=r4-4;ST(u32,4,p,5220523u,5220518u);r4=p;pc=t;goto out;}
L4fa8ab:steps+=2;
r6=r3;
{u32 t=5690992u,p=r4-4;ST(u32,4,p,5220530u,5220525u);r4=p;pc=t;goto out;}
L4fa8b2:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5216784u;goto out_flags;}goto L4f9a10;}
L4fa8bd:steps+=5;
r0=LD(u32,4,(40u+r4),5220541u);
r1=LD(u32,4,(88u+r4),5220545u);
ST(u32,4,(73912u+r0),r1,5220549u);
r1=(74132u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5220567u,5220562u);r4=p;pc=t;goto out;}
L4fa8d7:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4fab17;
L4fa8de:steps+=3;
{u32 x=LD(u32,4,(74156u+r4),5220574u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(74136u+r4),5220581u);
if(!cf)goto L4fa8f5;
L4fa8ee:steps+=1;
r0=(74136u+r4);
L4fa8f5:steps+=3;
{u32 x=8092872u,p=r4-4;ST(u32,4,p,x,5220597u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5220602u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5220608u,5220603u);r4=p;pc=t;goto out;}
L4fa900:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faadb;
L4fa90b:steps+=2;
r0=r6;
{u32 t=5280432u,p=r4-4;ST(u32,4,p,5220626u,5220621u);r4=p;pc=t;goto out;}
L4fa912:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faa60;
L4fa91b:steps+=9;
ST(u32,4,(74108u+r4),r3,5220635u);
ST(u32,4,(74112u+r4),r3,5220642u);
ST(u32,4,(74116u+r4),r3,5220649u);
ST(u32,4,(64u+r4),r3,5220656u);
ST(u32,4,(68u+r4),r3,5220660u);
ST(u32,4,(72u+r4),r3,5220664u);
r7=1u;
ST(u8,1,(74464u+r4),55u,5220673u);
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5220686u,5220681u);r4=p;pc=t;goto out;}
L4fa94e:steps+=6;
r0=LD(u32,4,(0u+r0),5220686u);
r1=LD(u32,4,(24u+r4),5220688u);
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5220696u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5220697u);r4=p;}
{u32 t=5210096u,p=r4-4;ST(u32,4,p,5220703u,5220698u);r4=p;pc=t;goto out;}
L4fa95f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5218227u;goto out_flags;}goto L4f9fb3;}
L4fa967:steps+=3;
r6=LD(u32,4,(28u+r4),5220711u);
r7=2u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5220725u,5220720u);r4=p;pc=t;goto out;}
L4fa975:steps+=5;
r1=LD(u32,4,(24u+r4),5220725u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5220729u);r4=p;}
r1=LD(u32,4,(0u+r0),5220730u);
r2=(74108u+r4);
{u32 t=5754800u,p=r4-4;ST(u32,4,p,5220744u,5220739u);r4=p;pc=t;goto out;}
L4fa988:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5218227u;goto out_flags;}goto L4f9fb3;}
L4fa990:steps+=2;
r7=3u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5220762u,5220757u);r4=p;pc=t;goto out;}
L4fa99a:steps+=7;
r0=LD(u32,4,(0u+r0),5220762u);
r1=LD(u32,4,(24u+r4),5220764u);
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5220772u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5220773u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5220774u);r4=p;}
{u32 t=5755552u,p=r4-4;ST(u32,4,p,5220780u,5220775u);r4=p;pc=t;goto out;}
L4fa9ac:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5218227u;goto out_flags;}goto L4f9fb3;}
L4fa9b4:steps+=3;
r0=LD(u32,4,(64u+r4),5220788u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fa9c0;
L4fa9bc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4fa9c9;
L4fa9c0:steps+=3;
r6=LD(u32,4,(68u+r4),5220800u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L4fa9c9:steps+=2;
r1=(74104u+r4);
{u32 t=4214416u,p=r4-4;ST(u32,4,p,5220821u,5220816u);r4=p;pc=t;goto out;}
L4fa9d5:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5218208u;goto out_flags;}goto L4f9fa0;}
L4fa9dd:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=5218232u;goto out_flags;}goto L4f9fb8;}
L4fa9e7:steps+=1;
goto L4fa9f0;
L4fa9f0:steps+=2;
r6=(74104u+r4);
{u32 t=4214464u,p=r4-4;ST(u32,4,p,5220860u,5220855u);r4=p;pc=t;goto out;}
L4fa9fc:steps+=2;
{u32 x=LD(u32,4,(20u+r0),5220860u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4faa3a;
L4faa02:steps+=2;
r6=(60u+r4);
{u32 t=4321840u,p=r4-4;ST(u32,4,p,5220875u,5220870u);r4=p;pc=t;goto out;}
L4faa0b:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5220875u);r4=p;}
r6=(74108u+r4);
r3=r0;
{u32 t=4214464u,p=r4-4;ST(u32,4,p,5220891u,5220886u);r4=p;pc=t;goto out;}
L4faa1b:steps+=2;
r1=r0;
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5220898u,5220893u);r4=p;pc=t;goto out;}
L4faa22:steps+=7;
r0=LD(u8,1,(0u+r0),5220898u);
r1=LD(u32,4,(40u+r4),5220901u);
r2=(0u+r0+(r0<<3));
r0=LD(u32,4,(0u+r3),5220908u);
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(348u+r2+(r1<<0)),r0,5220913u);
goto L4faa3f;
L4faa3a:steps+=1;
ST(u8,1,(19u+r4),1u,5220922u);
L4faa3f:steps+=3;
r1=(74104u+r4);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4214416u,p=r4-4;ST(u32,4,p,5220942u,5220937u);r4=p;pc=t;goto out;}
L4faa4e:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5220848u;goto out_flags;}goto L4fa9f0;}
L4faa52:steps+=2;
r6=(60u+r4);
{u32 t=4232736u,p=r4-4;ST(u32,4,p,5220955u,5220950u);r4=p;pc=t;goto out;}
L4faa5b:steps+=1;
{if(steps>=X->end){pc=5213606u;goto out_flags;}goto L4f8da6;}
L4faa60:steps+=7;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,5220960u);r4=p;}
{u32 x=8092908u,p=r4-4;ST(u32,4,p,x,5220962u);r4=p;}
r1=(74168u+r4);
ST(u32,4,(74192u+r4),15u,5220974u);
ST(u32,4,(74188u+r4),r3,5220985u);
ST(u8,1,(74172u+r4),0u,5220992u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5221005u,5221000u);r4=p;pc=t;goto out;}
L4faa8d:steps+=1;
ST(u8,1,(74464u+r4),57u,5221005u);
L4faa95:steps+=6;
r1=LD(u32,4,(24u+r4),5221013u);
r2=LD(u32,4,(0u+r1),5221017u);
r2=LD(u32,4,(0u+r2),5221019u);
r0=(74160u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221028u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5221031u,5221029u);r4=p;pc=t;goto out;}
L4faaa7:steps+=2;
{u32 x=LD(u32,4,(74184u+r4),5221031u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4faac0;
L4faab0:steps+=3;
r0=LD(u32,4,(74164u+r4),5221040u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221047u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5221053u,5221048u);r4=p;pc=t;goto out;}
L4faabd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4faac0:steps+=2;
{u32 x=LD(u32,4,(74156u+r4),5221056u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fab15;
L4faac9:steps+=3;
r1=LD(u32,4,(74136u+r4),5221065u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5221072u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5221078u,5221073u);r4=p;pc=t;goto out;}
L4faad6:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4fab15;
L4faadb:steps+=3;
{u32 x=8092892u,p=r4-4;ST(u32,4,p,x,5221083u);r4=p;}
r1=(104u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5221097u,5221092u);r4=p;pc=t;goto out;}
L4faae9:steps+=7;
r1=LD(u32,4,(24u+r4),5221097u);
ST(u8,1,(74464u+r4),56u,5221101u);
r0=LD(u32,4,(0u+r1),5221109u);
r0=LD(u32,4,(0u+r0),5221111u);
r2=(100u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5221117u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5221120u,5221118u);r4=p;pc=t;goto out;}
L4fab00:steps+=1;
r1=(100u+r4);
L4fab04:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5221129u,5221124u);r4=p;pc=t;goto out;}
L4fab09:steps+=2;
r1=(74132u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5221141u,5221136u);r4=p;pc=t;goto out;}
L4fab15:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L4fab17:steps+=9;
r1=LD(u32,4,(74456u+r4),5221143u);
ST(u32,4,(0u+X->fs),r1,5221150u);
{u32 x=LD(u32,4,r4,5221157u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5221158u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5221159u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5221160u);r4+=4;r3=x;}
r1=LD(u32,4,(74432u+r4),5221161u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5221175u,5221170u);r4=p;pc=t;goto out;}
L4fab37:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5221177u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5221178u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fab40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5221184u:goto L4fab40;
case 5221190u:goto L4fab46;
case 5221199u:goto L4fab4f;
case 5221202u:goto L4fab52;
default:goto out_flags;}
L4fab40:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5221184u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fab52;
L4fab46:steps+=3;
r0=LD(u32,4,(4u+r6),5221190u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221193u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5221199u,5221194u);r4=p;pc=t;goto out;}
L4fab4f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fab52:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,5221204u);
ST(u32,4,(20u+r6),r0,5221211u);
ST(u8,1,(4u+r6),((r0>>0)&255u),5221214u);
{pc=LD(u32,4,r4,5221217u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fab70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5221232u:goto L4fab70;
case 5221289u:goto L4faba9;
case 5221301u:goto L4fabb5;
case 5221304u:goto L4fabb8;
case 5221339u:goto L4fabdb;
case 5221346u:goto L4fabe2;
case 5221359u:goto L4fabef;
case 5221368u:goto L4fabf8;
case 5221371u:goto L4fabfb;
case 5221387u:goto L4fac0b;
case 5221400u:goto L4fac18;
case 5221409u:goto L4fac21;
case 5221412u:goto L4fac24;
case 5221427u:goto L4fac33;
case 5221436u:goto L4fac3c;
case 5221439u:goto L4fac3f;
default:goto out_flags;}
L4fab70:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5221232u);r4=p;}
{u32 x=7795329u,p=r4-4;ST(u32,4,p,x,5221234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5221239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221245u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5221246u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5221247u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5221248u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5221249u);r4=p;}
r0=LD(u32,4,(8474856u),5221250u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221257u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5221262u);
r5=LD(u32,4,(36u+r4),5221268u);
ST(u32,4,(28u+r4),2u,5221272u);
{u32 x=LD(u32,4,(73860u+r5),5221280u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fabb8;
L4faba9:steps+=3;
r0=LD(u32,4,(73840u+r5),5221289u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221295u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5221301u,5221296u);r4=p;pc=t;goto out;}
L4fabb5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fabb8:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(73860u+r5),15u,5221306u);
ST(u32,4,(73856u+r5),r3,5221316u);
r6=(73824u+r5);
ST(u8,1,(73840u+r5),((r3>>0)&255u),5221328u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,5221339u,5221334u);r4=p;pc=t;goto out;}
L4fabdb:steps+=3;
r0=LD(u32,4,(52u+r5),5221339u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fabfb;
L4fabe2:steps+=4;
r1=LD(u32,4,(36u+r4),5221346u);
r7=LD(u32,4,(56u+r5),5221350u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5221353u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,5221359u,5221354u);r4=p;pc=t;goto out;}
L4fabef:steps+=3;
r2=LD(u32,4,(52u+r5),5221359u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5221362u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5221368u,5221363u);r4=p;pc=t;goto out;}
L4fabf8:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fabfb:steps+=6;
ST(u32,4,(52u+r5),r3,5221371u);
ST(u32,4,(56u+r5),r3,5221374u);
ST(u32,4,(60u+r5),r3,5221377u);
r0=LD(u32,4,(36u+r5),5221380u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fac24;
L4fac0b:steps+=4;
r1=LD(u32,4,(36u+r4),5221387u);
r7=LD(u32,4,(40u+r5),5221391u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5221394u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,5221400u,5221395u);r4=p;pc=t;goto out;}
L4fac18:steps+=3;
r2=LD(u32,4,(36u+r5),5221400u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5221403u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5221409u,5221404u);r4=p;pc=t;goto out;}
L4fac21:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fac24:steps+=5;
ST(u32,4,(36u+r5),r3,5221412u);
ST(u32,4,(40u+r5),r3,5221415u);
ST(u32,4,(44u+r5),r3,5221418u);
{u32 x=LD(u32,4,(28u+r5),5221421u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fac3f;
L4fac33:steps+=3;
r0=LD(u32,4,(8u+r5),5221427u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221430u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5221436u,5221431u);r4=p;pc=t;goto out;}
L4fac3c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fac3f:steps+=12;
ST(u32,4,(28u+r5),15u,5221439u);
ST(u32,4,(24u+r5),r3,5221446u);
ST(u8,1,(8u+r5),((r3>>0)&255u),5221449u);
r1=LD(u32,4,(20u+r4),5221452u);
ST(u32,4,(0u+X->fs),r1,5221456u);
{u32 x=LD(u32,4,r4,5221463u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5221464u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5221465u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5221466u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5221467u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5221471u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fac70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5221488u:goto L4fac70;
case 5221494u:goto L4fac76;
case 5221503u:goto L4fac7f;
case 5221506u:goto L4fac82;
default:goto out_flags;}
L4fac70:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5221488u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fac82;
L4fac76:steps+=3;
r0=LD(u32,4,(4u+r6),5221494u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221497u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5221503u,5221498u);r4=p;pc=t;goto out;}
L4fac7f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fac82:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,5221508u);
ST(u32,4,(20u+r6),r0,5221515u);
ST(u8,1,(4u+r6),((r0>>0)&255u),5221518u);
{pc=LD(u32,4,r4,5221521u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4faca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5221536u:goto L4faca0;
case 5221584u:goto L4facd0;
case 5221607u:goto L4face7;
case 5221629u:goto L4facfd;
case 5221644u:goto L4fad0c;
case 5221667u:goto L4fad23;
case 5221691u:goto L4fad3b;
case 5221702u:goto L4fad46;
case 5221712u:goto L4fad50;
case 5221715u:goto L4fad53;
case 5221751u:goto L4fad77;
case 5221761u:goto L4fad81;
case 5221764u:goto L4fad84;
case 5221797u:goto L4fada5;
case 5221808u:goto L4fadb0;
default:goto out_flags;}
L4faca0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5221536u);r4=p;}
{u32 x=7849248u,p=r4-4;ST(u32,4,p,x,5221538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5221543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221549u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5221553u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5221554u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5221555u);r4=p;}
r0=LD(u32,4,(8474856u),5221556u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221563u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5221568u);
r5=LD(u32,4,(88u+r4),5221574u);
{u32 x=LD(u8,1,(80u+r5),5221578u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4face7;
L4facd0:steps+=9;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(72u+r4),5221586u);
ST(u32,4,(0u+X->fs),r1,5221590u);
{u32 x=LD(u32,4,r4,5221597u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5221598u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5221599u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5221600u);r4+=4;r5=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5221604u);r4+=12;goto out;}
L4face7:steps+=6;
r0=LD(u32,4,(92u+r4),5221607u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5221611u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5221613u);r4=p;}
r1=(40u+r5);
ST(u32,4,(88u+r5),r0,5221621u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5221629u,5221624u);r4=p;pc=t;goto out;}
L4facfd:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5221629u);r4=p;}
r7=8093000u;
r6=(48u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5221644u,5221639u);r4=p;pc=t;goto out;}
L4fad0c:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221644u);r4=p;}
r7=8055656u;
r6=(24u+r4);
ST(u32,4,(88u+r4),0u,5221654u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5221667u,5221662u);r4=p;pc=t;goto out;}
L4fad23:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5221670u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5221672u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221674u);r4=p;}
r1=(404u+r5);
ST(u8,1,(92u+r4),1u,5221681u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5221691u,5221686u);r4=p;pc=t;goto out;}
L4fad3b:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(40u+r4),5221696u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fad53;
L4fad46:steps+=3;
r1=LD(u32,4,(20u+r4),5221702u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5221706u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5221712u,5221707u);r4=p;pc=t;goto out;}
L4fad50:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fad53:steps+=7;
r7=15u;
ST(u32,4,(80u+r4),4294967295u,5221720u);
{u32 x=LD(u32,4,(68u+r4),5221728u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r7,5221732u);
ST(u32,4,(36u+r4),0u,5221736u);
ST(u8,1,(20u+r4),0u,5221744u);
if(cf)goto L4fad84;
L4fad77:steps+=3;
r2=LD(u32,4,(48u+r4),5221751u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5221755u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5221761u,5221756u);r4=p;pc=t;goto out;}
L4fad81:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fad84:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5221764u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5221766u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5221768u);r4=p;}
r1=(376u+r5);
ST(u32,4,(80u+r4),r7,5221775u);
ST(u32,4,(76u+r4),0u,5221779u);
ST(u8,1,(60u+r4),0u,5221787u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5221797u,5221792u);r4=p;pc=t;goto out;}
L4fada5:steps+=5;
r0=LD(u32,4,(0u+r5),5221797u);
r2=LD(u32,4,(16u+r0),5221800u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5221803u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5221808u,5221806u);r4=p;pc=t;goto out;}
L4fadb0:steps+=10;
ST(u8,1,(80u+r5),((r0>>0)&255u),5221808u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(72u+r4),5221813u);
ST(u32,4,(0u+X->fs),r1,5221817u);
{u32 x=LD(u32,4,r4,5221824u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5221825u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5221826u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5221827u);r4+=4;r5=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5221831u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fadd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5221840u:goto L4fadd0;
case 5221871u:goto L4fadef;
case 5221904u:goto L4fae10;
case 5221930u:goto L4fae2a;
case 5221941u:goto L4fae35;
case 5221975u:goto L4fae57;
case 5221984u:goto L4fae60;
case 5222013u:goto L4fae7d;
case 5222023u:goto L4fae87;
case 5222028u:goto L4fae8c;
case 5222033u:goto L4fae91;
case 5222038u:goto L4fae96;
case 5222076u:goto L4faebc;
case 5222117u:goto L4faee5;
case 5222153u:goto L4faf09;
case 5222169u:goto L4faf19;
case 5222179u:goto L4faf23;
case 5222182u:goto L4faf26;
case 5222221u:goto L4faf4d;
case 5222231u:goto L4faf57;
case 5222234u:goto L4faf5a;
case 5222245u:goto L4faf65;
case 5222249u:goto L4faf69;
case 5222254u:goto L4faf6e;
case 5222268u:goto L4faf7c;
case 5222285u:goto L4faf8d;
case 5222292u:goto L4faf94;
case 5222297u:goto L4faf99;
case 5222314u:goto L4fafaa;
case 5222319u:goto L4fafaf;
case 5222332u:goto L4fafbc;
case 5222337u:goto L4fafc1;
case 5222340u:goto L4fafc4;
case 5222351u:goto L4fafcf;
case 5222366u:goto L4fafde;
case 5222388u:goto L4faff4;
case 5222411u:goto L4fb00b;
case 5222417u:goto L4fb011;
case 5222428u:goto L4fb01c;
case 5222432u:goto L4fb020;
case 5222471u:goto L4fb047;
case 5222481u:goto L4fb051;
case 5222498u:goto L4fb062;
case 5222503u:goto L4fb067;
case 5222546u:goto L4fb092;
case 5222557u:goto L4fb09d;
case 5222559u:goto L4fb09f;
case 5222579u:goto L4fb0b3;
case 5222588u:goto L4fb0bc;
case 5222600u:goto L4fb0c8;
case 5222608u:goto L4fb0d0;
case 5222610u:goto L4fb0d2;
case 5222630u:goto L4fb0e6;
case 5222639u:goto L4fb0ef;
case 5222651u:goto L4fb0fb;
case 5222659u:goto L4fb103;
case 5222672u:goto L4fb110;
default:goto out_flags;}
L4fadd0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5221840u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5221846u);r4=p;}
{u32 x=7870611u,p=r4-4;ST(u32,4,p,x,5221848u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5221853u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221859u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5221860u);r4=p;}
r0=74012u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,5221871u,5221866u);r4=p;pc=t;goto out;}
L4fadef:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5221871u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5221872u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5221873u);r4=p;}
r0=LD(u32,4,(8474856u),5221874u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221881u);r4=p;}
r0=(74032u+r4);
ST(u32,4,(0u+X->fs),r0,5221889u);
r6=LD(u32,4,(8u+r5),5221895u);
{u32 x=LD(u8,1,(80u+r6),5221898u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fae2a;
L4fae10:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(74032u+r4),5221906u);
ST(u32,4,(0u+X->fs),r1,5221913u);
{u32 x=LD(u32,4,r4,5221920u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5221921u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5221922u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5221923u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5221926u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5221927u);r4+=16;goto out;}
L4fae2a:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5221930u);r4=p;}
r0=(116u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221935u);r4=p;}
{u32 t=5208080u,p=r4-4;ST(u32,4,p,5221941u,5221936u);r4=p;pc=t;goto out;}
L4fae35:steps+=8;
ST(u32,4,(74040u+r4),0u,5221941u);
r3=LD(u32,4,(356u+r6),5221952u);
r1=LD(u32,4,(4u+r3),5221958u);
{u32 x=r6,y=(352u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5221967u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5221968u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5221969u);r4=p;}
{u32 t=5295792u,p=r4-4;ST(u32,4,p,5221975u,5221970u);r4=p;pc=t;goto out;}
L4fae57:steps+=3;
r1=r6;
r7=r0;
{u32 t=5295952u,p=r4-4;ST(u32,4,p,5221984u,5221979u);r4=p;pc=t;goto out;}
L4fae60:steps+=7;
ST(u32,4,(4u+r3),r7,5221984u);
r0=LD(u32,4,(4u+r7),5221987u);
r2=(112u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5221994u);r4=p;}
ST(u32,4,(0u+r0),r7,5221995u);
ST(u32,4,(74044u+r4),4294967295u,5221997u);
{u32 t=5221232u,p=r4-4;ST(u32,4,p,5222013u,5222008u);r4=p;pc=t;goto out;}
L4fae7d:steps+=4;
r0=LD(u32,4,(4u+r6),5222013u);
r3=LD(u32,4,(4u+r0),5222016u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fae8c;
L4fae87:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5222028u,5222023u);r4=p;pc=t;goto out;}
L4fae8c:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5222028u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fae96;
L4fae91:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5222038u,5222033u);r4=p;pc=t;goto out;}
L4fae96:steps+=10;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5222040u);r4=p;}
r6=(8u+r3);
r3=15u;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5222049u);r4=p;}
r1=(80u+r4);
ST(u32,4,(104u+r4),r3,5222058u);
ST(u32,4,(100u+r4),r7,5222062u);
ST(u8,1,(84u+r4),0u,5222066u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5222076u,5222071u);r4=p;pc=t;goto out;}
L4faebc:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5222076u);r4=p;}
ST(u32,4,(74044u+r4),1u,5222078u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5222089u);r4=p;}
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5222094u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),r3,5222099u);
ST(u32,4,(72u+r4),r7,5222103u);
ST(u8,1,(56u+r4),0u,5222107u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5222117u,5222112u);r4=p;pc=t;goto out;}
L4faee5:steps+=9;
ST(u32,4,(68u+r4),r6,5222117u);
r3=LD(u32,4,(8u+r5),5222121u);
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5222128u);r4=p;}
{u32 x=r3,y=(364u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5222135u);r4=p;}
r0=(48u+r4);
ST(u8,1,(74048u+r4),2u,5222140u);
{u32 t=5282112u,p=r4-4;ST(u32,4,p,5222153u,5222148u);r4=p;pc=t;goto out;}
L4faf09:steps+=5;
{u32 x=LD(u32,4,(64u+r4),5222153u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r0),5222158u);
r7=LD(u32,4,(0u+r0),5222161u);
ST(u32,4,(28u+r4),r2,5222163u);
if(cf)goto L4faf26;
L4faf19:steps+=3;
r0=LD(u32,4,(44u+r4),5222169u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5222173u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5222179u,5222174u);r4=p;pc=t;goto out;}
L4faf23:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4faf26:steps+=6;
ST(u32,4,(74040u+r4),4294967295u,5222182u);
{u32 x=LD(u32,4,(96u+r4),5222193u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,5222198u);
ST(u32,4,(60u+r4),0u,5222206u);
ST(u8,1,(44u+r4),0u,5222214u);
if(cf)goto L4faf5a;
L4faf4d:steps+=3;
r1=LD(u32,4,(76u+r4),5222221u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5222225u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5222231u,5222226u);r4=p;pc=t;goto out;}
L4faf57:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4faf5a:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),5222236u);
ST(u32,4,(36u+r4),r2,5222239u);
if(zf)goto L4faf69;
L4faf65:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4faf6e;
L4faf69:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5222254u,5222249u);r4=p;pc=t;goto out;}
L4faf6e:steps+=3;
r0=LD(u32,4,(36u+r4),5222254u);
{u32 x=LD(u32,4,(28u+r4),5222258u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5221904u;goto out_flags;}goto L4fae10;}
L4faf7c:steps+=5;
r1=LD(u32,4,(12u+r5),5222268u);
r3=(73824u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5222277u);r4=p;}
r0=r3;
{u32 t=5276992u,p=r4-4;ST(u32,4,p,5222285u,5222280u);r4=p;pc=t;goto out;}
L4faf8d:steps+=2;
r1=r3;
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5222292u,5222287u);r4=p;pc=t;goto out;}
L4faf94:steps+=1;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5222297u,5222292u);r4=p;pc=t;goto out;}
L4faf99:steps+=3;
ST(u32,4,(73904u+r6),r0,5222297u);
r7=(73892u+r6);
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5222314u,5222309u);r4=p;pc=t;goto out;}
L4fafaa:steps+=1;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5222319u,5222314u);r4=p;pc=t;goto out;}
L4fafaf:steps+=5;
ST(u32,4,(0u+r7),r0,5222319u);
r0=LD(u32,4,(16u+r5),5222321u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(24u+r0),5222326u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fafc1;
L4fafbc:steps+=2;
r0=LD(u32,4,(4u+r0),5222332u);
goto L4fafc4;
L4fafc1:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4fafc4:steps+=3;
{u32 x=8084272u,p=r4-4;ST(u32,4,p,x,5222340u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5222345u);r4=p;}
{u32 t=7560181u,p=r4-4;ST(u32,4,p,5222351u,5222346u);r4=p;pc=t;goto out;}
L4fafcf:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5222356u);
if(zf){if(steps>=X->end){pc=5221904u;goto out_flags;}goto L4fae10;}
L4fafde:steps+=7;
r2=LD(u32,4,(16u+r5),5222366u);
r1=LD(u32,4,(8u+r5),5222369u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5222372u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5222374u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5222376u);r4=p;}
{u32 x=r1,y=(376u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5222388u,5222383u);r4=p;pc=t;goto out;}
L4faff4:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5222388u);r4=p;}
r7=LD(u32,4,(28u+r4),5222389u);
r0=(9560u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5222399u);r4=p;}
{u32 x=8093028u,p=r4-4;ST(u32,4,p,x,5222400u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5222405u);r4=p;}
{u32 t=7565611u,p=r4-4;ST(u32,4,p,5222411u,5222406u);r4=p;pc=t;goto out;}
L4fb00b:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5222411u);r4=p;}
{u32 t=7557972u,p=r4-4;ST(u32,4,p,5222417u,5222412u);r4=p;pc=t;goto out;}
L4fb011:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb09d;
L4fb01c:steps+=1;
r4=(0u+r4);
L4fb020:steps+=10;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5222436u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5222441u);r4=p;}
{u32 x=8093036u,p=r4-4;ST(u32,4,p,x,5222442u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5222447u);r4=p;}
ST(u8,1,(36u+r4),0u,5222448u);
ST(u8,1,(37u+r4),0u,5222453u);
ST(u32,4,(48u+r4),0u,5222458u);
{u32 t=7565611u,p=r4-4;ST(u32,4,p,5222471u,5222466u);r4=p;pc=t;goto out;}
L4fb047:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(20u+r4),5222474u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fb09d;
L4fb051:steps+=4;
r2=LD(u32,4,(32u+r4),5222481u);
r1=(73824u+r6);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5222498u,5222493u);r4=p;pc=t;goto out;}
L4fb062:steps+=1;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5222503u,5222498u);r4=p;pc=t;goto out;}
L4fb067:steps+=13;
r1=LD(u8,1,(20u+r4),5222503u);
r1=(0u+r1+(r1<<3));
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(64u+r1),r3,5222516u);
ST(u32,4,(68u+r1),r7,5222519u);
ST(u32,4,(72u+r1),r2,5222522u);
ST(u32,4,(344u+r1),r2,5222525u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(24u+r4),5222533u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5222537u);r4=p;}
ST(u32,4,(76u+r1),r0,5222538u);
{u32 t=7557972u,p=r4-4;ST(u32,4,p,5222546u,5222541u);r4=p;pc=t;goto out;}
L4fb092:steps+=4;
r7=LD(u32,4,(28u+r4),5222546u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5222432u;goto out_flags;}goto L4fb020;}
L4fb09d:steps+=1;
r1=(r1&4294967040u)|((((u32)(65u))<<0)&255u);
L4fb09f:steps+=6;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
r2=(0u+r0+(r0<<3));
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(344u+r2),5222570u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb0c8;
L4fb0b3:steps+=2;
{u32 x=LD(u32,4,(9560u+r2),5222579u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fb0c8;
L4fb0bc:steps+=4;
r3=LD(u32,4,(8u+r5),5222588u);
r2=(r2&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(96u+r0+(r3<<0)),((r2>>0)&255u),5222596u);
L4fb0c8:steps+=3;
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(90u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=5222559u;goto out_flags;}goto L4fb09f;}
L4fb0d0:steps+=1;
r1=(r1&4294967040u)|((((u32)(97u))<<0)&255u);
L4fb0d2:steps+=6;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
r2=(0u+r0+(r0<<3));
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(344u+r2),5222621u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb0fb;
L4fb0e6:steps+=2;
{u32 x=LD(u32,4,(4294958424u+r2),5222630u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fb0fb;
L4fb0ef:steps+=4;
r3=LD(u32,4,(8u+r5),5222639u);
r2=(r2&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(96u+r0+(r3<<0)),((r2>>0)&255u),5222647u);
L4fb0fb:steps+=3;
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(122u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=5222610u;goto out_flags;}goto L4fb0d2;}
L4fb103:steps+=4;
r0=LD(u32,4,(8u+r5),5222659u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5222662u);r4=p;}
ST(u8,1,(80u+r0),1u,5222663u);
{u32 t=7560856u,p=r4-4;ST(u32,4,p,5222672u,5222667u);r4=p;pc=t;goto out;}
L4fb110:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(74032u+r4),5222677u);
ST(u32,4,(0u+X->fs),r1,5222684u);
{u32 x=LD(u32,4,r4,5222691u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5222692u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5222693u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5222694u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5222697u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5222698u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fb130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5222704u:goto L4fb130;
case 5222721u:goto L4fb141;
case 5222740u:goto L4fb154;
default:goto out_flags;}
L4fb130:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5222704u);r4=p;}
ST(u32,4,(0u+r0),8093720u,5222705u);
r1=(16u+r0);
r6=255u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L4fb141:steps+=7;
ST(u32,4,(0u+r1),r2,5222721u);
ST(u32,4,(4u+r1),r2,5222723u);
ST(u32,4,(8u+r1),r2,5222726u);
ST(u32,4,(12u+r1),r2,5222729u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!sf){if(steps>=X->end){pc=5222721u;goto out_flags;}goto L4fb141;}
L4fb154:steps+=4;
ST(u32,4,(8u+r0),r2,5222740u);
ST(u8,1,(12u+r0),((r2>>0)&255u),5222743u);
{u32 x=LD(u32,4,r4,5222746u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5222747u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fb160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5222752u:goto L4fb160;
case 5222760u:goto L4fb168;
case 5222767u:goto L4fb16f;
case 5222773u:goto L4fb175;
case 5222776u:goto L4fb178;
default:goto out_flags;}
L4fb160:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5222752u);r4=p;}
r6=r1;
{u32 t=5222928u,p=r4-4;ST(u32,4,p,5222760u,5222755u);r4=p;pc=t;goto out;}
L4fb168:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5222760u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fb178;
L4fb16f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5222767u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5222773u,5222768u);r4=p;pc=t;goto out;}
L4fb175:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fb178:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5222778u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5222779u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fb180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5222784u:goto L4fb180;
case 5222824u:goto L4fb1a8;
case 5222843u:goto L4fb1bb;
case 5222848u:goto L4fb1c0;
case 5222865u:goto L4fb1d1;
case 5222868u:goto L4fb1d4;
case 5222880u:goto L4fb1e0;
case 5222914u:goto L4fb202;
default:goto out_flags;}
L4fb180:steps+=14;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5222784u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5222785u);r4=p;}
r7=r0;
ST(u32,4,(0u+r6),8093720u,5222788u);
r0=LD(u32,4,(4u+r7),5222794u);
ST(u32,4,(4u+r6),r0,5222797u);
r1=LD(u32,4,(8u+r7),5222800u);
ST(u32,4,(8u+r6),r1,5222803u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(12u+r7),5222806u)))<<0)&255u);
r3=(16u+r6);
ST(u8,1,(12u+r6),((r2>>0)&255u),5222812u);
r0=r3;
r2=255u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4fb1a8:steps+=7;
ST(u32,4,(0u+r0),r1,5222824u);
ST(u32,4,(4u+r0),r1,5222826u);
ST(u32,4,(8u+r0),r1,5222829u);
ST(u32,4,(12u+r0),r1,5222832u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf){if(steps>=X->end){pc=5222824u;goto out_flags;}goto L4fb1a8;}
L4fb1bb:steps+=2;
{u32 x=LD(u8,1,(12u+r6),5222843u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fb1d4;
L4fb1c0:steps+=6;
r0=LD(u32,4,(4u+r6),5222848u);
r1=LD(u32,4,(0u+r0),5222851u);
r2=LD(u32,4,(88u+r1),5222853u);
r1=LD(u32,4,(8u+r6),5222856u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5222859u);r4=p;}
{u32 t=5560368u,p=r4-4;ST(u32,4,p,5222865u,5222860u);r4=p;pc=t;goto out;}
L4fb1d1:steps+=1;
ST(u32,4,(8u+r6),r0,5222865u);
L4fb1d4:steps+=5;
r1=r7;
r0=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=256u;

L4fb1e0:steps+=11;
r7=LD(u32,4,(0u+r1+(r0<<0)),5222880u);
ST(u32,4,(0u+r0),r7,5222883u);
r7=LD(u32,4,(4u+r1+(r0<<0)),5222885u);
ST(u32,4,(4u+r0),r7,5222889u);
r7=LD(u32,4,(8u+r1+(r0<<0)),5222892u);
ST(u32,4,(8u+r0),r7,5222896u);
r7=LD(u32,4,(12u+r1+(r0<<0)),5222899u);
ST(u32,4,(12u+r0),r7,5222903u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=5222880u;goto out_flags;}goto L4fb1e0;}
L4fb202:steps+=4;
{u32 x=LD(u32,4,r4,5222914u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5222917u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5222918u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fb210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5222928u:goto L4fb210;
case 5222940u:goto L4fb21c;
case 5222947u:goto L4fb223;
case 5222955u:goto L4fb22b;
default:goto out_flags;}
L4fb210:steps+=3;
{u32 x=LD(u8,1,(12u+r1),5222928u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1),8093720u,5222932u);
if(zf)goto L4fb22b;
L4fb21c:steps+=3;
r1=LD(u32,4,(8u+r1),5222940u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fb22b;
L4fb223:steps+=4;
r0=LD(u32,4,(0u+r1),5222947u);
r2=LD(u32,4,(0u+r0),5222949u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5222951u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5222955u,5222953u);r4=p;pc=t;goto out;}
L4fb22b:steps+=1;
{pc=LD(u32,4,r4,5222955u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fb230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5222960u:goto L4fb230;
case 5223008u:goto L4fb260;
case 5223039u:goto L4fb27f;
case 5223065u:goto L4fb299;
case 5223081u:goto L4fb2a9;
case 5223087u:goto L4fb2af;
case 5223089u:goto L4fb2b1;
case 5223091u:goto L4fb2b3;
case 5223099u:goto L4fb2bb;
default:goto out_flags;}
L4fb230:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5222960u);r4=p;}
{u32 x=7870537u,p=r4-4;ST(u32,4,p,x,5222962u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5222967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5222973u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5222977u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5222978u);r4=p;}
r0=LD(u32,4,(8474856u),5222979u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5222986u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5222991u);
r6=LD(u32,4,(36u+r4),5222997u);
r0=r6;
{u32 t=5190576u,p=r4-4;ST(u32,4,p,5223008u,5223003u);r4=p;pc=t;goto out;}
L4fb260:steps+=8;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(28u+r4),r7,5223010u);
ST(u32,4,(0u+r6),8093732u,5223014u);
ST(u32,4,(32u+r6),r7,5223020u);
ST(u32,4,(36u+r6),r7,5223023u);
ST(u32,4,(40u+r6),r7,5223026u);
ST(u8,1,(28u+r4),1u,5223029u);
{u32 t=5289792u,p=r4-4;ST(u32,4,p,5223039u,5223034u);r4=p;pc=t;goto out;}
L4fb27f:steps+=7;
ST(u32,4,(52u+r6),r0,5223039u);
ST(u32,4,(56u+r6),r7,5223042u);
ST(u8,1,(28u+r4),2u,5223045u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5223050u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5223050u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=432u,p=r4-4;ST(u32,4,p,x,5223052u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5223057u;if(X->exec(X->cpu,5,67765993996352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5223057u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5223065u,5223060u);r4=p;pc=t;goto out;}
L4fb299:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,5223068u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(28u+r4),3u,5223074u);
if(zf)goto L4fb2b1;
L4fb2a9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5223081u);r4=p;}
{u32 t=5208928u,p=r4-4;ST(u32,4,p,5223087u,5223082u);r4=p;pc=t;goto out;}
L4fb2af:steps+=1;
goto L4fb2b3;
L4fb2b1:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4fb2b3:steps+=2;
ST(u32,4,(20u+r6),r0,5223091u);
{u32 t=5209664u,p=r4-4;ST(u32,4,p,5223099u,5223094u);r4=p;pc=t;goto out;}
L4fb2bb:steps+=8;
r0=r6;
r1=LD(u32,4,(20u+r4),5223101u);
ST(u32,4,(0u+X->fs),r1,5223105u);
{u32 x=LD(u32,4,r4,5223112u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5223113u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5223114u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5223118u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fb2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5223136u:goto L4fb2e0;
case 5223144u:goto L4fb2e8;
case 5223151u:goto L4fb2ef;
case 5223157u:goto L4fb2f5;
case 5223160u:goto L4fb2f8;
default:goto out_flags;}
L4fb2e0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5223136u);r4=p;}
r6=r1;
{u32 t=5224384u,p=r4-4;ST(u32,4,p,5223144u,5223139u);r4=p;pc=t;goto out;}
L4fb2e8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5223144u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fb2f8;
L4fb2ef:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5223151u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5223157u,5223152u);r4=p;pc=t;goto out;}
L4fb2f5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fb2f8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5223162u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5223163u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fb300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5223168u:goto L4fb300;
case 5223217u:goto L4fb331;
case 5223248u:goto L4fb350;
case 5223275u:goto L4fb36b;
case 5223291u:goto L4fb37b;
case 5223297u:goto L4fb381;
case 5223299u:goto L4fb383;
case 5223301u:goto L4fb385;
case 5223313u:goto L4fb391;
case 5223331u:goto L4fb3a3;
case 5223352u:goto L4fb3b8;
default:goto out_flags;}
L4fb300:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5223168u);r4=p;}
{u32 x=7897337u,p=r4-4;ST(u32,4,p,x,5223170u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5223175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5223181u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5223185u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5223186u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5223187u);r4=p;}
r0=LD(u32,4,(8474856u),5223188u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5223195u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,5223200u);
r6=LD(u32,4,(44u+r4),5223206u);
r0=r6;
{u32 t=5190576u,p=r4-4;ST(u32,4,p,5223217u,5223212u);r4=p;pc=t;goto out;}
L4fb331:steps+=8;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(36u+r4),r7,5223219u);
ST(u32,4,(0u+r6),8093732u,5223223u);
ST(u32,4,(32u+r6),r7,5223229u);
ST(u32,4,(36u+r6),r7,5223232u);
ST(u32,4,(40u+r6),r7,5223235u);
ST(u8,1,(36u+r4),1u,5223238u);
{u32 t=5289792u,p=r4-4;ST(u32,4,p,5223248u,5223243u);r4=p;pc=t;goto out;}
L4fb350:steps+=8;
ST(u32,4,(52u+r6),r0,5223248u);
ST(u32,4,(56u+r6),r7,5223251u);
r3=(r3&4294967040u)|((((u32)(2u))<<0)&255u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5223256u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5223260u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5223260u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=432u,p=r4-4;ST(u32,4,p,x,5223262u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5223267u;if(X->exec(X->cpu,5,67765993996352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5223267u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5223275u,5223270u);r4=p;pc=t;goto out;}
L4fb36b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,5223278u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),3u,5223284u);
if(zf)goto L4fb383;
L4fb37b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5223291u);r4=p;}
{u32 t=5208928u,p=r4-4;ST(u32,4,p,5223297u,5223292u);r4=p;pc=t;goto out;}
L4fb381:steps+=1;
goto L4fb385;
L4fb383:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4fb385:steps+=3;
ST(u8,1,(36u+r4),((r3>>0)&255u),5223301u);
ST(u32,4,(20u+r6),r0,5223305u);
{u32 t=5209664u,p=r4-4;ST(u32,4,p,5223313u,5223308u);r4=p;pc=t;goto out;}
L4fb391:steps+=6;
r0=LD(u32,4,(48u+r4),5223313u);
r1=LD(u32,4,(20u+r6),5223317u);
r3=LD(u32,4,(52u+r4),5223320u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5223324u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5223325u);r4=p;}
{u32 t=5221536u,p=r4-4;ST(u32,4,p,5223331u,5223326u);r4=p;pc=t;goto out;}
L4fb3a3:steps+=7;
r2=LD(u32,4,(20u+r6),5223331u);
r0=LD(u32,4,(92u+r2),5223334u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r1=r6;
ST(u32,4,(24u+r6),r0,5223341u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5223344u);
{u32 t=5224560u,p=r4-4;ST(u32,4,p,5223352u,5223347u);r4=p;pc=t;goto out;}
L4fb3b8:steps+=11;
ST(u8,1,(45u+r6),1u,5223352u);
ST(u8,1,(72u+r6),((r3>>0)&255u),5223356u);
r0=r6;
r1=LD(u32,4,(28u+r4),5223361u);
ST(u32,4,(0u+X->fs),r1,5223365u);
{u32 x=LD(u32,4,r4,5223372u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5223373u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5223374u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5223375u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5223379u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fb3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5223392u:goto L4fb3e0;
case 5223416u:goto L4fb3f8;
case 5223455u:goto L4fb41f;
case 5223493u:goto L4fb445;
case 5223522u:goto L4fb462;
case 5223541u:goto L4fb475;
case 5223547u:goto L4fb47b;
case 5223549u:goto L4fb47d;
case 5223551u:goto L4fb47f;
case 5223567u:goto L4fb48f;
case 5223605u:goto L4fb4b5;
case 5223639u:goto L4fb4d7;
case 5223648u:goto L4fb4e0;
case 5223674u:goto L4fb4fa;
case 5223696u:goto L4fb510;
case 5223701u:goto L4fb515;
case 5223706u:goto L4fb51a;
case 5223711u:goto L4fb51f;
case 5223749u:goto L4fb545;
case 5223787u:goto L4fb56b;
case 5223823u:goto L4fb58f;
case 5223830u:goto L4fb596;
case 5223840u:goto L4fb5a0;
case 5223843u:goto L4fb5a3;
case 5223871u:goto L4fb5bf;
case 5223881u:goto L4fb5c9;
case 5223884u:goto L4fb5cc;
case 5223905u:goto L4fb5e1;
case 5223912u:goto L4fb5e8;
case 5223917u:goto L4fb5ed;
case 5223928u:goto L4fb5f8;
case 5223933u:goto L4fb5fd;
default:goto out_flags;}
L4fb3e0:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5223392u);r4=p;}
{u32 x=7870463u,p=r4-4;ST(u32,4,p,x,5223394u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5223399u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5223405u);r4=p;}
r0=73992u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,5223416u,5223411u);r4=p;pc=t;goto out;}
L4fb3f8:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5223416u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5223417u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5223418u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5223419u);r4=p;}
r0=LD(u32,4,(8474856u),5223420u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5223427u);r4=p;}
r0=(74012u+r4);
ST(u32,4,(0u+X->fs),r0,5223435u);
r6=LD(u32,4,(74028u+r4),5223441u);
r0=r6;
{u32 t=5190576u,p=r4-4;ST(u32,4,p,5223455u,5223450u);r4=p;pc=t;goto out;}
L4fb41f:steps+=9;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(74020u+r4),r7,5223457u);
ST(u32,4,(0u+r6),8093732u,5223464u);
ST(u32,4,(32u+r6),r7,5223470u);
ST(u32,4,(36u+r6),r7,5223473u);
ST(u32,4,(40u+r6),r7,5223476u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(74020u+r4),((r3>>0)&255u),5223481u);
{u32 t=5289792u,p=r4-4;ST(u32,4,p,5223493u,5223488u);r4=p;pc=t;goto out;}
L4fb445:steps+=7;
ST(u32,4,(52u+r6),r0,5223493u);
ST(u32,4,(56u+r6),r7,5223496u);
ST(u8,1,(74020u+r4),2u,5223499u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5223507u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5223507u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=432u,p=r4-4;ST(u32,4,p,x,5223509u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5223514u;if(X->exec(X->cpu,5,67765993996352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5223514u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5223522u,5223517u);r4=p;pc=t;goto out;}
L4fb462:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(80u+r4),r0,5223525u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(74020u+r4),3u,5223531u);
if(zf)goto L4fb47d;
L4fb475:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5223541u);r4=p;}
{u32 t=5208928u,p=r4-4;ST(u32,4,p,5223547u,5223542u);r4=p;pc=t;goto out;}
L4fb47b:steps+=1;
goto L4fb47f;
L4fb47d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4fb47f:steps+=3;
ST(u8,1,(74020u+r4),2u,5223551u);
ST(u32,4,(20u+r6),r0,5223559u);
{u32 t=5209664u,p=r4-4;ST(u32,4,p,5223567u,5223562u);r4=p;pc=t;goto out;}
L4fb48f:steps+=12;
r0=LD(u32,4,(20u+r6),5223567u);
ST(u8,1,(80u+r0),((r3>>0)&255u),5223570u);
r0=LD(u32,4,(20u+r6),5223573u);
r1=LD(u32,4,(92u+r0),5223576u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5223579u);r4=p;}
r2=(100u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5223584u);r4=p;}
ST(u32,4,(24u+r6),r1,5223585u);
ST(u8,1,(45u+r6),0u,5223588u);
ST(u8,1,(72u+r6),0u,5223592u);
ST(u8,1,(44u+r6),0u,5223596u);
{u32 t=5208080u,p=r4-4;ST(u32,4,p,5223605u,5223600u);r4=p;pc=t;goto out;}
L4fb4b5:steps+=9;
ST(u8,1,(74020u+r4),4u,5223605u);
r7=LD(u32,4,(20u+r6),5223613u);
r5=LD(u32,4,(356u+r7),5223616u);
{u32 x=r7,y=(352u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5223628u);r4=p;}
r0=LD(u32,4,(4u+r5),5223629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5223632u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5223633u);r4=p;}
{u32 t=5295792u,p=r4-4;ST(u32,4,p,5223639u,5223634u);r4=p;pc=t;goto out;}
L4fb4d7:steps+=3;
r1=r7;
r3=r0;
{u32 t=5295952u,p=r4-4;ST(u32,4,p,5223648u,5223643u);r4=p;pc=t;goto out;}
L4fb4e0:steps+=7;
ST(u32,4,(4u+r5),r3,5223648u);
r0=LD(u32,4,(4u+r3),5223651u);
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5223658u);r4=p;}
ST(u32,4,(0u+r0),r3,5223659u);
ST(u8,1,(74024u+r4),2u,5223661u);
{u32 t=5221232u,p=r4-4;ST(u32,4,p,5223674u,5223669u);r4=p;pc=t;goto out;}
L4fb4fa:steps+=6;
r7=LD(u32,4,(20u+r6),5223674u);
r0=LD(u32,4,(356u+r7),5223677u);
r3=LD(u32,4,(4u+r0),5223683u);
{u32 x=r7,y=(352u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb515;
L4fb510:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5223701u,5223696u);r4=p;pc=t;goto out;}
L4fb515:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),5223701u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb51f;
L4fb51a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5223711u,5223706u);r4=p;pc=t;goto out;}
L4fb51f:steps+=10;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5223713u);r4=p;}
r7=(8u+r3);
r3=15u;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5223722u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),r3,5223731u);
ST(u32,4,(80u+r4),r5,5223735u);
ST(u8,1,(64u+r4),0u,5223739u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5223749u,5223744u);r4=p;pc=t;goto out;}
L4fb545:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5223749u);r4=p;}
ST(u8,1,(74024u+r4),5u,5223751u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5223759u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5223764u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r3,5223769u);
ST(u32,4,(52u+r4),r5,5223773u);
ST(u8,1,(36u+r4),0u,5223777u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5223787u,5223782u);r4=p;pc=t;goto out;}
L4fb56b:steps+=9;
ST(u32,4,(48u+r4),r7,5223787u);
ST(u8,1,(74020u+r4),6u,5223791u);
r1=LD(u32,4,(20u+r6),5223799u);
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5223806u);r4=p;}
{u32 x=r1,y=(364u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5223813u);r4=p;}
r0=(28u+r4);
{u32 t=5282112u,p=r4-4;ST(u32,4,p,5223823u,5223818u);r4=p;pc=t;goto out;}
L4fb58f:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5223823u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fb5a3;
L4fb596:steps+=3;
r2=LD(u32,4,(24u+r4),5223830u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5223834u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5223840u,5223835u);r4=p;pc=t;goto out;}
L4fb5a0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fb5a3:steps+=6;
ST(u8,1,(74020u+r4),2u,5223843u);
{u32 x=LD(u32,4,(76u+r4),5223851u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r3,5223856u);
ST(u32,4,(40u+r4),r5,5223860u);
ST(u8,1,(24u+r4),0u,5223864u);
if(cf)goto L4fb5cc;
L4fb5bf:steps+=3;
r0=LD(u32,4,(56u+r4),5223871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5223875u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5223881u,5223876u);r4=p;pc=t;goto out;}
L4fb5c9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fb5cc:steps+=5;
r1=LD(u32,4,(74032u+r4),5223884u);
r3=(73824u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5223897u);r4=p;}
r0=r3;
{u32 t=5276992u,p=r4-4;ST(u32,4,p,5223905u,5223900u);r4=p;pc=t;goto out;}
L4fb5e1:steps+=2;
r1=r3;
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5223912u,5223907u);r4=p;pc=t;goto out;}
L4fb5e8:steps+=1;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5223917u,5223912u);r4=p;pc=t;goto out;}
L4fb5ed:steps+=2;
ST(u32,4,(73904u+r7),r0,5223917u);
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5223928u,5223923u);r4=p;pc=t;goto out;}
L4fb5f8:steps+=1;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5223933u,5223928u);r4=p;pc=t;goto out;}
L4fb5fd:steps+=11;
ST(u32,4,(73892u+r7),r0,5223933u);
r0=r6;
r1=LD(u32,4,(74012u+r4),5223941u);
ST(u32,4,(0u+X->fs),r1,5223948u);
{u32 x=LD(u32,4,r4,5223955u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5223956u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5223957u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5223958u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5223959u);r4+=4;r3=x;}
{u32 x=r4,y=(74004u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5223966u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fb630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5223984u:goto L4fb630;
case 5224032u:goto L4fb660;
case 5224070u:goto L4fb686;
case 5224095u:goto L4fb69f;
case 5224130u:goto L4fb6c2;
case 5224136u:goto L4fb6c8;
case 5224146u:goto L4fb6d2;
default:goto out_flags;}
L4fb630:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5223984u);r4=p;}
{u32 x=7899950u,p=r4-4;ST(u32,4,p,x,5223986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5223991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5223997u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5223998u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5223999u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5224000u);r4=p;}
r0=LD(u32,4,(8474856u),5224001u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5224008u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5224013u);
r6=r1;
r7=LD(u32,4,(32u+r4),5224021u);
r0=r7;
{u32 t=5190640u,p=r4-4;ST(u32,4,p,5224032u,5224027u);r4=p;pc=t;goto out;}
L4fb660:steps+=10;
ST(u32,4,(24u+r4),0u,5224032u);
ST(u32,4,(0u+r7),8093732u,5224040u);
r0=LD(u32,4,(20u+r6),5224046u);
ST(u32,4,(20u+r7),r0,5224049u);
r1=LD(u32,4,(24u+r6),5224052u);
r2=(28u+r7);
ST(u32,4,(24u+r7),r1,5224058u);
r1=(28u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5224064u);r4=p;}
{u32 t=4443376u,p=r4-4;ST(u32,4,p,5224070u,5224065u);r4=p;pc=t;goto out;}
L4fb686:steps+=7;
ST(u8,1,(24u+r4),1u,5224070u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),5224075u)))<<0)&255u);
ST(u8,1,(44u+r7),((r0>>0)&255u),5224078u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(45u+r6),5224081u)))<<0)&255u);
ST(u8,1,(45u+r7),((r1>>0)&255u),5224084u);
r5=(48u+r7);
{u32 t=5289792u,p=r4-4;ST(u32,4,p,5224095u,5224090u);r4=p;pc=t;goto out;}
L4fb69f:steps+=9;
ST(u32,4,(4u+r5),r0,5224095u);
ST(u32,4,(8u+r5),0u,5224098u);
ST(u8,1,(24u+r4),2u,5224105u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5224110u;if(X->exec(X->cpu,4,67765993996352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5224110u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(20u+r7),5224113u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5224116u;if(X->exec(X->cpu,5,68040871903296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5224116u;}LOAD_REGS;LOAD_FLAGS;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(72u+r6),5224119u)))<<0)&255u);
ST(u8,1,(72u+r7),((r2>>0)&255u),5224122u);
{u32 t=5209664u,p=r4-4;ST(u32,4,p,5224130u,5224125u);r4=p;pc=t;goto out;}
L4fb6c2:steps+=2;
{u32 x=LD(u8,1,(45u+r7),5224130u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fb6d2;
L4fb6c8:steps+=3;
{u32 x=r6,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r5;
{u32 t=5282608u,p=r4-4;ST(u32,4,p,5224146u,5224141u);r4=p;pc=t;goto out;}
L4fb6d2:steps+=9;
r0=r7;
r1=LD(u32,4,(16u+r4),5224148u);
ST(u32,4,(0u+X->fs),r1,5224152u);
{u32 x=LD(u32,4,r4,5224159u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5224160u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5224161u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5224162u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5224166u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
