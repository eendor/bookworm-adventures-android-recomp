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
u32 a2_f46f460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4650080u:goto L46f460;
case 4650152u:goto L46f4a8;
case 4650174u:goto L46f4be;
case 4650197u:goto L46f4d5;
default:goto out_flags;}
L46f460:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4650080u);r4=p;}
{u32 x=7102040u,p=r4-4;ST(u32,4,p,x,4650082u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4650087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4650093u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4650097u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4650104u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4650109u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4650115u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4650117u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4650126u);
ST(u32,4,(32u+r4),0u,4650134u);
ST(u8,1,(16u+r4),0u,4650142u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4650152u,4650147u);r4=p;pc=t;goto out;}
L46f4a8:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4650156u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4650161u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4650174u,4650169u);r4=p;pc=t;goto out;}
L46f4be:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4650174u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4650183u);r4=p;}
ST(u32,4,(40u+r4),7231132u,4650184u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4650197u,4650192u);r4=p;pc=t;goto out;}
L46f4d5:steps+=1;
X->fpc=4650197u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46f4e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4650208u:goto L46f4e0;
case 4650240u:goto L46f500;
case 4650242u:goto L46f502;
case 4650258u:goto L46f512;
case 4650262u:goto L46f516;
case 4650265u:goto L46f519;
case 4650271u:goto L46f51f;
case 4650285u:goto L46f52d;
case 4650292u:goto L46f534;
case 4650309u:goto L46f545;
case 4650335u:goto L46f55f;
case 4650344u:goto L46f568;
case 4650352u:goto L46f570;
case 4650359u:goto L46f577;
case 4650379u:goto L46f58b;
case 4650405u:goto L46f5a5;
default:goto out_flags;}
L46f4e0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4650211u);r4=p;}
r5=LD(u32,4,(24u+r4),4650212u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4650216u);r4=p;}
r6=LD(u32,4,(32u+r4),4650217u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4650221u);r4=p;}
r7=LD(u32,4,(4u+r3),4650222u);
r0=LD(u32,4,(4u+r7),4650225u);
{u32 x=LD(u8,1,(49u+r0),4650228u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),4650234u);
if(!zf)goto L46f51f;
L46f500:steps+=1;
r2=LD(u32,4,(0u+r6),4650240u);
L46f502:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),4650242u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),4650252u);
if(zf)goto L46f516;
L46f512:steps+=2;
r0=LD(u32,4,(0u+r0),4650258u);
goto L46f519;
L46f516:steps+=1;
r0=LD(u32,4,(8u+r0),4650262u);
L46f519:steps+=2;
{u32 x=LD(u8,1,(49u+r0),4650265u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4650242u;goto out_flags;}goto L46f502;}
L46f51f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,4650275u);
ST(u32,4,(16u+r4),r3,4650279u);
if(zf)goto L46f570;
L46f52d:steps+=3;
r0=LD(u32,4,(4u+r3),4650285u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),4650288u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46f55f;
L46f534:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4650292u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4650293u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4650299u);r4=p;}
r1=r7;
r7=r3;
{u32 t=4650640u,p=r4-4;ST(u32,4,p,4650309u,4650304u);r4=p;pc=t;goto out;}
L46f545:steps+=11;
r2=LD(u32,4,(0u+r0),4650309u);
r0=LD(u32,4,(4u+r0),4650311u);
ST(u32,4,(4u+r5),r0,4650314u);
ST(u32,4,(0u+r5),r2,4650317u);
ST(u8,1,(8u+r5),1u,4650320u);
r0=r5;
{u32 x=LD(u32,4,r4,4650326u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4650327u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4650328u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4650332u);r4+=12;goto out;}
L46f55f:steps+=2;
r6=(16u+r4);
{u32 t=4897824u,p=r4-4;ST(u32,4,p,4650344u,4650339u);r4=p;pc=t;goto out;}
L46f568:steps+=2;
r0=LD(u32,4,(20u+r4),4650344u);
r6=LD(u32,4,(36u+r4),4650348u);
L46f570:steps+=3;
r1=LD(u32,4,(12u+r0),4650352u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),4650355u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L46f5a5;
L46f577:steps+=8;
r2=LD(u32,4,(32u+r4),4650359u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4650363u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4650364u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4650371u);r4=p;}
r7=r3;
{u32 t=4650640u,p=r4-4;ST(u32,4,p,4650379u,4650374u);r4=p;pc=t;goto out;}
L46f58b:steps+=11;
r1=LD(u32,4,(0u+r0),4650379u);
r2=LD(u32,4,(4u+r0),4650381u);
ST(u32,4,(0u+r5),r1,4650384u);
ST(u32,4,(4u+r5),r2,4650387u);
ST(u8,1,(8u+r5),1u,4650390u);
r0=r5;
{u32 x=LD(u32,4,r4,4650396u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4650397u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4650398u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4650402u);r4+=12;goto out;}
L46f5a5:steps+=10;
r1=LD(u32,4,(16u+r4),4650405u);
{u32 x=LD(u32,4,r4,4650409u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,4650410u);
{u32 x=LD(u32,4,r4,4650413u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,4650414u);
ST(u8,1,(8u+r5),0u,4650417u);
r0=r5;
{u32 x=LD(u32,4,r4,4650423u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4650427u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46f5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4650432u:goto L46f5c0;
case 4650451u:goto L46f5d3;
case 4650455u:goto L46f5d7;
case 4650460u:goto L46f5dc;
case 4650468u:goto L46f5e4;
case 4650479u:goto L46f5ef;
case 4650483u:goto L46f5f3;
case 4650488u:goto L46f5f8;
case 4650494u:goto L46f5fe;
case 4650508u:goto L46f60c;
case 4650560u:goto L46f640;
case 4650564u:goto L46f644;
case 4650570u:goto L46f64a;
case 4650575u:goto L46f64f;
case 4650581u:goto L46f655;
case 4650590u:goto L46f65e;
case 4650603u:goto L46f66b;
case 4650613u:goto L46f675;
default:goto out_flags;}
L46f5c0:steps+=9;
r0=LD(u32,4,(4u+r7),4650432u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4650438u);r4=p;}
r3=LD(u32,4,(24u+r4),4650439u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4650445u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4650446u);r4=p;}
r6=LD(u32,4,(0u+r0),4650447u);
if(zf)goto L46f5d7;
L46f5d3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46f5dc;
L46f5d7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4650460u,4650455u);r4=p;pc=t;goto out;}
L46f5dc:steps+=3;
r5=LD(u32,4,(36u+r4),4650460u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46f640;
L46f5e4:steps+=4;
r0=LD(u32,4,(40u+r4),4650468u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4650474u);
if(zf)goto L46f5f3;
L46f5ef:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46f5f8;
L46f5f3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4650488u,4650483u);r4=p;pc=t;goto out;}
L46f5f8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4650488u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46f640;
L46f5fe:steps+=5;
r1=LD(u32,4,(4u+r7),4650494u);
r2=LD(u32,4,(4u+r1),4650497u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4650500u);r4=p;}
r1=r7;
{u32 t=4652112u,p=r4-4;ST(u32,4,p,4650508u,4650503u);r4=p;pc=t;goto out;}
L46f60c:steps+=17;
r0=LD(u32,4,(4u+r7),4650508u);
ST(u32,4,(4u+r0),r0,4650511u);
r0=LD(u32,4,(4u+r7),4650514u);
ST(u32,4,(8u+r7),0u,4650517u);
ST(u32,4,(0u+r0),r0,4650524u);
r0=LD(u32,4,(4u+r7),4650526u);
ST(u32,4,(8u+r0),r0,4650529u);
r0=LD(u32,4,(4u+r7),4650532u);
r1=LD(u32,4,(0u+r0),4650535u);
r0=LD(u32,4,(28u+r4),4650537u);
ST(u32,4,(4u+r0),r1,4650541u);
ST(u32,4,(0u+r0),r7,4650544u);
{u32 x=LD(u32,4,r4,4650546u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4650547u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4650548u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4650552u);r4+=24;goto out;}
L46f640:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46f64a;
L46f644:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4650564u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46f64f;
L46f64a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4650575u,4650570u);r4=p;pc=t;goto out;}
L46f64f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4650575u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46f675;
L46f655:steps+=2;
r6=(32u+r4);
{u32 t=4498736u,p=r4-4;ST(u32,4,p,4650590u,4650585u);r4=p;pc=t;goto out;}
L46f65e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4650590u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4650591u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4650596u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4650597u);r4=p;}
{u32 t=4651136u,p=r4-4;ST(u32,4,p,4650603u,4650598u);r4=p;pc=t;goto out;}
L46f66b:steps+=3;
r5=LD(u32,4,(36u+r4),4650603u);
r3=LD(u32,4,(32u+r4),4650607u);
{if(steps>=X->end){pc=4650560u;goto out_flags;}goto L46f640;}
L46f675:steps+=8;
r0=LD(u32,4,(28u+r4),4650613u);
{u32 x=LD(u32,4,r4,4650617u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4650618u);
{u32 x=LD(u32,4,r4,4650621u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4650622u);
{u32 x=LD(u32,4,r4,4650624u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4650628u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46f690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4650640u:goto L46f690;
case 4650689u:goto L46f6c1;
case 4650724u:goto L46f6e4;
case 4650742u:goto L46f6f6;
case 4650765u:goto L46f70d;
case 4650780u:goto L46f71c;
case 4650797u:goto L46f72d;
case 4650810u:goto L46f73a;
case 4650817u:goto L46f741;
case 4650826u:goto L46f74a;
case 4650830u:goto L46f74e;
case 4650841u:goto L46f759;
case 4650844u:goto L46f75c;
case 4650862u:goto L46f76e;
case 4650864u:goto L46f770;
case 4650873u:goto L46f779;
case 4650882u:goto L46f782;
case 4650907u:goto L46f79b;
case 4650912u:goto L46f7a0;
case 4650920u:goto L46f7a8;
case 4650948u:goto L46f7c4;
case 4650950u:goto L46f7c6;
case 4650958u:goto L46f7ce;
case 4650980u:goto L46f7e4;
case 4650984u:goto L46f7e8;
case 4650992u:goto L46f7f0;
case 4651030u:goto L46f816;
case 4651033u:goto L46f819;
case 4651047u:goto L46f827;
case 4651052u:goto L46f82c;
case 4651059u:goto L46f833;
case 4651063u:goto L46f837;
case 4651066u:goto L46f83a;
case 4651071u:goto L46f83f;
case 4651087u:goto L46f84f;
default:goto out_flags;}
L46f690:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4650640u);r4=p;}
{u32 x=7101992u,p=r4-4;ST(u32,4,p,x,4650642u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4650647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4650653u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4650657u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4650658u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4650659u);r4=p;}
r0=LD(u32,4,(7721152u),4650660u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4650667u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4650672u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),4650680u),y=(119304646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46f70d;
L46f6c1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4650689u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,4650693u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4650702u);
ST(u32,4,(48u+r4),r6,4650710u);
ST(u8,1,(32u+r4),0u,4650714u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4650724u,4650719u);r4=p;pc=t;goto out;}
L46f6e4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4650728u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,4650733u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4650742u,4650737u);r4=p;pc=t;goto out;}
L46f6f6:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4650742u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4650751u);r4=p;}
ST(u32,4,(56u+r4),7231132u,4650752u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4650765u,4650760u);r4=p;pc=t;goto out;}
L46f70d:steps+=6;
r0=LD(u32,4,(4u+r7),4650765u);
r1=LD(u32,4,(116u+r4),4650768u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4650772u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4650773u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4650774u);r4=p;}
{u32 t=4651920u,p=r4-4;ST(u32,4,p,4650780u,4650775u);r4=p;pc=t;goto out;}
L46f71c:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),4650782u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),4650790u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4650790u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46f73a;
L46f72d:steps+=5;
ST(u32,4,(4u+r0),r5,4650797u);
r2=LD(u32,4,(4u+r7),4650800u);
ST(u32,4,(0u+r2),r5,4650803u);
r0=LD(u32,4,(4u+r7),4650805u);
goto L46f759;
L46f73a:steps+=2;
{u32 x=LD(u8,1,(112u+r4),4650810u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46f74e;
L46f741:steps+=4;
ST(u32,4,(0u+r6),r5,4650817u);
r0=LD(u32,4,(4u+r7),4650819u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),4650822u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46f75c;
L46f74a:steps+=2;
ST(u32,4,(0u+r0),r5,4650826u);
goto L46f75c;
L46f74e:steps+=4;
ST(u32,4,(8u+r6),r5,4650830u);
r0=LD(u32,4,(4u+r7),4650833u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),4650836u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46f75c;
L46f759:steps+=1;
ST(u32,4,(8u+r0),r5,4650841u);
L46f75c:steps+=5;
r1=LD(u32,4,(4u+r5),4650844u);
{u32 x=LD(u8,1,(48u+r1),4650847u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L46f84f;
L46f76e:steps+=1;
r7=r7;
L46f770:steps+=4;
r1=LD(u32,4,(0u+r0),4650864u);
r2=LD(u32,4,(4u+r1),4650866u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4650869u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46f7c6;
L46f779:steps+=3;
r2=LD(u32,4,(8u+r2),4650873u);
{u32 x=LD(u8,1,(48u+r2),4650876u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46f79b;
L46f782:steps+=8;
ST(u8,1,(48u+r1),((r3>>0)&255u),4650882u);
ST(u8,1,(48u+r2),((r3>>0)&255u),4650885u);
r2=LD(u32,4,(0u+r0),4650888u);
r1=LD(u32,4,(4u+r2),4650890u);
ST(u8,1,(48u+r1),0u,4650893u);
r2=LD(u32,4,(0u+r0),4650897u);
r6=LD(u32,4,(4u+r2),4650899u);
goto L46f83f;
L46f79b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),4650907u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46f7a8;
L46f7a0:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4650912u);r4=p;}
r6=r1;
{u32 t=4946096u,p=r4-4;ST(u32,4,p,4650920u,4650915u);r4=p;pc=t;goto out;}
L46f7a8:steps+=9;
r0=LD(u32,4,(4u+r6),4650920u);
ST(u8,1,(48u+r0),((r3>>0)&255u),4650923u);
r1=LD(u32,4,(4u+r6),4650926u);
r2=LD(u32,4,(4u+r1),4650929u);
ST(u8,1,(48u+r2),0u,4650932u);
r0=LD(u32,4,(4u+r6),4650936u);
r1=LD(u32,4,(4u+r0),4650939u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4650942u);r4=p;}
{u32 t=4946176u,p=r4-4;ST(u32,4,p,4650948u,4650943u);r4=p;pc=t;goto out;}
L46f7c4:steps+=1;
goto L46f83f;
L46f7c6:steps+=3;
r2=LD(u32,4,(0u+r2),4650950u);
{u32 x=LD(u8,1,(48u+r2),4650952u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46f7e4;
L46f7ce:steps+=8;
ST(u8,1,(48u+r1),((r3>>0)&255u),4650958u);
ST(u8,1,(48u+r2),((r3>>0)&255u),4650961u);
r2=LD(u32,4,(0u+r0),4650964u);
r1=LD(u32,4,(4u+r2),4650966u);
ST(u8,1,(48u+r1),0u,4650969u);
r2=LD(u32,4,(0u+r0),4650973u);
r6=LD(u32,4,(4u+r2),4650975u);
goto L46f83f;
L46f7e4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),4650980u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46f7f0;
L46f7e8:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4650984u);r4=p;}
r6=r1;
{u32 t=4946176u,p=r4-4;ST(u32,4,p,4650992u,4650987u);r4=p;pc=t;goto out;}
L46f7f0:steps+=13;
r0=LD(u32,4,(4u+r6),4650992u);
ST(u8,1,(48u+r0),((r3>>0)&255u),4650995u);
r1=LD(u32,4,(4u+r6),4650998u);
r2=LD(u32,4,(4u+r1),4651001u);
ST(u8,1,(48u+r2),0u,4651004u);
r0=LD(u32,4,(4u+r6),4651008u);
r0=LD(u32,4,(4u+r0),4651011u);
r1=LD(u32,4,(8u+r0),4651014u);
r2=LD(u32,4,(0u+r1),4651017u);
ST(u32,4,(8u+r0),r2,4651019u);
r2=LD(u32,4,(0u+r1),4651022u);
{u32 x=LD(u8,1,(49u+r2),4651024u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46f819;
L46f816:steps+=1;
ST(u32,4,(4u+r2),r0,4651030u);
L46f819:steps+=5;
r2=LD(u32,4,(4u+r0),4651033u);
ST(u32,4,(4u+r1),r2,4651036u);
r2=LD(u32,4,(4u+r7),4651039u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),4651042u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46f82c;
L46f827:steps+=2;
ST(u32,4,(4u+r2),r1,4651047u);
goto L46f83a;
L46f82c:steps+=3;
r2=LD(u32,4,(4u+r0),4651052u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),4651055u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46f837;
L46f833:steps+=2;
ST(u32,4,(0u+r2),r1,4651059u);
goto L46f83a;
L46f837:steps+=1;
ST(u32,4,(8u+r2),r1,4651063u);
L46f83a:steps+=2;
ST(u32,4,(0u+r1),r0,4651066u);
ST(u32,4,(4u+r0),r1,4651068u);
L46f83f:steps+=4;
r1=LD(u32,4,(4u+r6),4651071u);
{u32 x=LD(u8,1,(48u+r1),4651074u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=4650864u;goto out_flags;}goto L46f770;}
L46f84f:steps+=14;
r2=LD(u32,4,(4u+r7),4651087u);
r0=LD(u32,4,(4u+r2),4651090u);
ST(u8,1,(48u+r0),((r3>>0)&255u),4651093u);
r0=LD(u32,4,(108u+r4),4651096u);
ST(u32,4,(4u+r0),r5,4651100u);
ST(u32,4,(0u+r0),r7,4651103u);
r1=LD(u32,4,(92u+r4),4651105u);
ST(u32,4,(0u+X->fs),r1,4651109u);
{u32 x=LD(u32,4,r4,4651116u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4651117u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4651118u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4651119u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4651123u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46f880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4651136u:goto L46f880;
case 4651185u:goto L46f8b1;
case 4651220u:goto L46f8d4;
case 4651238u:goto L46f8e6;
case 4651261u:goto L46f8fd;
case 4651272u:goto L46f908;
case 4651281u:goto L46f911;
case 4651286u:goto L46f916;
case 4651295u:goto L46f91f;
case 4651299u:goto L46f923;
case 4651310u:goto L46f92e;
case 4651319u:goto L46f937;
case 4651322u:goto L46f93a;
case 4651334u:goto L46f946;
case 4651339u:goto L46f94b;
case 4651343u:goto L46f94f;
case 4651347u:goto L46f953;
case 4651350u:goto L46f956;
case 4651357u:goto L46f95d;
case 4651363u:goto L46f963;
case 4651367u:goto L46f967;
case 4651377u:goto L46f971;
case 4651387u:goto L46f97b;
case 4651389u:goto L46f97d;
case 4651401u:goto L46f989;
case 4651407u:goto L46f98f;
case 4651414u:goto L46f996;
case 4651421u:goto L46f99d;
case 4651426u:goto L46f9a2;
case 4651439u:goto L46f9af;
case 4651443u:goto L46f9b3;
case 4651452u:goto L46f9bc;
case 4651455u:goto L46f9bf;
case 4651469u:goto L46f9cd;
case 4651481u:goto L46f9d9;
case 4651486u:goto L46f9de;
case 4651493u:goto L46f9e5;
case 4651497u:goto L46f9e9;
case 4651500u:goto L46f9ec;
case 4651518u:goto L46f9fe;
case 4651529u:goto L46fa09;
case 4651545u:goto L46fa19;
case 4651552u:goto L46fa20;
case 4651561u:goto L46fa29;
case 4651567u:goto L46fa2f;
case 4651576u:goto L46fa38;
case 4651595u:goto L46fa4b;
case 4651598u:goto L46fa4e;
case 4651608u:goto L46fa58;
case 4651615u:goto L46fa5f;
case 4651623u:goto L46fa67;
case 4651631u:goto L46fa6f;
case 4651650u:goto L46fa82;
case 4651653u:goto L46fa85;
case 4651680u:goto L46faa0;
case 4651685u:goto L46faa5;
case 4651691u:goto L46faab;
case 4651710u:goto L46fabe;
case 4651712u:goto L46fac0;
case 4651718u:goto L46fac6;
case 4651726u:goto L46face;
case 4651733u:goto L46fad5;
case 4651737u:goto L46fad9;
case 4651758u:goto L46faee;
case 4651760u:goto L46faf0;
case 4651767u:goto L46faf7;
case 4651787u:goto L46fb0b;
case 4651789u:goto L46fb0d;
case 4651815u:goto L46fb27;
case 4651818u:goto L46fb2a;
case 4651824u:goto L46fb30;
case 4651833u:goto L46fb39;
case 4651836u:goto L46fb3c;
case 4651860u:goto L46fb54;
case 4651874u:goto L46fb62;
case 4651880u:goto L46fb68;
default:goto out_flags;}
L46f880:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4651136u);r4=p;}
{u32 x=7101944u,p=r4-4;ST(u32,4,p,x,4651138u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4651143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4651149u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4651153u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4651154u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4651155u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4651156u);r4=p;}
r0=LD(u32,4,(7721152u),4651157u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4651164u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4651169u);
r0=LD(u32,4,(116u+r4),4651175u);
{u32 x=LD(u8,1,(49u+r0),4651179u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46f8fd;
L46f8b1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4651185u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,4651189u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4651198u);
ST(u32,4,(48u+r4),r6,4651206u);
ST(u8,1,(32u+r4),0u,4651210u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4651220u,4651215u);r4=p;pc=t;goto out;}
L46f8d4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4651224u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4651229u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4651238u,4651233u);r4=p;pc=t;goto out;}
L46f8e6:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,4651238u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4651247u);r4=p;}
ST(u32,4,(56u+r4),7231144u,4651248u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4651261u,4651256u);r4=p;pc=t;goto out;}
L46f8fd:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=4498736u,p=r4-4;ST(u32,4,p,4651272u,4651267u);r4=p;pc=t;goto out;}
L46f908:steps+=3;
r0=LD(u32,4,(0u+r5),4651272u);
{u32 x=LD(u8,1,(49u+r0),4651275u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46f916;
L46f911:steps+=2;
r7=LD(u32,4,(8u+r5),4651281u);
goto L46f92e;
L46f916:steps+=3;
r2=LD(u32,4,(8u+r5),4651286u);
{u32 x=LD(u8,1,(49u+r2),4651289u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46f923;
L46f91f:steps+=2;
r7=r0;
goto L46f92e;
L46f923:steps+=4;
r1=LD(u32,4,(116u+r4),4651299u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4651305u);
if(!zf)goto L46f9a2;
L46f92e:steps+=3;
{u32 x=LD(u8,1,(49u+r7),4651310u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),4651314u);
if(!zf)goto L46f93a;
L46f937:steps+=1;
ST(u32,4,(4u+r7),r6,4651319u);
L46f93a:steps+=4;
r1=LD(u32,4,(104u+r4),4651322u);
r0=LD(u32,4,(4u+r1),4651326u);
{u32 x=LD(u32,4,(4u+r0),4651329u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46f94b;
L46f946:steps+=2;
ST(u32,4,(4u+r0),r7,4651334u);
goto L46f956;
L46f94b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4651339u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46f953;
L46f94f:steps+=2;
ST(u32,4,(0u+r6),r7,4651343u);
goto L46f956;
L46f953:steps+=1;
ST(u32,4,(8u+r6),r7,4651347u);
L46f956:steps+=3;
r2=LD(u32,4,(4u+r1),4651350u);
{u32 x=LD(u32,4,(0u+r2),4651353u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46f97d;
L46f95d:steps+=2;
{u32 x=LD(u8,1,(49u+r7),4651357u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46f967;
L46f963:steps+=2;
r1=r6;
goto L46f97b;
L46f967:steps+=4;
r0=LD(u32,4,(0u+r7),4651367u);
{u32 x=LD(u8,1,(49u+r0),4651369u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L46f97b;
L46f971:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4651379u);
{u32 x=LD(u8,1,(49u+r0),4651381u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4651377u;goto out_flags;}goto L46f971;}
L46f97b:steps+=1;
ST(u32,4,(0u+r2),r1,4651387u);
L46f97d:steps+=4;
r0=LD(u32,4,(104u+r4),4651389u);
r3=LD(u32,4,(4u+r0),4651393u);
{u32 x=LD(u32,4,(8u+r3),4651396u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46f9fe;
L46f989:steps+=2;
{u32 x=LD(u8,1,(49u+r7),4651401u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46f996;
L46f98f:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4651409u);
goto L46f9fe;
L46f996:steps+=2;
r0=r7;
{u32 t=4947648u,p=r4-4;ST(u32,4,p,4651421u,4651416u);r4=p;pc=t;goto out;}
L46f99d:steps+=2;
ST(u32,4,(8u+r3),r0,4651421u);
goto L46f9fe;
L46f9a2:steps+=5;
ST(u32,4,(4u+r0),r1,4651426u);
r2=LD(u32,4,(0u+r5),4651429u);
ST(u32,4,(0u+r1),r2,4651432u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),4651434u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46f9b3;
L46f9af:steps+=2;
r6=r1;
goto L46f9cd;
L46f9b3:steps+=3;
{u32 x=LD(u8,1,(49u+r7),4651443u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4651447u);
if(!zf)goto L46f9bf;
L46f9bc:steps+=1;
ST(u32,4,(4u+r7),r6,4651452u);
L46f9bf:steps+=5;
ST(u32,4,(0u+r6),r7,4651455u);
r0=LD(u32,4,(8u+r5),4651457u);
ST(u32,4,(8u+r1),r0,4651460u);
r2=LD(u32,4,(8u+r5),4651463u);
ST(u32,4,(4u+r2),r1,4651466u);
L46f9cd:steps+=4;
r0=LD(u32,4,(104u+r4),4651469u);
r0=LD(u32,4,(4u+r0),4651473u);
{u32 x=LD(u32,4,(4u+r0),4651476u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46f9de;
L46f9d9:steps+=2;
ST(u32,4,(4u+r0),r1,4651481u);
goto L46f9ec;
L46f9de:steps+=3;
r0=LD(u32,4,(4u+r5),4651486u);
{u32 x=LD(u32,4,(0u+r0),4651489u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46f9e9;
L46f9e5:steps+=2;
ST(u32,4,(0u+r0),r1,4651493u);
goto L46f9ec;
L46f9e9:steps+=1;
ST(u32,4,(8u+r0),r1,4651497u);
L46f9ec:steps+=6;
r2=LD(u32,4,(4u+r5),4651500u);
ST(u32,4,(4u+r1),r2,4651503u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(48u+r5),4651506u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r1),4651509u)))<<0)&255u);
ST(u8,1,(48u+r1),((r2>>0)&255u),4651512u);
ST(u8,1,(48u+r5),((r0>>0)&255u),4651515u);
L46f9fe:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(48u+r5),4651520u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46fb2a;
L46fa09:steps+=4;
r0=LD(u32,4,(104u+r4),4651529u);
r1=LD(u32,4,(4u+r0),4651533u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),4651536u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46fb27;
L46fa19:steps+=1;
r4=(0u+r4);
L46fa20:steps+=2;
{u32 x=LD(u8,1,(48u+r7),4651552u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46fb27;
L46fa29:steps+=3;
r1=LD(u32,4,(0u+r6),4651561u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46faa5;
L46fa2f:steps+=3;
r1=LD(u32,4,(8u+r6),4651567u);
{u32 x=LD(u8,1,(48u+r1),4651570u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46fa4e;
L46fa38:steps+=6;
r2=LD(u32,4,(104u+r4),4651576u);
ST(u8,1,(48u+r1),((r3>>0)&255u),4651580u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4651583u);r4=p;}
r1=r6;
ST(u8,1,(48u+r6),0u,4651586u);
{u32 t=4946096u,p=r4-4;ST(u32,4,p,4651595u,4651590u);r4=p;pc=t;goto out;}
L46fa4b:steps+=1;
r1=LD(u32,4,(8u+r6),4651595u);
L46fa4e:steps+=2;
{u32 x=LD(u8,1,(49u+r1),4651598u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46fad9;
L46fa58:steps+=3;
r0=LD(u32,4,(0u+r1),4651608u);
{u32 x=LD(u8,1,(48u+r0),4651610u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46fa67;
L46fa5f:steps+=3;
r2=LD(u32,4,(8u+r1),4651615u);
{u32 x=LD(u8,1,(48u+r2),4651618u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46fad5;
L46fa67:steps+=3;
r0=LD(u32,4,(8u+r1),4651623u);
{u32 x=LD(u8,1,(48u+r0),4651626u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46fa85;
L46fa6f:steps+=6;
r2=LD(u32,4,(0u+r1),4651631u);
r0=LD(u32,4,(104u+r4),4651633u);
ST(u8,1,(48u+r2),((r3>>0)&255u),4651637u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4651640u);r4=p;}
ST(u8,1,(48u+r1),0u,4651641u);
{u32 t=4946176u,p=r4-4;ST(u32,4,p,4651650u,4651645u);r4=p;pc=t;goto out;}
L46fa82:steps+=1;
r1=LD(u32,4,(8u+r6),4651650u);
L46fa85:steps+=9;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(48u+r6),4651653u)))<<0)&255u);
ST(u8,1,(48u+r1),((r2>>0)&255u),4651656u);
ST(u8,1,(48u+r6),((r3>>0)&255u),4651659u);
r0=LD(u32,4,(8u+r1),4651662u);
r1=LD(u32,4,(104u+r4),4651665u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4651669u);r4=p;}
r1=r6;
ST(u8,1,(48u+r0),((r3>>0)&255u),4651672u);
{u32 t=4946096u,p=r4-4;ST(u32,4,p,4651680u,4651675u);r4=p;pc=t;goto out;}
L46faa0:steps+=1;
goto L46fb27;
L46faa5:steps+=2;
{u32 x=LD(u8,1,(48u+r1),4651685u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46fac0;
L46faab:steps+=6;
r0=LD(u32,4,(104u+r4),4651691u);
ST(u8,1,(48u+r1),((r3>>0)&255u),4651695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4651698u);r4=p;}
r1=r6;
ST(u8,1,(48u+r6),0u,4651701u);
{u32 t=4946176u,p=r4-4;ST(u32,4,p,4651710u,4651705u);r4=p;pc=t;goto out;}
L46fabe:steps+=1;
r1=LD(u32,4,(0u+r6),4651710u);
L46fac0:steps+=2;
{u32 x=LD(u8,1,(49u+r1),4651712u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46fad9;
L46fac6:steps+=3;
r2=LD(u32,4,(8u+r1),4651718u);
{u32 x=LD(u8,1,(48u+r2),4651721u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46faf0;
L46face:steps+=3;
r0=LD(u32,4,(0u+r1),4651726u);
{u32 x=LD(u8,1,(48u+r0),4651728u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46faf0;
L46fad5:steps+=1;
ST(u8,1,(48u+r1),0u,4651733u);
L46fad9:steps+=6;
r1=LD(u32,4,(104u+r4),4651737u);
r2=LD(u32,4,(4u+r1),4651741u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r2),4651746u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4651749u);
if(!zf){if(steps>=X->end){pc=4651552u;goto out_flags;}goto L46fa20;}
L46faee:steps+=1;
goto L46fb27;
L46faf0:steps+=3;
r2=LD(u32,4,(0u+r1),4651760u);
{u32 x=LD(u8,1,(48u+r2),4651762u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46fb0d;
L46faf7:steps+=6;
r0=LD(u32,4,(8u+r1),4651767u);
r2=LD(u32,4,(104u+r4),4651770u);
ST(u8,1,(48u+r0),((r3>>0)&255u),4651774u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4651777u);r4=p;}
ST(u8,1,(48u+r1),0u,4651778u);
{u32 t=4946096u,p=r4-4;ST(u32,4,p,4651787u,4651782u);r4=p;pc=t;goto out;}
L46fb0b:steps+=1;
r1=LD(u32,4,(0u+r6),4651787u);
L46fb0d:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r6),4651789u)))<<0)&255u);
r2=LD(u32,4,(104u+r4),4651792u);
ST(u8,1,(48u+r1),((r0>>0)&255u),4651796u);
ST(u8,1,(48u+r6),((r3>>0)&255u),4651799u);
r1=LD(u32,4,(0u+r1),4651802u);
ST(u8,1,(48u+r1),((r3>>0)&255u),4651804u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4651807u);r4=p;}
r1=r6;
{u32 t=4946176u,p=r4-4;ST(u32,4,p,4651815u,4651810u);r4=p;pc=t;goto out;}
L46fb27:steps+=1;
ST(u8,1,(48u+r7),((r3>>0)&255u),4651815u);
L46fb2a:steps+=2;
{u32 x=LD(u32,4,(44u+r5),4651818u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46fb3c;
L46fb30:steps+=3;
r0=LD(u32,4,(24u+r5),4651824u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4651827u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4651833u,4651828u);r4=p;pc=t;goto out;}
L46fb39:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46fb3c:steps+=5;
ST(u32,4,(44u+r5),15u,4651836u);
ST(u32,4,(40u+r5),0u,4651843u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4651850u);r4=p;}
ST(u8,1,(24u+r5),0u,4651851u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4651860u,4651855u);r4=p;pc=t;goto out;}
L46fb54:steps+=5;
r1=LD(u32,4,(108u+r4),4651860u);
r0=LD(u32,4,(8u+r1),4651864u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L46fb68;
L46fb62:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,4651877u);
L46fb68:steps+=14;
r0=LD(u32,4,(108u+r4),4651880u);
r1=LD(u32,4,(112u+r4),4651884u);
r2=LD(u32,4,(116u+r4),4651888u);
ST(u32,4,(0u+r0),r1,4651892u);
ST(u32,4,(4u+r0),r2,4651894u);
r1=LD(u32,4,(88u+r4),4651897u);
ST(u32,4,(0u+X->fs),r1,4651901u);
{u32 x=LD(u32,4,r4,4651908u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4651909u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4651910u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4651911u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4651912u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4651916u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46fb90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4651920u:goto L46fb90;
case 4651975u:goto L46fbc7;
case 4651999u:goto L46fbdf;
case 4652055u:goto L46fc17;
case 4652061u:goto L46fc1d;
case 4652083u:goto L46fc33;
case 4652092u:goto L46fc3c;
case 4652104u:goto L46fc48;
default:goto out_flags;}
L46fb90:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4651920u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4651923u);r4=p;}
{u32 x=7082369u,p=r4-4;ST(u32,4,p,x,4651925u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4651930u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4651936u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4651940u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4651941u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4651942u);r4=p;}
r0=LD(u32,4,(7721152u),4651943u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4651950u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4651954u);
ST(u32,4,(4294967280u+r5),r4,4651960u);
r7=r1;
r1=1u;
{u32 t=4949184u,p=r4-4;ST(u32,4,p,4651975u,4651970u);r4=p;pc=t;goto out;}
L46fbc7:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,4651979u);
ST(u32,4,(4294967276u+r5),r6,4651982u);
ST(u32,4,(4294967272u+r5),r6,4651985u);
ST(u32,4,(4294967268u+r5),r6,4651988u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4651993u);
if(zf)goto L46fc1d;
L46fbdf:steps+=19;
r0=LD(u32,4,(8u+r5),4651999u);
r1=LD(u32,4,(12u+r5),4652002u);
r2=LD(u32,4,(16u+r5),4652005u);
ST(u32,4,(0u+r6),r0,4652008u);
ST(u32,4,(4u+r6),r1,4652010u);
ST(u32,4,(8u+r6),r2,4652013u);
r0=LD(u32,4,(0u+r7),4652016u);
ST(u32,4,(12u+r6),r0,4652018u);
r1=LD(u32,4,(4u+r7),4652021u);
ST(u32,4,(16u+r6),r1,4652024u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4652027u);r4=p;}
r1=(20u+r6);
r0=(8u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4652035u);r4=p;}
ST(u32,4,(24u+r1),15u,4652036u);
ST(u32,4,(20u+r1),r3,4652043u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4652046u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4652047u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4652055u,4652050u);r4=p;pc=t;goto out;}
L46fc17:steps+=2;
ST(u8,1,(48u+r6),((r3>>0)&255u),4652055u);
ST(u8,1,(49u+r6),((r3>>0)&255u),4652058u);
L46fc1d:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4652063u);
ST(u32,4,(0u+X->fs),r1,4652066u);
{u32 x=LD(u32,4,r4,4652073u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4652074u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4652075u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4652076u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4652079u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4652080u);r4+=16;goto out;}
L46fc33:steps+=3;
r2=LD(u32,4,(4294967276u+r5),4652083u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4652086u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4652092u,4652087u);r4=p;pc=t;goto out;}
L46fc3c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4652097u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4652098u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4652104u,4652099u);r4=p;pc=t;goto out;}
L46fc48:steps+=1;
X->fpc=4652104u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46fc50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4652112u:goto L46fc50;
case 4652131u:goto L46fc63;
case 4652142u:goto L46fc6e;
case 4652150u:goto L46fc76;
case 4652159u:goto L46fc7f;
case 4652162u:goto L46fc82;
case 4652181u:goto L46fc95;
case 4652191u:goto L46fc9f;
default:goto out_flags;}
L46fc50:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4652112u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4652113u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4652114u);r4=p;}
r6=LD(u32,4,(16u+r4),4652115u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(49u+r6),4652121u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4652124u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L46fc9f;
L46fc63:steps+=4;
r0=LD(u32,4,(8u+r7),4652131u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4652134u);r4=p;}
r1=r5;
{u32 t=4652112u,p=r4-4;ST(u32,4,p,4652142u,4652137u);r4=p;pc=t;goto out;}
L46fc6e:steps+=3;
{u32 x=LD(u32,4,(44u+r6),4652142u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),4652146u);
if(cf)goto L46fc82;
L46fc76:steps+=3;
r1=LD(u32,4,(24u+r6),4652150u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4652153u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4652159u,4652154u);r4=p;pc=t;goto out;}
L46fc7f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46fc82:steps+=5;
ST(u32,4,(44u+r6),15u,4652162u);
ST(u32,4,(40u+r6),r3,4652169u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4652172u);r4=p;}
ST(u8,1,(24u+r6),((r3>>0)&255u),4652173u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4652181u,4652176u);r4=p;pc=t;goto out;}
L46fc95:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(49u+r7),4652184u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=4652131u;goto out_flags;}goto L46fc63;}
L46fc9f:steps+=5;
{u32 x=LD(u32,4,r4,4652191u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4652192u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4652193u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4652194u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4652195u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46fcb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4652208u:goto L46fcb0;
case 4652223u:goto L46fcbf;
case 4652248u:goto L46fcd8;
case 4652255u:goto L46fcdf;
default:goto out_flags;}
L46fcb0:steps+=4;
r1=LD(u32,4,(7893980u),4652208u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4652214u);r4=p;}
r0=LD(u32,4,(120u+r1),4652215u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4652223u,4652218u);r4=p;pc=t;goto out;}
L46fcbf:steps+=9;
r1=LD(u32,4,(7893980u),4652223u);
r2=LD(u32,4,(0u+r1),4652229u);
r0=LD(u32,4,(8u+r4),4652231u);
r2=LD(u32,4,(32u+r2),4652235u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4652241u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4652243u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4652245u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4652248u,4652246u);r4=p;pc=t;goto out;}
L46fcd8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4652248u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4652249u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4652255u,4652250u);r4=p;pc=t;goto out;}
L46fcdf:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,4652257u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f46fcf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4652272u:goto L46fcf0;
case 4652368u:goto L46fd50;
case 4652402u:goto L46fd72;
case 4652437u:goto L46fd95;
case 4652469u:goto L46fdb5;
case 4652480u:goto L46fdc0;
case 4652490u:goto L46fdca;
case 4652493u:goto L46fdcd;
case 4652511u:goto L46fddf;
case 4652521u:goto L46fde9;
case 4652524u:goto L46fdec;
case 4652542u:goto L46fdfe;
case 4652552u:goto L46fe08;
case 4652555u:goto L46fe0b;
case 4652606u:goto L46fe3e;
case 4652615u:goto L46fe47;
case 4652624u:goto L46fe50;
case 4652633u:goto L46fe59;
case 4652642u:goto L46fe62;
case 4652649u:goto L46fe69;
case 4652661u:goto L46fe75;
case 4652701u:goto L46fe9d;
case 4652753u:goto L46fed1;
case 4652801u:goto L46ff01;
case 4652823u:goto L46ff17;
case 4652828u:goto L46ff1c;
case 4652854u:goto L46ff36;
case 4652863u:goto L46ff3f;
case 4652879u:goto L46ff4f;
case 4652947u:goto L46ff93;
case 4652951u:goto L46ff97;
case 4652959u:goto L46ff9f;
case 4652967u:goto L46ffa7;
case 4652972u:goto L46ffac;
case 4652983u:goto L46ffb7;
case 4653013u:goto L46ffd5;
case 4653096u:goto L470028;
case 4653134u:goto L47004e;
case 4653165u:goto L47006d;
case 4653177u:goto L470079;
case 4653190u:goto L470086;
case 4653204u:goto L470094;
case 4653218u:goto L4700a2;
case 4653231u:goto L4700af;
case 4653245u:goto L4700bd;
case 4653323u:goto L47010b;
case 4653353u:goto L470129;
case 4653363u:goto L470133;
case 4653373u:goto L47013d;
case 4653376u:goto L470140;
case 4653410u:goto L470162;
default:goto out_flags;}
L46fcf0:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4652272u);r4=p;}
{u32 x=7211288u,p=r4-4;ST(u32,4,p,x,4652274u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4652279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4652285u);r4=p;}
{u32 x=r4,y=(252u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4652292u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(244u+r4),r0,4652299u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4652306u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4652307u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4652308u);r4=p;}
r0=LD(u32,4,(7721152u),4652309u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4652316u);r4=p;}
r0=(268u+r4);
ST(u32,4,(0u+X->fs),r0,4652324u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4652332u);r4=p;}
r7=15u;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4652338u);r4=p;}
r1=(96u+r4);
ST(u32,4,(124u+r4),r6,4652347u);
ST(u32,4,(120u+r4),r7,4652351u);
ST(u32,4,(116u+r4),r3,4652355u);
ST(u8,1,(100u+r4),((r3>>0)&255u),4652359u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4652368u,4652363u);r4=p;pc=t;goto out;}
L46fd50:steps+=8;
ST(u32,4,(276u+r4),r3,4652368u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4652375u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4652376u);r4=p;}
r1=(68u+r4);
ST(u32,4,(92u+r4),r7,4652385u);
ST(u32,4,(88u+r4),r3,4652389u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4652393u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4652402u,4652397u);r4=p;pc=t;goto out;}
L46fd72:steps+=8;
ST(u8,1,(276u+r4),1u,4652402u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4652410u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4652411u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),r7,4652420u);
ST(u32,4,(60u+r4),r3,4652424u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4652428u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4652437u,4652432u);r4=p;pc=t;goto out;}
L46fd95:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4652437u);r4=p;}
r0=(92u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4652442u);r4=p;}
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4652447u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4652452u);r4=p;}
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4652453u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4652455u);r4=p;}
ST(u8,1,(300u+r4),2u,4652456u);
{u32 t=4848832u,p=r4-4;ST(u32,4,p,4652469u,4652464u);r4=p;pc=t;goto out;}
L46fdb5:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(56u+r4),4652474u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46fdcd;
L46fdc0:steps+=3;
r0=LD(u32,4,(36u+r4),4652480u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4652484u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4652490u,4652485u);r4=p;pc=t;goto out;}
L46fdca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46fdcd:steps+=5;
ST(u32,4,(56u+r4),r7,4652493u);
ST(u32,4,(52u+r4),r3,4652497u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4652501u);
{u32 x=LD(u32,4,(84u+r4),4652505u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46fdec;
L46fddf:steps+=3;
r1=LD(u32,4,(64u+r4),4652511u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4652515u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4652521u,4652516u);r4=p;pc=t;goto out;}
L46fde9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46fdec:steps+=5;
ST(u32,4,(84u+r4),r7,4652524u);
ST(u32,4,(80u+r4),r3,4652528u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4652532u);
{u32 x=LD(u32,4,(112u+r4),4652536u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L46fe0b;
L46fdfe:steps+=3;
r2=LD(u32,4,(92u+r4),4652542u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4652546u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4652552u,4652547u);r4=p;pc=t;goto out;}
L46fe08:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L46fe0b:steps+=8;
ST(u32,4,(0u+r6),7329380u,4652555u);
ST(u32,4,(136u+r6),7329720u,4652561u);
ST(u32,4,(144u+r4),r7,4652571u);
ST(u32,4,(140u+r4),r3,4652578u);
ST(u8,1,(124u+r4),((r3>>0)&255u),4652585u);
{u32 x=LD(u8,1,(292u+r4),4652589u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(276u+r4),7u,4652596u);
if(zf)goto L46fe50;
L46fe3e:steps+=2;
{u32 x=LD(u8,1,(284u+r4),4652606u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46fe62;
L46fe47:steps+=3;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4652615u);r4=p;}
{u32 x=7328852u,p=r4-4;ST(u32,4,p,x,4652617u);r4=p;}
goto L46fe69;
L46fe50:steps+=2;
{u32 x=LD(u8,1,(284u+r4),4652624u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46fe62;
L46fe59:steps+=3;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4652633u);r4=p;}
{u32 x=7328868u,p=r4-4;ST(u32,4,p,x,4652635u);r4=p;}
goto L46fe69;
L46fe62:steps+=2;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4652642u);r4=p;}
{u32 x=7328888u,p=r4-4;ST(u32,4,p,x,4652644u);r4=p;}
L46fe69:steps+=2;
r1=(128u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4652661u,4652656u);r4=p;pc=t;goto out;}
L46fe75:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4652661u);r4=p;}
{u32 x=7328900u,p=r4-4;ST(u32,4,p,x,4652663u);r4=p;}
r1=(156u+r4);
ST(u32,4,(180u+r4),r7,4652675u);
ST(u32,4,(176u+r4),r3,4652682u);
ST(u8,1,(160u+r4),((r3>>0)&255u),4652689u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4652701u,4652696u);r4=p;pc=t;goto out;}
L46fe9d:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4652701u);r4=p;}
ST(u8,1,(280u+r4),8u,4652703u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4652711u);r4=p;}
r0=(128u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4652719u);r4=p;}
r1=(188u+r4);
ST(u32,4,(212u+r4),r7,4652727u);
ST(u32,4,(208u+r4),r3,4652734u);
ST(u8,1,(192u+r4),((r3>>0)&255u),4652741u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4652753u,4652748u);r4=p;pc=t;goto out;}
L46fed1:steps+=8;
ST(u8,1,(276u+r4),9u,4652753u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4652761u);r4=p;}
{u32 x=7328908u,p=r4-4;ST(u32,4,p,x,4652763u);r4=p;}
r1=(212u+r4);
ST(u32,4,(236u+r4),r7,4652775u);
ST(u32,4,(232u+r4),r3,4652782u);
ST(u8,1,(216u+r4),((r3>>0)&255u),4652789u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4652801u,4652796u);r4=p;pc=t;goto out;}
L46ff01:steps+=4;
{u32 x=LD(u8,1,(284u+r4),4652801u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(276u+r4),10u,4652808u);
r5=7328924u;
if(!zf)goto L46ff1c;
L46ff17:steps+=1;
r5=7328940u;
L46ff1c:steps+=5;
r0=r5;
ST(u32,4,(256u+r4),r7,4652830u);
ST(u32,4,(252u+r4),r3,4652837u);
ST(u8,1,(236u+r4),((r3>>0)&255u),4652844u);
r7=(1u+r0);
L46ff36:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4652854u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4652854u;goto out_flags;}goto L46ff36;}
L46ff3f:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4652865u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4652866u);r4=p;}
r1=(240u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4652879u,4652874u);r4=p;pc=t;goto out;}
L46ff4f:steps+=12;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(284u+r4),4652879u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(288u+r4),4652886u)))<<0)&255u);
ST(u8,1,(276u+r4),11u,4652893u);
r0=LD(u32,4,(7893224u),4652901u);
ST(u8,1,(376u+r6),((r1>>0)&255u),4652906u);
ST(u8,1,(377u+r6),((r2>>0)&255u),4652912u);
r1=LD(u32,4,(2436u+r0),4652918u);
ST(u32,4,(24u+r4),r0,4652924u);
r5=140u;
ST(u32,4,(20u+r4),80u,4652933u);
ST(u32,4,(28u+r4),r1,4652941u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L46ff93:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46ffa7;
L46ff97:steps+=2;
{u32 x=LD(u8,1,(227u+r1),4652951u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46ffa7;
L46ff9f:steps+=2;
{u32 x=LD(u8,1,(2476u+r0),4652959u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L46ffb7;
L46ffa7:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L46ffb7;
L46ffac:steps+=2;
ST(u32,4,(368u+r6),r3,4652972u);
goto L47006d;
L46ffb7:steps+=8;
r0=(0u+(r7<<3));
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(148u+r4+(r0<<2));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4652999u);r4=p;}
r0=(136u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4653006u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4653007u);r4=p;}
{u32 t=4846800u,p=r4-4;ST(u32,4,p,4653013u,4653008u);r4=p;pc=t;goto out;}
L46ffd5:steps+=15;
ST(u32,4,(360u+r6+(r7<<2)),r0,4653013u);
ST(u8,1,(380u+r0),((r3>>0)&255u),4653020u);
r2=LD(u32,4,(360u+r6+(r7<<2)),4653026u);
ST(u8,1,(382u+r2),((r3>>0)&255u),4653033u);
r0=LD(u32,4,(360u+r6+(r7<<2)),4653039u);
ST(u8,1,(383u+r0),((r3>>0)&255u),4653046u);
r1=LD(u32,4,(360u+r6+(r7<<2)),4653052u);
ST(u8,1,(384u+r1),((r3>>0)&255u),4653059u);
r2=LD(u32,4,(360u+r6+(r7<<2)),4653065u);
ST(u8,1,(381u+r2),((r3>>0)&255u),4653072u);
r0=LD(u32,4,(360u+r6+(r7<<2)),4653078u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4653088u);r4=p;}
r1=r6;
{u32 t=5252528u,p=r4-4;ST(u32,4,p,4653096u,4653091u);r4=p;pc=t;goto out;}
L470028:steps+=11;
r0=LD(u32,4,(7786988u),4653096u);
r0=LD(u32,4,(40u+r0),4653101u);
r1=LD(u32,4,(360u+r6+(r7<<2)),4653104u);
r2=LD(u32,4,(0u+r1),4653111u);
r2=LD(u32,4,(160u+r2),4653113u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4653119u);r4=p;}
r0=LD(u32,4,(24u+r4),4653120u);
{u32 x=250u,p=r4-4;ST(u32,4,p,x,4653124u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4653129u);r4=p;}
{u32 x=90u,p=r4-4;ST(u32,4,p,x,4653130u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4653134u,4653132u);r4=p;pc=t;goto out;}
L47004e:steps+=7;
r1=LD(u32,4,(7786988u),4653134u);
r0=LD(u32,4,(360u+r6+(r7<<2)),4653140u);
r2=LD(u32,4,(40u+r1),4653147u);
{u32 x=r5,y=(LD(u32,4,(60u+r0),4653150u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(20u+r4),4653153u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4653153u);}
r1=LD(u32,4,(28u+r4),4653157u);
r0=LD(u32,4,(24u+r4),4653161u);
L47006d:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4652947u;goto out_flags;}goto L46ff93;}
L470079:steps+=4;
r0=LD(u32,4,(7785960u),4653177u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4653182u);r4=p;}
r1=r6;
{u32 t=5298128u,p=r4-4;ST(u32,4,p,4653190u,4653185u);r4=p;pc=t;goto out;}
L470086:steps+=4;
r1=LD(u32,4,(7786784u),4653190u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4653196u);r4=p;}
r1=r6;
{u32 t=5298048u,p=r4-4;ST(u32,4,p,4653204u,4653199u);r4=p;pc=t;goto out;}
L470094:steps+=4;
r2=LD(u32,4,(7786972u),4653204u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4653210u);r4=p;}
r1=r6;
{u32 t=5298176u,p=r4-4;ST(u32,4,p,4653218u,4653213u);r4=p;pc=t;goto out;}
L4700a2:steps+=4;
{u32 x=7894496u,p=r4-4;ST(u32,4,p,x,4653218u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4653223u);r4=p;}
r1=r6;
{u32 t=5297904u,p=r4-4;ST(u32,4,p,4653231u,4653226u);r4=p;pc=t;goto out;}
L4700af:steps+=4;
{u32 x=7894496u,p=r4-4;ST(u32,4,p,x,4653231u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4653236u);r4=p;}
r1=r6;
{u32 t=5297904u,p=r4-4;ST(u32,4,p,4653245u,4653240u);r4=p;pc=t;goto out;}
L4700bd:steps+=25;
r0=LD(u32,4,(7785788u),4653245u);
r1=LD(u32,4,(24u+r4),4653250u);
ST(u32,4,(340u+r6),r0,4653254u);
ST(u32,4,(352u+r6),17u,4653260u);
r0=LD(u32,4,(196u+r1),4653270u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
r0=r5;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(192u+r1),4653292u);
r2=(u32)((i32)r0>>31);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4653299u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=420u,p=r4-4;ST(u32,4,p,x,4653302u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4653309u);r4=p;}
{u32 x=r0,y=(210u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4653315u);r4=p;}
r1=r6;
{u32 t=4850400u,p=r4-4;ST(u32,4,p,4653323u,4653318u);r4=p;pc=t;goto out;}
L47010b:steps+=7;
{u32 x=4200784u,p=r4-4;ST(u32,4,p,x,4653323u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4653328u);r4=p;}
{u32 x=28u,p=r4-4;ST(u32,4,p,x,4653330u);r4=p;}
r1=(160u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4653339u);r4=p;}
ST(u8,1,(292u+r4),7u,4653340u);
{u32 t=6898331u,p=r4-4;ST(u32,4,p,4653353u,4653348u);r4=p;pc=t;goto out;}
L470129:steps+=2;
{u32 x=LD(u32,4,(144u+r4),4653353u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L470140;
L470133:steps+=3;
r2=LD(u32,4,(124u+r4),4653363u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4653367u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4653373u,4653368u);r4=p;pc=t;goto out;}
L47013d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L470140:steps+=10;
r0=r6;
r1=LD(u32,4,(268u+r4),4653378u);
ST(u32,4,(0u+X->fs),r1,4653385u);
{u32 x=LD(u32,4,r4,4653392u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4653393u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4653394u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4653395u);r4+=4;r3=x;}
r1=LD(u32,4,(244u+r4),4653396u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4653410u,4653405u);r4=p;pc=t;goto out;}
L470162:steps+=2;
{u32 x=r4,y=(264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4653416u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f470170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4653424u:goto L470170;
case 4653432u:goto L470178;
case 4653439u:goto L47017f;
case 4653445u:goto L470185;
case 4653448u:goto L470188;
default:goto out_flags;}
L470170:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4653424u);r4=p;}
r6=r1;
{u32 t=4653456u,p=r4-4;ST(u32,4,p,4653432u,4653427u);r4=p;pc=t;goto out;}
L470178:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4653432u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L470188;
L47017f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4653439u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4653445u,4653440u);r4=p;pc=t;goto out;}
L470185:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L470188:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4653450u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4653451u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f470190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4653456u:goto L470190;
case 4653529u:goto L4701d9;
case 4653544u:goto L4701e8;
default:goto out_flags;}
L470190:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4653456u);r4=p;}
{u32 x=7065320u,p=r4-4;ST(u32,4,p,x,4653458u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4653463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4653469u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4653470u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4653471u);r4=p;}
r0=LD(u32,4,(7721152u),4653472u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4653479u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4653484u);
r6=r1;
ST(u32,4,(8u+r4),r6,4653492u);
ST(u32,4,(0u+r6),7329380u,4653496u);
ST(u32,4,(136u+r6),7329720u,4653502u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4653512u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4653514u);r4=p;}
ST(u32,4,(28u+r4),0u,4653516u);
{u32 t=5252320u,p=r4-4;ST(u32,4,p,4653529u,4653524u);r4=p;pc=t;goto out;}
L4701d9:steps+=3;
r1=r6;
ST(u32,4,(20u+r4),4294967295u,4653531u);
{u32 t=4849840u,p=r4-4;ST(u32,4,p,4653544u,4653539u);r4=p;pc=t;goto out;}
L4701e8:steps+=6;
r1=LD(u32,4,(12u+r4),4653544u);
ST(u32,4,(0u+X->fs),r1,4653548u);
{u32 x=LD(u32,4,r4,4653555u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4653556u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4653560u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f470200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4653568u:goto L470200;
case 4653633u:goto L470241;
case 4653638u:goto L470246;
case 4653642u:goto L47024a;
case 4653660u:goto L47025c;
case 4653683u:goto L470273;
case 4653699u:goto L470283;
case 4653707u:goto L47028b;
case 4653711u:goto L47028f;
case 4653729u:goto L4702a1;
case 4653740u:goto L4702ac;
case 4653764u:goto L4702c4;
case 4653773u:goto L4702cd;
case 4653783u:goto L4702d7;
case 4653791u:goto L4702df;
case 4653802u:goto L4702ea;
case 4653826u:goto L470302;
case 4653830u:goto L470306;
case 4653838u:goto L47030e;
case 4653849u:goto L470319;
case 4653873u:goto L470331;
case 4653891u:goto L470343;
case 4653901u:goto L47034d;
case 4653922u:goto L470362;
case 4653944u:goto L470378;
case 4653976u:goto L470398;
case 4653986u:goto L4703a2;
case 4654011u:goto L4703bb;
case 4654033u:goto L4703d1;
case 4654063u:goto L4703ef;
case 4654077u:goto L4703fd;
case 4654086u:goto L470406;
case 4654095u:goto L47040f;
case 4654104u:goto L470418;
case 4654128u:goto L470430;
case 4654137u:goto L470439;
case 4654151u:goto L470447;
case 4654176u:goto L470460;
case 4654198u:goto L470476;
case 4654236u:goto L47049c;
case 4654247u:goto L4704a7;
case 4654257u:goto L4704b1;
case 4654260u:goto L4704b4;
case 4654283u:goto L4704cb;
case 4654293u:goto L4704d5;
case 4654296u:goto L4704d8;
case 4654318u:goto L4704ee;
case 4654328u:goto L4704f8;
case 4654355u:goto L470513;
case 4654367u:goto L47051f;
case 4654381u:goto L47052d;
case 4654389u:goto L470535;
case 4654403u:goto L470543;
case 4654430u:goto L47055e;
case 4654450u:goto L470572;
case 4654461u:goto L47057d;
case 4654485u:goto L470595;
case 4654496u:goto L4705a0;
case 4654524u:goto L4705bc;
case 4654537u:goto L4705c9;
default:goto out_flags;}
L470200:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4653568u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4653574u);r4=p;}
{u32 x=7215134u,p=r4-4;ST(u32,4,p,x,4653576u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4653581u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4653587u);r4=p;}
{u32 x=r4,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4653594u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4653595u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4653596u);r4=p;}
r0=LD(u32,4,(7721152u),4653597u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4653604u);r4=p;}
r0=(272u+r4);
ST(u32,4,(0u+X->fs),r0,4653612u);
r7=r1;
r6=LD(u32,4,(8u+r5),4653620u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(240u+r7),4653625u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L470246;
L470241:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47028b;
L470246:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47025c;
L47024a:steps+=4;
r0=LD(u32,4,(200u+r7),4653642u);
r0=LD(u32,4,(2028u+r0),4653648u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4653654u);r4=p;}
{u32 t=4921648u,p=r4-4;ST(u32,4,p,4653660u,4653655u);r4=p;pc=t;goto out;}
L47025c:steps+=6;
r1=LD(u32,4,(200u+r7),4653660u);
r2=LD(u32,4,(0u+r1),4653666u);
r0=LD(u32,4,(180u+r7),4653668u);
r2=LD(u32,4,(308u+r2),4653674u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4653680u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4653683u,4653681u);r4=p;pc=t;goto out;}
L470273:steps+=4;
r0=LD(u32,4,(200u+r7),4653683u);
r1=LD(u32,4,(2436u+r0),4653689u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47028b;
L470283:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4653699u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4653701u);r4=p;}
{u32 t=4280496u,p=r4-4;ST(u32,4,p,4653707u,4653702u);r4=p;pc=t;goto out;}
L47028b:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4702c4;
L47028f:steps+=4;
r0=LD(u32,4,(200u+r7),4653711u);
r0=LD(u32,4,(2028u+r0),4653717u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4653723u);r4=p;}
{u32 t=4921648u,p=r4-4;ST(u32,4,p,4653729u,4653724u);r4=p;pc=t;goto out;}
L4702a1:steps+=2;
r6=LD(u32,4,(200u+r7),4653729u);
{u32 t=4433568u,p=r4-4;ST(u32,4,p,4653740u,4653735u);r4=p;pc=t;goto out;}
L4702ac:steps+=9;
r1=LD(u32,4,(272u+r4),4653740u);
ST(u32,4,(0u+X->fs),r1,4653747u);
{u32 x=LD(u32,4,r4,4653754u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4653755u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4653756u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4653757u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4653760u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4653761u);r4+=8;goto out;}
L4702c4:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L470430;
L4702cd:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(240u+r7),4653773u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L470331;
L4702d7:steps+=2;
{u32 x=LD(u8,1,(241u+r7),4653783u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L470302;
L4702df:steps+=2;
r6=LD(u32,4,(200u+r7),4653791u);
{u32 t=4472144u,p=r4-4;ST(u32,4,p,4653802u,4653797u);r4=p;pc=t;goto out;}
L4702ea:steps+=9;
r1=LD(u32,4,(272u+r4),4653802u);
ST(u32,4,(0u+X->fs),r1,4653809u);
{u32 x=LD(u32,4,r4,4653816u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4653817u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4653818u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4653819u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4653822u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4653823u);r4+=8;goto out;}
L470302:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L470331;
L470306:steps+=2;
{u32 x=LD(u8,1,(241u+r7),4653830u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L470331;
L47030e:steps+=2;
r1=LD(u32,4,(200u+r7),4653838u);
{u32 t=4472208u,p=r4-4;ST(u32,4,p,4653849u,4653844u);r4=p;pc=t;goto out;}
L470319:steps+=9;
r1=LD(u32,4,(272u+r4),4653849u);
ST(u32,4,(0u+X->fs),r1,4653856u);
{u32 x=LD(u32,4,r4,4653863u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4653864u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4653865u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4653866u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4653869u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4653870u);r4+=8;goto out;}
L470331:steps+=4;
r1=LD(u32,4,(200u+r7),4653873u);
{u32 x=LD(u8,1,(2476u+r1),4653879u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(44u+r4);
if(zf)goto L470398;
L470343:steps+=2;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4653891u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4653901u,4653896u);r4=p;pc=t;goto out;}
L47034d:steps+=4;
{u32 x=7328952u,p=r4-4;ST(u32,4,p,x,4653901u);r4=p;}
r1=(20u+r4);
ST(u32,4,(284u+r4),r3,4653910u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4653922u,4653917u);r4=p;pc=t;goto out;}
L470362:steps+=4;
{u32 x=7329056u,p=r4-4;ST(u32,4,p,x,4653922u);r4=p;}
r1=(76u+r4);
ST(u8,1,(284u+r4),1u,4653931u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4653944u,4653939u);r4=p;pc=t;goto out;}
L470378:steps+=10;
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4653948u);r4=p;}
r0=(4294967160u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4653955u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4653960u);r4=p;}
r2=(84u+r4);
ST(u8,1,(292u+r4),2u,4653965u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4653973u);r4=p;}
goto L4703ef;
L470398:steps+=2;
{u32 x=7329064u,p=r4-4;ST(u32,4,p,x,4653976u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4653986u,4653981u);r4=p;pc=t;goto out;}
L4703a2:steps+=4;
{u32 x=7329096u,p=r4-4;ST(u32,4,p,x,4653986u);r4=p;}
r1=(20u+r4);
ST(u32,4,(284u+r4),3u,4653995u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4654011u,4654006u);r4=p;pc=t;goto out;}
L4703bb:steps+=4;
{u32 x=7329056u,p=r4-4;ST(u32,4,p,x,4654011u);r4=p;}
r1=(76u+r4);
ST(u8,1,(284u+r4),4u,4654020u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4654033u,4654028u);r4=p;pc=t;goto out;}
L4703d1:steps+=9;
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4654037u);r4=p;}
r1=(4294967160u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4654044u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4654049u);r4=p;}
r0=(84u+r4);
ST(u8,1,(292u+r4),5u,4654054u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4654062u);r4=p;}
L4703ef:steps+=3;
r7=LD(u32,4,(200u+r7),4654063u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4430272u,p=r4-4;ST(u32,4,p,4654077u,4654072u);r4=p;pc=t;goto out;}
L4703fd:steps+=2;
r1=(72u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4654086u,4654081u);r4=p;pc=t;goto out;}
L470406:steps+=2;
r1=(16u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4654095u,4654090u);r4=p;pc=t;goto out;}
L47040f:steps+=2;
r1=(44u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4654104u,4654099u);r4=p;pc=t;goto out;}
L470418:steps+=9;
r1=LD(u32,4,(272u+r4),4654104u);
ST(u32,4,(0u+X->fs),r1,4654111u);
{u32 x=LD(u32,4,r4,4654118u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4654119u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4654120u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4654121u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4654124u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4654125u);r4+=8;goto out;}
L470430:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L470513;
L470439:steps+=3;
{u32 x=7329168u,p=r4-4;ST(u32,4,p,x,4654137u);r4=p;}
r1=(76u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4654151u,4654146u);r4=p;pc=t;goto out;}
L470447:steps+=4;
{u32 x=7329200u,p=r4-4;ST(u32,4,p,x,4654151u);r4=p;}
r1=(20u+r4);
ST(u32,4,(284u+r4),6u,4654160u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4654176u,4654171u);r4=p;pc=t;goto out;}
L470460:steps+=4;
{u32 x=7329336u,p=r4-4;ST(u32,4,p,x,4654176u);r4=p;}
r1=(48u+r4);
ST(u8,1,(284u+r4),7u,4654185u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4654198u,4654193u);r4=p;pc=t;goto out;}
L470476:steps+=11;
r1=(72u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4654202u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4654203u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4654208u);r4=p;}
r0=(56u+r4);
ST(u8,1,(292u+r4),8u,4654213u);
r7=LD(u32,4,(200u+r7),4654221u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4654227u);r4=p;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4430272u,p=r4-4;ST(u32,4,p,4654236u,4654231u);r4=p;pc=t;goto out;}
L47049c:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(68u+r4),4654241u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4704b4;
L4704a7:steps+=3;
r1=LD(u32,4,(48u+r4),4654247u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4654251u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4654257u,4654252u);r4=p;pc=t;goto out;}
L4704b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4704b4:steps+=6;
{u32 x=LD(u32,4,(40u+r4),4654260u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(68u+r4),r7,4654269u);
ST(u32,4,(64u+r4),r3,4654273u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4654277u);
if(cf)goto L4704d8;
L4704cb:steps+=3;
r2=LD(u32,4,(20u+r4),4654283u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4654287u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4654293u,4654288u);r4=p;pc=t;goto out;}
L4704d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4704d8:steps+=5;
{u32 x=LD(u32,4,(96u+r4),4654296u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r7,4654300u);
ST(u32,4,(36u+r4),r3,4654304u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4654308u);
if(cf)goto L4705c9;
L4704ee:steps+=3;
r0=LD(u32,4,(76u+r4),4654318u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4654322u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4654328u,4654323u);r4=p;pc=t;goto out;}
L4704f8:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(272u+r4),4654331u);
ST(u32,4,(0u+X->fs),r1,4654338u);
{u32 x=LD(u32,4,r4,4654345u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4654346u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4654347u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4654348u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4654351u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4654352u);r4+=8;goto out;}
L470513:steps+=2;
{u32 x=r6,y=(1018u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4705c9;
L47051f:steps+=3;
r0=LD(u32,4,(200u+r7),4654367u);
{u32 x=LD(u8,1,(2476u+r0),4654373u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L470595;
L47052d:steps+=2;
{u32 x=LD(u32,4,(7893156u),4654381u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L470572;
L470535:steps+=3;
{u32 x=7329348u,p=r4-4;ST(u32,4,p,x,4654389u);r4=p;}
r1=(108u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4654403u,4654398u);r4=p;pc=t;goto out;}
L470543:steps+=4;
r2=(104u+r4);
r6=(132u+r4);
ST(u32,4,(280u+r4),9u,4654414u);
{u32 t=6543056u,p=r4-4;ST(u32,4,p,4654430u,4654425u);r4=p;pc=t;goto out;}
L47055e:steps+=3;
r1=(104u+r4);
ST(u32,4,(280u+r4),4294967295u,4654434u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4654450u,4654445u);r4=p;pc=t;goto out;}
L470572:steps+=2;
r1=LD(u32,4,(200u+r7),4654450u);
{u32 t=4472368u,p=r4-4;ST(u32,4,p,4654461u,4654456u);r4=p;pc=t;goto out;}
L47057d:steps+=9;
r1=LD(u32,4,(272u+r4),4654461u);
ST(u32,4,(0u+X->fs),r1,4654468u);
{u32 x=LD(u32,4,r4,4654475u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4654476u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4654477u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4654478u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4654481u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4654482u);r4+=8;goto out;}
L470595:steps+=2;
r1=LD(u32,4,(2464u+r0),4654485u);
{u32 t=4229392u,p=r4-4;ST(u32,4,p,4654496u,4654491u);r4=p;pc=t;goto out;}
L4705a0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4654496u);r4=p;}
{u32 x=999999u,p=r4-4;ST(u32,4,p,x,4654497u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(136u+r4),r4,4654507u);
{u32 x=7321640u,p=r4-4;ST(u32,4,p,x,4654514u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4654524u,4654519u);r4=p;pc=t;goto out;}
L4705bc:steps+=3;
r1=LD(u32,4,(200u+r7),4654524u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4654530u);r4=p;}
{u32 t=4466112u,p=r4-4;ST(u32,4,p,4654537u,4654532u);r4=p;pc=t;goto out;}
L4705c9:steps+=9;
r1=LD(u32,4,(272u+r4),4654537u);
ST(u32,4,(0u+X->fs),r1,4654544u);
{u32 x=LD(u32,4,r4,4654551u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4654552u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4654553u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4654554u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4654557u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4654558u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4705f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4654576u:goto L4705f0;
case 4654647u:goto L470637;
case 4654827u:goto L4706eb;
case 4654846u:goto L4706fe;
case 4654852u:goto L470704;
case 4654854u:goto L470706;
case 4654856u:goto L470708;
case 4654947u:goto L470763;
case 4654979u:goto L470783;
case 4655001u:goto L470799;
case 4655011u:goto L4707a3;
case 4655014u:goto L4707a6;
case 4655020u:goto L4707ac;
case 4655032u:goto L4707b8;
case 4655049u:goto L4707c9;
case 4655053u:goto L4707cd;
case 4655065u:goto L4707d9;
case 4655105u:goto L470801;
case 4655137u:goto L470821;
case 4655155u:goto L470833;
case 4655168u:goto L470840;
case 4655171u:goto L470843;
case 4655221u:goto L470875;
case 4655236u:goto L470884;
case 4655268u:goto L4708a4;
case 4655277u:goto L4708ad;
case 4655293u:goto L4708bd;
case 4655314u:goto L4708d2;
case 4655332u:goto L4708e4;
case 4655345u:goto L4708f1;
case 4655348u:goto L4708f4;
case 4655403u:goto L47092b;
case 4655413u:goto L470935;
case 4655426u:goto L470942;
case 4655432u:goto L470948;
case 4655438u:goto L47094e;
case 4655453u:goto L47095d;
case 4655485u:goto L47097d;
case 4655492u:goto L470984;
case 4655520u:goto L4709a0;
case 4655525u:goto L4709a5;
case 4655552u:goto L4709c0;
case 4655571u:goto L4709d3;
case 4655575u:goto L4709d7;
case 4655592u:goto L4709e8;
case 4655596u:goto L4709ec;
case 4655602u:goto L4709f2;
case 4655619u:goto L470a03;
case 4655636u:goto L470a14;
case 4655681u:goto L470a41;
case 4655713u:goto L470a61;
case 4655727u:goto L470a6f;
case 4655737u:goto L470a79;
case 4655742u:goto L470a7e;
case 4655750u:goto L470a86;
case 4655762u:goto L470a92;
case 4655768u:goto L470a98;
case 4655786u:goto L470aaa;
case 4655799u:goto L470ab7;
case 4655802u:goto L470aba;
case 4655839u:goto L470adf;
case 4655840u:goto L470ae0;
case 4655873u:goto L470b01;
case 4655926u:goto L470b36;
case 4655940u:goto L470b44;
case 4655950u:goto L470b4e;
case 4655955u:goto L470b53;
case 4655957u:goto L470b55;
case 4655964u:goto L470b5c;
case 4656000u:goto L470b80;
case 4656009u:goto L470b89;
case 4656027u:goto L470b9b;
case 4656042u:goto L470baa;
case 4656052u:goto L470bb4;
case 4656055u:goto L470bb7;
case 4656095u:goto L470bdf;
case 4656144u:goto L470c10;
case 4656158u:goto L470c1e;
case 4656168u:goto L470c28;
case 4656173u:goto L470c2d;
case 4656175u:goto L470c2f;
case 4656182u:goto L470c36;
case 4656208u:goto L470c50;
case 4656217u:goto L470c59;
case 4656233u:goto L470c69;
case 4656248u:goto L470c78;
case 4656258u:goto L470c82;
case 4656261u:goto L470c85;
case 4656283u:goto L470c9b;
case 4656302u:goto L470cae;
case 4656319u:goto L470cbf;
case 4656323u:goto L470cc3;
case 4656325u:goto L470cc5;
case 4656369u:goto L470cf1;
case 4656376u:goto L470cf8;
case 4656394u:goto L470d0a;
case 4656411u:goto L470d1b;
case 4656442u:goto L470d3a;
case 4656453u:goto L470d45;
case 4656487u:goto L470d67;
case 4656507u:goto L470d7b;
case 4656515u:goto L470d83;
case 4656553u:goto L470da9;
case 4656570u:goto L470dba;
case 4656579u:goto L470dc3;
case 4656593u:goto L470dd1;
case 4656598u:goto L470dd6;
case 4656615u:goto L470de7;
case 4656622u:goto L470dee;
case 4656634u:goto L470dfa;
case 4656645u:goto L470e05;
case 4656654u:goto L470e0e;
case 4656670u:goto L470e1e;
case 4656678u:goto L470e26;
case 4656693u:goto L470e35;
case 4656719u:goto L470e4f;
case 4656739u:goto L470e63;
case 4656762u:goto L470e7a;
case 4656772u:goto L470e84;
case 4656775u:goto L470e87;
case 4656795u:goto L470e9b;
case 4656805u:goto L470ea5;
case 4656808u:goto L470ea8;
case 4656815u:goto L470eaf;
case 4656853u:goto L470ed5;
case 4656870u:goto L470ee6;
case 4656879u:goto L470eef;
case 4656893u:goto L470efd;
case 4656898u:goto L470f02;
case 4656915u:goto L470f13;
case 4656922u:goto L470f1a;
case 4656934u:goto L470f26;
case 4656945u:goto L470f31;
case 4656954u:goto L470f3a;
case 4656970u:goto L470f4a;
case 4656978u:goto L470f52;
case 4656993u:goto L470f61;
case 4657019u:goto L470f7b;
case 4657039u:goto L470f8f;
case 4657062u:goto L470fa6;
case 4657072u:goto L470fb0;
case 4657075u:goto L470fb3;
case 4657095u:goto L470fc7;
case 4657105u:goto L470fd1;
case 4657108u:goto L470fd4;
case 4657115u:goto L470fdb;
case 4657153u:goto L471001;
case 4657170u:goto L471012;
case 4657179u:goto L47101b;
case 4657193u:goto L471029;
case 4657198u:goto L47102e;
case 4657215u:goto L47103f;
case 4657222u:goto L471046;
case 4657234u:goto L471052;
case 4657241u:goto L471059;
case 4657246u:goto L47105e;
case 4657262u:goto L47106e;
case 4657269u:goto L471075;
case 4657274u:goto L47107a;
case 4657291u:goto L47108b;
case 4657298u:goto L471092;
case 4657310u:goto L47109e;
case 4657317u:goto L4710a5;
case 4657322u:goto L4710aa;
case 4657338u:goto L4710ba;
case 4657346u:goto L4710c2;
case 4657361u:goto L4710d1;
case 4657390u:goto L4710ee;
case 4657410u:goto L471102;
case 4657424u:goto L471110;
case 4657437u:goto L47111d;
case 4657440u:goto L471120;
case 4657477u:goto L471145;
case 4657490u:goto L471152;
case 4657493u:goto L471155;
case 4657519u:goto L47116f;
case 4657527u:goto L471177;
case 4657542u:goto L471186;
case 4657571u:goto L4711a3;
case 4657591u:goto L4711b7;
case 4657605u:goto L4711c5;
case 4657618u:goto L4711d2;
case 4657621u:goto L4711d5;
case 4657658u:goto L4711fa;
case 4657671u:goto L471207;
case 4657674u:goto L47120a;
case 4657695u:goto L47121f;
case 4657702u:goto L471226;
case 4657716u:goto L471234;
case 4657729u:goto L471241;
case 4657732u:goto L471244;
case 4657775u:goto L47126f;
case 4657788u:goto L47127c;
case 4657791u:goto L47127f;
case 4657833u:goto L4712a9;
case 4657861u:goto L4712c5;
case 4657871u:goto L4712cf;
case 4657890u:goto L4712e2;
case 4657908u:goto L4712f4;
case 4657910u:goto L4712f6;
case 4657912u:goto L4712f8;
case 4657951u:goto L47131f;
case 4657988u:goto L471344;
case 4657999u:goto L47134f;
case 4658013u:goto L47135d;
case 4658027u:goto L47136b;
case 4658058u:goto L47138a;
case 4658073u:goto L471399;
case 4658090u:goto L4713aa;
case 4658125u:goto L4713cd;
case 4658142u:goto L4713de;
case 4658146u:goto L4713e2;
case 4658181u:goto L471405;
case 4658201u:goto L471419;
case 4658215u:goto L471427;
case 4658264u:goto L471458;
case 4658282u:goto L47146a;
case 4658287u:goto L47146f;
case 4658301u:goto L47147d;
case 4658311u:goto L471487;
case 4658330u:goto L47149a;
case 4658345u:goto L4714a9;
case 4658347u:goto L4714ab;
case 4658349u:goto L4714ad;
case 4658391u:goto L4714d7;
case 4658414u:goto L4714ee;
case 4658433u:goto L471501;
case 4658443u:goto L47150b;
case 4658446u:goto L47150e;
case 4658456u:goto L471518;
case 4658475u:goto L47152b;
case 4658490u:goto L47153a;
case 4658492u:goto L47153c;
case 4658494u:goto L47153e;
case 4658536u:goto L471568;
case 4658559u:goto L47157f;
case 4658573u:goto L47158d;
case 4658583u:goto L471597;
case 4658586u:goto L47159a;
case 4658599u:goto L4715a7;
case 4658627u:goto L4715c3;
case 4658650u:goto L4715da;
case 4658665u:goto L4715e9;
case 4658675u:goto L4715f3;
case 4658678u:goto L4715f6;
case 4658706u:goto L471612;
case 4658730u:goto L47162a;
case 4658747u:goto L47163b;
case 4658757u:goto L471645;
case 4658760u:goto L471648;
case 4658782u:goto L47165e;
case 4658786u:goto L471662;
case 4658797u:goto L47166d;
case 4658813u:goto L47167d;
case 4658835u:goto L471693;
case 4658852u:goto L4716a4;
case 4658864u:goto L4716b0;
case 4658888u:goto L4716c8;
case 4658897u:goto L4716d1;
case 4658913u:goto L4716e1;
case 4658947u:goto L471703;
case 4658952u:goto L471708;
case 4658962u:goto L471712;
case 4658994u:goto L471732;
case 4659018u:goto L47174a;
case 4659037u:goto L47175d;
case 4659047u:goto L471767;
case 4659050u:goto L47176a;
case 4659081u:goto L471789;
case 4659103u:goto L47179f;
case 4659129u:goto L4717b9;
case 4659153u:goto L4717d1;
case 4659164u:goto L4717dc;
case 4659185u:goto L4717f1;
case 4659199u:goto L4717ff;
case 4659216u:goto L471810;
case 4659218u:goto L471812;
case 4659236u:goto L471824;
case 4659255u:goto L471837;
case 4659259u:goto L47183b;
case 4659274u:goto L47184a;
case 4659279u:goto L47184f;
case 4659296u:goto L471860;
case 4659306u:goto L47186a;
case 4659311u:goto L47186f;
case 4659333u:goto L471885;
case 4659344u:goto L471890;
case 4659362u:goto L4718a2;
case 4659376u:goto L4718b0;
case 4659391u:goto L4718bf;
case 4659403u:goto L4718cb;
case 4659436u:goto L4718ec;
case 4659460u:goto L471904;
case 4659477u:goto L471915;
case 4659487u:goto L47191f;
case 4659490u:goto L471922;
case 4659511u:goto L471937;
case 4659529u:goto L471949;
case 4659566u:goto L47196e;
case 4659590u:goto L471986;
case 4659607u:goto L471997;
case 4659617u:goto L4719a1;
case 4659620u:goto L4719a4;
case 4659641u:goto L4719b9;
case 4659659u:goto L4719cb;
case 4659696u:goto L4719f0;
case 4659719u:goto L471a07;
case 4659734u:goto L471a16;
case 4659744u:goto L471a20;
case 4659747u:goto L471a23;
case 4659781u:goto L471a45;
case 4659804u:goto L471a5c;
case 4659811u:goto L471a63;
case 4659821u:goto L471a6d;
case 4659824u:goto L471a70;
case 4659858u:goto L471a92;
default:goto out_flags;}
L4705f0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4654576u);r4=p;}
{u32 x=7214976u,p=r4-4;ST(u32,4,p,x,4654578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4654583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4654589u);r4=p;}
{u32 x=r4,y=(500u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4654596u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(492u+r4),r0,4654603u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4654610u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4654611u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4654612u);r4=p;}
r0=LD(u32,4,(7721152u),4654613u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4654620u);r4=p;}
r0=(516u+r4);
ST(u32,4,(0u+X->fs),r0,4654628u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4654634u);r4=p;}
ST(u32,4,(160u+r4),r7,4654635u);
{u32 t=5262432u,p=r4-4;ST(u32,4,p,4654647u,4654642u);r4=p;pc=t;goto out;}
L470637:steps+=28;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(524u+r4),r3,4654649u);
ST(u32,4,(136u+r7),7303820u,4654656u);
ST(u32,4,(140u+r7),7311460u,4654666u);
ST(u32,4,(144u+r7),7303896u,4654676u);
ST(u32,4,(0u+r7),7330076u,4654686u);
ST(u32,4,(136u+r7),7330360u,4654692u);
ST(u32,4,(140u+r7),7330392u,4654702u);
ST(u32,4,(144u+r7),7330404u,4654712u);
ST(u32,4,(160u+r7),r3,4654722u);
ST(u32,4,(164u+r7),r3,4654728u);
ST(u32,4,(168u+r7),r3,4654734u);
ST(u32,4,(176u+r7),r3,4654740u);
ST(u32,4,(180u+r7),r3,4654746u);
ST(u32,4,(184u+r7),r3,4654752u);
r6=(188u+r7);
ST(u32,4,(4u+r6),r3,4654764u);
ST(u32,4,(8u+r6),r3,4654767u);
ST(u32,4,(12u+r6),r3,4654770u);
r5=15u;
ST(u32,4,(240u+r7),r5,4654778u);
ST(u32,4,(236u+r7),r3,4654784u);
ST(u8,1,(220u+r7),((r3>>0)&255u),4654790u);
r0=LD(u32,4,(532u+r4),4654796u);
ST(u8,1,(524u+r4),4u,4654803u);
{u32 x=316u,p=r4-4;ST(u32,4,p,x,4654811u);r4=p;}
ST(u32,4,(152u+r7),r0,4654816u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4654827u,4654822u);r4=p;pc=t;goto out;}
L4706eb:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4654830u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(524u+r4),5u,4654836u);
if(zf)goto L470706;
L4706fe:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4654846u);r4=p;}
{u32 t=4877952u,p=r4-4;ST(u32,4,p,4654852u,4654847u);r4=p;pc=t;goto out;}
L470704:steps+=1;
goto L470708;
L470706:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L470708:steps+=15;
ST(u8,1,(524u+r4),4u,4654856u);
ST(u32,4,(148u+r7),r0,4654864u);
ST(u32,4,(276u+r0),4784928u,4654870u);
r0=LD(u32,4,(148u+r7),4654880u);
ST(u32,4,(280u+r0),4828656u,4654886u);
r0=LD(u32,4,(148u+r7),4654896u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4654902u);r4=p;}
ST(u32,4,(284u+r0),4828656u,4654904u);
{u32 x=7329748u,p=r4-4;ST(u32,4,p,x,4654914u);r4=p;}
r1=(44u+r4);
ST(u32,4,(76u+r7),3u,4654923u);
ST(u32,4,(68u+r4),r5,4654930u);
ST(u32,4,(64u+r4),r3,4654934u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4654938u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4654947u,4654942u);r4=p;pc=t;goto out;}
L470763:steps+=8;
ST(u8,1,(524u+r4),6u,4654947u);
r1=LD(u32,4,(152u+r7),4654955u);
r1=LD(u32,4,(1588u+r1),4654961u);
r2=LD(u32,4,(0u+r1),4654967u);
r2=LD(u32,4,(60u+r2),4654969u);
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4654976u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4654979u,4654977u);r4=p;pc=t;goto out;}
L470783:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(71u+r4),zf,4654981u);
ST(u8,1,(524u+r4),4u,4654986u);
{u32 x=LD(u32,4,(60u+r4),4654994u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4707a6;
L470799:steps+=3;
r0=LD(u32,4,(40u+r4),4655001u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4655005u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4655011u,4655006u);r4=p;pc=t;goto out;}
L4707a3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4707a6:steps+=2;
{u32 x=LD(u8,1,(71u+r4),4655014u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4707b8;
L4707ac:steps+=3;
r1=LD(u32,4,(152u+r7),4655020u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4655026u);r4=p;}
{u32 t=5602656u,p=r4-4;ST(u32,4,p,4655032u,4655027u);r4=p;pc=t;goto out;}
L4707b8:steps+=3;
r1=LD(u32,4,(152u+r7),4655032u);
r1=LD(u32,4,(1588u+r1),4655038u);
{u32 t=4822672u,p=r4-4;ST(u32,4,p,4655049u,4655044u);r4=p;pc=t;goto out;}
L4707c9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4707d9;
L4707cd:steps+=3;
r1=LD(u32,4,(152u+r7),4655053u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4655059u);r4=p;}
{u32 t=5602656u,p=r4-4;ST(u32,4,p,4655065u,4655060u);r4=p;pc=t;goto out;}
L4707d9:steps+=7;
{u32 x=37u,p=r4-4;ST(u32,4,p,x,4655065u);r4=p;}
{u32 x=7329764u,p=r4-4;ST(u32,4,p,x,4655067u);r4=p;}
r1=(488u+r4);
ST(u32,4,(512u+r4),r5,4655079u);
ST(u32,4,(508u+r4),r3,4655086u);
ST(u8,1,(492u+r4),((r3>>0)&255u),4655093u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4655105u,4655100u);r4=p;pc=t;goto out;}
L470801:steps+=9;
ST(u8,1,(524u+r4),7u,4655105u);
r1=LD(u32,4,(7893164u),4655113u);
r2=LD(u32,4,(0u+r1),4655119u);
r2=LD(u32,4,(32u+r2),4655121u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4655124u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4655126u);r4=p;}
r0=(488u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4655134u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4655137u,4655135u);r4=p;pc=t;goto out;}
L470821:steps+=3;
ST(u8,1,(524u+r4),4u,4655137u);
{u32 x=LD(u32,4,(504u+r4),4655145u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L470843;
L470833:steps+=3;
r0=LD(u32,4,(484u+r4),4655155u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4655162u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4655168u,4655163u);r4=p;pc=t;goto out;}
L470840:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L470843:steps+=10;
ST(u32,4,(504u+r4),r5,4655171u);
r5=LD(u32,4,(7893164u),4655178u);
ST(u32,4,(500u+r4),r3,4655184u);
ST(u8,1,(484u+r4),((r3>>0)&255u),4655191u);
r1=LD(u32,4,(120u+r5),4655198u);
r2=LD(u32,4,(8u+r1),4655201u);
{u32 x=r2,y=(LD(u32,4,(12u+r1),4655204u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L47092b;
L470875:steps+=4;
r1=LD(u32,4,(120u+r5),4655221u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,4655227u);
{u32 t=6649824u,p=r4-4;ST(u32,4,p,4655236u,4655231u);r4=p;pc=t;goto out;}
L470884:steps+=6;
r5=r0;
r1=r5;
ST(u32,4,(476u+r4),15u,4655240u);
ST(u32,4,(472u+r4),r3,4655251u);
ST(u8,1,(456u+r4),((r3>>0)&255u),4655258u);
r0=(1u+r1);
L4708a4:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4655268u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4655268u;goto out_flags;}goto L4708a4;}
L4708ad:steps+=5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4655279u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4655280u);r4=p;}
r1=(460u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4655293u,4655288u);r4=p;pc=t;goto out;}
L4708bd:steps+=4;
r0=(452u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4655300u);r4=p;}
ST(u8,1,(528u+r4),8u,4655301u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4655314u,4655309u);r4=p;pc=t;goto out;}
L4708d2:steps+=3;
ST(u8,1,(524u+r4),4u,4655314u);
{u32 x=LD(u32,4,(476u+r4),4655322u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4708f4;
L4708e4:steps+=3;
r1=LD(u32,4,(456u+r4),4655332u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4655339u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4655345u,4655340u);r4=p;pc=t;goto out;}
L4708f1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4708f4:steps+=11;
r5=LD(u32,4,(7893164u),4655348u);
r0=LD(u32,4,(24u+r4),4655354u);
ST(u32,4,(476u+r4),15u,4655358u);
ST(u32,4,(472u+r4),r3,4655369u);
ST(u8,1,(456u+r4),((r3>>0)&255u),4655376u);
r1=LD(u32,4,(120u+r5),4655383u);
r2=LD(u32,4,(8u+r1),4655386u);
{u32 x=r2,y=(LD(u32,4,(12u+r1),4655389u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4655221u;goto out_flags;}goto L470875;}
L47092b:steps+=3;
r0=LD(u32,4,(332u+r5),4655403u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L470948;
L470935:steps+=4;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(120u+r5),4655418u);
{u32 t=6648944u,p=r4-4;ST(u32,4,p,4655426u,4655421u);r4=p;pc=t;goto out;}
L470942:steps+=1;
ST(u32,4,(332u+r5),r3,4655426u);
L470948:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(32u+r4),r3,4655434u);
L47094e:steps+=4;
r0=LD(u32,4,(4u+r6),4655438u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r5,4655443u);
if(zf)goto L470a03;
L47095d:steps+=11;
r1=LD(u32,4,(8u+r6),4655453u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4655463u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4655463u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L470a03;
L47097d:steps+=3;
r0=LD(u32,4,(4u+r6),4655485u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4709a0;
L470984:steps+=11;
r1=LD(u32,4,(8u+r6),4655492u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4655502u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4655502u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4709a5;
L4709a0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4655525u,4655520u);r4=p;pc=t;goto out;}
L4709a5:steps+=8;
r0=LD(u32,4,(152u+r7),4655525u);
r1=LD(u32,4,(1588u+r0),4655531u);
r0=LD(u32,4,(4u+r6),4655537u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),4655540u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r1),4655544u);
r2=LD(u32,4,(56u+r2),4655546u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4655549u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4655552u,4655550u);r4=p;pc=t;goto out;}
L4709c0:steps+=5;
r0=LD(u32,4,(152u+r7),4655552u);
r1=LD(u32,4,(1588u+r0),4655558u);
r2=LD(u32,4,(0u+r1),4655564u);
r0=LD(u32,4,(48u+r2),4655566u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4655571u,4655569u);r4=p;pc=t;goto out;}
L4709d3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4655552u;goto out_flags;}goto L4709c0;}
L4709d7:steps+=3;
r1=LD(u32,4,(152u+r7),4655575u);
r0=LD(u32,4,(1588u+r1),4655581u);
{u32 t=5466656u,p=r4-4;ST(u32,4,p,4655592u,4655587u);r4=p;pc=t;goto out;}
L4709e8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4709f2;
L4709ec:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4655596u);r4=p;}
{u32 t=5602656u,p=r4-4;ST(u32,4,p,4655602u,4655597u);r4=p;pc=t;goto out;}
L4709f2:steps+=4;
r5=LD(u32,4,(28u+r4),4655602u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(32u+r4),4655609u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,4655609u);}
{if(steps>=X->end){pc=4655438u;goto out_flags;}goto L47094e;}
L470a03:steps+=3;
r1=LD(u32,4,(152u+r7),4655619u);
r0=LD(u32,4,(1588u+r1),4655625u);
{u32 t=6402128u,p=r4-4;ST(u32,4,p,4655636u,4655631u);r4=p;pc=t;goto out;}
L470a14:steps+=8;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4655636u);r4=p;}
r5=15u;
{u32 x=7324332u,p=r4-4;ST(u32,4,p,x,4655643u);r4=p;}
r1=(136u+r4);
ST(u32,4,(160u+r4),r5,4655655u);
ST(u32,4,(156u+r4),r3,4655662u);
ST(u8,1,(140u+r4),((r3>>0)&255u),4655669u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4655681u,4655676u);r4=p;pc=t;goto out;}
L470a41:steps+=9;
ST(u8,1,(524u+r4),9u,4655681u);
r1=LD(u32,4,(7893980u),4655689u);
r2=LD(u32,4,(0u+r1),4655695u);
r2=LD(u32,4,(32u+r2),4655697u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4655700u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4655702u);r4=p;}
r0=(136u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4655710u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4655713u,4655711u);r4=p;pc=t;goto out;}
L470a61:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4655713u);r4=p;}
r0=(320u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4655721u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4655727u,4655722u);r4=p;pc=t;goto out;}
L470a6f:steps+=2;
{u32 x=LD(u32,4,(316u+r4),4655727u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L470a86;
L470a79:steps+=1;
{u32 t=6536832u,p=r4-4;ST(u32,4,p,4655742u,4655737u);r4=p;pc=t;goto out;}
L470a7e:steps+=3;
r6=r0;
ST(u32,4,(24u+r4),r6,4655744u);
goto L470a98;
L470a86:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4655750u;if(X->exec(X->cpu,3,67216238182724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4655750u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4655762u,4655757u);r4=p;pc=t;goto out;}
L470a92:steps+=2;
r6=r0;
ST(u32,4,(24u+r4),r0,4655764u);
L470a98:steps+=3;
ST(u8,1,(524u+r4),4u,4655768u);
{u32 x=LD(u32,4,(152u+r4),4655776u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L470aba;
L470aaa:steps+=3;
r1=LD(u32,4,(132u+r4),4655786u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4655793u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4655799u,4655794u);r4=p;pc=t;goto out;}
L470ab7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L470aba:steps+=7;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),r5,4655804u);
ST(u32,4,(148u+r4),r3,4655811u);
ST(u8,1,(132u+r4),((r3>>0)&255u),4655818u);
ST(u32,4,(64u+r4),r3,4655825u);
ST(u32,4,(28u+r4),r3,4655829u);
if(((sf^of)|zf))goto L4712a9;
L470adf:steps+=1;

L470ae0:steps+=8;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4655840u);r4=p;}
r5=15u;
{u32 x=7329804u,p=r4-4;ST(u32,4,p,x,4655847u);r4=p;}
r1=(80u+r4);
ST(u32,4,(104u+r4),r5,4655856u);
ST(u32,4,(100u+r4),r3,4655860u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4655864u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4655873u,4655868u);r4=p;pc=t;goto out;}
L470b01:steps+=15;
r6=LD(u32,4,(28u+r4),4655873u);
ST(u8,1,(524u+r4),10u,4655877u);
r1=LD(u32,4,(7893980u),4655885u);
r0=LD(u32,4,(120u+r1),4655891u);
r2=LD(u32,4,(8u+r0),4655894u);
ST(u32,4,(0u+r2),4u,4655897u);
ST(u32,4,(8u+r2),r6,4655903u);
{u32 x=LD(u32,4,(8u+r0),4655906u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4655906u);}
r2=LD(u32,4,(0u+r1),4655910u);
r2=LD(u32,4,(32u+r2),4655912u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4655915u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4655917u);r4=p;}
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4655923u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4655926u,4655924u);r4=p;pc=t;goto out;}
L470b36:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4655926u);r4=p;}
r0=(320u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4655934u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4655940u,4655935u);r4=p;pc=t;goto out;}
L470b44:steps+=2;
{u32 x=LD(u32,4,(316u+r4),4655940u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L470b55;
L470b4e:steps+=1;
{u32 t=6537056u,p=r4-4;ST(u32,4,p,4655955u,4655950u);r4=p;pc=t;goto out;}
L470b53:steps+=1;
goto L470b5c;
L470b55:steps+=1;
r0=LD(u32,4,(324u+r4),4655957u);
L470b5c:steps+=7;
r1=r0;
r2=(1u+r1);
ST(u32,4,(476u+r4),r5,4655969u);
ST(u32,4,(472u+r4),r3,4655976u);
ST(u8,1,(456u+r4),((r3>>0)&255u),4655983u);
ST(u32,4,(32u+r4),r2,4655990u);
r3=(0u+r3);
L470b80:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4656000u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4656000u;goto out_flags;}goto L470b80;}
L470b89:steps+=5;
{u32 x=r1,y=(LD(u32,4,(32u+r4),4656009u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4656013u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4656014u);r4=p;}
r1=(460u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4656027u,4656022u);r4=p;pc=t;goto out;}
L470b9b:steps+=3;
ST(u8,1,(524u+r4),12u,4656027u);
{u32 x=LD(u32,4,(96u+r4),4656035u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L470bb7;
L470baa:steps+=3;
r0=LD(u32,4,(76u+r4),4656042u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4656046u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4656052u,4656047u);r4=p;pc=t;goto out;}
L470bb4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L470bb7:steps+=10;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4656055u);r4=p;}
{u32 x=7329828u,p=r4-4;ST(u32,4,p,x,4656057u);r4=p;}
r1=(44u+r4);
ST(u32,4,(104u+r4),r5,4656066u);
ST(u32,4,(100u+r4),r3,4656070u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4656074u);
ST(u32,4,(68u+r4),r5,4656078u);
ST(u32,4,(64u+r4),r3,4656082u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4656086u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4656095u,4656090u);r4=p;pc=t;goto out;}
L470bdf:steps+=14;
ST(u8,1,(524u+r4),13u,4656095u);
r1=LD(u32,4,(7893980u),4656103u);
r0=LD(u32,4,(120u+r1),4656109u);
r2=LD(u32,4,(8u+r0),4656112u);
ST(u32,4,(0u+r2),4u,4656115u);
ST(u32,4,(8u+r2),r6,4656121u);
{u32 x=LD(u32,4,(8u+r0),4656124u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4656124u);}
r2=LD(u32,4,(0u+r1),4656128u);
r2=LD(u32,4,(32u+r2),4656130u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4656133u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4656135u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4656141u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4656144u,4656142u);r4=p;pc=t;goto out;}
L470c10:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4656144u);r4=p;}
r0=(320u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4656152u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4656158u,4656153u);r4=p;pc=t;goto out;}
L470c1e:steps+=2;
{u32 x=LD(u32,4,(316u+r4),4656158u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L470c2f;
L470c28:steps+=1;
{u32 t=6537056u,p=r4-4;ST(u32,4,p,4656173u,4656168u);r4=p;pc=t;goto out;}
L470c2d:steps+=1;
goto L470c36;
L470c2f:steps+=1;
r0=LD(u32,4,(324u+r4),4656175u);
L470c36:steps+=5;
r1=r0;
ST(u32,4,(504u+r4),r5,4656184u);
ST(u32,4,(500u+r4),r3,4656191u);
ST(u8,1,(484u+r4),((r3>>0)&255u),4656198u);
r6=(1u+r1);
L470c50:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4656208u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4656208u;goto out_flags;}goto L470c50;}
L470c59:steps+=5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4656219u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4656220u);r4=p;}
r1=(488u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4656233u,4656228u);r4=p;pc=t;goto out;}
L470c69:steps+=3;
ST(u8,1,(524u+r4),15u,4656233u);
{u32 x=LD(u32,4,(60u+r4),4656241u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L470c85;
L470c78:steps+=3;
r1=LD(u32,4,(40u+r4),4656248u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4656252u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4656258u,4656253u);r4=p;pc=t;goto out;}
L470c82:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L470c85:steps+=5;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4656261u);r4=p;}
ST(u32,4,(64u+r4),r5,4656266u);
ST(u32,4,(60u+r4),r3,4656270u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4656274u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4656283u,4656278u);r4=p;pc=t;goto out;}
L470c9b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4656286u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(524u+r4),16u,4656292u);
if(zf)goto L470cc3;
L470cae:steps+=5;
r1=(136u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4656308u);r4=p;}
r1=LD(u32,4,(68u+r4),4656309u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4656313u);r4=p;}
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4656319u,4656314u);r4=p;pc=t;goto out;}
L470cbf:steps+=2;
r5=r0;
goto L470cc5;
L470cc3:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L470cc5:steps+=8;
ST(u8,1,(524u+r4),15u,4656325u);
r0=LD(u32,4,(152u+r7),4656333u);
r0=LD(u32,4,(1588u+r0),4656339u);
r2=(288u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4656352u);r4=p;}
r1=(484u+r4);
ST(u32,4,(36u+r4),r5,4656360u);
{u32 t=5483744u,p=r4-4;ST(u32,4,p,4656369u,4656364u);r4=p;pc=t;goto out;}
L470cf1:steps+=2;
r1=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,4656376u,4656371u);r4=p;pc=t;goto out;}
L470cf8:steps+=3;
r6=(288u+r4);
ST(u32,4,(176u+r5),r0,4656383u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,4656394u,4656389u);r4=p;pc=t;goto out;}
L470d0a:steps+=5;
ST(u8,1,(64u+r5),1u,4656394u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r5;
ST(u8,1,(90u+r5),1u,4656402u);
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4656411u,4656406u);r4=p;pc=t;goto out;}
L470d1b:steps+=7;
r0=LD(u32,4,(0u+r5),4656411u);
r1=LD(u32,4,(176u+r5),4656414u);
{u32 x=r0,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4656425u);r4=p;}
r6=(304u+r4);
ST(u32,4,(24u+r4),r0,4656433u);
{u32 t=5149744u,p=r4-4;ST(u32,4,p,4656442u,4656437u);r4=p;pc=t;goto out;}
L470d3a:steps+=5;
r2=LD(u32,4,(20u+r4),4656442u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4656446u);r4=p;}
r0=LD(u32,4,(0u+r2),4656447u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4656453u,4656451u);r4=p;pc=t;goto out;}
L470d45:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4656458u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4656462u);r4=p;}
ST(u32,4,(24u+r1),15u,4656464u);
ST(u32,4,(20u+r1),r3,4656471u);
{u32 x=7321660u,p=r4-4;ST(u32,4,p,x,4656474u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4656479u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4656487u,4656482u);r4=p;pc=t;goto out;}
L470d67:steps+=5;
r1=LD(u32,4,(152u+r7),4656487u);
r2=LD(u32,4,(2444u+r1),4656493u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4656499u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4656507u,4656502u);r4=p;pc=t;goto out;}
L470d7b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47116f;
L470d83:steps+=11;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4656515u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4656517u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4656524u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4656528u);r4=p;}
ST(u32,4,(24u+r1),15u,4656530u);
ST(u32,4,(20u+r1),r3,4656537u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4656540u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4656545u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4656553u,4656548u);r4=p;pc=t;goto out;}
L470da9:steps+=3;
r0=LD(u32,4,(152u+r7),4656553u);
r1=LD(u32,4,(2444u+r0),4656559u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4656570u,4656565u);r4=p;pc=t;goto out;}
L470dba:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L470eaf;
L470dc3:steps+=4;
r6=LD(u32,4,(472u+r4),4656579u);
{u32 x=r6,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(cf)goto L470dd6;
L470dd1:steps+=1;
r0=9u;
L470dd6:steps+=3;
{u32 x=LD(u32,4,(476u+r4),4656598u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(456u+r4),4656606u);
if(!cf)goto L470dee;
L470de7:steps+=1;
r1=(456u+r4);
L470dee:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4656622u);r4=p;}
{u32 x=7329856u,p=r4-4;ST(u32,4,p,x,4656623u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4656628u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4656634u,4656629u);r4=p;pc=t;goto out;}
L470dfa:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L470eaf;
L470e05:steps+=2;
{u32 x=r6,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L470eaf;
L470e0e:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L470eaf;
L470e1e:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4656670u);r4=p;}
r1=r7;
{u32 t=5252528u,p=r4-4;ST(u32,4,p,4656678u,4656673u);r4=p;pc=t;goto out;}
L470e26:steps+=3;
r3=(32u+r4);
r6=(156u+r7);
{u32 t=4334672u,p=r4-4;ST(u32,4,p,4656693u,4656688u);r4=p;pc=t;goto out;}
L470e35:steps+=7;
r1=(480u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4656700u);r4=p;}
r2=(456u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4656708u);r4=p;}
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4656713u);r4=p;}
{u32 t=4491904u,p=r4-4;ST(u32,4,p,4656719u,4656714u);r4=p;pc=t;goto out;}
L470e4f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4656719u);r4=p;}
r6=(172u+r7);
ST(u8,1,(528u+r4),17u,4656726u);
{u32 t=4491024u,p=r4-4;ST(u32,4,p,4656739u,4656734u);r4=p;pc=t;goto out;}
L470e63:steps+=5;
r3=15u;
r6=16u;
ST(u8,1,(524u+r4),((r3>>0)&255u),4656749u);
{u32 x=LD(u32,4,(124u+r4),4656756u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L470e87;
L470e7a:steps+=3;
r1=LD(u32,4,(104u+r4),4656762u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4656766u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4656772u,4656767u);r4=p;pc=t;goto out;}
L470e84:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L470e87:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(96u+r4),4656777u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),r3,4656781u);
ST(u32,4,(120u+r4),r0,4656785u);
ST(u8,1,(104u+r4),((r0>>0)&255u),4656789u);
if(cf)goto L470ea8;
L470e9b:steps+=3;
r2=LD(u32,4,(76u+r4),4656795u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4656799u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4656805u,4656800u);r4=p;pc=t;goto out;}
L470ea5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L470ea8:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4656808u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,4656808u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L470eaf:steps+=11;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4656815u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4656817u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4656824u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4656828u);r4=p;}
ST(u32,4,(24u+r1),15u,4656830u);
ST(u32,4,(20u+r1),r3,4656837u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4656840u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4656845u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4656853u,4656848u);r4=p;pc=t;goto out;}
L470ed5:steps+=3;
r0=LD(u32,4,(152u+r7),4656853u);
r1=LD(u32,4,(2444u+r0),4656859u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4656870u,4656865u);r4=p;pc=t;goto out;}
L470ee6:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L470fdb;
L470eef:steps+=4;
r6=LD(u32,4,(472u+r4),4656879u);
{u32 x=r6,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(cf)goto L470f02;
L470efd:steps+=1;
r0=11u;
L470f02:steps+=3;
{u32 x=LD(u32,4,(476u+r4),4656898u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(456u+r4),4656906u);
if(!cf)goto L470f1a;
L470f13:steps+=1;
r1=(456u+r4);
L470f1a:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4656922u);r4=p;}
{u32 x=7329868u,p=r4-4;ST(u32,4,p,x,4656923u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4656928u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4656934u,4656929u);r4=p;pc=t;goto out;}
L470f26:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L470fdb;
L470f31:steps+=2;
{u32 x=r6,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L470fdb;
L470f3a:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L470fdb;
L470f4a:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4656970u);r4=p;}
r1=r7;
{u32 t=5252528u,p=r4-4;ST(u32,4,p,4656978u,4656973u);r4=p;pc=t;goto out;}
L470f52:steps+=3;
r3=(32u+r4);
r6=(156u+r7);
{u32 t=4334672u,p=r4-4;ST(u32,4,p,4656993u,4656988u);r4=p;pc=t;goto out;}
L470f61:steps+=7;
r1=(480u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657000u);r4=p;}
r2=(456u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4657008u);r4=p;}
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4657013u);r4=p;}
{u32 t=4491904u,p=r4-4;ST(u32,4,p,4657019u,4657014u);r4=p;pc=t;goto out;}
L470f7b:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4657019u);r4=p;}
r6=(172u+r7);
ST(u8,1,(528u+r4),18u,4657026u);
{u32 t=4491024u,p=r4-4;ST(u32,4,p,4657039u,4657034u);r4=p;pc=t;goto out;}
L470f8f:steps+=5;
r3=15u;
r6=16u;
ST(u8,1,(524u+r4),((r3>>0)&255u),4657049u);
{u32 x=LD(u32,4,(124u+r4),4657056u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L470fb3;
L470fa6:steps+=3;
r1=LD(u32,4,(104u+r4),4657062u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657066u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4657072u,4657067u);r4=p;pc=t;goto out;}
L470fb0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L470fb3:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(96u+r4),4657077u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),r3,4657081u);
ST(u32,4,(120u+r4),r0,4657085u);
ST(u8,1,(104u+r4),((r0>>0)&255u),4657089u);
if(cf)goto L470fd4;
L470fc7:steps+=3;
r2=LD(u32,4,(76u+r4),4657095u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4657099u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4657105u,4657100u);r4=p;pc=t;goto out;}
L470fd1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L470fd4:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4657108u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,4657108u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L470fdb:steps+=11;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4657115u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4657117u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4657124u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4657128u);r4=p;}
ST(u32,4,(24u+r1),15u,4657130u);
ST(u32,4,(20u+r1),r3,4657137u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4657140u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4657145u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4657153u,4657148u);r4=p;pc=t;goto out;}
L471001:steps+=3;
r0=LD(u32,4,(152u+r7),4657153u);
r1=LD(u32,4,(2444u+r0),4657159u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4657170u,4657165u);r4=p;pc=t;goto out;}
L471012:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L471226;
L47101b:steps+=4;
r6=LD(u32,4,(472u+r4),4657179u);
{u32 x=r6,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(cf)goto L47102e;
L471029:steps+=1;
r1=9u;
L47102e:steps+=3;
{u32 x=LD(u32,4,(476u+r4),4657198u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(456u+r4),4657206u);
if(!cf)goto L471046;
L47103f:steps+=1;
r0=(456u+r4);
L471046:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657222u);r4=p;}
{u32 x=7329856u,p=r4-4;ST(u32,4,p,x,4657223u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4657228u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4657234u,4657229u);r4=p;pc=t;goto out;}
L471052:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47106e;
L471059:steps+=2;
{u32 x=r6,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47106e;
L47105e:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L471226;
L47106e:steps+=3;
{u32 x=r6,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(cf)goto L47107a;
L471075:steps+=1;
r1=11u;
L47107a:steps+=3;
{u32 x=LD(u32,4,(476u+r4),4657274u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(456u+r4),4657282u);
if(!cf)goto L471092;
L47108b:steps+=1;
r0=(456u+r4);
L471092:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657298u);r4=p;}
{u32 x=7329868u,p=r4-4;ST(u32,4,p,x,4657299u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4657304u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4657310u,4657305u);r4=p;pc=t;goto out;}
L47109e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4710ba;
L4710a5:steps+=2;
{u32 x=r6,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4710ba;
L4710aa:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L471226;
L4710ba:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4657338u);r4=p;}
r1=r7;
{u32 t=5252528u,p=r4-4;ST(u32,4,p,4657346u,4657341u);r4=p;pc=t;goto out;}
L4710c2:steps+=3;
r3=(32u+r4);
r6=(156u+r7);
{u32 t=4334672u,p=r4-4;ST(u32,4,p,4657361u,4657356u);r4=p;pc=t;goto out;}
L4710d1:steps+=7;
r1=(480u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657368u);r4=p;}
r2=(456u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4657376u);r4=p;}
r0=(224u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4657384u);r4=p;}
{u32 t=4491904u,p=r4-4;ST(u32,4,p,4657390u,4657385u);r4=p;pc=t;goto out;}
L4710ee:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4657390u);r4=p;}
r6=(172u+r7);
ST(u8,1,(528u+r4),19u,4657397u);
{u32 t=4491024u,p=r4-4;ST(u32,4,p,4657410u,4657405u);r4=p;pc=t;goto out;}
L471102:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(268u+r4),4657415u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L471120;
L471110:steps+=3;
r1=LD(u32,4,(248u+r4),4657424u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657431u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4657437u,4657432u);r4=p;pc=t;goto out;}
L47111d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L471120:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(240u+r4),4657442u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(268u+r4),r6,4657454u);
ST(u32,4,(264u+r4),r3,4657461u);
ST(u8,1,(248u+r4),((r3>>0)&255u),4657468u);
if(cf)goto L471155;
L471145:steps+=3;
r2=LD(u32,4,(220u+r4),4657477u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4657484u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4657490u,4657485u);r4=p;pc=t;goto out;}
L471152:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L471155:steps+=4;
ST(u32,4,(240u+r4),r6,4657493u);
ST(u32,4,(236u+r4),r3,4657500u);
ST(u8,1,(220u+r4),((r3>>0)&255u),4657507u);
goto L47121f;
L47116f:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4657519u);r4=p;}
r1=r7;
{u32 t=5252528u,p=r4-4;ST(u32,4,p,4657527u,4657522u);r4=p;pc=t;goto out;}
L471177:steps+=3;
r3=(32u+r4);
r6=(156u+r7);
{u32 t=4334672u,p=r4-4;ST(u32,4,p,4657542u,4657537u);r4=p;pc=t;goto out;}
L471186:steps+=7;
r0=(480u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4657549u);r4=p;}
r1=(456u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657557u);r4=p;}
r2=(168u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4657565u);r4=p;}
{u32 t=4491904u,p=r4-4;ST(u32,4,p,4657571u,4657566u);r4=p;pc=t;goto out;}
L4711a3:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4657571u);r4=p;}
r6=(172u+r7);
ST(u8,1,(528u+r4),20u,4657578u);
{u32 t=4491024u,p=r4-4;ST(u32,4,p,4657591u,4657586u);r4=p;pc=t;goto out;}
L4711b7:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(212u+r4),4657596u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4711d5;
L4711c5:steps+=3;
r0=LD(u32,4,(192u+r4),4657605u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4657612u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4657618u,4657613u);r4=p;pc=t;goto out;}
L4711d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4711d5:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(184u+r4),4657623u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(212u+r4),r6,4657635u);
ST(u32,4,(208u+r4),r3,4657642u);
ST(u8,1,(192u+r4),((r3>>0)&255u),4657649u);
if(cf)goto L47120a;
L4711fa:steps+=3;
r1=LD(u32,4,(164u+r4),4657658u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657665u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4657671u,4657666u);r4=p;pc=t;goto out;}
L471207:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47120a:steps+=3;
ST(u32,4,(184u+r4),r6,4657674u);
ST(u32,4,(180u+r4),r3,4657681u);
ST(u8,1,(164u+r4),((r3>>0)&255u),4657688u);
L47121f:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4657695u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,4657695u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L471226:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(504u+r4),4657707u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L471244;
L471234:steps+=3;
r2=LD(u32,4,(484u+r4),4657716u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4657723u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4657729u,4657724u);r4=p;pc=t;goto out;}
L471241:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L471244:steps+=7;
r6=15u;
ST(u8,1,(524u+r4),4u,4657737u);
{u32 x=LD(u32,4,(476u+r4),4657745u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(504u+r4),r6,4657752u);
ST(u32,4,(500u+r4),r3,4657759u);
ST(u8,1,(484u+r4),((r3>>0)&255u),4657766u);
if(cf)goto L47127f;
L47126f:steps+=3;
r0=LD(u32,4,(456u+r4),4657775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4657782u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4657788u,4657783u);r4=p;pc=t;goto out;}
L47127c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47127f:steps+=8;
r0=LD(u32,4,(28u+r4),4657791u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),4657798u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(476u+r4),r6,4657802u);
ST(u32,4,(472u+r4),r3,4657809u);
ST(u8,1,(456u+r4),((r3>>0)&255u),4657816u);
ST(u32,4,(28u+r4),r0,4657823u);
if((sf^of)){if(steps>=X->end){pc=4655840u;goto out_flags;}goto L470ae0;}
L4712a9:steps+=9;
r0=LD(u32,4,(7893224u),4657833u);
r1=LD(u32,4,(196u+r0),4657838u);
r2=LD(u32,4,(192u+r0),4657844u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657850u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4657851u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4657852u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4657853u);r4=p;}
r1=r7;
{u32 t=5263680u,p=r4-4;ST(u32,4,p,4657861u,4657856u);r4=p;pc=t;goto out;}
L4712c5:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4657861u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4657871u,4657866u);r4=p;pc=t;goto out;}
L4712cf:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4657874u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(524u+r4),21u,4657880u);
if(zf)goto L4712f6;
L4712e2:steps+=5;
r1=(136u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4657896u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4657897u);r4=p;}
r1=123u;
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4657908u,4657903u);r4=p;pc=t;goto out;}
L4712f4:steps+=1;
goto L4712f8;
L4712f6:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4712f8:steps+=7;
ST(u8,1,(524u+r4),4u,4657912u);
ST(u32,4,(212u+r7),r0,4657920u);
r1=LD(u32,4,(7785624u),4657926u);
ST(u32,4,(176u+r0),r1,4657932u);
r6=LD(u32,4,(212u+r7),4657938u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4657951u,4657946u);r4=p;pc=t;goto out;}
L47131f:steps+=8;
r5=LD(u32,4,(212u+r7),4657951u);
r0=LD(u32,4,(0u+r5),4657957u);
r1=LD(u32,4,(176u+r5),4657960u);
{u32 x=r0,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4657971u);r4=p;}
r6=(304u+r4);
ST(u32,4,(24u+r4),r0,4657979u);
{u32 t=5149744u,p=r4-4;ST(u32,4,p,4657988u,4657983u);r4=p;pc=t;goto out;}
L471344:steps+=5;
r2=LD(u32,4,(20u+r4),4657988u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4657992u);r4=p;}
r0=LD(u32,4,(0u+r2),4657993u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4657999u,4657997u);r4=p;pc=t;goto out;}
L47134f:steps+=4;
r1=LD(u32,4,(212u+r7),4657999u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4658005u);r4=p;}
r1=r7;
{u32 t=5252528u,p=r4-4;ST(u32,4,p,4658013u,4658008u);r4=p;pc=t;goto out;}
L47135d:steps+=4;
r0=(144u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4658019u);r4=p;}
{u32 x=124u,p=r4-4;ST(u32,4,p,x,4658020u);r4=p;}
{u32 t=4847872u,p=r4-4;ST(u32,4,p,4658027u,4658022u);r4=p;pc=t;goto out;}
L47136b:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(248u+r7),r0,4658030u);
r2=LD(u32,4,(0u+r0),4658036u);
{u32 x=558u,p=r4-4;ST(u32,4,p,x,4658038u);r4=p;}
r1=r0;
r0=LD(u32,4,(164u+r2),4658045u);
{u32 x=745u,p=r4-4;ST(u32,4,p,x,4658051u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4658058u,4658056u);r4=p;pc=t;goto out;}
L47138a:steps+=5;
r1=LD(u32,4,(248u+r7),4658058u);
r2=LD(u32,4,(0u+r1),4658064u);
r0=LD(u32,4,(124u+r2),4658066u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4658069u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4658073u,4658071u);r4=p;pc=t;goto out;}
L471399:steps+=5;
r1=LD(u32,4,(248u+r7),4658073u);
r2=LD(u32,4,(0u+r1),4658079u);
r0=LD(u32,4,(148u+r2),4658081u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4658087u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4658090u,4658088u);r4=p;pc=t;goto out;}
L4713aa:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4658090u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4658096u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4658100u);r4=p;}
ST(u32,4,(24u+r1),15u,4658102u);
ST(u32,4,(20u+r1),r3,4658109u);
{u32 x=7329880u,p=r4-4;ST(u32,4,p,x,4658112u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4658117u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4658125u,4658120u);r4=p;pc=t;goto out;}
L4713cd:steps+=3;
r1=LD(u32,4,(152u+r7),4658125u);
r1=LD(u32,4,(2444u+r1),4658131u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4658142u,4658137u);r4=p;pc=t;goto out;}
L4713de:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L471427;
L4713e2:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4658151u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4658155u);r4=p;}
r5=15u;
ST(u32,4,(24u+r1),r5,4658162u);
ST(u32,4,(20u+r1),r3,4658165u);
{u32 x=7329880u,p=r4-4;ST(u32,4,p,x,4658168u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4658173u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4658181u,4658176u);r4=p;pc=t;goto out;}
L471405:steps+=5;
r2=LD(u32,4,(152u+r7),4658181u);
r0=LD(u32,4,(2444u+r2),4658187u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4658193u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4658201u,4658196u);r4=p;pc=t;goto out;}
L471419:steps+=3;
r1=LD(u32,4,(248u+r7),4658201u);
ST(u8,1,(144u+r1),((r0>>0)&255u),4658207u);
goto L47146f;
L471427:steps+=12;
r2=LD(u32,4,(248u+r7),4658215u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4658221u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4658228u);
ST(u8,1,(144u+r2),1u,4658232u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4658239u);r4=p;}
ST(u32,4,(24u+r1),15u,4658241u);
ST(u32,4,(20u+r1),r3,4658248u);
{u32 x=7329880u,p=r4-4;ST(u32,4,p,x,4658251u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4658256u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4658264u,4658259u);r4=p;pc=t;goto out;}
L471458:steps+=4;
r0=LD(u32,4,(152u+r7),4658264u);
r1=LD(u32,4,(2444u+r0),4658270u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4658276u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4658282u,4658277u);r4=p;pc=t;goto out;}
L47146a:steps+=1;
r5=15u;
L47146f:steps+=4;
r2=LD(u32,4,(248u+r7),4658287u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4658293u);r4=p;}
r1=r7;
{u32 t=5252528u,p=r4-4;ST(u32,4,p,4658301u,4658296u);r4=p;pc=t;goto out;}
L47147d:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4658301u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4658311u,4658306u);r4=p;pc=t;goto out;}
L471487:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4658314u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(524u+r4),22u,4658320u);
if(zf)goto L4714ab;
L47149a:steps+=5;
r1=(140u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4658336u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,4658337u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4658339u);r4=p;}
{u32 t=5316464u,p=r4-4;ST(u32,4,p,4658345u,4658340u);r4=p;pc=t;goto out;}
L4714a9:steps+=1;
goto L4714ad;
L4714ab:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4714ad:steps+=9;
ST(u8,1,(524u+r4),4u,4658349u);
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4658357u);r4=p;}
{u32 x=7329892u,p=r4-4;ST(u32,4,p,x,4658359u);r4=p;}
r1=(44u+r4);
ST(u32,4,(204u+r7),r0,4658368u);
ST(u32,4,(68u+r4),r5,4658374u);
ST(u32,4,(64u+r4),r3,4658378u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4658382u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4658391u,4658386u);r4=p;pc=t;goto out;}
L4714d7:steps+=4;
ST(u8,1,(524u+r4),23u,4658391u);
r1=LD(u32,4,(204u+r7),4658399u);
r2=(36u+r4);
{u32 t=5326992u,p=r4-4;ST(u32,4,p,4658414u,4658409u);r4=p;pc=t;goto out;}
L4714ee:steps+=4;
r6=16u;
ST(u8,1,(524u+r4),4u,4658419u);
{u32 x=LD(u32,4,(60u+r4),4658427u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47150e;
L471501:steps+=3;
r0=LD(u32,4,(40u+r4),4658433u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4658437u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4658443u,4658438u);r4=p;pc=t;goto out;}
L47150b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47150e:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4658446u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4658456u,4658451u);r4=p;pc=t;goto out;}
L471518:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4658459u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(524u+r4),24u,4658465u);
if(zf)goto L47153c;
L47152b:steps+=5;
r1=(140u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4658481u);r4=p;}
{u32 x=4294967293u,p=r4-4;ST(u32,4,p,x,4658482u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4658484u);r4=p;}
{u32 t=5316464u,p=r4-4;ST(u32,4,p,4658490u,4658485u);r4=p;pc=t;goto out;}
L47153a:steps+=1;
goto L47153e;
L47153c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47153e:steps+=9;
ST(u8,1,(524u+r4),4u,4658494u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4658502u);r4=p;}
{u32 x=7329920u,p=r4-4;ST(u32,4,p,x,4658504u);r4=p;}
r1=(44u+r4);
ST(u32,4,(208u+r7),r0,4658513u);
ST(u32,4,(68u+r4),r5,4658519u);
ST(u32,4,(64u+r4),r3,4658523u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4658527u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4658536u,4658531u);r4=p;pc=t;goto out;}
L471568:steps+=4;
ST(u8,1,(524u+r4),25u,4658536u);
r1=LD(u32,4,(208u+r7),4658544u);
r2=(36u+r4);
{u32 t=5326992u,p=r4-4;ST(u32,4,p,4658559u,4658554u);r4=p;pc=t;goto out;}
L47157f:steps+=3;
ST(u8,1,(524u+r4),4u,4658559u);
{u32 x=LD(u32,4,(60u+r4),4658567u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47159a;
L47158d:steps+=3;
r1=LD(u32,4,(40u+r4),4658573u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4658577u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4658583u,4658578u);r4=p;pc=t;goto out;}
L471597:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47159a:steps+=3;
r6=LD(u32,4,(148u+r7),4658586u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4658592u);r4=p;}
{u32 t=4880336u,p=r4-4;ST(u32,4,p,4658599u,4658594u);r4=p;pc=t;goto out;}
L4715a7:steps+=7;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4658599u);r4=p;}
{u32 x=7329944u,p=r4-4;ST(u32,4,p,x,4658601u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r5,4658610u);
ST(u32,4,(64u+r4),r3,4658614u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4658618u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4658627u,4658622u);r4=p;pc=t;goto out;}
L4715c3:steps+=4;
ST(u8,1,(524u+r4),26u,4658627u);
r1=LD(u32,4,(148u+r7),4658635u);
r2=(36u+r4);
{u32 t=4931120u,p=r4-4;ST(u32,4,p,4658650u,4658645u);r4=p;pc=t;goto out;}
L4715da:steps+=3;
ST(u8,1,(524u+r4),4u,4658650u);
{u32 x=LD(u32,4,(60u+r4),4658658u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4715f6;
L4715e9:steps+=3;
r2=LD(u32,4,(40u+r4),4658665u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4658669u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4658675u,4658670u);r4=p;pc=t;goto out;}
L4715f3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4715f6:steps+=7;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4658678u);r4=p;}
{u32 x=7329968u,p=r4-4;ST(u32,4,p,x,4658680u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r5,4658689u);
ST(u32,4,(64u+r4),r3,4658693u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4658697u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4658706u,4658701u);r4=p;pc=t;goto out;}
L471612:steps+=5;
r0=(36u+r4);
ST(u8,1,(524u+r4),27u,4658710u);
r1=LD(u32,4,(148u+r7),4658718u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4658724u);r4=p;}
{u32 t=4881392u,p=r4-4;ST(u32,4,p,4658730u,4658725u);r4=p;pc=t;goto out;}
L47162a:steps+=4;
ST(u8,1,(524u+r4),4u,4658730u);
{u32 x=LD(u32,4,(60u+r4),4658738u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L471648;
L47163b:steps+=3;
r1=LD(u32,4,(40u+r4),4658747u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4658751u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4658757u,4658752u);r4=p;pc=t;goto out;}
L471645:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L471648:steps+=6;
r0=LD(u32,4,(160u+r7),4658760u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r5,4658768u);
ST(u32,4,(56u+r4),r3,4658772u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4658776u);
if(!zf)goto L471662;
L47165e:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L47166d;
L471662:steps+=3;
r5=LD(u32,4,(164u+r7),4658786u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(2u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
L47166d:steps+=5;
r0=LD(u32,4,(0u+r6),4658797u);
r2=LD(u32,4,(128u+r0),4658799u);
r1=r6;
ST(u32,4,(20u+r4),r0,4658807u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4658813u,4658811u);r4=p;pc=t;goto out;}
L47167d:steps+=9;
r1=r5;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r0+(r1<<1));
r0=LD(u32,4,(20u+r4),4658823u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4658827u);r4=p;}
r2=LD(u32,4,(80u+r0),4658828u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4658835u,4658833u);r4=p;pc=t;goto out;}
L471693:steps+=6;
r0=LD(u32,4,(0u+r6),4658835u);
r2=LD(u32,4,(52u+r0),4658837u);
r1=(272u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4658847u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4658852u,4658850u);r4=p;pc=t;goto out;}
L4716a4:steps+=4;
r0=LD(u32,4,(0u+r6),4658852u);
r2=LD(u32,4,(128u+r0),4658854u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4658864u,4658862u);r4=p;pc=t;goto out;}
L4716b0:steps+=7;
ST(u32,4,(284u+r4),r0,4658864u);
r0=LD(u32,4,(0u+r6),4658871u);
r2=LD(u32,4,(48u+r0),4658873u);
r1=(272u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4658883u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4658888u,4658886u);r4=p;pc=t;goto out;}
L4716c8:steps+=4;
r0=LD(u32,4,(0u+r6),4658888u);
r2=LD(u32,4,(120u+r0),4658890u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4658897u,4658895u);r4=p;pc=t;goto out;}
L4716d1:steps+=5;
ST(u32,4,(20u+r4),r0,4658897u);
r0=LD(u32,4,(0u+r6),4658901u);
r2=LD(u32,4,(128u+r0),4658903u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4658913u,4658911u);r4=p;pc=t;goto out;}
L4716e1:steps+=11;
r2=LD(u32,4,(152u+r7),4658913u);
r1=r0;
r0=LD(u32,4,(196u+r2),4658921u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(18u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
{u32 k=(1u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(130u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L471708;
L471703:steps+=1;
r5=130u;
L471708:steps+=5;
r0=LD(u32,4,(0u+r6),4658952u);
r2=LD(u32,4,(68u+r0),4658954u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4658957u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4658962u,4658960u);r4=p;pc=t;goto out;}
L471712:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4658962u);r4=p;}
{u32 x=7318732u,p=r4-4;ST(u32,4,p,x,4658964u);r4=p;}
r1=(80u+r4);
ST(u32,4,(104u+r4),15u,4658973u);
ST(u32,4,(100u+r4),r3,4658981u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4658985u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4658994u,4658989u);r4=p;pc=t;goto out;}
L471732:steps+=5;
r0=(72u+r4);
ST(u8,1,(524u+r4),28u,4658998u);
r1=LD(u32,4,(148u+r7),4659006u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4659012u);r4=p;}
{u32 t=4881392u,p=r4-4;ST(u32,4,p,4659018u,4659013u);r4=p;pc=t;goto out;}
L47174a:steps+=4;
ST(u8,1,(524u+r4),4u,4659018u);
{u32 x=LD(u32,4,(96u+r4),4659026u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,4659031u);
if(cf)goto L47176a;
L47175d:steps+=3;
r1=LD(u32,4,(76u+r4),4659037u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4659041u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4659047u,4659042u);r4=p;pc=t;goto out;}
L471767:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47176a:steps+=8;
r1=LD(u32,4,(24u+r4),4659050u);
ST(u32,4,(96u+r4),15u,4659054u);
ST(u32,4,(92u+r4),r3,4659062u);
ST(u8,1,(76u+r4),((r3>>0)&255u),4659066u);
r0=LD(u32,4,(0u+r1),4659070u);
r2=LD(u32,4,(120u+r0),4659072u);
ST(u32,4,(28u+r4),r0,4659075u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4659081u,4659079u);r4=p;pc=t;goto out;}
L471789:steps+=7;
{u32 x=r5,y=(LD(u32,4,(20u+r4),4659081u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=LD(u32,4,(28u+r4),4659085u);
r1=LD(u32,4,(24u+r4),4659089u);
r0=(5u+r0+(r5<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4659097u);r4=p;}
r0=LD(u32,4,(68u+r2),4659098u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4659103u,4659101u);r4=p;pc=t;goto out;}
L47179f:steps+=8;
r1=LD(u32,4,(212u+r7),4659103u);
r0=LD(u32,4,(0u+r1),4659109u);
r2=LD(u32,4,(0u+r6),4659111u);
{u32 x=r0,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,4659118u);
r0=LD(u32,4,(120u+r2),4659122u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4659129u,4659127u);r4=p;pc=t;goto out;}
L4717b9:steps+=5;
r1=LD(u32,4,(212u+r7),4659129u);
r1=LD(u32,4,(176u+r1),4659135u);
{u32 x=r0,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,4659144u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4659153u,4659148u);r4=p;pc=t;goto out;}
L4717d1:steps+=5;
r2=LD(u32,4,(0u+r6),4659153u);
r5=r0;
r0=LD(u32,4,(124u+r2),4659157u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4659164u,4659162u);r4=p;pc=t;goto out;}
L4717dc:steps+=9;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r6),4659169u);
r5=r0;
r0=LD(u32,4,(128u+r2),4659173u);
r1=r6;
{u32 k=(1u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 t=r0,p=r4-4;ST(u32,4,p,4659185u,4659183u);r4=p;pc=t;goto out;}
L4717f1:steps+=6;
{u32 x=r0,y=(LD(u32,4,(20u+r4),4659185u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r6),4659189u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4659191u);r4=p;}
r0=LD(u32,4,(116u+r2),4659192u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4659199u,4659197u);r4=p;pc=t;goto out;}
L4717ff:steps+=6;
r2=LD(u32,4,(28u+r4),4659199u);
r1=LD(u32,4,(212u+r7),4659203u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4659211u);r4=p;}
r0=LD(u32,4,(0u+r2),4659212u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4659216u,4659214u);r4=p;pc=t;goto out;}
L471810:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L471812:steps+=4;
r1=LD(u32,4,(160u+r7),4659218u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r5,4659226u);
if(zf)goto L4718cb;
L471824:steps+=5;
r0=LD(u32,4,(164u+r7),4659236u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4718cb;
L471837:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47184a;
L47183b:steps+=5;
r0=LD(u32,4,(164u+r7),4659259u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47184f;
L47184a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4659279u,4659274u);r4=p;pc=t;goto out;}
L47184f:steps+=5;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(160u+r7),4659281u);
r1=LD(u32,4,(0u+r1+(r5<<2)),4659287u);
ST(u32,4,(20u+r4),r1,4659290u);
if(!zf)goto L47186a;
L471860:steps+=2;
ST(u32,4,(28u+r4),90u,4659296u);
goto L47186f;
L47186a:steps+=1;
{u32 x=LD(u32,4,(28u+r4),4659306u),y=(66u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4659306u);}
L47186f:steps+=5;
r0=LD(u32,4,(0u+r1),4659311u);
r1=LD(u32,4,(176u+r1),4659313u);
{u32 x=r0,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,4659324u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4659333u,4659328u);r4=p;pc=t;goto out;}
L471885:steps+=5;
r2=LD(u32,4,(0u+r6),4659333u);
r5=r0;
r0=LD(u32,4,(124u+r2),4659337u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4659344u,4659342u);r4=p;pc=t;goto out;}
L471890:steps+=9;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r6),4659349u);
r5=r0;
r0=LD(u32,4,(120u+r2),4659353u);
r1=r6;
{u32 k=(1u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 t=r0,p=r4-4;ST(u32,4,p,4659362u,4659360u);r4=p;pc=t;goto out;}
L4718a2:steps+=6;
{u32 x=r0,y=(LD(u32,4,(28u+r4),4659362u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r6),4659366u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4659368u);r4=p;}
r0=LD(u32,4,(116u+r2),4659369u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4659376u,4659374u);r4=p;pc=t;goto out;}
L4718b0:steps+=6;
r2=LD(u32,4,(36u+r4),4659376u);
r1=LD(u32,4,(24u+r4),4659380u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4659386u);r4=p;}
r0=LD(u32,4,(0u+r2),4659387u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4659391u,4659389u);r4=p;pc=t;goto out;}
L4718bf:steps+=3;
r5=LD(u32,4,(24u+r4),4659391u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4659218u;goto out_flags;}goto L471812;}
L4718cb:steps+=8;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4659403u);r4=p;}
r5=15u;
{u32 x=7316816u,p=r4-4;ST(u32,4,p,x,4659410u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r5,4659419u);
ST(u32,4,(64u+r4),r3,4659423u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4659427u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4659436u,4659431u);r4=p;pc=t;goto out;}
L4718ec:steps+=5;
r1=(36u+r4);
ST(u8,1,(524u+r4),29u,4659440u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4659448u);r4=p;}
r1=LD(u32,4,(148u+r7),4659449u);
{u32 t=4881392u,p=r4-4;ST(u32,4,p,4659460u,4659455u);r4=p;pc=t;goto out;}
L471904:steps+=4;
ST(u8,1,(524u+r4),4u,4659460u);
{u32 x=LD(u32,4,(60u+r4),4659468u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L471922;
L471915:steps+=3;
r2=LD(u32,4,(40u+r4),4659477u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4659481u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4659487u,4659482u);r4=p;pc=t;goto out;}
L47191f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L471922:steps+=7;
ST(u32,4,(60u+r4),r5,4659490u);
ST(u32,4,(56u+r4),r3,4659494u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4659498u);
r0=LD(u32,4,(0u+r6),4659502u);
r2=LD(u32,4,(116u+r0),4659504u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4659511u,4659509u);r4=p;pc=t;goto out;}
L471937:steps+=6;
r1=LD(u32,4,(204u+r7),4659511u);
ST(u32,4,(48u+r1),r0,4659517u);
r2=LD(u32,4,(0u+r6),4659520u);
r0=LD(u32,4,(120u+r2),4659522u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4659529u,4659527u);r4=p;pc=t;goto out;}
L471949:steps+=9;
r1=LD(u32,4,(204u+r7),4659529u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4659535u);r4=p;}
ST(u32,4,(52u+r1),r0,4659537u);
{u32 x=7329972u,p=r4-4;ST(u32,4,p,x,4659540u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r5,4659549u);
ST(u32,4,(64u+r4),r3,4659553u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4659557u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4659566u,4659561u);r4=p;pc=t;goto out;}
L47196e:steps+=5;
r2=(36u+r4);
ST(u8,1,(524u+r4),30u,4659570u);
r1=LD(u32,4,(148u+r7),4659578u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4659584u);r4=p;}
{u32 t=4881392u,p=r4-4;ST(u32,4,p,4659590u,4659585u);r4=p;pc=t;goto out;}
L471986:steps+=4;
ST(u8,1,(524u+r4),4u,4659590u);
{u32 x=LD(u32,4,(60u+r4),4659598u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L4719a4;
L471997:steps+=3;
r0=LD(u32,4,(40u+r4),4659607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4659611u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4659617u,4659612u);r4=p;pc=t;goto out;}
L4719a1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4719a4:steps+=7;
ST(u32,4,(60u+r4),r5,4659620u);
ST(u32,4,(56u+r4),r3,4659624u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4659628u);
r2=LD(u32,4,(0u+r6),4659632u);
r0=LD(u32,4,(116u+r2),4659634u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4659641u,4659639u);r4=p;pc=t;goto out;}
L4719b9:steps+=6;
r1=LD(u32,4,(208u+r7),4659641u);
ST(u32,4,(48u+r1),r0,4659647u);
r2=LD(u32,4,(0u+r6),4659650u);
r0=LD(u32,4,(120u+r2),4659652u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4659659u,4659657u);r4=p;pc=t;goto out;}
L4719cb:steps+=9;
r1=LD(u32,4,(208u+r7),4659659u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4659665u);r4=p;}
ST(u32,4,(52u+r1),r0,4659667u);
{u32 x=7315148u,p=r4-4;ST(u32,4,p,x,4659670u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r5,4659679u);
ST(u32,4,(64u+r4),r3,4659683u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4659687u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4659696u,4659691u);r4=p;pc=t;goto out;}
L4719f0:steps+=4;
ST(u8,1,(524u+r4),31u,4659696u);
r6=LD(u32,4,(204u+r7),4659704u);
r3=(36u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4659719u,4659714u);r4=p;pc=t;goto out;}
L471a07:steps+=3;
ST(u8,1,(524u+r4),4u,4659719u);
{u32 x=LD(u32,4,(60u+r4),4659727u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L471a23;
L471a16:steps+=3;
r2=LD(u32,4,(40u+r4),4659734u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4659738u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4659744u,4659739u);r4=p;pc=t;goto out;}
L471a20:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L471a23:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4659749u);r4=p;}
{u32 x=7315148u,p=r4-4;ST(u32,4,p,x,4659751u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,4659760u);
ST(u32,4,(64u+r4),r0,4659768u);
ST(u8,1,(48u+r4),((r0>>0)&255u),4659772u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4659781u,4659776u);r4=p;pc=t;goto out;}
L471a45:steps+=4;
ST(u8,1,(524u+r4),32u,4659781u);
r6=LD(u32,4,(208u+r7),4659789u);
r3=(36u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4659804u,4659799u);r4=p;pc=t;goto out;}
L471a5c:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4659804u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L471a70;
L471a63:steps+=3;
r0=LD(u32,4,(40u+r4),4659811u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4659815u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4659821u,4659816u);r4=p;pc=t;goto out;}
L471a6d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L471a70:steps+=10;
r0=r7;
r1=LD(u32,4,(516u+r4),4659826u);
ST(u32,4,(0u+X->fs),r1,4659833u);
{u32 x=LD(u32,4,r4,4659840u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4659841u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4659842u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4659843u);r4+=4;r3=x;}
r1=LD(u32,4,(492u+r4),4659844u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4659858u,4659853u);r4=p;pc=t;goto out;}
L471a92:steps+=2;
{u32 x=r4,y=(512u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4659864u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f471aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4659872u:goto L471aa0;
case 4659880u:goto L471aa8;
case 4659887u:goto L471aaf;
case 4659893u:goto L471ab5;
case 4659896u:goto L471ab8;
default:goto out_flags;}
L471aa0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4659872u);r4=p;}
r6=r1;
{u32 t=4659904u,p=r4-4;ST(u32,4,p,4659880u,4659875u);r4=p;pc=t;goto out;}
L471aa8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4659880u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L471ab8;
L471aaf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4659887u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4659893u,4659888u);r4=p;pc=t;goto out;}
L471ab5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L471ab8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4659898u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4659899u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f471ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4659904u:goto L471ac0;
case 4660000u:goto L471b20;
case 4660010u:goto L471b2a;
case 4660041u:goto L471b49;
case 4660051u:goto L471b53;
case 4660082u:goto L471b72;
case 4660087u:goto L471b77;
case 4660115u:goto L471b93;
case 4660123u:goto L471b9b;
case 4660156u:goto L471bbc;
case 4660185u:goto L471bd9;
case 4660201u:goto L471be9;
case 4660211u:goto L471bf3;
case 4660214u:goto L471bf6;
case 4660225u:goto L471c01;
case 4660235u:goto L471c0b;
case 4660244u:goto L471c14;
case 4660254u:goto L471c1e;
case 4660262u:goto L471c26;
case 4660272u:goto L471c30;
case 4660280u:goto L471c38;
case 4660288u:goto L471c40;
case 4660300u:goto L471c4c;
case 4660303u:goto L471c4f;
case 4660331u:goto L471c6b;
case 4660347u:goto L471c7b;
case 4660359u:goto L471c87;
case 4660362u:goto L471c8a;
case 4660390u:goto L471ca6;
case 4660407u:goto L471cb7;
case 4660419u:goto L471cc3;
case 4660422u:goto L471cc6;
case 4660450u:goto L471ce2;
case 4660456u:goto L471ce8;
case 4660459u:goto L471ceb;
case 4660484u:goto L471d04;
default:goto out_flags;}
L471ac0:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4659904u);r4=p;}
{u32 x=7082312u,p=r4-4;ST(u32,4,p,x,4659906u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4659911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4659917u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4659921u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4659922u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4659923u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4659924u);r4=p;}
r0=LD(u32,4,(7721152u),4659925u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4659932u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4659937u);
r6=r1;
ST(u32,4,(20u+r4),r6,4659945u);
ST(u32,4,(0u+r6),7330076u,4659949u);
ST(u32,4,(136u+r6),7330360u,4659955u);
ST(u32,4,(140u+r6),7330392u,4659965u);
ST(u32,4,(144u+r6),7330404u,4659975u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(60u+r4),4u,4659989u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}

L471b20:steps+=3;
r0=LD(u32,4,(192u+r6),4660000u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L471b9b;
L471b2a:steps+=11;
r1=LD(u32,4,(196u+r6),4660010u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4660023u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4660023u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L471b9b;
L471b49:steps+=3;
r0=LD(u32,4,(192u+r6),4660041u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L471b72;
L471b53:steps+=11;
r1=LD(u32,4,(196u+r6),4660051u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4660064u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4660064u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L471b77;
L471b72:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4660087u,4660082u);r4=p;pc=t;goto out;}
L471b77:steps+=8;
r0=LD(u32,4,(152u+r6),4660087u);
r1=LD(u32,4,(1588u+r0),4660093u);
r0=LD(u32,4,(192u+r6),4660099u);
r2=LD(u32,4,(0u+r1),4660105u);
r2=LD(u32,4,(24u+r2),4660107u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4660112u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4660115u,4660113u);r4=p;pc=t;goto out;}
L471b93:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4660000u;goto out_flags;}goto L471b20;}
L471b9b:steps+=8;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4660123u);r4=p;}
r5=15u;
{u32 x=7329748u,p=r4-4;ST(u32,4,p,x,4660130u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r5,4660139u);
ST(u32,4,(52u+r4),r3,4660143u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4660147u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4660156u,4660151u);r4=p;pc=t;goto out;}
L471bbc:steps+=8;
ST(u8,1,(60u+r4),5u,4660156u);
r0=LD(u32,4,(152u+r6),4660161u);
r1=LD(u32,4,(1588u+r0),4660167u);
r2=LD(u32,4,(0u+r1),4660173u);
r2=LD(u32,4,(24u+r2),4660175u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4660182u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4660185u,4660183u);r4=p;pc=t;goto out;}
L471bd9:steps+=4;
r7=16u;
ST(u8,1,(60u+r4),4u,4660190u);
{u32 x=LD(u32,4,(48u+r4),4660195u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L471bf6;
L471be9:steps+=3;
r0=LD(u32,4,(28u+r4),4660201u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4660205u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4660211u,4660206u);r4=p;pc=t;goto out;}
L471bf3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L471bf6:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4660214u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4660216u);r4=p;}
r1=r6;
{u32 t=5252320u,p=r4-4;ST(u32,4,p,4660225u,4660220u);r4=p;pc=t;goto out;}
L471c01:steps+=3;
r1=LD(u32,4,(148u+r6),4660225u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L471c14;
L471c0b:steps+=4;
r2=LD(u32,4,(0u+r1),4660235u);
r0=LD(u32,4,(8u+r2),4660237u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4660240u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4660244u,4660242u);r4=p;pc=t;goto out;}
L471c14:steps+=3;
r1=LD(u32,4,(204u+r6),4660244u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L471c26;
L471c1e:steps+=4;
r2=LD(u32,4,(0u+r1),4660254u);
r0=LD(u32,4,(0u+r2),4660256u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4660258u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4660262u,4660260u);r4=p;pc=t;goto out;}
L471c26:steps+=3;
r1=LD(u32,4,(208u+r6),4660262u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L471c38;
L471c30:steps+=4;
r2=LD(u32,4,(0u+r1),4660272u);
r0=LD(u32,4,(0u+r2),4660274u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4660276u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4660280u,4660278u);r4=p;pc=t;goto out;}
L471c38:steps+=2;
{u32 x=LD(u32,4,(240u+r6),4660280u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L471c4f;
L471c40:steps+=3;
r1=LD(u32,4,(220u+r6),4660288u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4660294u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4660300u,4660295u);r4=p;pc=t;goto out;}
L471c4c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L471c4f:steps+=6;
ST(u32,4,(240u+r6),r5,4660303u);
ST(u32,4,(236u+r6),r3,4660309u);
ST(u8,1,(220u+r6),((r3>>0)&255u),4660315u);
r0=LD(u32,4,(192u+r6),4660321u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L471c8a;
L471c6b:steps+=4;
r2=LD(u32,4,(20u+r4),4660331u);
r7=LD(u32,4,(196u+r6),4660335u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4660341u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4660347u,4660342u);r4=p;pc=t;goto out;}
L471c7b:steps+=3;
r0=LD(u32,4,(192u+r6),4660347u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4660353u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4660359u,4660354u);r4=p;pc=t;goto out;}
L471c87:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L471c8a:steps+=6;
ST(u32,4,(192u+r6),r3,4660362u);
ST(u32,4,(196u+r6),r3,4660368u);
ST(u32,4,(200u+r6),r3,4660374u);
r0=LD(u32,4,(176u+r6),4660380u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L471cc6;
L471ca6:steps+=5;
r1=LD(u32,4,(20u+r4),4660390u);
r2=LD(u32,4,(180u+r6),4660394u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4660400u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4660401u);r4=p;}
{u32 t=4512848u,p=r4-4;ST(u32,4,p,4660407u,4660402u);r4=p;pc=t;goto out;}
L471cb7:steps+=3;
r0=LD(u32,4,(176u+r6),4660407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4660413u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4660419u,4660414u);r4=p;pc=t;goto out;}
L471cc3:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L471cc6:steps+=6;
ST(u32,4,(176u+r6),r3,4660422u);
ST(u32,4,(180u+r6),r3,4660428u);
ST(u32,4,(184u+r6),r3,4660434u);
r0=LD(u32,4,(160u+r6),4660440u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L471ceb;
L471ce2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4660450u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4660456u,4660451u);r4=p;pc=t;goto out;}
L471ce8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L471ceb:steps+=5;
r1=r6;
ST(u32,4,(160u+r6),r3,4660461u);
ST(u32,4,(164u+r6),r3,4660467u);
ST(u32,4,(168u+r6),r3,4660473u);
{u32 t=5262608u,p=r4-4;ST(u32,4,p,4660484u,4660479u);r4=p;pc=t;goto out;}
L471d04:steps+=9;
r1=LD(u32,4,(52u+r4),4660484u);
ST(u32,4,(0u+X->fs),r1,4660488u);
{u32 x=LD(u32,4,r4,4660495u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4660496u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4660497u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4660498u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4660499u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4660503u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f471d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4660512u:goto L471d20;
case 4660520u:goto L471d28;
case 4660533u:goto L471d35;
case 4660552u:goto L471d48;
case 4660571u:goto L471d5b;
default:goto out_flags;}
L471d20:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4660512u);r4=p;}
r6=r1;
{u32 t=5264032u,p=r4-4;ST(u32,4,p,4660520u,4660515u);r4=p;pc=t;goto out;}
L471d28:steps+=4;
r1=LD(u32,4,(148u+r6),4660520u);
r0=LD(u32,4,(0u+r1),4660526u);
r2=LD(u32,4,(24u+r0),4660528u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4660533u,4660531u);r4=p;pc=t;goto out;}
L471d35:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4660533u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4660533u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(204u+r6),4660535u);
r0=LD(u32,4,(0u+r1),4660541u);
r2=LD(u32,4,(96u+r0),4660543u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4660546u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4660547u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4660547u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4660552u,4660550u);r4=p;pc=t;goto out;}
L471d48:steps+=7;
r1=LD(u32,4,(208u+r6),4660552u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4660558u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4660558u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),4660560u);
r2=LD(u32,4,(96u+r0),4660562u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4660565u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4660566u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4660566u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4660571u,4660569u);r4=p;pc=t;goto out;}
L471d5b:steps+=5;
r0=LD(u32,4,(0u+r6),4660571u);
r2=LD(u32,4,(68u+r0),4660573u);
r1=r6;
{u32 x=LD(u32,4,r4,4660578u);r4+=4;r6=x;}
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f471d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4660592u:goto L471d70;
case 4660666u:goto L471dba;
case 4660687u:goto L471dcf;
case 4660701u:goto L471ddd;
case 4660726u:goto L471df6;
case 4660747u:goto L471e0b;
case 4660761u:goto L471e19;
case 4660786u:goto L471e32;
case 4660799u:goto L471e3f;
case 4660812u:goto L471e4c;
case 4660831u:goto L471e5f;
case 4660838u:goto L471e66;
case 4660851u:goto L471e73;
case 4660867u:goto L471e83;
case 4660880u:goto L471e90;
case 4660914u:goto L471eb2;
case 4660941u:goto L471ecd;
case 4660961u:goto L471ee1;
case 4660976u:goto L471ef0;
case 4660986u:goto L471efa;
case 4660989u:goto L471efd;
case 4661005u:goto L471f0d;
case 4661014u:goto L471f16;
case 4661040u:goto L471f30;
default:goto out_flags;}
L471d70:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4660592u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4660598u);r4=p;}
{u32 x=7118328u,p=r4-4;ST(u32,4,p,x,4660600u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4660605u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4660611u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4660615u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,4660622u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4660626u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4660627u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4660628u);r4=p;}
r0=LD(u32,4,(7721152u),4660629u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4660636u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4660641u);
r7=LD(u32,4,(8u+r5),4660647u);
r6=r1;
r1=LD(u32,4,(148u+r6),4660652u);
r0=LD(u32,4,(0u+r1),4660658u);
r2=LD(u32,4,(20u+r0),4660660u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4660663u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4660666u,4660664u);r4=p;pc=t;goto out;}
L471dba:steps+=7;
r0=LD(u32,4,(204u+r6),4660666u);
r1=LD(u32,4,(52u+r0),4660672u);
r2=LD(u32,4,(48u+r0),4660675u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4660678u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4660679u);r4=p;}
r1=r7;
{u32 t=5144864u,p=r4-4;ST(u32,4,p,4660687u,4660682u);r4=p;pc=t;goto out;}
L471dcf:steps+=5;
r1=LD(u32,4,(204u+r6),4660687u);
r0=LD(u32,4,(0u+r1),4660693u);
r2=LD(u32,4,(104u+r0),4660695u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4660698u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4660701u,4660699u);r4=p;pc=t;goto out;}
L471ddd:steps+=9;
r0=LD(u32,4,(204u+r6),4660701u);
r1=LD(u32,4,(52u+r0),4660707u);
r2=LD(u32,4,(48u+r0),4660710u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4660715u);r4=p;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4660718u);r4=p;}
r1=r7;
{u32 t=5144864u,p=r4-4;ST(u32,4,p,4660726u,4660721u);r4=p;pc=t;goto out;}
L471df6:steps+=7;
r0=LD(u32,4,(208u+r6),4660726u);
r1=LD(u32,4,(52u+r0),4660732u);
r2=LD(u32,4,(48u+r0),4660735u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4660738u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4660739u);r4=p;}
r1=r7;
{u32 t=5144864u,p=r4-4;ST(u32,4,p,4660747u,4660742u);r4=p;pc=t;goto out;}
L471e0b:steps+=5;
r1=LD(u32,4,(208u+r6),4660747u);
r0=LD(u32,4,(0u+r1),4660753u);
r2=LD(u32,4,(104u+r0),4660755u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4660758u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4660761u,4660759u);r4=p;pc=t;goto out;}
L471e19:steps+=9;
r0=LD(u32,4,(208u+r6),4660761u);
r1=LD(u32,4,(52u+r0),4660767u);
r2=LD(u32,4,(48u+r0),4660770u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4660775u);r4=p;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4660778u);r4=p;}
r1=r7;
{u32 t=5144864u,p=r4-4;ST(u32,4,p,4660786u,4660781u);r4=p;pc=t;goto out;}
L471e32:steps+=2;
{u32 x=LD(u8,1,(244u+r6),4660786u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L471f0d;
L471e3f:steps+=3;
r1=LD(u32,4,(7786784u),4660799u);
r0=r7;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4660812u,4660807u);r4=p;pc=t;goto out;}
L471e4c:steps+=5;
r2=50u;
{u32 x=75u,p=r4-4;ST(u32,4,p,x,4660817u);r4=p;}
r1=(70u+r2);
r0=(24u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4660831u,4660826u);r4=p;pc=t;goto out;}
L471e5f:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4660838u,4660833u);r4=p;pc=t;goto out;}
L471e66:steps+=3;
r3=LD(u32,4,(7786904u),4660838u);
r0=r3;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4660851u,4660846u);r4=p;pc=t;goto out;}
L471e73:steps+=6;
r1=LD(u32,4,(60u+r6),4660851u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4660859u);r4=p;}
r0=r3;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4660867u,4660862u);r4=p;pc=t;goto out;}
L471e83:steps+=5;
r2=LD(u32,4,(56u+r6),4660867u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4660872u);r4=p;}
r0=r7;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4660880u,4660875u);r4=p;pc=t;goto out;}
L471e90:steps+=8;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4660880u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7329980u,p=r4-4;ST(u32,4,p,x,4660884u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,4660893u);
ST(u32,4,(64u+r4),r3,4660901u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4660905u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4660914u,4660909u);r4=p;pc=t;goto out;}
L471eb2:steps+=8;
ST(u32,4,(80u+r4),r3,4660914u);
r1=LD(u32,4,(7786784u),4660918u);
r0=LD(u32,4,(0u+r1),4660924u);
r0=LD(u32,4,(28u+r0),4660926u);
{u32 x=578u,p=r4-4;ST(u32,4,p,x,4660929u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4660938u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4660941u,4660939u);r4=p;pc=t;goto out;}
L471ecd:steps+=7;
r1=737u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4660948u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4660953u);r4=p;}
r0=r7;
{u32 t=5142416u,p=r4-4;ST(u32,4,p,4660961u,4660956u);r4=p;pc=t;goto out;}
L471ee1:steps+=3;
ST(u32,4,(80u+r4),4294967295u,4660961u);
{u32 x=LD(u32,4,(60u+r4),4660969u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L471efd;
L471ef0:steps+=3;
r0=LD(u32,4,(40u+r4),4660976u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4660980u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4660986u,4660981u);r4=p;pc=t;goto out;}
L471efa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L471efd:steps+=3;
ST(u32,4,(60u+r4),15u,4660989u);
ST(u32,4,(56u+r4),r3,4660997u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4661001u);
L471f0d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4661005u);r4=p;}
r1=r6;
{u32 t=5265408u,p=r4-4;ST(u32,4,p,4661014u,4661009u);r4=p;pc=t;goto out;}
L471f16:steps+=9;
r1=LD(u32,4,(72u+r4),4661014u);
ST(u32,4,(0u+X->fs),r1,4661018u);
{u32 x=LD(u32,4,r4,4661025u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4661026u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4661027u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4661028u);r4+=4;r3=x;}
r1=LD(u32,4,(48u+r4),4661029u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4661040u,4661035u);r4=p;pc=t;goto out;}
L471f30:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4661042u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4661043u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f471f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4661056u:goto L471f40;
case 4661088u:goto L471f60;
case 4661097u:goto L471f69;
case 4661106u:goto L471f72;
case 4661111u:goto L471f77;
case 4661113u:goto L471f79;
case 4661126u:goto L471f86;
case 4661163u:goto L471fab;
case 4661183u:goto L471fbf;
case 4661191u:goto L471fc7;
case 4661214u:goto L471fde;
case 4661231u:goto L471fef;
case 4661240u:goto L471ff8;
case 4661248u:goto L472000;
case 4661262u:goto L47200e;
case 4661297u:goto L472031;
case 4661307u:goto L47203b;
case 4661338u:goto L47205a;
case 4661343u:goto L47205f;
case 4661371u:goto L47207b;
case 4661379u:goto L472083;
case 4661389u:goto L47208d;
case 4661404u:goto L47209c;
case 4661409u:goto L4720a1;
case 4661434u:goto L4720ba;
case 4661449u:goto L4720c9;
case 4661454u:goto L4720ce;
case 4661467u:goto L4720db;
case 4661490u:goto L4720f2;
case 4661523u:goto L472113;
case 4661536u:goto L472120;
case 4661577u:goto L472149;
case 4661594u:goto L47215a;
case 4661603u:goto L472163;
case 4661616u:goto L472170;
case 4661630u:goto L47217e;
case 4661665u:goto L4721a1;
case 4661675u:goto L4721ab;
case 4661706u:goto L4721ca;
case 4661711u:goto L4721cf;
case 4661739u:goto L4721eb;
case 4661747u:goto L4721f3;
case 4661757u:goto L4721fd;
case 4661772u:goto L47220c;
case 4661777u:goto L472211;
case 4661802u:goto L47222a;
case 4661817u:goto L472239;
case 4661822u:goto L47223e;
case 4661835u:goto L47224b;
case 4661858u:goto L472262;
case 4661891u:goto L472283;
case 4661904u:goto L472290;
case 4661944u:goto L4722b8;
case 4661961u:goto L4722c9;
case 4661970u:goto L4722d2;
case 4661974u:goto L4722d6;
case 4661992u:goto L4722e8;
case 4662027u:goto L47230b;
case 4662037u:goto L472315;
case 4662068u:goto L472334;
case 4662073u:goto L472339;
case 4662092u:goto L47234c;
case 4662099u:goto L472353;
case 4662104u:goto L472358;
case 4662110u:goto L47235e;
case 4662115u:goto L472363;
case 4662118u:goto L472366;
case 4662130u:goto L472372;
case 4662141u:goto L47237d;
case 4662150u:goto L472386;
case 4662164u:goto L472394;
case 4662174u:goto L47239e;
case 4662189u:goto L4723ad;
case 4662194u:goto L4723b2;
case 4662219u:goto L4723cb;
case 4662236u:goto L4723dc;
case 4662241u:goto L4723e1;
case 4662254u:goto L4723ee;
case 4662277u:goto L472405;
case 4662310u:goto L472426;
case 4662314u:goto L47242a;
case 4662327u:goto L472437;
default:goto out_flags;}
L471f40:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4661056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4661065u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4661066u);r4=p;}
r6=r1;
r0=LD(u32,4,(152u+r6),4661069u);
r0=LD(u32,4,(2148u+r0),4661075u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4661081u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L471f86;
L471f60:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4661088u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L471f77;
L471f69:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4661097u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L471f77;
L471f72:steps+=2;
r0=(1u+r7);
goto L471f79;
L471f77:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L471f79:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472437;
L471f86:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4661131u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4661135u);r4=p;}
ST(u32,4,(24u+r1),15u,4661137u);
ST(u32,4,(20u+r1),r7,4661144u);
{u32 x=7321660u,p=r4-4;ST(u32,4,p,x,4661147u);r4=p;}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(4u+r1),0u,4661154u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4661163u,4661158u);r4=p;pc=t;goto out;}
L471fab:steps+=5;
r0=LD(u32,4,(152u+r6),4661163u);
r1=LD(u32,4,(2444u+r0),4661169u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4661175u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4661183u,4661178u);r4=p;pc=t;goto out;}
L471fbf:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472437;
L471fc7:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4661191u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4661193u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4661200u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4661204u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4661214u,4661209u);r4=p;pc=t;goto out;}
L471fde:steps+=3;
r2=LD(u32,4,(152u+r6),4661214u);
r1=LD(u32,4,(2444u+r2),4661220u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4661231u,4661226u);r4=p;pc=t;goto out;}
L471fef:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472120;
L471ff8:steps+=2;
ST(u32,4,(16u+r4),r7,4661240u);
r4=(0u+r4);
L472000:steps+=3;
r0=LD(u32,4,(176u+r6),4661248u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472120;
L47200e:steps+=11;
r1=LD(u32,4,(180u+r6),4661262u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4661275u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4661275u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L472120;
L472031:steps+=3;
r0=LD(u32,4,(176u+r6),4661297u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47205a;
L47203b:steps+=11;
r1=LD(u32,4,(180u+r6),4661307u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4661320u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4661320u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47205f;
L47205a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4661343u,4661338u);r4=p;pc=t;goto out;}
L47205f:steps+=8;
r1=LD(u32,4,(176u+r6),4661343u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),4661349u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4661353u);r4=p;}
r0=LD(u32,4,(20u+r1),4661355u);
{u32 x=7330004u,p=r4-4;ST(u32,4,p,x,4661358u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4661363u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4661364u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4661371u,4661366u);r4=p;pc=t;goto out;}
L47207b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472113;
L472083:steps+=3;
r1=LD(u32,4,(160u+r6),4661379u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47209c;
L47208d:steps+=5;
r0=LD(u32,4,(164u+r6),4661389u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4720a1;
L47209c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4661409u,4661404u);r4=p;pc=t;goto out;}
L4720a1:steps+=6;
r3=LD(u32,4,(160u+r6),4661409u);
r1=LD(u32,4,(160u+r6),4661415u);
r0=(0u+(r7<<2));
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4720c9;
L4720ba:steps+=5;
r0=LD(u32,4,(164u+r6),4661434u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4720ce;
L4720c9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4661454u,4661449u);r4=p;pc=t;goto out;}
L4720ce:steps+=3;
r1=LD(u32,4,(7787356u),4661454u);
r0=r1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4661467u,4661462u);r4=p;pc=t;goto out;}
L4720db:steps+=10;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r3),4661470u);
r2=LD(u32,4,(52u+r2),4661472u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4661482u);r4=p;}
r0=r1;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4661490u,4661485u);r4=p;pc=t;goto out;}
L4720f2:steps+=12;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r6),4661493u);
r2=LD(u32,4,(0u+r2+(r7<<2)),4661499u);
r2=LD(u32,4,(48u+r2),4661502u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(8u+r5),4661509u);
{u32 x=r2,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4661515u);r4=p;}
r3=r1;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4661523u,4661518u);r4=p;pc=t;goto out;}
L472113:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r4),4661526u),y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4661526u);}
{if(steps>=X->end){pc=4661248u;goto out_flags;}goto L472000;}
L472120:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4661536u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4661538u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4661545u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4661549u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r1),15u,4661553u);
ST(u32,4,(20u+r1),r7,4661560u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4661563u);r4=p;}
ST(u8,1,(4u+r1),0u,4661568u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4661577u,4661572u);r4=p;pc=t;goto out;}
L472149:steps+=3;
r0=LD(u32,4,(152u+r6),4661577u);
r1=LD(u32,4,(2444u+r0),4661583u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4661594u,4661589u);r4=p;pc=t;goto out;}
L47215a:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472290;
L472163:steps+=2;
ST(u32,4,(16u+r4),r7,4661603u);
goto L472170;
L472170:steps+=3;
r0=LD(u32,4,(176u+r6),4661616u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472290;
L47217e:steps+=11;
r1=LD(u32,4,(180u+r6),4661630u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4661643u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4661643u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L472290;
L4721a1:steps+=3;
r0=LD(u32,4,(176u+r6),4661665u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4721ca;
L4721ab:steps+=11;
r1=LD(u32,4,(180u+r6),4661675u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4661688u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4661688u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4721cf;
L4721ca:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4661711u,4661706u);r4=p;pc=t;goto out;}
L4721cf:steps+=8;
r1=LD(u32,4,(176u+r6),4661711u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),4661717u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4661721u);r4=p;}
r2=LD(u32,4,(20u+r1),4661723u);
{u32 x=7329868u,p=r4-4;ST(u32,4,p,x,4661726u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4661731u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4661732u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4661739u,4661734u);r4=p;pc=t;goto out;}
L4721eb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472283;
L4721f3:steps+=3;
r1=LD(u32,4,(160u+r6),4661747u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47220c;
L4721fd:steps+=5;
r0=LD(u32,4,(164u+r6),4661757u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L472211;
L47220c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4661777u,4661772u);r4=p;pc=t;goto out;}
L472211:steps+=6;
r3=LD(u32,4,(160u+r6),4661777u);
r1=LD(u32,4,(160u+r6),4661783u);
r0=(0u+(r7<<2));
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472239;
L47222a:steps+=5;
r0=LD(u32,4,(164u+r6),4661802u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47223e;
L472239:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4661822u,4661817u);r4=p;pc=t;goto out;}
L47223e:steps+=3;
r1=LD(u32,4,(7787356u),4661822u);
r0=r1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4661835u,4661830u);r4=p;pc=t;goto out;}
L47224b:steps+=10;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r3),4661838u);
r2=LD(u32,4,(52u+r2),4661840u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4661850u);r4=p;}
r0=r1;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4661858u,4661853u);r4=p;pc=t;goto out;}
L472262:steps+=12;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r6),4661861u);
r2=LD(u32,4,(0u+r2+(r7<<2)),4661867u);
r2=LD(u32,4,(48u+r2),4661870u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(8u+r5),4661877u);
{u32 x=r2,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4661883u);r4=p;}
r3=r1;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4661891u,4661886u);r4=p;pc=t;goto out;}
L472283:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r4),4661894u),y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4661894u);}
{if(steps>=X->end){pc=4661616u;goto out_flags;}goto L472170;}
L472290:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4661904u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4661906u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4661913u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4661919u);r4=p;}
ST(u32,4,(24u+r1),15u,4661921u);
ST(u32,4,(20u+r1),r3,4661928u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4661931u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4661936u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4661944u,4661939u);r4=p;pc=t;goto out;}
L4722b8:steps+=3;
r0=LD(u32,4,(152u+r6),4661944u);
r1=LD(u32,4,(2444u+r0),4661950u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4661961u,4661956u);r4=p;pc=t;goto out;}
L4722c9:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472437;
L4722d2:steps+=1;
ST(u32,4,(20u+r4),r3,4661970u);
L4722d6:steps+=4;
r0=LD(u32,4,(176u+r6),4661974u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,4661982u);
if(zf)goto L472437;
L4722e8:steps+=11;
r1=LD(u32,4,(180u+r6),4661992u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4662005u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4662005u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L472437;
L47230b:steps+=3;
r0=LD(u32,4,(176u+r6),4662027u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472334;
L472315:steps+=11;
r1=LD(u32,4,(180u+r6),4662037u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4662050u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4662050u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L472339;
L472334:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4662073u,4662068u);r4=p;pc=t;goto out;}
L472339:steps+=6;
r0=LD(u32,4,(176u+r6),4662073u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4662079u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(20u+r0),4662083u);
r1=r7;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47234c;
L47234c:steps+=3;
{u32 x=r7,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(cf)goto L472358;
L472353:steps+=1;
r1=9u;
L472358:steps+=2;
{u32 x=LD(u32,4,(24u+r0),4662104u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L472363;
L47235e:steps+=2;
r0=LD(u32,4,(4u+r0),4662110u);
goto L472366;
L472363:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L472366:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4662118u);r4=p;}
{u32 x=7329856u,p=r4-4;ST(u32,4,p,x,4662119u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4662124u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4662130u,4662125u);r4=p;pc=t;goto out;}
L472372:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47242a;
L47237d:steps+=2;
{u32 x=r7,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47242a;
L472386:steps+=4;
{u32 x=r7,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47242a;
L472394:steps+=3;
r1=LD(u32,4,(160u+r6),4662164u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4723ad;
L47239e:steps+=5;
r0=LD(u32,4,(164u+r6),4662174u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4723b2;
L4723ad:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4662194u,4662189u);r4=p;pc=t;goto out;}
L4723b2:steps+=6;
r1=LD(u32,4,(160u+r6),4662194u);
r7=(0u+(r3<<2));
r3=LD(u32,4,(160u+r6),4662207u);
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4723dc;
L4723cb:steps+=5;
r0=LD(u32,4,(164u+r6),4662219u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(16u+r4),4662230u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4723e1;
L4723dc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4662241u,4662236u);r4=p;pc=t;goto out;}
L4723e1:steps+=3;
r1=LD(u32,4,(7787356u),4662241u);
r0=r1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4662254u,4662249u);r4=p;pc=t;goto out;}
L4723ee:steps+=10;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r3),4662257u);
r2=LD(u32,4,(52u+r2),4662259u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4662269u);r4=p;}
r0=r1;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4662277u,4662272u);r4=p;pc=t;goto out;}
L472405:steps+=12;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r6),4662280u);
r2=LD(u32,4,(0u+r7+(r2<<0)),4662286u);
r2=LD(u32,4,(48u+r2),4662289u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(8u+r5),4662296u);
{u32 x=r2,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4662302u);r4=p;}
r3=r1;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4662310u,4662305u);r4=p;pc=t;goto out;}
L472426:steps+=1;
r3=LD(u32,4,(16u+r4),4662310u);
L47242a:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),4662317u),y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4662317u);}
{if(steps>=X->end){pc=4661974u;goto out_flags;}goto L4722d6;}
L472437:steps+=6;
{u32 x=LD(u32,4,r4,4662327u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4662328u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4662329u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4662332u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4662333u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f472440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4662336u:goto L472440;
case 4662395u:goto L47247b;
case 4662404u:goto L472484;
case 4662413u:goto L47248d;
case 4662420u:goto L472494;
case 4662422u:goto L472496;
case 4662435u:goto L4724a3;
case 4662457u:goto L4724b9;
case 4662467u:goto L4724c3;
case 4662469u:goto L4724c5;
case 4662476u:goto L4724cc;
case 4662488u:goto L4724d8;
case 4662492u:goto L4724dc;
case 4662504u:goto L4724e8;
case 4662509u:goto L4724ed;
case 4662527u:goto L4724ff;
case 4662532u:goto L472504;
case 4662594u:goto L472542;
case 4662617u:goto L472559;
case 4662628u:goto L472564;
case 4662638u:goto L47256e;
case 4662648u:goto L472578;
case 4662656u:goto L472580;
case 4662663u:goto L472587;
case 4662675u:goto L472593;
case 4662679u:goto L472597;
case 4662691u:goto L4725a3;
case 4662696u:goto L4725a8;
case 4662714u:goto L4725ba;
case 4662719u:goto L4725bf;
case 4662725u:goto L4725c5;
case 4662737u:goto L4725d1;
case 4662747u:goto L4725db;
case 4662779u:goto L4725fb;
case 4662807u:goto L472617;
case 4662812u:goto L47261c;
case 4662840u:goto L472638;
case 4662877u:goto L47265d;
case 4662900u:goto L472674;
case 4662907u:goto L47267b;
case 4662912u:goto L472680;
case 4662917u:goto L472685;
case 4662920u:goto L472688;
default:goto out_flags;}
L472440:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4662336u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4662342u);r4=p;}
{u32 x=7174080u,p=r4-4;ST(u32,4,p,x,4662344u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4662349u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4662355u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4662359u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4662360u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4662361u);r4=p;}
r0=LD(u32,4,(7721152u),4662362u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4662369u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4662374u);
r6=r1;
r0=LD(u32,4,(16u+r6),4662382u);
r0=LD(u32,4,(2148u+r0),4662385u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4724a3;
L47247b:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4662395u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472494;
L472484:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4662404u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472494;
L47248d:steps+=2;
r0=1u;
goto L472496;
L472494:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L472496:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472688;
L4724a3:steps+=6;
r0=LD(u32,4,(76u+r6),4662435u);
r3=LD(u32,4,(8u+r5),4662438u);
{u32 x=r3,y=(LD(u32,4,(136u+r0),4662441u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4662449u);r4=p;}
if(!zf)goto L47256e;
L4724b9:steps+=3;
r2=LD(u32,4,(0u+r1),4662457u);
r0=LD(u32,4,(148u+r2),4662459u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4662467u,4662465u);r4=p;pc=t;goto out;}
L4724c3:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4724c5:steps+=3;
r1=LD(u32,4,(24u+r6),4662469u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472504;
L4724cc:steps+=5;
r0=LD(u32,4,(28u+r6),4662476u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L472504;
L4724d8:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4724e8;
L4724dc:steps+=5;
r0=LD(u32,4,(28u+r6),4662492u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4724ed;
L4724e8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4662509u,4662504u);r4=p;pc=t;goto out;}
L4724ed:steps+=6;
r1=LD(u32,4,(24u+r6),4662509u);
r1=LD(u32,4,(0u+r1+(r7<<2)),4662512u);
r2=LD(u32,4,(0u+r1),4662515u);
r0=LD(u32,4,(148u+r2),4662517u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4662523u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4662527u,4662525u);r4=p;pc=t;goto out;}
L4724ff:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4662469u;goto out_flags;}goto L4724c5;}
L472504:steps+=11;
r0=LD(u32,4,(16u+r6),4662532u);
r1=(4294967160u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4662541u);r4=p;}
ST(u32,4,(2256u+r0),r1,4662543u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4662549u);r4=p;}
r1=(28u+r4);
ST(u32,4,(2260u+r0),4663712u,4662558u);
ST(u32,4,(52u+r4),15u,4662568u);
ST(u32,4,(48u+r4),0u,4662576u);
ST(u8,1,(32u+r4),0u,4662584u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4662594u,4662589u);r4=p;pc=t;goto out;}
L472542:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4662594u);r4=p;}
r1=(24u+r4);
ST(u32,4,(92u+r4),0u,4662600u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4662608u);r4=p;}
r1=LD(u32,4,(16u+r6),4662609u);
{u32 t=4466304u,p=r4-4;ST(u32,4,p,4662617u,4662612u);r4=p;pc=t;goto out;}
L472559:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4662617u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L472688;
L472564:steps+=3;
r2=LD(u32,4,(24u+r4),4662628u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4662632u);r4=p;}
goto L472680;
L47256e:steps+=3;
r0=LD(u32,4,(0u+r1),4662638u);
r2=LD(u32,4,(148u+r0),4662640u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4662648u,4662646u);r4=p;pc=t;goto out;}
L472578:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(0u+r3);
L472580:steps+=3;
r1=LD(u32,4,(24u+r6),4662656u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4725bf;
L472587:steps+=5;
r0=LD(u32,4,(28u+r6),4662663u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4725bf;
L472593:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4725a3;
L472597:steps+=5;
r0=LD(u32,4,(28u+r6),4662679u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4725a8;
L4725a3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4662696u,4662691u);r4=p;pc=t;goto out;}
L4725a8:steps+=6;
r0=LD(u32,4,(24u+r6),4662696u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4662699u);
r2=LD(u32,4,(0u+r1),4662702u);
r0=LD(u32,4,(148u+r2),4662704u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4662710u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4662714u,4662712u);r4=p;pc=t;goto out;}
L4725ba:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4662656u;goto out_flags;}goto L472580;}
L4725bf:steps+=2;
{u32 x=LD(u8,1,(108u+r6),4662719u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4725d1;
L4725c5:steps+=3;
r1=LD(u32,4,(16u+r6),4662725u);
ST(u8,1,(2476u+r1),1u,4662728u);
goto L4725db;
L4725d1:steps+=2;
r2=LD(u32,4,(16u+r6),4662737u);
ST(u8,1,(2476u+r2),0u,4662740u);
L4725db:steps+=7;
r0=LD(u32,4,(16u+r6),4662747u);
r1=(4294967160u+r6);
ST(u32,4,(2260u+r0),4663296u,4662756u);
ST(u32,4,(2256u+r0),r1,4662766u);
r0=LD(u32,4,(40u+r6),4662772u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472617;
L4725fb:steps+=11;
r1=LD(u32,4,(44u+r6),4662779u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4662789u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4662789u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47261c;
L472617:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4662812u,4662807u);r4=p;pc=t;goto out;}
L47261c:steps+=9;
r1=LD(u32,4,(40u+r6),4662812u);
r0=(0u+(r3<<3));
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4662822u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r1+(r0<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4662829u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4662831u);r4=p;}
r1=(80u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4662840u,4662835u);r4=p;pc=t;goto out;}
L472638:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4662840u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4662842u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,4662851u);
ST(u32,4,(76u+r4),0u,4662859u);
ST(u8,1,(60u+r4),0u,4662867u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4662877u,4662872u);r4=p;pc=t;goto out;}
L47265d:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4662877u);r4=p;}
r2=(52u+r4);
ST(u32,4,(92u+r4),1u,4662883u);
r1=LD(u32,4,(16u+r6),4662891u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4662894u);r4=p;}
{u32 t=4466304u,p=r4-4;ST(u32,4,p,4662900u,4662895u);r4=p;pc=t;goto out;}
L472674:steps+=2;
{u32 x=LD(u32,4,(72u+r4),4662900u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L472688;
L47267b:steps+=2;
r0=LD(u32,4,(52u+r4),4662907u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4662911u);r4=p;}
L472680:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4662917u,4662912u);r4=p;pc=t;goto out;}
L472685:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L472688:steps+=9;
r1=LD(u32,4,(80u+r4),4662920u);
ST(u32,4,(0u+X->fs),r1,4662924u);
{u32 x=LD(u32,4,r4,4662931u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4662932u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4662933u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4662934u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4662937u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4662938u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4726a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4662944u:goto L4726a0;
default:goto out_flags;}
L4726a0:steps+=6;
r1=LD(u32,4,(7893224u),4662944u);
r0=LD(u32,4,(0u+r1),4662950u);
r2=LD(u32,4,(7785872u),4662952u);
r0=LD(u32,4,(216u+r0),4662958u);
ST(u32,4,(4u+r4),r2,4662964u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4726c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4662976u:goto L4726c0;
case 4662986u:goto L4726ca;
case 4663027u:goto L4726f3;
case 4663042u:goto L472702;
case 4663065u:goto L472719;
default:goto out_flags;}
L4726c0:steps+=4;
{u32 x=LD(u32,4,(4u+r4),4662976u),y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4662981u);r4=p;}
r6=r1;
if(!zf)goto L472702;
L4726ca:steps+=12;
r0=LD(u32,4,(12u+r4),4662986u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4662990u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(40u+r4),r4,4662996u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4663002u);r4=p;}
ST(u32,4,(24u+r1),15u,4663004u);
ST(u32,4,(20u+r1),r0,4663011u);
{u32 x=7329880u,p=r4-4;ST(u32,4,p,x,4663014u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4663019u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4663027u,4663022u);r4=p;pc=t;goto out;}
L4726f3:steps+=4;
r1=LD(u32,4,(8u+r6),4663027u);
r2=LD(u32,4,(2444u+r1),4663030u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4663036u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4663042u,4663037u);r4=p;pc=t;goto out;}
L472702:steps+=6;
r1=LD(u32,4,(7893224u),4663042u);
r0=LD(u32,4,(0u+r1),4663048u);
r2=LD(u32,4,(7785872u),4663050u);
r0=LD(u32,4,(216u+r0),4663056u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4663062u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4663065u,4663063u);r4=p;pc=t;goto out;}
L472719:steps+=2;
{u32 x=LD(u32,4,r4,4663065u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4663066u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f472720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4663072u:goto L472720;
case 4663126u:goto L472756;
case 4663160u:goto L472778;
case 4663176u:goto L472788;
case 4663183u:goto L47278f;
case 4663189u:goto L472795;
case 4663200u:goto L4727a0;
case 4663234u:goto L4727c2;
case 4663254u:goto L4727d6;
case 4663261u:goto L4727dd;
case 4663265u:goto L4727e1;
case 4663271u:goto L4727e7;
case 4663274u:goto L4727ea;
default:goto out_flags;}
L472720:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4663072u);r4=p;}
{u32 x=7101904u,p=r4-4;ST(u32,4,p,x,4663074u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4663079u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4663085u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4663089u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4663090u);r4=p;}
r0=LD(u32,4,(7721152u),4663091u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4663098u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,4663103u);
r6=r1;
r1=LD(u32,4,(64u+r6),4663111u);
r0=LD(u32,4,(84u+r4),4663114u);
{u32 x=r0,y=(LD(u32,4,(136u+r1),4663118u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472795;
L472756:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4663126u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7315148u,p=r4-4;ST(u32,4,p,x,4663130u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4663139u);
ST(u32,4,(40u+r4),r3,4663147u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4663151u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4663160u,4663155u);r4=p;pc=t;goto out;}
L472778:steps+=4;
ST(u32,4,(76u+r4),r3,4663160u);
r6=LD(u32,4,(64u+r6),4663164u);
r3=(12u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4663176u,4663171u);r4=p;pc=t;goto out;}
L472788:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4663176u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4727ea;
L47278f:steps+=2;
r2=LD(u32,4,(16u+r4),4663183u);
goto L4727e1;
L472795:steps+=3;
r1=LD(u32,4,(68u+r6),4663189u);
{u32 x=r0,y=(LD(u32,4,(136u+r1),4663192u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4727ea;
L4727a0:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4663200u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7315148u,p=r4-4;ST(u32,4,p,x,4663204u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,4663213u);
ST(u32,4,(68u+r4),r3,4663221u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4663225u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4663234u,4663229u);r4=p;pc=t;goto out;}
L4727c2:steps+=4;
ST(u32,4,(76u+r4),1u,4663234u);
r6=LD(u32,4,(68u+r6),4663242u);
r3=(40u+r4);
{u32 t=5327952u,p=r4-4;ST(u32,4,p,4663254u,4663249u);r4=p;pc=t;goto out;}
L4727d6:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4663254u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4727ea;
L4727dd:steps+=1;
r2=LD(u32,4,(44u+r4),4663261u);
L4727e1:steps+=2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4663265u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4663271u,4663266u);r4=p;pc=t;goto out;}
L4727e7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4727ea:steps+=7;
r1=LD(u32,4,(68u+r4),4663274u);
ST(u32,4,(0u+X->fs),r1,4663278u);
{u32 x=LD(u32,4,r4,4663285u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4663286u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4663287u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4663291u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f472800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4663296u:goto L472800;
case 4663366u:goto L472846;
case 4663380u:goto L472854;
case 4663399u:goto L472867;
case 4663405u:goto L47286d;
case 4663431u:goto L472887;
case 4663450u:goto L47289a;
case 4663469u:goto L4728ad;
case 4663497u:goto L4728c9;
case 4663537u:goto L4728f1;
case 4663550u:goto L4728fe;
case 4663560u:goto L472908;
case 4663567u:goto L47290f;
case 4663595u:goto L47292b;
case 4663639u:goto L472957;
case 4663652u:goto L472964;
case 4663662u:goto L47296e;
case 4663667u:goto L472973;
case 4663672u:goto L472978;
case 4663675u:goto L47297b;
default:goto out_flags;}
L472800:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4663296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4663302u);r4=p;}
{u32 x=7158086u,p=r4-4;ST(u32,4,p,x,4663304u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4663309u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4663315u);r4=p;}
{u32 x=r4,y=(200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4663322u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4663323u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4663324u);r4=p;}
r0=LD(u32,4,(7721152u),4663325u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4663332u);r4=p;}
r0=(216u+r4);
ST(u32,4,(0u+X->fs),r0,4663340u);
r7=r1;
r6=LD(u32,4,(152u+r7),4663348u);
r0=LD(u32,4,(2044u+r6),4663354u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47286d;
L472846:steps+=5;
r1=LD(u32,4,(800u+r6),4663366u);
r2=LD(u32,4,(0u+r1),4663372u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4663374u);r4=p;}
r0=LD(u32,4,(16u+r2),4663375u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4663380u,4663378u);r4=p;pc=t;goto out;}
L472854:steps+=6;
r2=LD(u32,4,(0u+r6),4663380u);
r0=LD(u32,4,(2044u+r6),4663382u);
r2=LD(u32,4,(136u+r2),4663388u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4663394u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4663399u,4663397u);r4=p;pc=t;goto out;}
L472867:steps+=1;
ST(u32,4,(2044u+r6),r3,4663399u);
L47286d:steps+=7;
r6=LD(u32,4,(152u+r7),4663405u);
r1=LD(u32,4,(800u+r6),4663411u);
r0=LD(u32,4,(0u+r1),4663417u);
r2=LD(u32,4,(2160u+r6),4663419u);
r0=LD(u32,4,(16u+r0),4663425u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4663428u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4663431u,4663429u);r4=p;pc=t;goto out;}
L472887:steps+=6;
r2=LD(u32,4,(0u+r6),4663431u);
r0=LD(u32,4,(2160u+r6),4663433u);
r2=LD(u32,4,(136u+r2),4663439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4663445u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4663450u,4663448u);r4=p;pc=t;goto out;}
L47289a:steps+=4;
ST(u32,4,(2160u+r6),r3,4663450u);
{u32 x=LD(u8,1,(244u+r7),4663456u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=15u;
if(zf)goto L47290f;
L4728ad:steps+=7;
{u32 x=30u,p=r4-4;ST(u32,4,p,x,4663469u);r4=p;}
{u32 x=7330012u,p=r4-4;ST(u32,4,p,x,4663471u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r6,4663480u);
ST(u32,4,(48u+r4),r3,4663484u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4663488u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4663497u,4663492u);r4=p;pc=t;goto out;}
L4728c9:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4663502u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4663506u);r4=p;}
ST(u32,4,(256u+r4),r3,4663508u);
r0=(216u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4663521u);r4=p;}
ST(u32,4,(24u+r1),r6,4663522u);
ST(u32,4,(20u+r1),r3,4663525u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4663528u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4663529u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4663537u,4663532u);r4=p;pc=t;goto out;}
L4728f1:steps+=3;
r7=(48u+r4);
r6=(104u+r4);
{u32 t=4663808u,p=r4-4;ST(u32,4,p,4663550u,4663545u);r4=p;pc=t;goto out;}
L4728fe:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),4663553u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47297b;
L472908:steps+=3;
r0=LD(u32,4,(24u+r4),4663560u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4663564u);r4=p;}
goto L472973;
L47290f:steps+=7;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4663567u);r4=p;}
{u32 x=7330044u,p=r4-4;ST(u32,4,p,x,4663569u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r6,4663578u);
ST(u32,4,(76u+r4),r3,4663582u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4663586u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4663595u,4663590u);r4=p;pc=t;goto out;}
L47292b:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4663600u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4663604u);r4=p;}
ST(u32,4,(256u+r4),1u,4663606u);
r0=(216u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4663623u);r4=p;}
ST(u32,4,(24u+r1),r6,4663624u);
ST(u32,4,(20u+r1),r3,4663627u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4663630u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4663631u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4663639u,4663634u);r4=p;pc=t;goto out;}
L472957:steps+=3;
r7=(76u+r4);
r6=(104u+r4);
{u32 t=4663808u,p=r4-4;ST(u32,4,p,4663652u,4663647u);r4=p;pc=t;goto out;}
L472964:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(72u+r4),4663655u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47297b;
L47296e:steps+=2;
r1=LD(u32,4,(52u+r4),4663662u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4663666u);r4=p;}
L472973:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4663672u,4663667u);r4=p;pc=t;goto out;}
L472978:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47297b:steps+=9;
r1=LD(u32,4,(216u+r4),4663675u);
ST(u32,4,(0u+X->fs),r1,4663682u);
{u32 x=LD(u32,4,r4,4663689u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4663690u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4663691u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4663692u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4663695u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4663696u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4729a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4663712u:goto L4729a0;
case 4663756u:goto L4729cc;
case 4663775u:goto L4729df;
case 4663800u:goto L4729f8;
default:goto out_flags;}
L4729a0:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4663712u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4663713u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4663714u);r4=p;}
r7=r1;
r0=LD(u32,4,(152u+r7),4663717u);
ST(u8,1,(2476u+r0),0u,4663723u);
r6=LD(u32,4,(152u+r7),4663730u);
r1=LD(u32,4,(800u+r6),4663736u);
r2=LD(u32,4,(0u+r1),4663742u);
r0=LD(u32,4,(2160u+r6),4663744u);
r2=LD(u32,4,(16u+r2),4663750u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4663753u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4663756u,4663754u);r4=p;pc=t;goto out;}
L4729cc:steps+=6;
r1=LD(u32,4,(2160u+r6),4663756u);
r0=LD(u32,4,(0u+r6),4663762u);
r2=LD(u32,4,(136u+r0),4663764u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4663770u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4663775u,4663773u);r4=p;pc=t;goto out;}
L4729df:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4663775u);r4=p;}
ST(u32,4,(2160u+r6),0u,4663777u);
r1=LD(u32,4,(152u+r7),4663787u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4663793u);r4=p;}
{u32 t=4449536u,p=r4-4;ST(u32,4,p,4663800u,4663795u);r4=p;pc=t;goto out;}
L4729f8:steps+=4;
{u32 x=LD(u32,4,r4,4663800u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4663801u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4663802u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4663803u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f472a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4663808u:goto L472a00;
case 4663859u:goto L472a33;
case 4663863u:goto L472a37;
case 4663877u:goto L472a45;
case 4663898u:goto L472a5a;
case 4663905u:goto L472a61;
case 4663912u:goto L472a68;
case 4663922u:goto L472a72;
case 4663925u:goto L472a75;
default:goto out_flags;}
L472a00:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4663808u);r4=p;}
{u32 x=7158024u,p=r4-4;ST(u32,4,p,x,4663810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4663815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4663821u);r4=p;}
r0=LD(u32,4,(7721152u),4663822u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4663829u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4663834u);
ST(u32,4,(12u+r4),0u,4663840u);
{u32 x=LD(u32,4,(44u+r4),4663848u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4663853u);
if(!cf)goto L472a37;
L472a33:steps+=1;
r0=(24u+r4);
L472a37:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4663863u);r4=p;}
r0=LD(u32,4,(7893980u),4663864u);
r0=LD(u32,4,(120u+r0),4663869u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4663877u,4663872u);r4=p;pc=t;goto out;}
L472a45:steps+=8;
r1=LD(u32,4,(7893980u),4663877u);
r2=LD(u32,4,(0u+r1),4663883u);
r0=LD(u32,4,(32u+r2),4663885u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4663891u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4663893u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4663895u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4663898u,4663896u);r4=p;pc=t;goto out;}
L472a5a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4663898u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4663899u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4663905u,4663900u);r4=p;pc=t;goto out;}
L472a61:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4663905u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L472a75;
L472a68:steps+=3;
r1=LD(u32,4,(24u+r4),4663912u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4663916u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4663922u,4663917u);r4=p;pc=t;goto out;}
L472a72:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L472a75:steps+=6;
r0=r6;
r1=LD(u32,4,(4u+r4),4663927u);
ST(u32,4,(0u+X->fs),r1,4663931u);
{u32 x=LD(u32,4,r4,4663938u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4663942u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f472a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4663952u:goto L472a90;
case 4663995u:goto L472abb;
default:goto out_flags;}
L472a90:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4663952u);r4=p;}
{u32 x=7118280u,p=r4-4;ST(u32,4,p,x,4663954u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4663959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4663965u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4663966u);r4=p;}
r0=LD(u32,4,(7721152u),4663967u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4663974u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4663979u);
r6=LD(u32,4,(24u+r4),4663985u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4663989u);r4=p;}
{u32 t=5262432u,p=r4-4;ST(u32,4,p,4663995u,4663990u);r4=p;pc=t;goto out;}
L472abb:steps+=16;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),7330412u,4663997u);
ST(u32,4,(140u+r6),r0,4664003u);
ST(u32,4,(144u+r6),r0,4664009u);
ST(u32,4,(148u+r6),r0,4664015u);
r0=LD(u32,4,(28u+r4),4664021u);
{u32 x=LD(u32,4,(72u+r6),4664025u),y=(5u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r6),z,4664025u);}
ST(u32,4,(152u+r6),r0,4664029u);
ST(u32,4,(80u+r6),100u,4664035u);
r0=r6;
r1=LD(u32,4,(8u+r4),4664044u);
ST(u32,4,(0u+X->fs),r1,4664048u);
{u32 x=LD(u32,4,r4,4664055u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4664056u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4664060u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f472b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4664064u:goto L472b00;
case 4664083u:goto L472b13;
case 4664089u:goto L472b19;
case 4664092u:goto L472b1c;
case 4664129u:goto L472b41;
case 4664136u:goto L472b48;
case 4664142u:goto L472b4e;
case 4664145u:goto L472b51;
default:goto out_flags;}
L472b00:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4664064u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7330412u,4664067u);
r0=LD(u32,4,(140u+r6),4664073u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472b1c;
L472b13:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4664083u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4664089u,4664084u);r4=p;pc=t;goto out;}
L472b19:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L472b1c:steps+=5;
r1=r6;
ST(u32,4,(140u+r6),0u,4664094u);
ST(u32,4,(144u+r6),0u,4664104u);
ST(u32,4,(148u+r6),0u,4664114u);
{u32 t=5262608u,p=r4-4;ST(u32,4,p,4664129u,4664124u);r4=p;pc=t;goto out;}
L472b41:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4664129u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472b51;
L472b48:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4664136u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4664142u,4664137u);r4=p;pc=t;goto out;}
L472b4e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L472b51:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4664147u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4664148u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f472b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4664160u:goto L472b60;
case 4664179u:goto L472b73;
case 4664186u:goto L472b7a;
case 4664198u:goto L472b86;
case 4664202u:goto L472b8a;
case 4664214u:goto L472b96;
case 4664219u:goto L472b9b;
case 4664231u:goto L472ba7;
case 4664239u:goto L472baf;
case 4664247u:goto L472bb7;
case 4664255u:goto L472bbf;
case 4664263u:goto L472bc7;
case 4664271u:goto L472bcf;
case 4664276u:goto L472bd4;
default:goto out_flags;}
L472b60:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4664160u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4664161u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4664162u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4664163u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4664166u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r0;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L472b73:steps+=3;
r1=LD(u32,4,(4u+r6),4664179u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472bcf;
L472b7a:steps+=5;
r0=LD(u32,4,(8u+r6),4664186u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L472bcf;
L472b86:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472b96;
L472b8a:steps+=5;
r0=LD(u32,4,(8u+r6),4664202u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L472b9b;
L472b96:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4664219u,4664214u);r4=p;pc=t;goto out;}
L472b9b:steps+=5;
r0=LD(u32,4,(4u+r6),4664219u);
r1=LD(u32,4,(0u+r0+(r5<<0)),4664222u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(0u+r3),4664227u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472bbf;
L472ba7:steps+=3;
r2=LD(u32,4,(4u+r0),4664231u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),4664234u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472bbf;
L472baf:steps+=3;
r1=LD(u32,4,(8u+r0),4664239u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),4664242u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472bbf;
L472bb7:steps+=3;
r2=LD(u32,4,(12u+r0),4664247u);
{u32 x=r2,y=(LD(u32,4,(12u+r3),4664250u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472bc7;
L472bbf:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4664179u;goto out_flags;}goto L472b73;}
L472bc7:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4664265u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4664266u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4664267u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4664268u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4664269u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4664270u);r4+=4;goto out;}
L472bcf:steps+=1;
{u32 t=4212912u,p=r4-4;ST(u32,4,p,4664276u,4664271u);r4=p;pc=t;goto out;}
L472bd4:steps+=7;
{u32 x=LD(u32,4,r4,4664276u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4664277u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4664278u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4664281u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4664282u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4664283u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f472be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4664288u:goto L472be0;
case 4664320u:goto L472c00;
case 4664334u:goto L472c0e;
case 4664353u:goto L472c21;
case 4664357u:goto L472c25;
case 4664372u:goto L472c34;
case 4664377u:goto L472c39;
case 4664393u:goto L472c49;
case 4664401u:goto L472c51;
case 4664409u:goto L472c59;
case 4664417u:goto L472c61;
case 4664427u:goto L472c6b;
case 4664441u:goto L472c79;
case 4664446u:goto L472c7e;
case 4664459u:goto L472c8b;
case 4664467u:goto L472c93;
case 4664472u:goto L472c98;
case 4664485u:goto L472ca5;
case 4664488u:goto L472ca8;
case 4664520u:goto L472cc8;
case 4664527u:goto L472ccf;
default:goto out_flags;}
L472be0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4664288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4664297u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4664298u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r0;
ST(u32,4,(12u+r4),r7,4664303u);
goto L472c00;
L472c00:steps+=3;
r1=LD(u32,4,(140u+r6),4664320u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472ccf;
L472c0e:steps+=5;
r0=LD(u32,4,(144u+r6),4664334u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L472ccf;
L472c21:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472c34;
L472c25:steps+=5;
r0=LD(u32,4,(144u+r6),4664357u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L472c39;
L472c34:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4664377u,4664372u);r4=p;pc=t;goto out;}
L472c39:steps+=5;
r0=LD(u32,4,(140u+r6),4664377u);
{u32 x=r0,y=(LD(u32,4,(12u+r4),4664383u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r0),4664387u);
{u32 x=r1,y=(LD(u32,4,(0u+r3),4664389u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472c61;
L472c49:steps+=3;
r2=LD(u32,4,(4u+r0),4664393u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),4664396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472c61;
L472c51:steps+=3;
r1=LD(u32,4,(8u+r0),4664401u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),4664404u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L472c61;
L472c59:steps+=3;
r2=LD(u32,4,(12u+r0),4664409u);
{u32 x=r2,y=(LD(u32,4,(12u+r3),4664412u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472c6b;
L472c61:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(12u+r4),4664420u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,4664420u);}
{if(steps>=X->end){pc=4664320u;goto out_flags;}goto L472c00;}
L472c6b:steps+=3;
r3=LD(u32,4,(140u+r6),4664427u);
{u32 x=r3,y=(LD(u32,4,(144u+r6),4664433u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L472c7e;
L472c79:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4664446u,4664441u);r4=p;pc=t;goto out;}
L472c7e:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(144u+r6),4664451u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L472c93;
L472c8b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(140u+r6),4664459u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L472c98;
L472c93:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4664472u,4664467u);r4=p;pc=t;goto out;}
L472c98:steps+=4;
r2=LD(u32,4,(144u+r6),4664472u);
r0=(16u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472cc8;
L472ca5:steps+=1;
r1=(4294967280u+r0);
L472ca8:steps+=12;
r7=LD(u32,4,(0u+r0),4664488u);
ST(u32,4,(0u+r1),r7,4664490u);
r7=LD(u32,4,(4u+r0),4664492u);
ST(u32,4,(4u+r1),r7,4664495u);
r7=LD(u32,4,(8u+r0),4664498u);
ST(u32,4,(8u+r1),r7,4664501u);
r7=LD(u32,4,(12u+r0),4664504u);
ST(u32,4,(12u+r1),r7,4664507u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4664488u;goto out_flags;}goto L472ca8;}
L472cc8:steps+=1;
{u32 x=LD(u32,4,(144u+r6),4664520u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r6),z,4664520u);}
L472ccf:steps+=5;
{u32 x=LD(u32,4,r4,4664527u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4664528u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4664531u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4664532u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f472ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4664544u:goto L472ce0;
case 4664570u:goto L472cfa;
case 4664585u:goto L472d09;
case 4664594u:goto L472d12;
case 4664604u:goto L472d1c;
case 4664617u:goto L472d29;
case 4664631u:goto L472d37;
default:goto out_flags;}
L472ce0:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4664544u);r4=p;}
r3=LD(u32,4,(12u+r4),4664545u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4664549u);r4=p;}
r5=LD(u32,4,(12u+r4),4664550u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4664554u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4664555u);r4=p;}
r7=LD(u32,4,(28u+r4),4664556u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4664560u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4664561u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4664562u);r4=p;}
r6=r1;
{u32 t=5264176u,p=r4-4;ST(u32,4,p,4664570u,4664565u);r4=p;pc=t;goto out;}
L472cfa:steps+=4;
r0=LD(u32,4,(7893224u),4664570u);
r0=LD(u32,4,(2436u+r0),4664575u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472d12;
L472d09:steps+=2;
{u32 x=LD(u32,4,(248u+r0),4664585u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L472d37;
L472d12:steps+=3;
r0=LD(u32,4,(140u+r6),4664594u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472d37;
L472d1c:steps+=4;
r1=LD(u32,4,(144u+r6),4664604u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L472d37;
L472d29:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4664617u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4664618u);r4=p;}
r3=LD(u32,4,(152u+r6),4664619u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4664625u);r4=p;}
{u32 t=4228176u,p=r4-4;ST(u32,4,p,4664631u,4664626u);r4=p;pc=t;goto out;}
L472d37:steps+=5;
{u32 x=LD(u32,4,r4,4664631u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4664632u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4664633u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4664634u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4664635u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f472d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4664640u:goto L472d40;
case 4664656u:goto L472d50;
case 4664665u:goto L472d59;
case 4664675u:goto L472d63;
case 4664688u:goto L472d70;
case 4664707u:goto L472d83;
default:goto out_flags;}
L472d40:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4664640u);r4=p;}
r0=LD(u32,4,(7893224u),4664641u);
r0=LD(u32,4,(2436u+r0),4664646u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472d59;
L472d50:steps+=2;
{u32 x=LD(u32,4,(248u+r0),4664656u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L472d83;
L472d59:steps+=3;
r0=LD(u32,4,(140u+r1),4664665u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472d83;
L472d63:steps+=4;
r2=LD(u32,4,(144u+r1),4664675u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L472d83;
L472d70:steps+=5;
r1=LD(u32,4,(152u+r1),4664688u);
r0=LD(u32,4,(0u+r1),4664694u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(208u+r0),4664699u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L472d83:steps+=2;
{u32 x=LD(u32,4,r4,4664707u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4664708u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f472d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4664720u:goto L472d90;
case 4664738u:goto L472da2;
case 4664755u:goto L472db3;
case 4664773u:goto L472dc5;
case 4664783u:goto L472dcf;
case 4664796u:goto L472ddc;
case 4664816u:goto L472df0;
case 4664826u:goto L472dfa;
case 4664841u:goto L472e09;
case 4664845u:goto L472e0d;
case 4664860u:goto L472e1c;
case 4664865u:goto L472e21;
case 4664880u:goto L472e30;
case 4664889u:goto L472e39;
case 4664900u:goto L472e44;
case 4664909u:goto L472e4d;
case 4664917u:goto L472e55;
case 4664930u:goto L472e62;
case 4664940u:goto L472e6c;
case 4664950u:goto L472e76;
default:goto out_flags;}
L472d90:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4664720u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4664721u);r4=p;}
r6=r1;
r0=LD(u32,4,(140u+r6),4664724u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472e76;
L472da2:steps+=4;
r1=LD(u32,4,(144u+r6),4664738u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L472e76;
L472db3:steps+=3;
r0=LD(u32,4,(7893224u),4664755u);
{u32 x=LD(u32,4,(812u+r0),4664760u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L472e76;
L472dc5:steps+=3;
r0=LD(u32,4,(2436u+r0),4664773u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472ddc;
L472dcf:steps+=2;
{u32 x=LD(u32,4,(248u+r0),4664783u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L472e76;
L472ddc:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4664796u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4664797u);r4=p;}
r5=LD(u32,4,(20u+r4),4664798u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4664802u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L472df0;
L472df0:steps+=3;
r1=LD(u32,4,(140u+r6),4664816u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472e6c;
L472dfa:steps+=5;
r0=LD(u32,4,(144u+r6),4664826u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L472e6c;
L472e09:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472e1c;
L472e0d:steps+=5;
r0=LD(u32,4,(144u+r6),4664845u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L472e21;
L472e1c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4664865u,4664860u);r4=p;pc=t;goto out;}
L472e21:steps+=5;
r0=LD(u32,4,(140u+r6),4664865u);
r1=LD(u32,4,(0u+r0+(r3<<0)),4664871u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L472e4d;
L472e30:steps+=4;
r2=LD(u32,4,(8u+r0),4664880u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L472e4d;
L472e39:steps+=4;
r1=LD(u32,4,(4u+r0),4664889u);
r2=LD(u32,4,(28u+r4),4664892u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L472e4d;
L472e44:steps+=4;
r0=LD(u32,4,(12u+r0),4664900u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L472e55;
L472e4d:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4664816u;goto out_flags;}goto L472df0;}
L472e55:steps+=3;
r1=LD(u32,4,(7893224u),4664917u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4664923u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4664930u,4664925u);r4=p;pc=t;goto out;}
L472e62:steps+=7;
{u32 x=LD(u32,4,r4,4664930u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4664931u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4664932u);r4+=4;r3=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4664935u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4664936u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4664937u);r4+=12;goto out;}
L472e6c:steps+=7;
{u32 x=LD(u32,4,r4,4664940u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4664941u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4664942u);r4+=4;r3=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4664945u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4664946u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4664947u);r4+=12;goto out;}
L472e76:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4664952u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4664953u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4664954u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f472e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4664960u:goto L472e80;
case 4664976u:goto L472e90;
case 4664990u:goto L472e9e;
case 4665005u:goto L472ead;
case 4665009u:goto L472eb1;
case 4665024u:goto L472ec0;
case 4665029u:goto L472ec5;
case 4665052u:goto L472edc;
case 4665067u:goto L472eeb;
case 4665076u:goto L472ef4;
case 4665085u:goto L472efd;
case 4665093u:goto L472f05;
case 4665103u:goto L472f0f;
case 4665114u:goto L472f1a;
default:goto out_flags;}
L472e80:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4664963u);r4=p;}
r3=LD(u32,4,(16u+r4),4664964u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4664968u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4664969u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r4),r7,4664972u);
L472e90:steps+=4;
r1=LD(u32,4,(140u+r6),4664976u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,4664984u);
if(zf)goto L472f1a;
L472e9e:steps+=5;
r0=LD(u32,4,(144u+r6),4664990u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L472f1a;
L472ead:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472ec0;
L472eb1:steps+=5;
r0=LD(u32,4,(144u+r6),4665009u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L472ec5;
L472ec0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4665029u,4665024u);r4=p;pc=t;goto out;}
L472ec5:steps+=8;
r0=LD(u32,4,(140u+r6),4665029u);
{u32 x=r0,y=(LD(u32,4,(12u+r4),4665035u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r3),4665039u);
r5=LD(u32,4,(8u+r3),4665041u);
r2=LD(u32,4,(0u+r0),4665044u);
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L472f05;
L472edc:steps+=6;
r7=LD(u32,4,(4u+r3),4665052u);
r3=LD(u32,4,(12u+r3),4665055u);
r5=LD(u32,4,(4u+r0),4665058u);
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L472efd;
L472eeb:steps+=4;
r3=LD(u32,4,(8u+r0),4665067u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L472efd;
L472ef4:steps+=4;
r0=LD(u32,4,(12u+r0),4665076u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L472f0f;
L472efd:steps+=2;
r7=LD(u32,4,(16u+r4),4665085u);
r3=LD(u32,4,(24u+r4),4665089u);
L472f05:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(12u+r4),4665096u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,4665096u);}
{if(steps>=X->end){pc=4664976u;goto out_flags;}goto L472e90;}
L472f0f:steps+=6;
{u32 x=LD(u32,4,r4,4665103u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4665104u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4665107u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4665111u);r4+=8;goto out;}
L472f1a:steps+=6;
{u32 x=LD(u32,4,r4,4665114u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4665115u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4665118u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4665122u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f472f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4665136u:goto L472f30;
case 4665151u:goto L472f3f;
case 4665158u:goto L472f46;
case 4665164u:goto L472f4c;
case 4665167u:goto L472f4f;
default:goto out_flags;}
L472f30:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4665136u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4665139u);r4=p;}
ST(u32,4,(0u+r6),7330700u,4665140u);
{u32 t=5305296u,p=r4-4;ST(u32,4,p,4665151u,4665146u);r4=p;pc=t;goto out;}
L472f3f:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4665151u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472f4f;
L472f46:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4665158u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4665164u,4665159u);r4=p;pc=t;goto out;}
L472f4c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L472f4f:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4665169u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4665170u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f472f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4665184u:goto L472f60;
case 4665198u:goto L472f6e;
case 4665203u:goto L472f73;
default:goto out_flags;}
L472f60:steps+=3;
r0=LD(u32,4,(7893224u),4665184u);
{u32 x=LD(u32,4,(812u+r0),4665189u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L472f73;
L472f6e:steps+=1;
{pc=5307104u;goto out_flags;}
L472f73:steps+=1;
{pc=LD(u32,4,r4,4665203u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f472f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4665216u:goto L472f80;
case 4665247u:goto L472f9f;
case 4665256u:goto L472fa8;
case 4665280u:goto L472fc0;
default:goto out_flags;}
L472f80:steps+=14;
r0=LD(u32,4,(4u+r4),4665216u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4665220u);r4=p;}
r3=LD(u32,4,(16u+r4),4665221u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4665225u);r4=p;}
r5=LD(u32,4,(16u+r4),4665226u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4665230u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4665231u);r4=p;}
r7=LD(u32,4,(32u+r4),4665232u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4665236u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4665237u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4665238u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4665239u);r4=p;}
r6=r1;
{u32 t=5308192u,p=r4-4;ST(u32,4,p,4665247u,4665242u);r4=p;pc=t;goto out;}
L472f9f:steps+=2;
{u32 x=LD(u32,4,(256u+r6),4665247u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L472fc0;
L472fa8:steps+=9;
r1=LD(u32,4,(256u+r6),4665256u);
r2=LD(u32,4,(0u+r1),4665262u);
r0=LD(u32,4,(20u+r4),4665264u);
r2=LD(u32,4,(220u+r2),4665268u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4665274u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4665275u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4665276u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4665277u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4665280u,4665278u);r4=p;pc=t;goto out;}
L472fc0:steps+=5;
{u32 x=LD(u32,4,r4,4665280u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4665281u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4665282u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4665283u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4665284u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f472fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4665296u:goto L472fd0;
case 4665384u:goto L473028;
case 4665419u:goto L47304b;
case 4665454u:goto L47306e;
case 4665486u:goto L47308e;
case 4665493u:goto L473095;
case 4665503u:goto L47309f;
case 4665506u:goto L4730a2;
case 4665525u:goto L4730b5;
case 4665535u:goto L4730bf;
case 4665538u:goto L4730c2;
case 4665565u:goto L4730dd;
case 4665575u:goto L4730e7;
case 4665578u:goto L4730ea;
case 4665653u:goto L473135;
case 4665658u:goto L47313a;
case 4665682u:goto L473152;
case 4665699u:goto L473163;
case 4665733u:goto L473185;
case 4665743u:goto L47318f;
case 4665762u:goto L4731a2;
case 4665771u:goto L4731ab;
case 4665773u:goto L4731ad;
case 4665775u:goto L4731af;
case 4665809u:goto L4731d1;
case 4665840u:goto L4731f0;
case 4665866u:goto L47320a;
case 4665897u:goto L473229;
case 4665910u:goto L473236;
case 4665913u:goto L473239;
default:goto out_flags;}
L472fd0:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4665296u);r4=p;}
{u32 x=7211139u,p=r4-4;ST(u32,4,p,x,4665298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4665303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4665309u);r4=p;}
{u32 x=r4,y=(116u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4665313u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4665314u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4665315u);r4=p;}
r0=LD(u32,4,(7721152u),4665316u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4665323u);r4=p;}
r0=(132u+r4);
ST(u32,4,(0u+X->fs),r0,4665331u);
r6=r1;
ST(u32,4,(104u+r4),r7,4665339u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(140u+r4),r3,4665345u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4665352u);r4=p;}
r5=15u;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4665358u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4665367u);
ST(u32,4,(48u+r4),r3,4665371u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4665375u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4665384u,4665379u);r4=p;pc=t;goto out;}
L473028:steps+=8;
ST(u8,1,(140u+r4),1u,4665384u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4665392u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4665393u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r5,4665402u);
ST(u32,4,(76u+r4),r3,4665406u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4665410u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4665419u,4665414u);r4=p;pc=t;goto out;}
L47304b:steps+=8;
ST(u8,1,(140u+r4),2u,4665419u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4665427u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4665428u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),r5,4665437u);
ST(u32,4,(104u+r4),r3,4665441u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4665445u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4665454u,4665449u);r4=p;pc=t;goto out;}
L47306e:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4665454u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4665459u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4665464u);r4=p;}
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4665469u);r4=p;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4665470u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4665472u);r4=p;}
ST(u8,1,(164u+r4),3u,4665473u);
{u32 t=4848832u,p=r4-4;ST(u32,4,p,4665486u,4665481u);r4=p;pc=t;goto out;}
L47308e:steps+=2;
{u32 x=LD(u32,4,(100u+r4),4665486u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4730a2;
L473095:steps+=3;
r0=LD(u32,4,(80u+r4),4665493u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4665497u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4665503u,4665498u);r4=p;pc=t;goto out;}
L47309f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4730a2:steps+=5;
ST(u32,4,(100u+r4),r5,4665506u);
ST(u32,4,(96u+r4),r3,4665510u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4665514u);
{u32 x=LD(u32,4,(72u+r4),4665518u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4730c2;
L4730b5:steps+=3;
r1=LD(u32,4,(52u+r4),4665525u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4665529u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4665535u,4665530u);r4=p;pc=t;goto out;}
L4730bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4730c2:steps+=6;
ST(u32,4,(72u+r4),r5,4665538u);
ST(u32,4,(68u+r4),r3,4665542u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4665546u);
ST(u8,1,(140u+r4),7u,4665550u);
{u32 x=LD(u32,4,(44u+r4),4665558u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4730ea;
L4730dd:steps+=3;
r2=LD(u32,4,(24u+r4),4665565u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4665569u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4665575u,4665570u);r4=p;pc=t;goto out;}
L4730e7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4730ea:steps+=13;
ST(u32,4,(44u+r4),r5,4665578u);
ST(u32,4,(360u+r7),7303852u,4665582u);
r1=LD(u32,4,(344u+r7),4665592u);
r5=(360u+r7);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4665604u);r4=p;}
{u32 x=r1,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7316764u,p=r4-4;ST(u32,4,p,x,4665612u);r4=p;}
ST(u32,4,(48u+r4),r3,4665617u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4665621u);
ST(u32,4,(0u+r7),7331164u,4665625u);
ST(u32,4,(136u+r7),7331504u,4665631u);
ST(u32,4,(0u+r5),7331536u,4665641u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4665653u,4665648u);r4=p;pc=t;goto out;}
L473135:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L473185;
L47313a:steps+=5;
r1=LD(u32,4,(348u+r7),4665658u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4665664u);r4=p;}
{u32 x=r1,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7330984u,p=r4-4;ST(u32,4,p,x,4665672u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4665682u,4665677u);r4=p;pc=t;goto out;}
L473152:steps+=4;
r1=LD(u32,4,(7786988u),4665682u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4665688u);r4=p;}
r6=(116u+r4);
{u32 t=5149744u,p=r4-4;ST(u32,4,p,4665699u,4665694u);r4=p;pc=t;goto out;}
L473163:steps+=10;
r1=LD(u32,4,(348u+r7),4665699u);
r2=LD(u32,4,(0u+r0),4665705u);
{u32 x=r1,y=(240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,4665713u);
r2=LD(u32,4,(4u+r0),4665715u);
ST(u32,4,(4u+r1),r2,4665718u);
r2=LD(u32,4,(8u+r0),4665721u);
ST(u32,4,(8u+r1),r2,4665724u);
r0=LD(u32,4,(12u+r0),4665727u);
ST(u32,4,(12u+r1),r0,4665730u);
L473185:steps+=2;
{u32 x=292u,p=r4-4;ST(u32,4,p,x,4665733u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4665743u,4665738u);r4=p;pc=t;goto out;}
L47318f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(108u+r4),r0,4665746u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(140u+r4),8u,4665752u);
if(zf)goto L4731ad;
L4731a2:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4665762u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4665763u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4665765u);r4=p;}
{u32 t=5283424u,p=r4-4;ST(u32,4,p,4665771u,4665766u);r4=p;pc=t;goto out;}
L4731ab:steps+=1;
goto L4731af;
L4731ad:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4731af:steps+=9;
ST(u8,1,(140u+r4),7u,4665775u);
ST(u32,4,(364u+r7),r0,4665783u);
r1=LD(u32,4,(7786784u),4665789u);
r2=LD(u32,4,(0u+r0),4665795u);
r2=LD(u32,4,(288u+r2),4665797u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4665803u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4665804u);r4=p;}
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,4665809u,4665807u);r4=p;pc=t;goto out;}
L4731d1:steps+=5;
r0=LD(u32,4,(364u+r7),4665809u);
ST(u32,4,(244u+r0),189u,4665815u);
{u32 x=LD(u32,4,(168u+r4),4665825u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(368u+r7),r3,4665832u);
if((cf|zf))goto L47320a;
L4731f0:steps+=7;
r1=LD(u32,4,(364u+r7),4665840u);
r2=LD(u32,4,(0u+r1),4665846u);
r2=LD(u32,4,(292u+r2),4665848u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4665854u);r4=p;}
r0=(152u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4665863u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4665866u,4665864u);r4=p;pc=t;goto out;}
L47320a:steps+=5;
{u32 x=LD(u32,4,(172u+r4),4665866u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(7785908u),4665874u);
ST(u32,4,(340u+r7),r0,4665879u);
ST(u32,4,(352u+r7),17u,4665885u);
if(cf)goto L473239;
L473229:steps+=3;
r1=LD(u32,4,(152u+r4),4665897u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4665904u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4665910u,4665905u);r4=p;pc=t;goto out;}
L473236:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L473239:steps+=9;
r0=r7;
r1=LD(u32,4,(132u+r4),4665915u);
ST(u32,4,(0u+X->fs),r1,4665922u);
{u32 x=LD(u32,4,r4,4665929u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4665930u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4665931u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4665932u);r4+=4;r3=x;}
{u32 x=r4,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4665939u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f473260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4665952u:goto L473260;
case 4665961u:goto L473269;
case 4665968u:goto L473270;
case 4665974u:goto L473276;
case 4665977u:goto L473279;
default:goto out_flags;}
L473260:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4665952u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4665955u);r4=p;}
{u32 t=4665984u,p=r4-4;ST(u32,4,p,4665961u,4665956u);r4=p;pc=t;goto out;}
L473269:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4665961u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L473279;
L473270:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4665968u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4665974u,4665969u);r4=p;pc=t;goto out;}
L473276:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L473279:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4665979u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4665980u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f473280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4665984u:goto L473280;
case 4666065u:goto L4732d1;
case 4666073u:goto L4732d9;
case 4666088u:goto L4732e8;
default:goto out_flags;}
L473280:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4665984u);r4=p;}
{u32 x=7065272u,p=r4-4;ST(u32,4,p,x,4665986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4665991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4665997u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4665998u);r4=p;}
r0=LD(u32,4,(7721152u),4665999u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666006u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4666011u);
r6=LD(u32,4,(24u+r4),4666017u);
ST(u32,4,(0u+r6),7331164u,4666021u);
ST(u32,4,(136u+r6),7331504u,4666027u);
ST(u32,4,(360u+r6),7331536u,4666037u);
ST(u32,4,(16u+r4),0u,4666047u);
r1=LD(u32,4,(364u+r6),4666055u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4732d9;
L4732d1:steps+=4;
r0=LD(u32,4,(0u+r1),4666065u);
r2=LD(u32,4,(0u+r0),4666067u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4666069u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4666073u,4666071u);r4=p;pc=t;goto out;}
L4732d9:steps+=3;
r1=r6;
ST(u32,4,(16u+r4),4294967295u,4666075u);
{u32 t=4849840u,p=r4-4;ST(u32,4,p,4666088u,4666083u);r4=p;pc=t;goto out;}
L4732e8:steps+=6;
r1=LD(u32,4,(8u+r4),4666088u);
ST(u32,4,(0u+X->fs),r1,4666092u);
{u32 x=LD(u32,4,r4,4666099u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4666100u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4666104u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f473300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4666112u:goto L473300;
default:goto out_flags;}
L473300:steps+=2;
r0=310u;
{pc=LD(u32,4,r4,4666117u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f473310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4666128u:goto L473310;
case 4666142u:goto L47331e;
case 4666152u:goto L473328;
case 4666162u:goto L473332;
case 4666172u:goto L47333c;
case 4666182u:goto L473346;
case 4666198u:goto L473356;
case 4666226u:goto L473372;
default:goto out_flags;}
L473310:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4666128u);r4=p;}
r6=LD(u32,4,(8u+r4),4666129u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4666133u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4666134u);r4=p;}
r7=r1;
{u32 t=5299776u,p=r4-4;ST(u32,4,p,4666142u,4666137u);r4=p;pc=t;goto out;}
L47331e:steps+=3;
r0=LD(u32,4,(344u+r7),4666142u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L473332;
L473328:steps+=5;
r2=LD(u32,4,(0u+r6),4666152u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666154u);r4=p;}
r0=LD(u32,4,(12u+r2),4666155u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4666162u,4666160u);r4=p;pc=t;goto out;}
L473332:steps+=3;
r0=LD(u32,4,(348u+r7),4666162u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L473346;
L47333c:steps+=5;
r2=LD(u32,4,(0u+r6),4666172u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666174u);r4=p;}
r0=LD(u32,4,(12u+r2),4666175u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4666182u,4666180u);r4=p;pc=t;goto out;}
L473346:steps+=6;
r2=LD(u32,4,(0u+r6),4666182u);
r0=LD(u32,4,(364u+r7),4666184u);
r2=LD(u32,4,(12u+r2),4666190u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666193u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4666198u,4666196u);r4=p;pc=t;goto out;}
L473356:steps+=8;
r0=LD(u32,4,(136u+r6),4666198u);
ST(u32,4,(368u+r7),r0,4666204u);
r2=LD(u32,4,(0u+r6),4666210u);
r0=LD(u32,4,(364u+r7),4666212u);
r2=LD(u32,4,(32u+r2),4666218u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666221u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4666226u,4666224u);r4=p;pc=t;goto out;}
L473372:steps+=3;
{u32 x=LD(u32,4,r4,4666226u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4666227u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4666228u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f473380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4666240u:goto L473380;
case 4666254u:goto L47338e;
case 4666264u:goto L473398;
case 4666274u:goto L4733a2;
case 4666284u:goto L4733ac;
case 4666294u:goto L4733b6;
case 4666310u:goto L4733c6;
case 4666320u:goto L4733d0;
case 4666330u:goto L4733da;
default:goto out_flags;}
L473380:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4666240u);r4=p;}
r6=LD(u32,4,(8u+r4),4666241u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4666245u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4666246u);r4=p;}
r7=r1;
{u32 t=5299840u,p=r4-4;ST(u32,4,p,4666254u,4666249u);r4=p;pc=t;goto out;}
L47338e:steps+=3;
r0=LD(u32,4,(344u+r7),4666254u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4733a2;
L473398:steps+=5;
r2=LD(u32,4,(0u+r6),4666264u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666266u);r4=p;}
r0=LD(u32,4,(16u+r2),4666267u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4666274u,4666272u);r4=p;pc=t;goto out;}
L4733a2:steps+=3;
r0=LD(u32,4,(348u+r7),4666274u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4733b6;
L4733ac:steps+=5;
r2=LD(u32,4,(0u+r6),4666284u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666286u);r4=p;}
r0=LD(u32,4,(16u+r2),4666287u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4666294u,4666292u);r4=p;pc=t;goto out;}
L4733b6:steps+=6;
r2=LD(u32,4,(0u+r6),4666294u);
r0=LD(u32,4,(364u+r7),4666296u);
r2=LD(u32,4,(16u+r2),4666302u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666305u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4666310u,4666308u);r4=p;pc=t;goto out;}
L4733c6:steps+=3;
r7=LD(u32,4,(368u+r7),4666310u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4733da;
L4733d0:steps+=5;
r0=LD(u32,4,(0u+r6),4666320u);
r2=LD(u32,4,(32u+r0),4666322u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4666325u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4666330u,4666328u);r4=p;pc=t;goto out;}
L4733da:steps+=3;
{u32 x=LD(u32,4,r4,4666330u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4666331u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4666332u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4733e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4666336u:goto L4733e0;
case 4666369u:goto L473401;
case 4666402u:goto L473422;
case 4666453u:goto L473455;
case 4666463u:goto L47345f;
case 4666488u:goto L473478;
case 4666527u:goto L47349f;
case 4666534u:goto L4734a6;
case 4666549u:goto L4734b5;
case 4666570u:goto L4734ca;
default:goto out_flags;}
L4733e0:steps+=15;
r0=LD(u32,4,(16u+r4),4666336u);
r2=LD(u32,4,(4u+r4),4666340u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4666344u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4666345u);r4=p;}
r5=LD(u32,4,(20u+r4),4666346u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4666350u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4666351u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666352u);r4=p;}
r6=r1;
r1=LD(u32,4,(28u+r4),4666355u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4666359u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4666360u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4666361u);r4=p;}
r1=r6;
{u32 t=4850400u,p=r4-4;ST(u32,4,p,4666369u,4666364u);r4=p;pc=t;goto out;}
L473401:steps+=9;
r0=LD(u32,4,(364u+r6),4666369u);
r1=LD(u32,4,(0u+r0),4666375u);
ST(u32,4,(32u+r4),r1,4666377u);
r1=LD(u32,4,(7786784u),4666381u);
r2=LD(u32,4,(0u+r1),4666387u);
r7=r0;
r0=LD(u32,4,(16u+r2),4666391u);
r3=LD(u32,4,(244u+r7),4666394u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4666402u,4666400u);r4=p;pc=t;goto out;}
L473422:steps+=22;
r1=LD(u32,4,(52u+r6),4666402u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666408u);r4=p;}
{u32 x=r1,y=(175u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r3;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4666420u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4666421u);r4=p;}
r1=r0;
r0=r5;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),4666429u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(48u+r6),4666439u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666444u);r4=p;}
r0=LD(u32,4,(160u+r2),4666445u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4666453u,4666451u);r4=p;pc=t;goto out;}
L473455:steps+=2;
r0=LD(u32,4,(7786988u),4666453u);
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4666463u,4666458u);r4=p;pc=t;goto out;}
L47345f:steps+=8;
r1=LD(u32,4,(344u+r6),4666463u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(52u+r1),4666476u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(348u+r6),4666479u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4734a6;
L473478:steps+=19;
r0=LD(u32,4,(56u+r6),4666488u);
r5=LD(u32,4,(0u+r1),4666491u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(60u+r1),4666496u);
r3=r0;
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4666503u);r4=p;}
r0=r3;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4666509u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(48u+r6),4666514u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(160u+r5),4666517u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4666523u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4666524u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4666527u,4666525u);r4=p;pc=t;goto out;}
L47349f:steps+=5;
{u32 x=LD(u32,4,r4,4666527u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4666528u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4666529u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4666530u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4666531u);r4+=20;goto out;}
L4734a6:steps+=6;
r2=LD(u32,4,(0u+r1),4666534u);
r0=LD(u32,4,(48u+r1),4666536u);
r2=LD(u32,4,(164u+r2),4666539u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4666545u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666546u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4666549u,4666547u);r4=p;pc=t;goto out;}
L4734b5:steps+=7;
r1=LD(u32,4,(348u+r6),4666549u);
r0=LD(u32,4,(0u+r1),4666555u);
r2=LD(u32,4,(48u+r1),4666557u);
r0=LD(u32,4,(164u+r0),4666560u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4666566u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4666567u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4666570u,4666568u);r4=p;pc=t;goto out;}
L4734ca:steps+=5;
{u32 x=LD(u32,4,r4,4666570u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4666571u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4666572u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4666573u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4666574u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4734e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4666592u:goto L4734e0;
case 4666647u:goto L473517;
case 4666660u:goto L473524;
case 4666679u:goto L473537;
case 4666686u:goto L47353e;
case 4666720u:goto L473560;
case 4666794u:goto L4735aa;
case 4666809u:goto L4735b9;
case 4666819u:goto L4735c3;
case 4666822u:goto L4735c6;
case 4666856u:goto L4735e8;
case 4666922u:goto L47362a;
default:goto out_flags;}
L4734e0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4666592u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4666598u);r4=p;}
{u32 x=7129320u,p=r4-4;ST(u32,4,p,x,4666600u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4666605u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666611u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4666615u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4666616u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4666617u);r4=p;}
r0=LD(u32,4,(7721152u),4666618u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666625u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4666630u);
r6=r1;
r7=LD(u32,4,(8u+r5),4666638u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4666641u);r4=p;}
{u32 t=4850784u,p=r4-4;ST(u32,4,p,4666647u,4666642u);r4=p;pc=t;goto out;}
L473517:steps+=3;
r1=LD(u32,4,(7786784u),4666647u);
r0=r7;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4666660u,4666655u);r4=p;pc=t;goto out;}
L473524:steps+=5;
r2=101u;
{u32 x=39u,p=r4-4;ST(u32,4,p,x,4666665u);r4=p;}
r1=(27u+r2);
r0=(36u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4666679u,4666674u);r4=p;pc=t;goto out;}
L473537:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4666686u,4666681u);r4=p;pc=t;goto out;}
L47353e:steps+=8;
{u32 x=91u,p=r4-4;ST(u32,4,p,x,4666686u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7330992u,p=r4-4;ST(u32,4,p,x,4666690u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,4666699u);
ST(u32,4,(76u+r4),r3,4666707u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4666711u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4666720u,4666715u);r4=p;pc=t;goto out;}
L473560:steps+=24;
ST(u32,4,(88u+r4),r3,4666720u);
r1=LD(u32,4,(56u+r6),4666724u);
r0=LD(u32,4,(364u+r6),4666727u);
r2=LD(u32,4,(60u+r6),4666733u);
r0=LD(u32,4,(52u+r0),4666736u);
{u32 x=r0,y=(LD(u32,4,(52u+r6),4666739u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4666742u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4666743u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4666745u);r4=p;}
{u32 x=r1,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4666749u);r4=p;}
ST(u32,4,(56u+r4),r1,4666750u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4666754u);r4=p;}
ST(u32,4,(64u+r4),r2,4666756u);
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4666764u);r4=p;}
r2=(56u+r4);
{u32 x=r0,y=(85u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4666772u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
ST(u32,4,(60u+r4),50u,4666777u);
ST(u32,4,(64u+r4),r0,4666785u);
{u32 t=5147728u,p=r4-4;ST(u32,4,p,4666794u,4666789u);r4=p;pc=t;goto out;}
L4735aa:steps+=3;
ST(u32,4,(88u+r4),4294967295u,4666794u);
{u32 x=LD(u32,4,(72u+r4),4666802u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4735c6;
L4735b9:steps+=3;
r0=LD(u32,4,(52u+r4),4666809u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666813u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4666819u,4666814u);r4=p;pc=t;goto out;}
L4735c3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4735c6:steps+=9;
r1=LD(u32,4,(364u+r6),4666822u);
r2=LD(u32,4,(0u+r1),4666828u);
r2=LD(u32,4,(4u+r2),4666830u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666837u);r4=p;}
ST(u32,4,(76u+r4),15u,4666838u);
ST(u32,4,(72u+r4),r3,4666846u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4666850u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4666856u,4666854u);r4=p;pc=t;goto out;}
L4735e8:steps+=15;
r2=LD(u32,4,(364u+r6),4666856u);
r0=4294967285u;
{u32 x=r0,y=(LD(u32,4,(48u+r6),4666867u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=4294967289u;
{u32 x=r1,y=(LD(u32,4,(52u+r6),4666875u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(16u+r4),4666878u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4666878u);}
{u32 x=LD(u32,4,(20u+r4),4666882u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4666882u);}
r0=LD(u32,4,(244u+r2),4666886u);
{u32 x=r0,y=(23u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,4666895u);
r0=LD(u32,4,(7787212u),4666899u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4666904u);r4=p;}
r3=(20u+r4);
ST(u32,4,(32u+r4),44u,4666909u);
{u32 t=5144992u,p=r4-4;ST(u32,4,p,4666922u,4666917u);r4=p;pc=t;goto out;}
L47362a:steps+=9;
r1=LD(u32,4,(80u+r4),4666922u);
ST(u32,4,(0u+X->fs),r1,4666926u);
{u32 x=LD(u32,4,r4,4666933u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4666934u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4666935u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4666936u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4666939u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4666940u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f473640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4666944u:goto L473640;
case 4667013u:goto L473685;
case 4667035u:goto L47369b;
case 4667073u:goto L4736c1;
case 4667108u:goto L4736e4;
case 4667144u:goto L473708;
case 4667179u:goto L47372b;
case 4667190u:goto L473736;
case 4667200u:goto L473740;
case 4667203u:goto L473743;
case 4667221u:goto L473755;
case 4667231u:goto L47375f;
case 4667234u:goto L473762;
case 4667259u:goto L47377b;
case 4667269u:goto L473785;
case 4667277u:goto L47378d;
case 4667283u:goto L473793;
case 4667291u:goto L47379b;
case 4667296u:goto L4737a0;
case 4667305u:goto L4737a9;
case 4667313u:goto L4737b1;
case 4667319u:goto L4737b7;
case 4667329u:goto L4737c1;
case 4667346u:goto L4737d2;
case 4667384u:goto L4737f8;
case 4667423u:goto L47381f;
case 4667459u:goto L473843;
case 4667494u:goto L473866;
case 4667505u:goto L473871;
case 4667515u:goto L47387b;
case 4667518u:goto L47387e;
case 4667536u:goto L473890;
case 4667546u:goto L47389a;
case 4667549u:goto L47389d;
case 4667574u:goto L4738b6;
case 4667584u:goto L4738c0;
case 4667592u:goto L4738c8;
case 4667606u:goto L4738d6;
case 4667640u:goto L4738f8;
case 4667674u:goto L47391a;
case 4667692u:goto L47392c;
case 4667702u:goto L473936;
case 4667705u:goto L473939;
case 4667717u:goto L473945;
case 4667722u:goto L47394a;
default:goto out_flags;}
L473640:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4666944u);r4=p;}
{u32 x=7217592u,p=r4-4;ST(u32,4,p,x,4666946u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4666951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666957u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4666961u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4666962u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4666963u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4666964u);r4=p;}
r0=LD(u32,4,(7721152u),4666965u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4666972u);r4=p;}
r0=(132u+r4);
ST(u32,4,(0u+X->fs),r0,4666980u);
r5=r1;
r1=LD(u32,4,(208u+r5),4666988u);
r0=LD(u32,4,(148u+r4),4666994u);
{u32 x=r0,y=(LD(u32,4,(136u+r1),4667001u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4738c8;
L473685:steps+=5;
r6=LD(u32,4,(228u+r5),4667013u);
r0=LD(u32,4,(160u+r6),4667019u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47378d;
L47369b:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4667035u);r4=p;}
r6=15u;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4667041u);r4=p;}
r1=(112u+r4);
ST(u32,4,(136u+r4),r6,4667050u);
ST(u32,4,(132u+r4),r3,4667057u);
ST(u8,1,(116u+r4),((r3>>0)&255u),4667064u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4667073u,4667068u);r4=p;pc=t;goto out;}
L4736c1:steps+=8;
ST(u32,4,(140u+r4),r3,4667073u);
{u32 x=28u,p=r4-4;ST(u32,4,p,x,4667080u);r4=p;}
{u32 x=7331084u,p=r4-4;ST(u32,4,p,x,4667082u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r6,4667091u);
ST(u32,4,(76u+r4),r3,4667095u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4667099u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4667108u,4667103u);r4=p;pc=t;goto out;}
L4736e4:steps+=8;
ST(u8,1,(140u+r4),1u,4667108u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4667116u);r4=p;}
{u32 x=7308696u,p=r4-4;ST(u32,4,p,x,4667118u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r6,4667127u);
ST(u32,4,(48u+r4),r3,4667131u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4667135u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4667144u,4667139u);r4=p;pc=t;goto out;}
L473708:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4667144u);r4=p;}
r2=(108u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4667149u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4667154u);r4=p;}
r1=(32u+r4);
ST(u8,1,(152u+r4),2u,4667159u);
r7=LD(u32,4,(7893224u),4667167u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4667173u);r4=p;}
{u32 t=4427296u,p=r4-4;ST(u32,4,p,4667179u,4667174u);r4=p;pc=t;goto out;}
L47372b:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(44u+r4),4667184u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L473743;
L473736:steps+=3;
r2=LD(u32,4,(24u+r4),4667190u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4667194u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4667200u,4667195u);r4=p;pc=t;goto out;}
L473740:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L473743:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4667203u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r6,4667207u);
ST(u32,4,(40u+r4),r3,4667211u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4667215u);
if(cf)goto L473762;
L473755:steps+=3;
r0=LD(u32,4,(52u+r4),4667221u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4667225u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4667231u,4667226u);r4=p;pc=t;goto out;}
L47375f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L473762:steps+=5;
{u32 x=LD(u32,4,(128u+r4),4667234u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r6,4667241u);
ST(u32,4,(68u+r4),r3,4667245u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4667249u);
if(cf)goto L47394a;
L47377b:steps+=3;
r1=LD(u32,4,(108u+r4),4667259u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4667263u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4667269u,4667264u);r4=p;pc=t;goto out;}
L473785:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L47394a;
L47378d:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4737d2;
L473793:steps+=2;
{u32 x=r7,y=(LD(u32,4,(160u+r6),4667283u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4737a0;
L47379b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4667296u,4667291u);r4=p;pc=t;goto out;}
L4737a0:steps+=2;
{u32 x=LD(u32,4,(164u+r6),4667296u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4737b1;
L4737a9:steps+=2;
r6=LD(u32,4,(144u+r6),4667305u);
goto L4737b7;
L4737b1:steps+=1;
{u32 x=r6,y=(144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4737b7:steps+=2;
{u32 x=LD(u8,1,(0u+r6+(r7<<0)),4667319u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L473945;
L4737c1:steps+=4;
r6=LD(u32,4,(228u+r5),4667329u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(160u+r6),4667338u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4667296u;goto out_flags;}goto L4737a0;}
L4737d2:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4667346u);r4=p;}
r6=15u;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4667352u);r4=p;}
r1=(112u+r4);
ST(u32,4,(136u+r4),r6,4667361u);
ST(u32,4,(132u+r4),r3,4667368u);
ST(u8,1,(116u+r4),((r3>>0)&255u),4667375u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4667384u,4667379u);r4=p;pc=t;goto out;}
L4737f8:steps+=8;
ST(u32,4,(140u+r4),3u,4667384u);
{u32 x=39u,p=r4-4;ST(u32,4,p,x,4667395u);r4=p;}
{u32 x=7331116u,p=r4-4;ST(u32,4,p,x,4667397u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r6,4667406u);
ST(u32,4,(48u+r4),r3,4667410u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4667414u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4667423u,4667418u);r4=p;pc=t;goto out;}
L47381f:steps+=8;
ST(u8,1,(140u+r4),4u,4667423u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4667431u);r4=p;}
{u32 x=7308696u,p=r4-4;ST(u32,4,p,x,4667433u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r6,4667442u);
ST(u32,4,(76u+r4),r3,4667446u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4667450u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4667459u,4667454u);r4=p;pc=t;goto out;}
L473843:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4667459u);r4=p;}
r2=(108u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4667464u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4667469u);r4=p;}
r1=(60u+r4);
ST(u8,1,(152u+r4),5u,4667474u);
r7=LD(u32,4,(7893224u),4667482u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4667488u);r4=p;}
{u32 t=4427296u,p=r4-4;ST(u32,4,p,4667494u,4667489u);r4=p;pc=t;goto out;}
L473866:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(72u+r4),4667499u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47387e;
L473871:steps+=3;
r2=LD(u32,4,(52u+r4),4667505u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4667509u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4667515u,4667510u);r4=p;pc=t;goto out;}
L47387b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47387e:steps+=5;
{u32 x=LD(u32,4,(44u+r4),4667518u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r6,4667522u);
ST(u32,4,(68u+r4),r3,4667526u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4667530u);
if(cf)goto L47389d;
L473890:steps+=3;
r0=LD(u32,4,(24u+r4),4667536u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4667540u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4667546u,4667541u);r4=p;pc=t;goto out;}
L47389a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47389d:steps+=5;
{u32 x=LD(u32,4,(128u+r4),4667549u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r6,4667556u);
ST(u32,4,(40u+r4),r3,4667560u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4667564u);
if(cf)goto L47394a;
L4738b6:steps+=3;
r1=LD(u32,4,(108u+r4),4667574u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4667578u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4667584u,4667579u);r4=p;pc=t;goto out;}
L4738c0:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L47394a;
L4738c8:steps+=3;
r2=LD(u32,4,(212u+r5),4667592u);
{u32 x=r0,y=(LD(u32,4,(136u+r2),4667598u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47394a;
L4738d6:steps+=9;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4667608u);r4=p;}
r6=15u;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4667614u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),r6,4667623u);
ST(u32,4,(104u+r4),r3,4667627u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4667631u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4667640u,4667635u);r4=p;pc=t;goto out;}
L4738f8:steps+=8;
ST(u32,4,(140u+r4),6u,4667640u);
r1=LD(u32,4,(228u+r5),4667651u);
r0=LD(u32,4,(0u+r1),4667657u);
r0=LD(u32,4,(292u+r0),4667659u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4667665u);r4=p;}
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4667671u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4667674u,4667672u);r4=p;pc=t;goto out;}
L47391a:steps+=3;
ST(u32,4,(140u+r4),4294967295u,4667674u);
{u32 x=LD(u32,4,(100u+r4),4667685u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L473939;
L47392c:steps+=3;
r1=LD(u32,4,(80u+r4),4667692u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4667696u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4667702u,4667697u);r4=p;pc=t;goto out;}
L473936:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L473939:steps+=3;
ST(u32,4,(100u+r4),r6,4667705u);
ST(u32,4,(96u+r4),r3,4667709u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4667713u);
L473945:steps+=1;
{u32 t=4432176u,p=r4-4;ST(u32,4,p,4667722u,4667717u);r4=p;pc=t;goto out;}
L47394a:steps+=9;
r1=LD(u32,4,(132u+r4),4667722u);
ST(u32,4,(0u+X->fs),r1,4667729u);
{u32 x=LD(u32,4,r4,4667736u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4667737u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4667738u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4667739u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4667740u);r4+=4;r3=x;}
{u32 x=r4,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4667744u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f473970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4667760u:goto L473970;
case 4667789u:goto L47398d;
default:goto out_flags;}
L473970:steps+=8;
r0=r1;
r2=LD(u32,4,(4294967072u+r0),4667762u);
r2=LD(u32,4,(8u+r2),4667768u);
r1=(4294967072u+r0);
r0=LD(u32,4,(4294967280u+r0),4667777u);
r0=LD(u32,4,(136u+r0),4667780u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4667786u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4667789u,4667787u);r4=p;pc=t;goto out;}
L47398d:steps+=1;
{pc=LD(u32,4,r4,4667789u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f473990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4667792u:goto L473990;
case 4667834u:goto L4739ba;
default:goto out_flags;}
L473990:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4667792u);r4=p;}
r0=LD(u32,4,(364u+r0),4667793u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4667801u);r4=p;}
ST(u32,4,(20u+r6),r1,4667803u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4667806u);r4=p;}
{u32 x=r0,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4667812u);
ST(u32,4,(8u+r4),r1,4667819u);
ST(u8,1,(4u+r6),((r1>>0)&255u),4667823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4667826u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4667834u,4667829u);r4=p;pc=t;goto out;}
L4739ba:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4667836u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4667837u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4739c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4667840u:goto L4739c0;
case 4667904u:goto L473a00;
case 4667912u:goto L473a08;
case 4667939u:goto L473a23;
case 4667947u:goto L473a2b;
case 4667955u:goto L473a33;
case 4667965u:goto L473a3d;
case 4667976u:goto L473a48;
case 4667982u:goto L473a4e;
case 4667987u:goto L473a53;
case 4668012u:goto L473a6c;
case 4668016u:goto L473a70;
case 4668033u:goto L473a81;
case 4668047u:goto L473a8f;
case 4668058u:goto L473a9a;
case 4668064u:goto L473aa0;
case 4668069u:goto L473aa5;
case 4668094u:goto L473abe;
case 4668098u:goto L473ac2;
case 4668110u:goto L473ace;
case 4668115u:goto L473ad3;
case 4668127u:goto L473adf;
case 4668141u:goto L473aed;
case 4668152u:goto L473af8;
case 4668158u:goto L473afe;
case 4668163u:goto L473b03;
case 4668184u:goto L473b18;
case 4668188u:goto L473b1c;
case 4668196u:goto L473b24;
case 4668209u:goto L473b31;
case 4668223u:goto L473b3f;
case 4668235u:goto L473b4b;
case 4668241u:goto L473b51;
case 4668246u:goto L473b56;
case 4668271u:goto L473b6f;
case 4668275u:goto L473b73;
case 4668288u:goto L473b80;
case 4668302u:goto L473b8e;
case 4668314u:goto L473b9a;
case 4668320u:goto L473ba0;
case 4668325u:goto L473ba5;
case 4668350u:goto L473bbe;
case 4668354u:goto L473bc2;
case 4668367u:goto L473bcf;
case 4668381u:goto L473bdd;
case 4668393u:goto L473be9;
case 4668399u:goto L473bef;
case 4668404u:goto L473bf4;
case 4668425u:goto L473c09;
case 4668429u:goto L473c0d;
case 4668442u:goto L473c1a;
case 4668456u:goto L473c28;
case 4668468u:goto L473c34;
case 4668474u:goto L473c3a;
case 4668479u:goto L473c3f;
case 4668504u:goto L473c58;
case 4668508u:goto L473c5c;
case 4668521u:goto L473c69;
case 4668535u:goto L473c77;
case 4668547u:goto L473c83;
case 4668553u:goto L473c89;
case 4668558u:goto L473c8e;
case 4668583u:goto L473ca7;
case 4668587u:goto L473cab;
case 4668600u:goto L473cb8;
case 4668614u:goto L473cc6;
case 4668626u:goto L473cd2;
case 4668632u:goto L473cd8;
case 4668637u:goto L473cdd;
case 4668658u:goto L473cf2;
case 4668662u:goto L473cf6;
case 4668675u:goto L473d03;
case 4668689u:goto L473d11;
case 4668701u:goto L473d1d;
case 4668707u:goto L473d23;
case 4668712u:goto L473d28;
case 4668737u:goto L473d41;
case 4668741u:goto L473d45;
case 4668754u:goto L473d52;
case 4668768u:goto L473d60;
case 4668780u:goto L473d6c;
case 4668786u:goto L473d72;
case 4668791u:goto L473d77;
case 4668816u:goto L473d90;
case 4668820u:goto L473d94;
case 4668833u:goto L473da1;
case 4668847u:goto L473daf;
case 4668859u:goto L473dbb;
case 4668865u:goto L473dc1;
case 4668870u:goto L473dc6;
case 4668891u:goto L473ddb;
case 4668897u:goto L473de1;
case 4668901u:goto L473de5;
case 4668911u:goto L473def;
case 4668919u:goto L473df7;
case 4668924u:goto L473dfc;
case 4668928u:goto L473e00;
case 4668934u:goto L473e06;
case 4668937u:goto L473e09;
case 4668960u:goto L473e20;
case 4668964u:goto L473e24;
case 4668970u:goto L473e2a;
case 4668973u:goto L473e2d;
default:goto out_flags;}
L4739c0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4667840u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4667846u);r4=p;}
{u32 x=7101848u,p=r4-4;ST(u32,4,p,x,4667848u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4667853u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4667859u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4667863u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4667864u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4667865u);r4=p;}
r0=LD(u32,4,(7721152u),4667866u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4667873u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,4667878u);
r0=LD(u32,4,(4u+r1),4667884u);
r1=LD(u32,4,(196u+r0),4667887u);
r2=LD(u32,4,(0u+r1),4667893u);
r0=LD(u32,4,(12u+r5),4667895u);
r2=LD(u32,4,(32u+r2),4667898u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4667901u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4667904u,4667902u);r4=p;pc=t;goto out;}
L473a00:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L473e2d;
L473a08:steps+=9;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r2,4667918u);
ST(u32,4,(44u+r4),r0,4667922u);
ST(u32,4,(48u+r4),r6,4667926u);
ST(u32,4,(64u+r4),r6,4667930u);
r3=(97u+r6);
goto L473a2b;
L473a23:steps+=2;
r6=LD(u32,4,(48u+r4),4667939u);
r2=LD(u32,4,(40u+r4),4667943u);
L473a2b:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),((r3>>0)&255u),4667949u);
if(zf)goto L473a48;
L473a33:steps+=5;
r1=r0;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L473a48;
L473a3d:steps+=4;
ST(u8,1,(0u+r0),((r3>>0)&255u),4667965u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4667970u);
goto L473a70;
L473a48:steps+=3;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((cf|zf))goto L473a53;
L473a4e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4667987u,4667982u);r4=p;pc=t;goto out;}
L473a53:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4667987u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4667992u);r4=p;}
r0=(27u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4667997u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4668002u);r4=p;}
r0=(52u+r4);
{u32 t=4670640u,p=r4-4;ST(u32,4,p,4668012u,4668007u);r4=p;pc=t;goto out;}
L473a6c:steps+=1;
r0=LD(u32,4,(44u+r4),4668012u);
L473a70:steps+=6;
r7=LD(u32,4,(40u+r4),4668016u);
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),((r1>>0)&255u),4668027u);
if(zf)goto L473a9a;
L473a81:steps+=6;
r6=LD(u32,4,(48u+r4),4668033u);
r2=r0;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L473a9a;
L473a8f:steps+=4;
ST(u8,1,(0u+r0),((r1>>0)&255u),4668047u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4668052u);
goto L473ac2;
L473a9a:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((cf|zf))goto L473aa5;
L473aa0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4668069u,4668064u);r4=p;pc=t;goto out;}
L473aa5:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4668069u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668074u);r4=p;}
r2=(27u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4668079u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668084u);r4=p;}
r0=(52u+r4);
{u32 t=4670640u,p=r4-4;ST(u32,4,p,4668094u,4668089u);r4=p;pc=t;goto out;}
L473abe:steps+=1;
r0=LD(u32,4,(44u+r4),4668094u);
L473ac2:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(122u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4667939u;goto out_flags;}goto L473a23;}
L473ace:steps+=1;
r3=48u;
L473ad3:steps+=4;
r6=LD(u32,4,(40u+r4),4668115u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),((r3>>0)&255u),4668121u);
if(zf)goto L473af8;
L473adf:steps+=6;
r2=LD(u32,4,(48u+r4),4668127u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L473af8;
L473aed:steps+=4;
ST(u8,1,(0u+r0),((r3>>0)&255u),4668141u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4668146u);
goto L473b1c;
L473af8:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L473b03;
L473afe:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4668163u,4668158u);r4=p;pc=t;goto out;}
L473b03:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4668163u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668168u);r4=p;}
r1=(27u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4668173u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4668178u);r4=p;}
{u32 t=4670640u,p=r4-4;ST(u32,4,p,4668184u,4668179u);r4=p;pc=t;goto out;}
L473b18:steps+=1;
r0=LD(u32,4,(44u+r4),4668184u);
L473b1c:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(57u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4668115u;goto out_flags;}goto L473ad3;}
L473b24:steps+=4;
r6=LD(u32,4,(40u+r4),4668196u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),32u,4668202u);
if(zf)goto L473b4b;
L473b31:steps+=6;
r2=LD(u32,4,(48u+r4),4668209u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L473b4b;
L473b3f:steps+=4;
ST(u8,1,(0u+r0),32u,4668223u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4668229u);
goto L473b73;
L473b4b:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L473b56;
L473b51:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4668246u,4668241u);r4=p;pc=t;goto out;}
L473b56:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4668246u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668251u);r4=p;}
r0=(27u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668256u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4668261u);r4=p;}
r0=(52u+r4);
{u32 t=4670640u,p=r4-4;ST(u32,4,p,4668271u,4668266u);r4=p;pc=t;goto out;}
L473b6f:steps+=1;
r0=LD(u32,4,(44u+r4),4668271u);
L473b73:steps+=4;
r6=LD(u32,4,(40u+r4),4668275u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),33u,4668281u);
if(zf)goto L473b9a;
L473b80:steps+=6;
r2=LD(u32,4,(48u+r4),4668288u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L473b9a;
L473b8e:steps+=4;
ST(u8,1,(0u+r0),33u,4668302u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4668308u);
goto L473bc2;
L473b9a:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L473ba5;
L473ba0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4668325u,4668320u);r4=p;pc=t;goto out;}
L473ba5:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4668325u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668330u);r4=p;}
r2=(27u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4668335u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668340u);r4=p;}
r0=(52u+r4);
{u32 t=4670640u,p=r4-4;ST(u32,4,p,4668350u,4668345u);r4=p;pc=t;goto out;}
L473bbe:steps+=1;
r0=LD(u32,4,(44u+r4),4668350u);
L473bc2:steps+=4;
r6=LD(u32,4,(40u+r4),4668354u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),64u,4668360u);
if(zf)goto L473be9;
L473bcf:steps+=6;
r2=LD(u32,4,(48u+r4),4668367u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L473be9;
L473bdd:steps+=4;
ST(u8,1,(0u+r0),64u,4668381u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4668387u);
goto L473c0d;
L473be9:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L473bf4;
L473bef:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4668404u,4668399u);r4=p;pc=t;goto out;}
L473bf4:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4668404u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668409u);r4=p;}
r1=(27u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4668414u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4668419u);r4=p;}
{u32 t=4670640u,p=r4-4;ST(u32,4,p,4668425u,4668420u);r4=p;pc=t;goto out;}
L473c09:steps+=1;
r0=LD(u32,4,(44u+r4),4668425u);
L473c0d:steps+=4;
r6=LD(u32,4,(40u+r4),4668429u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),35u,4668435u);
if(zf)goto L473c34;
L473c1a:steps+=6;
r2=LD(u32,4,(48u+r4),4668442u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L473c34;
L473c28:steps+=4;
ST(u8,1,(0u+r0),35u,4668456u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4668462u);
goto L473c5c;
L473c34:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L473c3f;
L473c3a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4668479u,4668474u);r4=p;pc=t;goto out;}
L473c3f:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4668479u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668484u);r4=p;}
r0=(27u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668489u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4668494u);r4=p;}
r0=(52u+r4);
{u32 t=4670640u,p=r4-4;ST(u32,4,p,4668504u,4668499u);r4=p;pc=t;goto out;}
L473c58:steps+=1;
r0=LD(u32,4,(44u+r4),4668504u);
L473c5c:steps+=4;
r6=LD(u32,4,(40u+r4),4668508u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),36u,4668514u);
if(zf)goto L473c83;
L473c69:steps+=6;
r2=LD(u32,4,(48u+r4),4668521u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L473c83;
L473c77:steps+=4;
ST(u8,1,(0u+r0),36u,4668535u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4668541u);
goto L473cab;
L473c83:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L473c8e;
L473c89:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4668558u,4668553u);r4=p;pc=t;goto out;}
L473c8e:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4668558u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668563u);r4=p;}
r2=(27u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4668568u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668573u);r4=p;}
r0=(52u+r4);
{u32 t=4670640u,p=r4-4;ST(u32,4,p,4668583u,4668578u);r4=p;pc=t;goto out;}
L473ca7:steps+=1;
r0=LD(u32,4,(44u+r4),4668583u);
L473cab:steps+=4;
r6=LD(u32,4,(40u+r4),4668587u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),37u,4668593u);
if(zf)goto L473cd2;
L473cb8:steps+=6;
r2=LD(u32,4,(48u+r4),4668600u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L473cd2;
L473cc6:steps+=4;
ST(u8,1,(0u+r0),37u,4668614u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4668620u);
goto L473cf6;
L473cd2:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L473cdd;
L473cd8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4668637u,4668632u);r4=p;pc=t;goto out;}
L473cdd:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4668637u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668642u);r4=p;}
r1=(27u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4668647u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4668652u);r4=p;}
{u32 t=4670640u,p=r4-4;ST(u32,4,p,4668658u,4668653u);r4=p;pc=t;goto out;}
L473cf2:steps+=1;
r0=LD(u32,4,(44u+r4),4668658u);
L473cf6:steps+=4;
r6=LD(u32,4,(40u+r4),4668662u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),38u,4668668u);
if(zf)goto L473d1d;
L473d03:steps+=6;
r2=LD(u32,4,(48u+r4),4668675u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L473d1d;
L473d11:steps+=4;
ST(u8,1,(0u+r0),38u,4668689u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4668695u);
goto L473d45;
L473d1d:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L473d28;
L473d23:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4668712u,4668707u);r4=p;pc=t;goto out;}
L473d28:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4668712u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668717u);r4=p;}
r0=(27u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668722u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4668727u);r4=p;}
r0=(52u+r4);
{u32 t=4670640u,p=r4-4;ST(u32,4,p,4668737u,4668732u);r4=p;pc=t;goto out;}
L473d41:steps+=1;
r0=LD(u32,4,(44u+r4),4668737u);
L473d45:steps+=4;
r6=LD(u32,4,(40u+r4),4668741u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),40u,4668747u);
if(zf)goto L473d6c;
L473d52:steps+=6;
r2=LD(u32,4,(48u+r4),4668754u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L473d6c;
L473d60:steps+=4;
ST(u8,1,(0u+r0),40u,4668768u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4668774u);
goto L473d94;
L473d6c:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L473d77;
L473d72:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4668791u,4668786u);r4=p;pc=t;goto out;}
L473d77:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4668791u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668796u);r4=p;}
r2=(27u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4668801u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668806u);r4=p;}
r0=(52u+r4);
{u32 t=4670640u,p=r4-4;ST(u32,4,p,4668816u,4668811u);r4=p;pc=t;goto out;}
L473d90:steps+=1;
r0=LD(u32,4,(44u+r4),4668816u);
L473d94:steps+=4;
r6=LD(u32,4,(40u+r4),4668820u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),41u,4668826u);
if(zf)goto L473dbb;
L473da1:steps+=6;
r2=LD(u32,4,(48u+r4),4668833u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L473dbb;
L473daf:steps+=4;
ST(u8,1,(0u+r0),41u,4668847u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4668853u);
goto L473ddb;
L473dbb:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L473dc6;
L473dc1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4668870u,4668865u);r4=p;pc=t;goto out;}
L473dc6:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4668870u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668875u);r4=p;}
r1=(27u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4668880u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4668885u);r4=p;}
{u32 t=4670640u,p=r4-4;ST(u32,4,p,4668891u,4668886u);r4=p;pc=t;goto out;}
L473ddb:steps+=2;
r1=LD(u32,4,(40u+r4),4668891u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L473de1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L473e2d;
L473de5:steps+=4;
r0=LD(u32,4,(44u+r4),4668901u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L473e20;
L473def:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),4668911u)))<<0)&255u);
{u32 x=LD(u8,1,(0u+r1+(r6<<0)),4668914u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L473dfc;
L473df7:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4668897u;goto out_flags;}goto L473de1;}
L473dfc:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L473e09;
L473e00:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4668928u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4668934u,4668929u);r4=p;pc=t;goto out;}
L473e06:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L473e09:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(56u+r4),4668939u);
ST(u32,4,(0u+X->fs),r1,4668943u);
{u32 x=LD(u32,4,r4,4668950u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4668951u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4668952u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4668953u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4668956u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4668957u);r4+=12;goto out;}
L473e20:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L473e2d;
L473e24:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4668964u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4668970u,4668965u);r4=p;pc=t;goto out;}
L473e2a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L473e2d:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(56u+r4),4668975u);
ST(u32,4,(0u+X->fs),r1,4668979u);
{u32 x=LD(u32,4,r4,4668986u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4668987u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4668988u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4668989u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4668992u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4668993u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
