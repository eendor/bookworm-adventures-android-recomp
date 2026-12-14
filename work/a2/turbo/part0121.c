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
u32 a2_f6163c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6382528u:goto L6163c0;
case 6382553u:goto L6163d9;
case 6382563u:goto L6163e3;
case 6382568u:goto L6163e8;
case 6382577u:goto L6163f1;
case 6382586u:goto L6163fa;
case 6382591u:goto L6163ff;
case 6382594u:goto L616402;
case 6382609u:goto L616411;
case 6382613u:goto L616415;
case 6382619u:goto L61641b;
case 6382634u:goto L61642a;
default:goto out_flags;}
L6163c0:steps+=9;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6382531u);r4=p;}
r5=LD(u32,4,(28u+r4),6382532u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6382536u);r4=p;}
r6=LD(u32,4,(7893968u),6382537u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6382543u);r4=p;}
r1=r3;
r0=r6;
{u32 t=6388048u,p=r4-4;ST(u32,4,p,6382553u,6382548u);r4=p;pc=t;goto out;}
L6163d9:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
ST(u32,4,(20u+r4),r7,6382557u);
if(!zf)goto L6163e8;
L6163e3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6382568u,6382563u);r4=p;pc=t;goto out;}
L6163e8:steps+=3;
{u32 x=r7,y=(LD(u32,4,(4u+r6),6382568u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,6382571u);
if(zf)goto L61641b;
L6163f1:steps+=3;
{u32 x=LD(u32,4,(36u+r7),6382577u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r7),6382581u);
if(cf)goto L6163ff;
L6163fa:steps+=2;
r7=LD(u32,4,(16u+r7),6382586u);
goto L616402;
L6163ff:steps+=1;
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L616402:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6382594u);r4=p;}
r0=LD(u32,4,(20u+r3),6382595u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6382598u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6382599u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6382600u);r4=p;}
r1=r3;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,6382609u,6382604u);r4=p;pc=t;goto out;}
L616411:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L61641b;
L616415:steps+=2;
r0=(16u+r4);
goto L61642a;
L61641b:steps+=4;
r1=LD(u32,4,(4u+r6),6382619u);
ST(u32,4,(28u+r4),r1,6382622u);
ST(u32,4,(24u+r4),r6,6382626u);
r0=(24u+r4);
L61642a:steps+=10;
r2=LD(u32,4,(0u+r0),6382634u);
r0=LD(u32,4,(4u+r0),6382636u);
{u32 x=LD(u32,4,r4,6382639u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,6382640u);
{u32 x=LD(u32,4,r4,6382643u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,6382644u);
r0=r5;
{u32 x=LD(u32,4,r4,6382649u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6382653u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f616440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6382656u:goto L616440;
case 6382736u:goto L616490;
case 6382745u:goto L616499;
case 6382762u:goto L6164aa;
case 6382798u:goto L6164ce;
case 6382806u:goto L6164d6;
case 6382810u:goto L6164da;
case 6382815u:goto L6164df;
case 6382846u:goto L6164fe;
case 6382856u:goto L616508;
case 6382859u:goto L61650b;
case 6382865u:goto L616511;
case 6382896u:goto L616530;
case 6382905u:goto L616539;
case 6382918u:goto L616546;
case 6382940u:goto L61655c;
case 6382946u:goto L616562;
case 6382956u:goto L61656c;
case 6382959u:goto L61656f;
case 6382962u:goto L616572;
default:goto out_flags;}
L616440:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6382656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6382662u);r4=p;}
{u32 x=7155296u,p=r4-4;ST(u32,4,p,x,6382664u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6382669u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6382675u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6382679u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6382680u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6382681u);r4=p;}
r0=LD(u32,4,(7721152u),6382682u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6382689u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6382694u);
r0=LD(u32,4,(8u+r5),6382700u);
ST(u32,4,(0u+r0),7302408u,6382703u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7302408u;
ST(u32,4,(52u+r4),15u,6382716u);
ST(u32,4,(48u+r4),r3,6382724u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6382728u);
r1=(1u+r0);

L616490:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6382736u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6382736u;goto out_flags;}goto L616490;}
L616499:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6382747u);r4=p;}
{u32 x=7302408u,p=r4-4;ST(u32,4,p,x,6382748u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6382762u,6382757u);r4=p;pc=t;goto out;}
L6164aa:steps+=8;
ST(u32,4,(96u+r4),r3,6382762u);
r7=LD(u32,4,(7893980u),6382766u);
r6=LD(u32,4,(472u+r7),6382772u);
r1=(20u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6382788u);r4=p;}
r3=(32u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6382798u,6382793u);r4=p;pc=t;goto out;}
L6164ce:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),6382800u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6164da;
L6164d6:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6164df;
L6164da:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6382815u,6382810u);r4=p;pc=t;goto out;}
L6164df:steps+=8;
{u32 x=LD(u32,4,(4u+r3),6382815u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),6382818u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,6382829u);
{u32 x=LD(u32,4,(52u+r4),6382837u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),6382841u);
if(cf)goto L61650b;
L6164fe:steps+=3;
r0=LD(u32,4,(32u+r4),6382846u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6382850u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6382856u,6382851u);r4=p;pc=t;goto out;}
L616508:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61650b:steps+=2;
{u32 x=LD(u8,1,(4u+r7),6382859u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61656f;
L616511:steps+=7;
r1=LD(u32,4,(0u+r7),6382865u);
r0=r1;
ST(u32,4,(80u+r4),15u,6382869u);
ST(u32,4,(76u+r4),0u,6382877u);
ST(u8,1,(60u+r4),0u,6382885u);
r6=(1u+r0);
r1=(0u+r1);
L616530:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6382896u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6382896u;goto out_flags;}goto L616530;}
L616539:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6382907u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6382908u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6382918u,6382913u);r4=p;pc=t;goto out;}
L616546:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,6382918u);r4=p;}
r1=(60u+r4);
ST(u32,4,(100u+r4),1u,6382927u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,6382940u,6382935u);r4=p;pc=t;goto out;}
L61655c:steps+=2;
{u32 x=LD(u32,4,(80u+r4),6382940u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61656f;
L616562:steps+=3;
r1=LD(u32,4,(60u+r4),6382946u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6382950u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6382956u,6382951u);r4=p;pc=t;goto out;}
L61656c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61656f:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),6382961u);
ST(u32,4,(0u+X->fs),r1,6382965u);
{u32 x=LD(u32,4,r4,6382972u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6382973u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6382974u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6382975u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6382978u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6382979u);r4+=8;goto out;}
L616572:steps+=10;
{u32 x=r4,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(0u+X->fs),r1,6382965u);
{u32 x=LD(u32,4,r4,6382972u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6382973u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6382974u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6382975u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6382978u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6382979u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f616590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6382992u:goto L616590;
case 6383072u:goto L6165e0;
case 6383081u:goto L6165e9;
case 6383098u:goto L6165fa;
case 6383134u:goto L61661e;
case 6383144u:goto L616628;
case 6383148u:goto L61662c;
case 6383153u:goto L616631;
case 6383185u:goto L616651;
case 6383195u:goto L61665b;
case 6383198u:goto L61665e;
case 6383203u:goto L616663;
case 6383232u:goto L616680;
case 6383241u:goto L616689;
case 6383254u:goto L616696;
case 6383276u:goto L6166ac;
case 6383282u:goto L6166b2;
case 6383292u:goto L6166bc;
case 6383295u:goto L6166bf;
default:goto out_flags;}
L616590:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6382992u);r4=p;}
{u32 x=7155248u,p=r4-4;ST(u32,4,p,x,6382994u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6382999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6383005u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6383009u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6383010u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6383011u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6383012u);r4=p;}
r0=LD(u32,4,(7721152u),6383013u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6383020u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6383025u);
r0=LD(u32,4,(108u+r4),6383031u);
ST(u32,4,(0u+r0),7303256u,6383035u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7303256u;
ST(u32,4,(56u+r4),15u,6383048u);
ST(u32,4,(52u+r4),r3,6383056u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6383060u);
r1=(1u+r0);
goto L6165e0;
L6165e0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6383072u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6383072u;goto out_flags;}goto L6165e0;}
L6165e9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6383083u);r4=p;}
{u32 x=7303256u,p=r4-4;ST(u32,4,p,x,6383084u);r4=p;}
r1=(40u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6383098u,6383093u);r4=p;pc=t;goto out;}
L6165fa:steps+=8;
ST(u32,4,(100u+r4),r3,6383098u);
r7=LD(u32,4,(7893980u),6383102u);
r5=LD(u32,4,(472u+r7),6383108u);
r1=(24u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6383124u);r4=p;}
r3=(36u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6383134u,6383129u);r4=p;pc=t;goto out;}
L61661e:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r6),6383136u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61662c;
L616628:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L616631;
L61662c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6383153u,6383148u);r4=p;pc=t;goto out;}
L616631:steps+=8;
{u32 x=LD(u32,4,(4u+r6),6383153u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),6383156u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,6383168u);
{u32 x=LD(u32,4,(56u+r4),6383176u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),6383180u);
if(cf)goto L61665e;
L616651:steps+=3;
r0=LD(u32,4,(36u+r4),6383185u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6383189u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6383195u,6383190u);r4=p;pc=t;goto out;}
L61665b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61665e:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6383198u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6166bf;
L616663:steps+=7;
r1=LD(u32,4,(0u+r6),6383203u);
r0=r1;
ST(u32,4,(84u+r4),15u,6383207u);
ST(u32,4,(80u+r4),r3,6383215u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6383219u);
r7=(1u+r0);
r3=(0u+r3);
L616680:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6383232u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6383232u;goto out_flags;}goto L616680;}
L616689:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6383243u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6383244u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6383254u,6383249u);r4=p;pc=t;goto out;}
L616696:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,6383254u);r4=p;}
r1=(64u+r4);
ST(u32,4,(104u+r4),1u,6383263u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,6383276u,6383271u);r4=p;pc=t;goto out;}
L6166ac:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6383276u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6166bf;
L6166b2:steps+=3;
r1=LD(u32,4,(64u+r4),6383282u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6383286u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6383292u,6383287u);r4=p;pc=t;goto out;}
L6166bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6166bf:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),6383297u);
ST(u32,4,(0u+X->fs),r1,6383301u);
{u32 x=LD(u32,4,r4,6383308u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6383309u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6383310u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6383311u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6383312u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6383316u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6166e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6383328u:goto L6166e0;
case 6383378u:goto L616712;
case 6383399u:goto L616727;
case 6383408u:goto L616730;
case 6383421u:goto L61673d;
case 6383448u:goto L616758;
case 6383457u:goto L616761;
case 6383470u:goto L61676e;
case 6383502u:goto L61678e;
case 6383513u:goto L616799;
case 6383523u:goto L6167a3;
case 6383526u:goto L6167a6;
case 6383548u:goto L6167bc;
case 6383558u:goto L6167c6;
case 6383561u:goto L6167c9;
default:goto out_flags;}
L6166e0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6383328u);r4=p;}
{u32 x=7193824u,p=r4-4;ST(u32,4,p,x,6383330u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6383335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6383341u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6383345u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6383346u);r4=p;}
r0=LD(u32,4,(7721152u),6383347u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6383354u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6383359u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6383369u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6167c9;
L616712:steps+=5;
r0=r6;
ST(u32,4,(64u+r4),15u,6383380u);
ST(u32,4,(60u+r4),r3,6383388u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6383392u);
r2=(1u+r0);
L616727:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6383399u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6383399u;goto out_flags;}goto L616727;}
L616730:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6383410u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6383411u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6383421u,6383416u);r4=p;pc=t;goto out;}
L61673d:steps+=7;
ST(u32,4,(76u+r4),r3,6383421u);
r1=LD(u32,4,(0u+r7),6383425u);
r0=r1;
ST(u32,4,(36u+r4),15u,6383429u);
ST(u32,4,(32u+r4),r3,6383437u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6383441u);
r6=(1u+r0);
L616758:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6383448u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6383448u;goto out_flags;}goto L616758;}
L616761:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6383459u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6383460u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6383470u,6383465u);r4=p;pc=t;goto out;}
L61676e:steps+=11;
r0=LD(u32,4,(84u+r4),6383470u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6383474u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6383475u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6383480u);r4=p;}
r2=(24u+r4);
ST(u8,1,(88u+r4),1u,6383485u);
r0=LD(u32,4,(7893980u),6383490u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6383495u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6383496u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6383502u,6383497u);r4=p;pc=t;goto out;}
L61678e:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(36u+r4),6383507u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6167a6;
L616799:steps+=3;
r1=LD(u32,4,(16u+r4),6383513u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6383517u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6383523u,6383518u);r4=p;pc=t;goto out;}
L6167a3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6167a6:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6383526u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6383530u);
ST(u32,4,(32u+r4),r3,6383538u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6383542u);
if(cf)goto L6167c9;
L6167bc:steps+=3;
r2=LD(u32,4,(44u+r4),6383548u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6383552u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6383558u,6383553u);r4=p;pc=t;goto out;}
L6167c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6167c9:steps+=8;
r0=r7;
r1=LD(u32,4,(68u+r4),6383563u);
ST(u32,4,(0u+X->fs),r1,6383567u);
{u32 x=LD(u32,4,r4,6383574u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6383575u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6383576u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6383580u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6167e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6383584u:goto L6167e0;
case 6383664u:goto L616830;
case 6383673u:goto L616839;
case 6383690u:goto L61684a;
case 6383726u:goto L61686e;
case 6383728u:goto L616870;
case 6383736u:goto L616878;
case 6383740u:goto L61687c;
case 6383745u:goto L616881;
case 6383777u:goto L6168a1;
case 6383787u:goto L6168ab;
case 6383790u:goto L6168ae;
case 6383795u:goto L6168b3;
case 6383824u:goto L6168d0;
case 6383833u:goto L6168d9;
case 6383846u:goto L6168e6;
case 6383868u:goto L6168fc;
case 6383874u:goto L616902;
case 6383884u:goto L61690c;
case 6383887u:goto L61690f;
default:goto out_flags;}
L6167e0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6383584u);r4=p;}
{u32 x=7155200u,p=r4-4;ST(u32,4,p,x,6383586u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6383591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6383597u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6383601u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6383602u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6383603u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6383604u);r4=p;}
r0=LD(u32,4,(7721152u),6383605u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6383612u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6383617u);
r0=LD(u32,4,(108u+r4),6383623u);
ST(u32,4,(0u+r0),7402560u,6383627u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7402560u;
ST(u32,4,(56u+r4),15u,6383640u);
ST(u32,4,(52u+r4),r3,6383648u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6383652u);
r1=(1u+r0);
goto L616830;
L616830:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6383664u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6383664u;goto out_flags;}goto L616830;}
L616839:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6383675u);r4=p;}
{u32 x=7402560u,p=r4-4;ST(u32,4,p,x,6383676u);r4=p;}
r1=(40u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6383690u,6383685u);r4=p;pc=t;goto out;}
L61684a:steps+=8;
ST(u32,4,(100u+r4),r3,6383690u);
r7=LD(u32,4,(7893980u),6383694u);
r5=LD(u32,4,(472u+r7),6383700u);
r1=(24u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6383716u);r4=p;}
r3=(36u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6383726u,6383721u);r4=p;pc=t;goto out;}
L61686e:steps+=1;
r6=r0;
L616870:steps+=4;
r0=LD(u32,4,(0u+r6),6383728u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61687c;
L616878:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L616881;
L61687c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6383745u,6383740u);r4=p;pc=t;goto out;}
L616881:steps+=8;
{u32 x=LD(u32,4,(4u+r6),6383745u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),6383748u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,6383760u);
{u32 x=LD(u32,4,(56u+r4),6383768u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),6383772u);
if(cf)goto L6168ae;
L6168a1:steps+=3;
r0=LD(u32,4,(36u+r4),6383777u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6383781u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6383787u,6383782u);r4=p;pc=t;goto out;}
L6168ab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6168ae:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6383790u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61690f;
L6168b3:steps+=7;
r1=LD(u32,4,(0u+r6),6383795u);
r0=r1;
ST(u32,4,(84u+r4),15u,6383799u);
ST(u32,4,(80u+r4),r3,6383807u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6383811u);
r7=(1u+r0);
r3=(0u+r3);
L6168d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6383824u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6383824u;goto out_flags;}goto L6168d0;}
L6168d9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6383835u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6383836u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6383846u,6383841u);r4=p;pc=t;goto out;}
L6168e6:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,6383846u);r4=p;}
r1=(64u+r4);
ST(u32,4,(104u+r4),1u,6383855u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,6383868u,6383863u);r4=p;pc=t;goto out;}
L6168fc:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6383868u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61690f;
L616902:steps+=3;
r1=LD(u32,4,(64u+r4),6383874u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6383878u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6383884u,6383879u);r4=p;pc=t;goto out;}
L61690c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61690f:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),6383889u);
ST(u32,4,(0u+X->fs),r1,6383893u);
{u32 x=LD(u32,4,r4,6383900u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6383901u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6383902u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6383903u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6383904u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6383908u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f616930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6383920u:goto L616930;
case 6383970u:goto L616962;
case 6383990u:goto L616976;
case 6383991u:goto L616977;
case 6384000u:goto L616980;
case 6384013u:goto L61698d;
case 6384040u:goto L6169a8;
case 6384049u:goto L6169b1;
case 6384062u:goto L6169be;
case 6384094u:goto L6169de;
case 6384105u:goto L6169e9;
case 6384115u:goto L6169f3;
case 6384118u:goto L6169f6;
case 6384140u:goto L616a0c;
case 6384150u:goto L616a16;
case 6384153u:goto L616a19;
default:goto out_flags;}
L616930:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6383920u);r4=p;}
{u32 x=7193776u,p=r4-4;ST(u32,4,p,x,6383922u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6383927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6383933u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6383937u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6383938u);r4=p;}
r0=LD(u32,4,(7721152u),6383939u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6383946u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6383951u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6383961u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L616a19;
L616962:steps+=5;
r0=r6;
ST(u32,4,(64u+r4),15u,6383972u);
ST(u32,4,(60u+r4),r3,6383980u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6383984u);
r2=(1u+r0);
goto L616977;
L616976:steps+=3;
{u32 x=LD(u32,4,(29393672u+r2),6383990u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(29393672u+r2),z,6383990u);}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6383991u;goto out_flags;}goto L616977;}
goto L616980;
L616977:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6383991u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6383991u;goto out_flags;}goto L616977;}
L616980:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6384002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6384003u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6384013u,6384008u);r4=p;pc=t;goto out;}
L61698d:steps+=7;
ST(u32,4,(76u+r4),r3,6384013u);
r1=LD(u32,4,(0u+r7),6384017u);
r0=r1;
ST(u32,4,(36u+r4),15u,6384021u);
ST(u32,4,(32u+r4),r3,6384029u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6384033u);
r6=(1u+r0);
L6169a8:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6384040u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6384040u;goto out_flags;}goto L6169a8;}
L6169b1:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6384051u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6384052u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6384062u,6384057u);r4=p;pc=t;goto out;}
L6169be:steps+=11;
r0=LD(u32,4,(84u+r4),6384062u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6384066u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6384067u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6384072u);r4=p;}
r2=(24u+r4);
ST(u8,1,(88u+r4),1u,6384077u);
r0=LD(u32,4,(7893980u),6384082u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6384087u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6384088u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6384094u,6384089u);r4=p;pc=t;goto out;}
L6169de:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(36u+r4),6384099u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6169f6;
L6169e9:steps+=3;
r1=LD(u32,4,(16u+r4),6384105u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6384109u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6384115u,6384110u);r4=p;pc=t;goto out;}
L6169f3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6169f6:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6384118u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6384122u);
ST(u32,4,(32u+r4),r3,6384130u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6384134u);
if(cf)goto L616a19;
L616a0c:steps+=3;
r2=LD(u32,4,(44u+r4),6384140u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6384144u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6384150u,6384145u);r4=p;pc=t;goto out;}
L616a16:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L616a19:steps+=8;
r0=r7;
r1=LD(u32,4,(68u+r4),6384155u);
ST(u32,4,(0u+X->fs),r1,6384159u);
{u32 x=LD(u32,4,r4,6384166u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6384167u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6384168u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6384172u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f616a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6384176u:goto L616a30;
case 6384223u:goto L616a5f;
case 6384256u:goto L616a80;
case 6384265u:goto L616a89;
case 6384282u:goto L616a9a;
case 6384310u:goto L616ab6;
case 6384319u:goto L616abf;
case 6384336u:goto L616ad0;
case 6384364u:goto L616aec;
case 6384371u:goto L616af3;
case 6384381u:goto L616afd;
case 6384384u:goto L616b00;
case 6384407u:goto L616b17;
case 6384417u:goto L616b21;
case 6384420u:goto L616b24;
default:goto out_flags;}
L616a30:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6384176u);r4=p;}
{u32 x=7162192u,p=r4-4;ST(u32,4,p,x,6384178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6384183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6384189u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6384193u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6384194u);r4=p;}
r0=LD(u32,4,(7721152u),6384195u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6384202u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6384207u);
r5=LD(u32,4,(84u+r4),6384213u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6384217u);r4=p;}
{u32 t=6386560u,p=r4-4;ST(u32,4,p,6384223u,6384218u);r4=p;pc=t;goto out;}
L616a5f:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7402560u;
ST(u32,4,(64u+r4),15u,6384230u);
ST(u32,4,(60u+r4),r3,6384238u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6384242u);
r2=(1u+r0);
r4=(0u+r4);
L616a80:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6384256u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6384256u;goto out_flags;}goto L616a80;}
L616a89:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6384267u);r4=p;}
{u32 x=7402560u,p=r4-4;ST(u32,4,p,x,6384268u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6384282u,6384277u);r4=p;pc=t;goto out;}
L616a9a:steps+=6;
ST(u32,4,(76u+r4),r3,6384282u);
r0=7401072u;
ST(u32,4,(36u+r4),15u,6384291u);
ST(u32,4,(32u+r4),r3,6384299u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6384303u);
r2=(1u+r0);
L616ab6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6384310u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6384310u;goto out_flags;}goto L616ab6;}
L616abf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6384321u);r4=p;}
{u32 x=7401072u,p=r4-4;ST(u32,4,p,x,6384322u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6384336u,6384331u);r4=p;pc=t;goto out;}
L616ad0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6384336u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6384341u);r4=p;}
r1=(20u+r4);
ST(u8,1,(84u+r4),1u,6384346u);
r2=LD(u32,4,(7893980u),6384351u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6384357u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6384358u);r4=p;}
{u32 t=6563872u,p=r4-4;ST(u32,4,p,6384364u,6384359u);r4=p;pc=t;goto out;}
L616aec:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6384364u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L616b00;
L616af3:steps+=3;
r0=LD(u32,4,(16u+r4),6384371u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6384375u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6384381u,6384376u);r4=p;pc=t;goto out;}
L616afd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L616b00:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6384384u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6384389u);
ST(u32,4,(32u+r4),r3,6384397u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6384401u);
if(cf)goto L616b24;
L616b17:steps+=3;
r1=LD(u32,4,(44u+r4),6384407u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6384411u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6384417u,6384412u);r4=p;pc=t;goto out;}
L616b21:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L616b24:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6384422u);
ST(u32,4,(0u+X->fs),r1,6384426u);
{u32 x=LD(u32,4,r4,6384433u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6384434u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6384435u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6384439u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f616b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6384448u:goto L616b40;
case 6384498u:goto L616b72;
case 6384519u:goto L616b87;
case 6384528u:goto L616b90;
case 6384541u:goto L616b9d;
case 6384568u:goto L616bb8;
case 6384577u:goto L616bc1;
case 6384590u:goto L616bce;
case 6384622u:goto L616bee;
case 6384633u:goto L616bf9;
case 6384643u:goto L616c03;
case 6384646u:goto L616c06;
case 6384668u:goto L616c1c;
case 6384678u:goto L616c26;
case 6384681u:goto L616c29;
default:goto out_flags;}
L616b40:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6384448u);r4=p;}
{u32 x=7193728u,p=r4-4;ST(u32,4,p,x,6384450u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6384455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6384461u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6384465u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6384466u);r4=p;}
r0=LD(u32,4,(7721152u),6384467u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6384474u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6384479u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6384489u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L616c29;
L616b72:steps+=5;
r0=r6;
ST(u32,4,(64u+r4),15u,6384500u);
ST(u32,4,(60u+r4),r3,6384508u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6384512u);
r2=(1u+r0);
L616b87:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6384519u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6384519u;goto out_flags;}goto L616b87;}
L616b90:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6384530u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6384531u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6384541u,6384536u);r4=p;pc=t;goto out;}
L616b9d:steps+=7;
ST(u32,4,(76u+r4),r3,6384541u);
r1=LD(u32,4,(0u+r7),6384545u);
r0=r1;
ST(u32,4,(36u+r4),15u,6384549u);
ST(u32,4,(32u+r4),r3,6384557u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6384561u);
r6=(1u+r0);
L616bb8:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6384568u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6384568u;goto out_flags;}goto L616bb8;}
L616bc1:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6384579u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6384580u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6384590u,6384585u);r4=p;pc=t;goto out;}
L616bce:steps+=11;
r0=LD(u32,4,(84u+r4),6384590u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6384594u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6384595u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6384600u);r4=p;}
r2=(24u+r4);
ST(u8,1,(88u+r4),1u,6384605u);
r0=LD(u32,4,(7893980u),6384610u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6384615u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6384616u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6384622u,6384617u);r4=p;pc=t;goto out;}
L616bee:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(36u+r4),6384627u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L616c06;
L616bf9:steps+=3;
r1=LD(u32,4,(16u+r4),6384633u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6384637u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6384643u,6384638u);r4=p;pc=t;goto out;}
L616c03:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L616c06:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6384646u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6384650u);
ST(u32,4,(32u+r4),r3,6384658u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6384662u);
if(cf)goto L616c29;
L616c1c:steps+=3;
r2=LD(u32,4,(44u+r4),6384668u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6384672u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6384678u,6384673u);r4=p;pc=t;goto out;}
L616c26:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L616c29:steps+=8;
r0=r7;
r1=LD(u32,4,(68u+r4),6384683u);
ST(u32,4,(0u+X->fs),r1,6384687u);
{u32 x=LD(u32,4,r4,6384694u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6384695u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6384696u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6384700u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f616c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6384704u:goto L616c40;
case 6384751u:goto L616c6f;
case 6384784u:goto L616c90;
case 6384793u:goto L616c99;
case 6384810u:goto L616caa;
case 6384838u:goto L616cc6;
case 6384847u:goto L616ccf;
case 6384864u:goto L616ce0;
case 6384892u:goto L616cfc;
case 6384899u:goto L616d03;
case 6384909u:goto L616d0d;
case 6384912u:goto L616d10;
case 6384935u:goto L616d27;
case 6384945u:goto L616d31;
case 6384948u:goto L616d34;
default:goto out_flags;}
L616c40:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6384704u);r4=p;}
{u32 x=7162144u,p=r4-4;ST(u32,4,p,x,6384706u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6384711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6384717u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6384721u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6384722u);r4=p;}
r0=LD(u32,4,(7721152u),6384723u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6384730u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6384735u);
r5=LD(u32,4,(84u+r4),6384741u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6384745u);r4=p;}
{u32 t=6386896u,p=r4-4;ST(u32,4,p,6384751u,6384746u);r4=p;pc=t;goto out;}
L616c6f:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7402560u;
ST(u32,4,(64u+r4),15u,6384758u);
ST(u32,4,(60u+r4),r3,6384766u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6384770u);
r2=(1u+r0);
r4=(0u+r4);
L616c90:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6384784u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6384784u;goto out_flags;}goto L616c90;}
L616c99:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6384795u);r4=p;}
{u32 x=7402560u,p=r4-4;ST(u32,4,p,x,6384796u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6384810u,6384805u);r4=p;pc=t;goto out;}
L616caa:steps+=6;
ST(u32,4,(76u+r4),r3,6384810u);
r0=7303676u;
ST(u32,4,(36u+r4),15u,6384819u);
ST(u32,4,(32u+r4),r3,6384827u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6384831u);
r2=(1u+r0);
L616cc6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6384838u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6384838u;goto out_flags;}goto L616cc6;}
L616ccf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6384849u);r4=p;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,6384850u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6384864u,6384859u);r4=p;pc=t;goto out;}
L616ce0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6384864u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6384869u);r4=p;}
r1=(20u+r4);
ST(u8,1,(84u+r4),1u,6384874u);
r2=LD(u32,4,(7893980u),6384879u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6384885u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6384886u);r4=p;}
{u32 t=6563872u,p=r4-4;ST(u32,4,p,6384892u,6384887u);r4=p;pc=t;goto out;}
L616cfc:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6384892u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L616d10;
L616d03:steps+=3;
r0=LD(u32,4,(16u+r4),6384899u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6384903u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6384909u,6384904u);r4=p;pc=t;goto out;}
L616d0d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L616d10:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6384912u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6384917u);
ST(u32,4,(32u+r4),r3,6384925u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6384929u);
if(cf)goto L616d34;
L616d27:steps+=3;
r1=LD(u32,4,(44u+r4),6384935u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6384939u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6384945u,6384940u);r4=p;pc=t;goto out;}
L616d31:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L616d34:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6384950u);
ST(u32,4,(0u+X->fs),r1,6384954u);
{u32 x=LD(u32,4,r4,6384961u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6384962u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6384963u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6384967u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f616d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6384976u:goto L616d50;
case 6385026u:goto L616d82;
case 6385047u:goto L616d97;
case 6385056u:goto L616da0;
case 6385069u:goto L616dad;
case 6385096u:goto L616dc8;
case 6385105u:goto L616dd1;
case 6385118u:goto L616dde;
case 6385150u:goto L616dfe;
case 6385161u:goto L616e09;
case 6385171u:goto L616e13;
case 6385174u:goto L616e16;
case 6385196u:goto L616e2c;
case 6385206u:goto L616e36;
case 6385209u:goto L616e39;
default:goto out_flags;}
L616d50:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6384976u);r4=p;}
{u32 x=7193680u,p=r4-4;ST(u32,4,p,x,6384978u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6384983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6384989u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6384993u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6384994u);r4=p;}
r0=LD(u32,4,(7721152u),6384995u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6385002u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6385007u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6385017u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L616e39;
L616d82:steps+=5;
r0=r6;
ST(u32,4,(64u+r4),15u,6385028u);
ST(u32,4,(60u+r4),r3,6385036u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6385040u);
r2=(1u+r0);
L616d97:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6385047u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6385047u;goto out_flags;}goto L616d97;}
L616da0:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6385058u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6385059u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6385069u,6385064u);r4=p;pc=t;goto out;}
L616dad:steps+=7;
ST(u32,4,(76u+r4),r3,6385069u);
r1=LD(u32,4,(0u+r7),6385073u);
r0=r1;
ST(u32,4,(36u+r4),15u,6385077u);
ST(u32,4,(32u+r4),r3,6385085u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6385089u);
r6=(1u+r0);
L616dc8:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6385096u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6385096u;goto out_flags;}goto L616dc8;}
L616dd1:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6385107u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6385108u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6385118u,6385113u);r4=p;pc=t;goto out;}
L616dde:steps+=11;
r0=LD(u32,4,(84u+r4),6385118u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6385122u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6385123u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6385128u);r4=p;}
r2=(24u+r4);
ST(u8,1,(88u+r4),1u,6385133u);
r0=LD(u32,4,(7893980u),6385138u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6385143u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6385144u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6385150u,6385145u);r4=p;pc=t;goto out;}
L616dfe:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(36u+r4),6385155u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L616e16;
L616e09:steps+=3;
r1=LD(u32,4,(16u+r4),6385161u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6385165u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6385171u,6385166u);r4=p;pc=t;goto out;}
L616e13:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L616e16:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6385174u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6385178u);
ST(u32,4,(32u+r4),r3,6385186u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6385190u);
if(cf)goto L616e39;
L616e2c:steps+=3;
r2=LD(u32,4,(44u+r4),6385196u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6385200u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6385206u,6385201u);r4=p;pc=t;goto out;}
L616e36:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L616e39:steps+=8;
r0=r7;
r1=LD(u32,4,(68u+r4),6385211u);
ST(u32,4,(0u+X->fs),r1,6385215u);
{u32 x=LD(u32,4,r4,6385222u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6385223u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6385224u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6385228u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f616e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6385232u:goto L616e50;
case 6385250u:goto L616e62;
case 6385276u:goto L616e7c;
case 6385284u:goto L616e84;
case 6385288u:goto L616e88;
case 6385293u:goto L616e8d;
case 6385301u:goto L616e95;
case 6385305u:goto L616e99;
case 6385310u:goto L616e9e;
case 6385331u:goto L616eb3;
case 6385345u:goto L616ec1;
case 6385353u:goto L616ec9;
case 6385358u:goto L616ece;
case 6385373u:goto L616edd;
case 6385378u:goto L616ee2;
case 6385383u:goto L616ee7;
default:goto out_flags;}
L616e50:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6385232u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6385233u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6385234u);r4=p;}
r5=LD(u32,4,(28u+r4),6385235u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6385239u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6385242u);r4=p;}
r7=LD(u32,4,(4u+r6),6385243u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L616e7c;
L616e62:steps+=10;
r3=LD(u32,4,(8u+r6),6385250u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6385262u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6385262u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L616e84;
L616e7c:steps+=3;
r3=LD(u32,4,(32u+r4),6385276u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L616eb3;
L616e84:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L616e8d;
L616e88:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6385293u,6385288u);r4=p;pc=t;goto out;}
L616e8d:steps+=3;
r3=LD(u32,4,(32u+r4),6385293u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L616e99;
L616e95:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L616e9e;
L616e99:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6385310u,6385305u);r4=p;pc=t;goto out;}
L616e9e:steps+=8;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6385319u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6385319u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L616eb3:steps+=6;
r1=LD(u32,4,(28u+r4),6385331u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6385335u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6385336u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6385337u);r4=p;}
r1=r6;
{u32 t=6387232u,p=r4-4;ST(u32,4,p,6385345u,6385340u);r4=p;pc=t;goto out;}
L616ec1:steps+=3;
r3=LD(u32,4,(4u+r6),6385345u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),6385348u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L616ece;
L616ec9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6385358u,6385353u);r4=p;pc=t;goto out;}
L616ece:steps+=5;
r2=(0u+r7+(r7<<2));
r7=(0u+r3+(r2<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),6385364u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,6385367u);
if(!(cf|zf))goto L616ee2;
L616edd:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),6385373u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L616ee7;
L616ee2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6385383u,6385378u);r4=p;pc=t;goto out;}
L616ee7:steps+=9;
r0=LD(u32,4,(24u+r4),6385383u);
ST(u32,4,(4u+r0),r7,6385387u);
{u32 x=LD(u32,4,r4,6385390u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,6385391u);
{u32 x=LD(u32,4,r4,6385393u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6385394u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6385395u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6385396u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6385397u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f616f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6385408u:goto L616f00;
case 6385457u:goto L616f31;
case 6385492u:goto L616f54;
case 6385510u:goto L616f66;
case 6385533u:goto L616f7d;
case 6385549u:goto L616f8d;
case 6385566u:goto L616f9e;
case 6385582u:goto L616fae;
case 6385589u:goto L616fb5;
case 6385598u:goto L616fbe;
case 6385602u:goto L616fc2;
case 6385613u:goto L616fcd;
case 6385616u:goto L616fd0;
case 6385634u:goto L616fe2;
case 6385643u:goto L616feb;
case 6385652u:goto L616ff4;
case 6385677u:goto L61700d;
case 6385682u:goto L617012;
case 6385690u:goto L61701a;
case 6385718u:goto L617036;
case 6385720u:goto L617038;
case 6385728u:goto L617040;
case 6385750u:goto L617056;
case 6385754u:goto L61705a;
case 6385762u:goto L617062;
case 6385800u:goto L617088;
case 6385803u:goto L61708b;
case 6385817u:goto L617099;
case 6385822u:goto L61709e;
case 6385829u:goto L6170a5;
case 6385833u:goto L6170a9;
case 6385836u:goto L6170ac;
case 6385841u:goto L6170b1;
case 6385857u:goto L6170c1;
default:goto out_flags;}
L616f00:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6385408u);r4=p;}
{u32 x=7087800u,p=r4-4;ST(u32,4,p,x,6385410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6385415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6385421u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6385425u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6385426u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6385427u);r4=p;}
r0=LD(u32,4,(7721152u),6385428u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6385435u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6385440u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),6385448u),y=(134217726u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L616f7d;
L616f31:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6385457u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,6385461u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6385470u);
ST(u32,4,(48u+r4),r6,6385478u);
ST(u8,1,(32u+r4),0u,6385482u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6385492u,6385487u);r4=p;pc=t;goto out;}
L616f54:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6385496u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,6385501u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6385510u,6385505u);r4=p;pc=t;goto out;}
L616f66:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6385510u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6385519u);r4=p;}
ST(u32,4,(56u+r4),7231132u,6385520u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6385533u,6385528u);r4=p;pc=t;goto out;}
L616f7d:steps+=7;
r2=LD(u32,4,(116u+r4),6385533u);
r0=LD(u32,4,(4u+r7),6385537u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6385540u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6385541u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6385542u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6385543u);r4=p;}
{u32 t=6388192u,p=r4-4;ST(u32,4,p,6385549u,6385544u);r4=p;pc=t;goto out;}
L616f8d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),6385551u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),6385559u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6385559u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L616fae;
L616f9e:steps+=6;
ST(u32,4,(4u+r0),r5,6385566u);
r0=LD(u32,4,(4u+r7),6385569u);
ST(u32,4,(0u+r0),r5,6385572u);
r1=LD(u32,4,(4u+r7),6385574u);
ST(u32,4,(8u+r1),r5,6385577u);
goto L616fd0;
L616fae:steps+=2;
{u32 x=LD(u8,1,(112u+r4),6385582u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L616fc2;
L616fb5:steps+=4;
ST(u32,4,(0u+r6),r5,6385589u);
r0=LD(u32,4,(4u+r7),6385591u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),6385594u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L616fd0;
L616fbe:steps+=2;
ST(u32,4,(0u+r0),r5,6385598u);
goto L616fd0;
L616fc2:steps+=4;
ST(u32,4,(8u+r6),r5,6385602u);
r0=LD(u32,4,(4u+r7),6385605u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),6385608u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L616fd0;
L616fcd:steps+=1;
ST(u32,4,(8u+r0),r5,6385613u);
L616fd0:steps+=5;
r2=LD(u32,4,(4u+r5),6385616u);
{u32 x=LD(u8,1,(44u+r2),6385619u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L6170c1;
L616fe2:steps+=4;
r1=LD(u32,4,(0u+r0),6385634u);
r2=LD(u32,4,(4u+r1),6385636u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6385639u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L617038;
L616feb:steps+=3;
r2=LD(u32,4,(8u+r2),6385643u);
{u32 x=LD(u8,1,(44u+r2),6385646u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61700d;
L616ff4:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),6385652u);
ST(u8,1,(44u+r2),((r3>>0)&255u),6385655u);
r2=LD(u32,4,(0u+r0),6385658u);
r1=LD(u32,4,(4u+r2),6385660u);
ST(u8,1,(44u+r1),0u,6385663u);
r2=LD(u32,4,(0u+r0),6385667u);
r6=LD(u32,4,(4u+r2),6385669u);
goto L6170b1;
L61700d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),6385677u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61701a;
L617012:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6385682u);r4=p;}
r6=r1;
{u32 t=6386448u,p=r4-4;ST(u32,4,p,6385690u,6385685u);r4=p;pc=t;goto out;}
L61701a:steps+=9;
r0=LD(u32,4,(4u+r6),6385690u);
ST(u8,1,(44u+r0),((r3>>0)&255u),6385693u);
r1=LD(u32,4,(4u+r6),6385696u);
r2=LD(u32,4,(4u+r1),6385699u);
ST(u8,1,(44u+r2),0u,6385702u);
r0=LD(u32,4,(4u+r6),6385706u);
r1=LD(u32,4,(4u+r0),6385709u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6385712u);r4=p;}
{u32 t=4218000u,p=r4-4;ST(u32,4,p,6385718u,6385713u);r4=p;pc=t;goto out;}
L617036:steps+=1;
goto L6170b1;
L617038:steps+=3;
r2=LD(u32,4,(0u+r2),6385720u);
{u32 x=LD(u8,1,(44u+r2),6385722u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L617056;
L617040:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),6385728u);
ST(u8,1,(44u+r2),((r3>>0)&255u),6385731u);
r2=LD(u32,4,(0u+r0),6385734u);
r1=LD(u32,4,(4u+r2),6385736u);
ST(u8,1,(44u+r1),0u,6385739u);
r2=LD(u32,4,(0u+r0),6385743u);
r6=LD(u32,4,(4u+r2),6385745u);
goto L6170b1;
L617056:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),6385750u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L617062;
L61705a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6385754u);r4=p;}
r6=r1;
{u32 t=4218000u,p=r4-4;ST(u32,4,p,6385762u,6385757u);r4=p;pc=t;goto out;}
L617062:steps+=13;
r0=LD(u32,4,(4u+r6),6385762u);
ST(u8,1,(44u+r0),((r3>>0)&255u),6385765u);
r1=LD(u32,4,(4u+r6),6385768u);
r2=LD(u32,4,(4u+r1),6385771u);
ST(u8,1,(44u+r2),0u,6385774u);
r0=LD(u32,4,(4u+r6),6385778u);
r0=LD(u32,4,(4u+r0),6385781u);
r1=LD(u32,4,(8u+r0),6385784u);
r2=LD(u32,4,(0u+r1),6385787u);
ST(u32,4,(8u+r0),r2,6385789u);
r2=LD(u32,4,(0u+r1),6385792u);
{u32 x=LD(u8,1,(45u+r2),6385794u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61708b;
L617088:steps+=1;
ST(u32,4,(4u+r2),r0,6385800u);
L61708b:steps+=5;
r2=LD(u32,4,(4u+r0),6385803u);
ST(u32,4,(4u+r1),r2,6385806u);
r2=LD(u32,4,(4u+r7),6385809u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6385812u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61709e;
L617099:steps+=2;
ST(u32,4,(4u+r2),r1,6385817u);
goto L6170ac;
L61709e:steps+=3;
r2=LD(u32,4,(4u+r0),6385822u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),6385825u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6170a9;
L6170a5:steps+=2;
ST(u32,4,(0u+r2),r1,6385829u);
goto L6170ac;
L6170a9:steps+=1;
ST(u32,4,(8u+r2),r1,6385833u);
L6170ac:steps+=2;
ST(u32,4,(0u+r1),r0,6385836u);
ST(u32,4,(4u+r0),r1,6385838u);
L6170b1:steps+=4;
r1=LD(u32,4,(4u+r6),6385841u);
{u32 x=LD(u8,1,(44u+r1),6385844u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=6385634u;goto out_flags;}goto L616fe2;}
L6170c1:steps+=14;
r2=LD(u32,4,(4u+r7),6385857u);
r0=LD(u32,4,(4u+r2),6385860u);
ST(u8,1,(44u+r0),((r3>>0)&255u),6385863u);
r0=LD(u32,4,(108u+r4),6385866u);
ST(u32,4,(4u+r0),r5,6385870u);
ST(u32,4,(0u+r0),r7,6385873u);
r1=LD(u32,4,(92u+r4),6385875u);
ST(u32,4,(0u+X->fs),r1,6385879u);
{u32 x=LD(u32,4,r4,6385886u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6385887u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6385888u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6385889u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6385893u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6170f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6385904u:goto L6170f0;
case 6385926u:goto L617106;
case 6385941u:goto L617115;
case 6385953u:goto L617121;
case 6385967u:goto L61712f;
case 6385971u:goto L617133;
case 6385976u:goto L617138;
case 6385986u:goto L617142;
case 6386000u:goto L617150;
case 6386008u:goto L617158;
case 6386021u:goto L617165;
case 6386033u:goto L617171;
case 6386044u:goto L61717c;
case 6386048u:goto L617180;
case 6386053u:goto L617185;
case 6386059u:goto L61718b;
case 6386077u:goto L61719d;
case 6386085u:goto L6171a5;
case 6386106u:goto L6171ba;
case 6386118u:goto L6171c6;
case 6386136u:goto L6171d8;
case 6386140u:goto L6171dc;
case 6386161u:goto L6171f1;
case 6386175u:goto L6171ff;
case 6386179u:goto L617203;
case 6386191u:goto L61720f;
case 6386201u:goto L617219;
case 6386213u:goto L617225;
case 6386225u:goto L617231;
case 6386237u:goto L61723d;
case 6386241u:goto L617241;
case 6386252u:goto L61724c;
case 6386260u:goto L617254;
case 6386292u:goto L617274;
case 6386305u:goto L617281;
case 6386313u:goto L617289;
case 6386325u:goto L617295;
case 6386329u:goto L617299;
case 6386344u:goto L6172a8;
case 6386357u:goto L6172b5;
case 6386369u:goto L6172c1;
case 6386384u:goto L6172d0;
case 6386396u:goto L6172dc;
case 6386400u:goto L6172e0;
case 6386411u:goto L6172eb;
default:goto out_flags;}
L6170f0:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6385907u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6385908u);r4=p;}
r5=LD(u32,4,(40u+r4),6385909u);
r3=r0;
{u32 x=LD(u32,4,(8u+r3),6385915u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),6385919u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6385922u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6385923u);r4=p;}
if(!zf)goto L617121;
L617106:steps+=6;
r0=LD(u32,4,(52u+r4),6385926u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6385930u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6385931u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6385933u);r4=p;}
r7=r3;
{u32 t=6388736u,p=r4-4;ST(u32,4,p,6385941u,6385936u);r4=p;pc=t;goto out;}
L617115:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,6385943u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6385944u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6385945u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6385946u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6385950u);r4+=20;goto out;}
L617121:steps+=5;
r7=LD(u32,4,(56u+r4),6385953u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),6385959u);
ST(u32,4,(32u+r4),r2,6385961u);
if(zf)goto L617133;
L61712f:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L617138;
L617133:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6385976u,6385971u);r4=p;pc=t;goto out;}
L617138:steps+=3;
r6=LD(u32,4,(60u+r4),6385976u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),6385980u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L617171;
L617142:steps+=4;
r7=LD(u32,4,(52u+r4),6385986u);
r0=(12u+r6);
r1=r7;
{u32 t=4213600u,p=r4-4;ST(u32,4,p,6386000u,6385995u);r4=p;pc=t;goto out;}
L617150:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6172e0;
L617158:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6386008u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6386009u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6386011u);r4=p;}
r1=r6;
r7=r3;
{u32 t=6388736u,p=r4-4;ST(u32,4,p,6386021u,6386016u);r4=p;pc=t;goto out;}
L617165:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,6386023u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6386024u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6386025u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6386026u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6386030u);r4+=20;goto out;}
L617171:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),6386035u);
ST(u32,4,(32u+r4),r0,6386038u);
if(zf)goto L617180;
L61717c:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L617185;
L617180:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6386053u,6386048u);r4=p;pc=t;goto out;}
L617185:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),6386053u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6171c6;
L61718b:steps+=5;
r1=LD(u32,4,(4u+r3),6386059u);
r1=LD(u32,4,(8u+r1),6386062u);
r0=LD(u32,4,(52u+r4),6386065u);
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4213600u,p=r4-4;ST(u32,4,p,6386077u,6386072u);r4=p;pc=t;goto out;}
L61719d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6172dc;
L6171a5:steps+=8;
r2=LD(u32,4,(52u+r4),6386085u);
r0=LD(u32,4,(4u+r3),6386089u);
r1=LD(u32,4,(8u+r0),6386092u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6386095u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6386096u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6386098u);r4=p;}
r7=r3;
{u32 t=6388736u,p=r4-4;ST(u32,4,p,6386106u,6386101u);r4=p;pc=t;goto out;}
L6171ba:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,6386108u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6386109u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6386110u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6386111u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6386115u);r4+=20;goto out;}
L6171c6:steps+=5;
r7=LD(u32,4,(52u+r4),6386118u);
r0=(12u+r6);
r1=r7;
ST(u32,4,(48u+r4),r0,6386127u);
{u32 t=4213600u,p=r4-4;ST(u32,4,p,6386136u,6386131u);r4=p;pc=t;goto out;}
L6171d8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L617241;
L6171dc:steps+=5;
r1=LD(u32,4,(56u+r4),6386140u);
ST(u32,4,(24u+r4),r6,6386144u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r1,6386152u);
{u32 t=6644000u,p=r4-4;ST(u32,4,p,6386161u,6386156u);r4=p;pc=t;goto out;}
L6171f1:steps+=4;
r6=LD(u32,4,(24u+r4),6386161u);
r1=(12u+r6);
r0=r7;
{u32 t=4213600u,p=r4-4;ST(u32,4,p,6386175u,6386170u);r4=p;pc=t;goto out;}
L6171ff:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61723d;
L617203:steps+=5;
r2=LD(u32,4,(8u+r6),6386179u);
{u32 x=LD(u8,1,(45u+r2),6386182u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6386186u);r4=p;}
r7=r3;
if(zf)goto L617225;
L61720f:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6386191u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6386193u);r4=p;}
r1=r6;
{u32 t=6388736u,p=r4-4;ST(u32,4,p,6386201u,6386196u);r4=p;pc=t;goto out;}
L617219:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,6386203u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6386204u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6386205u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6386206u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6386210u);r4+=20;goto out;}
L617225:steps+=4;
r1=LD(u32,4,(64u+r4),6386213u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6386217u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6386219u);r4=p;}
{u32 t=6388736u,p=r4-4;ST(u32,4,p,6386225u,6386220u);r4=p;pc=t;goto out;}
L617231:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,6386227u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6386228u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6386229u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6386230u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6386234u);r4+=20;goto out;}
L61723d:steps+=1;
r6=LD(u32,4,(60u+r4),6386237u);
L617241:steps+=3;
r1=LD(u32,4,(48u+r4),6386241u);
r0=r7;
{u32 t=4213600u,p=r4-4;ST(u32,4,p,6386252u,6386247u);r4=p;pc=t;goto out;}
L61724c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6172dc;
L617254:steps+=8;
r0=LD(u32,4,(56u+r4),6386260u);
r1=LD(u32,4,(4u+r3),6386264u);
ST(u32,4,(24u+r4),r6,6386267u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r0,6386275u);
ST(u32,4,(32u+r4),r1,6386279u);
ST(u32,4,(28u+r4),r3,6386283u);
{u32 t=5648416u,p=r4-4;ST(u32,4,p,6386292u,6386287u);r4=p;pc=t;goto out;}
L617274:steps+=3;
r6=(28u+r4);
r7=(20u+r4);
{u32 t=5504320u,p=r4-4;ST(u32,4,p,6386305u,6386300u);r4=p;pc=t;goto out;}
L617281:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(24u+r4),6386307u);
if(!zf)goto L617299;
L617289:steps+=3;
r1=LD(u32,4,(52u+r4),6386313u);
r0=(12u+r6);
{u32 t=4213600u,p=r4-4;ST(u32,4,p,6386325u,6386320u);r4=p;pc=t;goto out;}
L617295:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6172dc;
L617299:steps+=5;
r1=LD(u32,4,(60u+r4),6386329u);
r2=LD(u32,4,(8u+r1),6386333u);
{u32 x=LD(u8,1,(45u+r2),6386336u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L6172c1;
L6172a8:steps+=5;
r0=LD(u32,4,(52u+r4),6386344u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6386348u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6386349u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6386351u);r4=p;}
{u32 t=6388736u,p=r4-4;ST(u32,4,p,6386357u,6386352u);r4=p;pc=t;goto out;}
L6172b5:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,6386359u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6386360u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6386361u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6386362u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6386366u);r4+=20;goto out;}
L6172c1:steps+=6;
r1=LD(u32,4,(52u+r4),6386369u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6386373u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6386374u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6386376u);r4=p;}
r1=r6;
{u32 t=6388736u,p=r4-4;ST(u32,4,p,6386384u,6386379u);r4=p;pc=t;goto out;}
L6172d0:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,6386386u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6386387u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6386388u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6386389u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6386393u);r4+=20;goto out;}
L6172dc:steps+=1;
r7=LD(u32,4,(52u+r4),6386396u);
L6172e0:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6386400u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6386401u);r4=p;}
r3=(36u+r4);
{u32 t=6388384u,p=r4-4;ST(u32,4,p,6386411u,6386406u);r4=p;pc=t;goto out;}
L6172eb:steps+=11;
r2=LD(u32,4,(0u+r0),6386411u);
ST(u32,4,(0u+r5),r2,6386413u);
r0=LD(u32,4,(4u+r0),6386416u);
{u32 x=LD(u32,4,r4,6386419u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,6386420u);
{u32 x=LD(u32,4,r4,6386423u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6386426u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6386427u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6386431u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f617310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6386448u:goto L617310;
case 6386464u:goto L617320;
case 6386467u:goto L617323;
case 6386485u:goto L617335;
case 6386496u:goto L617340;
case 6386503u:goto L617347;
case 6386513u:goto L617351;
default:goto out_flags;}
L617310:steps+=6;
r0=LD(u32,4,(8u+r1),6386448u);
r2=LD(u32,4,(0u+r0),6386451u);
ST(u32,4,(8u+r1),r2,6386453u);
r2=LD(u32,4,(0u+r0),6386456u);
{u32 x=LD(u8,1,(45u+r2),6386458u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L617323;
L617320:steps+=1;
ST(u32,4,(4u+r2),r1,6386464u);
L617323:steps+=6;
r2=LD(u32,4,(4u+r1),6386467u);
ST(u32,4,(4u+r0),r2,6386470u);
r2=LD(u32,4,(4u+r4),6386473u);
r2=LD(u32,4,(4u+r2),6386477u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),6386480u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L617340;
L617335:steps+=4;
ST(u32,4,(4u+r2),r0,6386485u);
ST(u32,4,(0u+r0),r1,6386488u);
ST(u32,4,(4u+r1),r0,6386490u);
{pc=LD(u32,4,r4,6386493u);r4+=8;goto out;}
L617340:steps+=3;
r2=LD(u32,4,(4u+r1),6386496u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6386499u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L617351;
L617347:steps+=4;
ST(u32,4,(0u+r2),r0,6386503u);
ST(u32,4,(0u+r0),r1,6386505u);
ST(u32,4,(4u+r1),r0,6386507u);
{pc=LD(u32,4,r4,6386510u);r4+=8;goto out;}
L617351:steps+=4;
ST(u32,4,(8u+r2),r0,6386513u);
ST(u32,4,(0u+r0),r1,6386516u);
ST(u32,4,(4u+r1),r0,6386518u);
{pc=LD(u32,4,r4,6386521u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f617360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6386528u:goto L617360;
case 6386537u:goto L617369;
case 6386544u:goto L617370;
case 6386549u:goto L617375;
case 6386555u:goto L61737b;
default:goto out_flags;}
L617360:steps+=3;
r1=LD(u32,4,(8u+r0),6386528u);
{u32 x=LD(u8,1,(45u+r1),6386531u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61737b;
L617369:steps+=1;
r4=(0u+r4);
L617370:steps+=2;
r0=r1;
r1=LD(u32,4,(8u+r0),6386546u);
L617375:steps+=2;
{u32 x=LD(u8,1,(45u+r1),6386549u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6386544u;goto out_flags;}goto L617370;}
L61737b:steps+=1;
{pc=LD(u32,4,r4,6386555u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f617380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6386560u:goto L617380;
case 6386640u:goto L6173d0;
case 6386649u:goto L6173d9;
case 6386666u:goto L6173ea;
case 6386702u:goto L61740e;
case 6386712u:goto L617418;
case 6386716u:goto L61741c;
case 6386721u:goto L617421;
case 6386753u:goto L617441;
case 6386763u:goto L61744b;
case 6386766u:goto L61744e;
case 6386771u:goto L617453;
case 6386785u:goto L617461;
case 6386789u:goto L617465;
case 6386800u:goto L617470;
case 6386809u:goto L617479;
case 6386822u:goto L617486;
case 6386844u:goto L61749c;
case 6386845u:goto L61749d;
case 6386846u:goto L61749e;
case 6386850u:goto L6174a2;
case 6386860u:goto L6174ac;
case 6386863u:goto L6174af;
default:goto out_flags;}
L617380:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6386560u);r4=p;}
{u32 x=7155152u,p=r4-4;ST(u32,4,p,x,6386562u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6386567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6386573u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6386577u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6386578u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6386579u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6386580u);r4=p;}
r0=LD(u32,4,(7721152u),6386581u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6386588u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6386593u);
r0=LD(u32,4,(108u+r4),6386599u);
ST(u32,4,(0u+r0),7401072u,6386603u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7401072u;
ST(u32,4,(56u+r4),15u,6386616u);
ST(u32,4,(52u+r4),r3,6386624u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6386628u);
r1=(1u+r0);
goto L6173d0;
L6173d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6386640u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6386640u;goto out_flags;}goto L6173d0;}
L6173d9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6386651u);r4=p;}
{u32 x=7401072u,p=r4-4;ST(u32,4,p,x,6386652u);r4=p;}
r1=(40u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6386666u,6386661u);r4=p;pc=t;goto out;}
L6173ea:steps+=8;
ST(u32,4,(100u+r4),r3,6386666u);
r7=LD(u32,4,(7893980u),6386670u);
r5=LD(u32,4,(472u+r7),6386676u);
r1=(24u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6386692u);r4=p;}
r3=(36u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6386702u,6386697u);r4=p;pc=t;goto out;}
L61740e:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r6),6386704u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61741c;
L617418:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L617421;
L61741c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6386721u,6386716u);r4=p;pc=t;goto out;}
L617421:steps+=8;
{u32 x=LD(u32,4,(4u+r6),6386721u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),6386724u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,6386736u);
{u32 x=LD(u32,4,(56u+r4),6386744u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),6386748u);
if(cf)goto L61744e;
L617441:steps+=3;
r0=LD(u32,4,(36u+r4),6386753u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6386757u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6386763u,6386758u);r4=p;pc=t;goto out;}
L61744b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61744e:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6386766u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6174af;
L617453:steps+=7;
r1=LD(u32,4,(0u+r6),6386771u);
r0=r1;
ST(u32,4,(84u+r4),15u,6386775u);
ST(u32,4,(80u+r4),r3,6386783u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6386787u);
r7=(1u+r0);
r3=(0u+r3);
goto L617470;
L617461:steps+=4;
{u32 x=((r0>>0)&255u),y=(80u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(64u+r4),((r3>>0)&255u),6386787u);
r7=(1u+r0);
r3=(0u+r3);
goto L617470;
L617465:steps+=3;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r7=(1u+r0);
r3=(0u+r3);
L617470:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6386800u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6386800u;goto out_flags;}goto L617470;}
L617479:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6386811u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6386812u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6386822u,6386817u);r4=p;pc=t;goto out;}
L617486:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,6386822u);r4=p;}
r1=(64u+r4);
ST(u32,4,(104u+r4),1u,6386831u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,6386844u,6386839u);r4=p;pc=t;goto out;}
L61749c:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6386844u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6174af;
goto L6174a2;
L61749d:steps+=1;
X->fpc=6386845u;X->fault=2;goto fault;
L61749e:steps+=2;
{u32 x=((r0>>0)&255u),y=(84u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(cf)goto L6174af;
L6174a2:steps+=3;
r1=LD(u32,4,(64u+r4),6386850u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6386854u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6386860u,6386855u);r4=p;pc=t;goto out;}
L6174ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6174af:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),6386865u);
ST(u32,4,(0u+X->fs),r1,6386869u);
{u32 x=LD(u32,4,r4,6386876u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6386877u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6386878u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6386879u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6386880u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6386884u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6174d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6386896u:goto L6174d0;
case 6386976u:goto L617520;
case 6386985u:goto L617529;
case 6387002u:goto L61753a;
case 6387020u:goto L61754c;
case 6387038u:goto L61755e;
case 6387048u:goto L617568;
case 6387052u:goto L61756c;
case 6387057u:goto L617571;
case 6387089u:goto L617591;
case 6387099u:goto L61759b;
case 6387102u:goto L61759e;
case 6387107u:goto L6175a3;
case 6387136u:goto L6175c0;
case 6387145u:goto L6175c9;
case 6387158u:goto L6175d6;
case 6387180u:goto L6175ec;
case 6387186u:goto L6175f2;
case 6387196u:goto L6175fc;
case 6387199u:goto L6175ff;
default:goto out_flags;}
L6174d0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6386896u);r4=p;}
{u32 x=7155104u,p=r4-4;ST(u32,4,p,x,6386898u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6386903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6386909u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6386913u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6386914u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6386915u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6386916u);r4=p;}
r0=LD(u32,4,(7721152u),6386917u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6386924u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6386929u);
r0=LD(u32,4,(108u+r4),6386935u);
ST(u32,4,(0u+r0),7303676u,6386939u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7303676u;
ST(u32,4,(56u+r4),15u,6386952u);
ST(u32,4,(52u+r4),r3,6386960u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6386964u);
r1=(1u+r0);
goto L617520;
L617520:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6386976u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6386976u;goto out_flags;}goto L617520;}
L617529:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6386987u);r4=p;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,6386988u);r4=p;}
r1=(40u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6387002u,6386997u);r4=p;pc=t;goto out;}
L61753a:steps+=8;
ST(u32,4,(100u+r4),r3,6387002u);
r7=LD(u32,4,(7893980u),6387006u);
r5=LD(u32,4,(472u+r7),6387012u);
r1=(24u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6387028u);r4=p;}
r3=(36u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6387038u,6387033u);r4=p;pc=t;goto out;}
L61754c:steps+=5;
{u32 x=((r0>>0)&255u),y=(24u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6387028u);r4=p;}
r3=(36u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6387038u,6387033u);r4=p;pc=t;goto out;}
L61755e:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r6),6387040u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61756c;
L617568:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L617571;
L61756c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6387057u,6387052u);r4=p;pc=t;goto out;}
L617571:steps+=8;
{u32 x=LD(u32,4,(4u+r6),6387057u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),6387060u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,6387072u);
{u32 x=LD(u32,4,(56u+r4),6387080u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),6387084u);
if(cf)goto L61759e;
L617591:steps+=3;
r0=LD(u32,4,(36u+r4),6387089u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6387093u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6387099u,6387094u);r4=p;pc=t;goto out;}
L61759b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61759e:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6387102u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6175ff;
L6175a3:steps+=7;
r1=LD(u32,4,(0u+r6),6387107u);
r0=r1;
ST(u32,4,(84u+r4),15u,6387111u);
ST(u32,4,(80u+r4),r3,6387119u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6387123u);
r7=(1u+r0);
r3=(0u+r3);
L6175c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6387136u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6387136u;goto out_flags;}goto L6175c0;}
L6175c9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6387147u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6387148u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6387158u,6387153u);r4=p;pc=t;goto out;}
L6175d6:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,6387158u);r4=p;}
r1=(64u+r4);
ST(u32,4,(104u+r4),1u,6387167u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,6387180u,6387175u);r4=p;pc=t;goto out;}
L6175ec:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6387180u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6175ff;
L6175f2:steps+=3;
r1=LD(u32,4,(64u+r4),6387186u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6387190u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6387196u,6387191u);r4=p;pc=t;goto out;}
L6175fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6175ff:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),6387201u);
ST(u32,4,(0u+X->fs),r1,6387205u);
{u32 x=LD(u32,4,r4,6387212u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6387213u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6387214u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6387215u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6387216u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6387220u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f617620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6387232u:goto L617620;
case 6387316u:goto L617674;
case 6387320u:goto L617678;
case 6387342u:goto L61768e;
case 6387346u:goto L617692;
case 6387350u:goto L617696;
case 6387372u:goto L6176ac;
case 6387384u:goto L6176b8;
case 6387389u:goto L6176bd;
case 6387393u:goto L6176c1;
case 6387397u:goto L6176c5;
case 6387419u:goto L6176db;
case 6387430u:goto L6176e6;
case 6387445u:goto L6176f5;
case 6387449u:goto L6176f9;
case 6387451u:goto L6176fb;
case 6387455u:goto L6176ff;
case 6387459u:goto L617703;
case 6387481u:goto L617719;
case 6387488u:goto L617720;
case 6387495u:goto L617727;
case 6387500u:goto L61772c;
case 6387504u:goto L617730;
case 6387511u:goto L617737;
case 6387516u:goto L61773c;
case 6387523u:goto L617743;
case 6387554u:goto L617762;
case 6387559u:goto L617767;
case 6387591u:goto L617787;
case 6387622u:goto L6177a6;
case 6387632u:goto L6177b0;
case 6387636u:goto L6177b4;
case 6387658u:goto L6177ca;
case 6387662u:goto L6177ce;
case 6387668u:goto L6177d4;
case 6387671u:goto L6177d7;
case 6387716u:goto L617804;
case 6387725u:goto L61780d;
case 6387728u:goto L617810;
case 6387737u:goto L617819;
case 6387771u:goto L61783b;
case 6387781u:goto L617845;
case 6387827u:goto L617873;
case 6387842u:goto L617882;
case 6387855u:goto L61788f;
case 6387884u:goto L6178ac;
case 6387892u:goto L6178b4;
case 6387900u:goto L6178bc;
default:goto out_flags;}
L617620:steps+=31;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6387232u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6387235u);r4=p;}
{u32 x=7087760u,p=r4-4;ST(u32,4,p,x,6387237u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6387242u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6387248u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6387252u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6387253u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6387254u);r4=p;}
r0=LD(u32,4,(7721152u),6387255u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6387262u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6387266u);
ST(u32,4,(4294967280u+r5),r4,6387272u);
r0=LD(u32,4,(8u+r5),6387275u);
r3=r1;
r1=LD(u32,4,(0u+r0),6387280u);
r2=LD(u32,4,(4u+r0),6387282u);
ST(u32,4,(4294967256u+r5),r1,6387285u);
r1=LD(u32,4,(8u+r0),6387288u);
ST(u32,4,(4294967260u+r5),r2,6387291u);
r2=LD(u32,4,(12u+r0),6387294u);
r0=LD(u32,4,(16u+r0),6387297u);
ST(u32,4,(4294967264u+r5),r1,6387300u);
r1=LD(u32,4,(4u+r3),6387303u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r2,6387308u);
ST(u32,4,(4294967272u+r5),r0,6387311u);
if(!zf)goto L617678;
L617674:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L61768e;
L617678:steps+=8;
r2=LD(u32,4,(12u+r3),6387320u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6387330u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6387330u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L61768e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L617696;
L617692:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6176ac;
L617696:steps+=8;
r2=LD(u32,4,(8u+r3),6387350u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6387360u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6387360u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6176ac:steps+=4;
r2=214748364u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6176bd;
L6176b8:steps+=1;
{u32 t=6387920u,p=r4-4;ST(u32,4,p,6387389u,6387384u);r4=p;pc=t;goto out;}
L6176bd:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6176c5;
L6176c1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6176db;
L6176c5:steps+=8;
r2=LD(u32,4,(8u+r3),6387397u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6387407u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6387407u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6176db:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L617819;
L6176e6:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=214748364u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6176f9;
L6176f5:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6176fb;
L6176f9:steps+=1;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6176fb:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L617703;
L6176ff:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L617719;
L617703:steps+=8;
r2=LD(u32,4,(8u+r3),6387459u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6387469u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6387469u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L617719:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61772c;
L617720:steps+=2;
r1=r3;
{u32 t=6380544u,p=r4-4;ST(u32,4,p,6387495u,6387490u);r4=p;pc=t;goto out;}
L617727:steps+=2;
r7=r0;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L61772c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L61773c;
L617730:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6387504u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6387511u,6387506u);r4=p;pc=t;goto out;}
L617737:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L617743;
L61773c:steps+=2;
r1=r7;
{u32 t=6647008u,p=r4-4;ST(u32,4,p,6387523u,6387518u);r4=p;pc=t;goto out;}
L617743:steps+=10;
ST(u32,4,(4294967292u+r5),0u,6387523u);
r1=LD(u32,4,(4u+r3),6387530u);
ST(u32,4,(8u+r5),r0,6387533u);
r2=LD(u32,4,(8u+r5),6387536u);
ST(u8,1,(4294967276u+r5),0u,6387539u);
r0=LD(u32,4,(4294967276u+r5),6387543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6387546u);r4=p;}
r0=LD(u32,4,(8u+r5),6387547u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6387550u);r4=p;}
r2=LD(u32,4,(16u+r5),6387551u);
L617762:steps+=1;
{u32 t=4965520u,p=r4-4;ST(u32,4,p,6387559u,6387554u);r4=p;pc=t;goto out;}
L617767:steps+=11;
r1=LD(u32,4,(8u+r5),6387559u);
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967276u+r5),0u,6387567u);
r0=LD(u32,4,(4294967276u+r5),6387571u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6387574u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6387575u);r4=p;}
r2=(4294967256u+r5);
r1=1u;
r0=r6;
{u32 t=4965456u,p=r4-4;ST(u32,4,p,6387591u,6387586u);r4=p;pc=t;goto out;}
L617787:steps+=11;
r1=LD(u32,4,(8u+r5),6387591u);
r2=LD(u32,4,(8u+r3),6387594u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967276u+r5),0u,6387600u);
r0=LD(u32,4,(4294967276u+r5),6387604u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6387607u);r4=p;}
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6387611u);r4=p;}
r1=LD(u32,4,(16u+r5),6387612u);
r0=r6;
{u32 t=4965520u,p=r4-4;ST(u32,4,p,6387622u,6387617u);r4=p;pc=t;goto out;}
L6177a6:steps+=4;
r1=LD(u32,4,(4u+r3),6387622u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6177b4;
L6177b0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6177ca;
L6177b4:steps+=8;
r2=LD(u32,4,(8u+r3),6387636u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6387646u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6387646u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6177ca:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6177d7;
L6177ce:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6387662u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6387668u,6387663u);r4=p;pc=t;goto out;}
L6177d4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6177d7:steps+=17;
r0=LD(u32,4,(8u+r5),6387671u);
r2=(0u+r7+(r7<<2));
r1=(0u+r0+(r2<<2));
r2=(5u+r6+(r6<<2));
ST(u32,4,(12u+r3),r1,6387684u);
r1=(0u+r0+(r2<<2));
ST(u32,4,(8u+r3),r1,6387690u);
ST(u32,4,(4u+r3),r0,6387693u);
r1=LD(u32,4,(4294967284u+r5),6387696u);
ST(u32,4,(0u+X->fs),r1,6387699u);
{u32 x=LD(u32,4,r4,6387706u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6387707u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6387708u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6387709u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6387712u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6387713u);r4+=16;goto out;}
L617804:steps+=3;
r2=LD(u32,4,(8u+r5),6387716u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6387719u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6387725u,6387720u);r4=p;pc=t;goto out;}
L61780d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L617810:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6387728u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6387730u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6387737u,6387732u);r4=p;pc=t;goto out;}
L617819:steps+=13;
r7=LD(u32,4,(8u+r3),6387737u);
r6=LD(u32,4,(16u+r5),6387740u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6387752u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6387752u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r7;
if(!cf)goto L617882;
L61783b:steps+=4;
r1=(20u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6387774u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6387775u);r4=p;}
{u32 t=4965280u,p=r4-4;ST(u32,4,p,6387781u,6387776u);r4=p;pc=t;goto out;}
L617845:steps+=14;
ST(u32,4,(4294967292u+r5),2u,6387781u);
r7=LD(u32,4,(8u+r3),6387788u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6387800u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6387800u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967256u+r5);
{u32 t=4963504u,p=r4-4;ST(u32,4,p,6387827u,6387822u);r4=p;pc=t;goto out;}
L617873:steps+=5;
{u32 x=LD(u32,4,(8u+r3),6387827u),y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6387827u);}
r3=LD(u32,4,(8u+r3),6387831u);
r0=LD(u32,4,(16u+r5),6387834u);
r2=(4294967276u+r3);
goto L6178b4;
L617882:steps+=5;
r0=(4294967276u+r7);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6387845u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6387846u);r4=p;}
ST(u32,4,(16u+r5),r0,6387847u);
{u32 t=4965280u,p=r4-4;ST(u32,4,p,6387855u,6387850u);r4=p;pc=t;goto out;}
L61788f:steps+=11;
ST(u8,1,(8u+r5),0u,6387855u);
r1=LD(u32,4,(8u+r5),6387859u);
r2=LD(u32,4,(8u+r5),6387862u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6387865u);r4=p;}
r1=LD(u32,4,(16u+r5),6387866u);
ST(u32,4,(8u+r3),r0,6387869u);
r0=LD(u32,4,(8u+r5),6387872u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6387875u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6387876u);r4=p;}
r0=r7;
{u32 t=6398624u,p=r4-4;ST(u32,4,p,6387884u,6387879u);r4=p;pc=t;goto out;}
L6178ac:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(20u+r6);
r0=r6;
L6178b4:steps+=2;
r1=(4294967256u+r5);
{u32 t=4965328u,p=r4-4;ST(u32,4,p,6387900u,6387895u);r4=p;pc=t;goto out;}
L6178bc:steps+=9;
r1=LD(u32,4,(4294967284u+r5),6387900u);
ST(u32,4,(0u+X->fs),r1,6387903u);
{u32 x=LD(u32,4,r4,6387910u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6387911u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6387912u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6387913u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6387916u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6387917u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6178d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6387920u:goto L6178d0;
case 6387998u:goto L61791e;
case 6388020u:goto L617934;
case 6388043u:goto L61794b;
default:goto out_flags;}
L6178d0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6387920u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6387926u);r4=p;}
{u32 x=7087720u,p=r4-4;ST(u32,4,p,x,6387928u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6387933u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6387939u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6387943u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6387950u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6387955u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6387961u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,6387963u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,6387972u);
ST(u32,4,(36u+r4),0u,6387980u);
ST(u8,1,(20u+r4),0u,6387988u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6387998u,6387993u);r4=p;pc=t;goto out;}
L61791e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6388002u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,6388007u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6388020u,6388015u);r4=p;pc=t;goto out;}
L617934:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6388020u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6388029u);r4=p;}
ST(u32,4,(44u+r4),7231132u,6388030u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6388043u,6388038u);r4=p;pc=t;goto out;}
L61794b:steps+=1;
X->fpc=6388043u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f617950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6388048u:goto L617950;
case 6388068u:goto L617964;
case 6388084u:goto L617974;
case 6388091u:goto L61797b;
case 6388096u:goto L617980;
case 6388098u:goto L617982;
case 6388107u:goto L61798b;
case 6388113u:goto L617991;
case 6388115u:goto L617993;
case 6388121u:goto L617999;
case 6388126u:goto L61799e;
case 6388129u:goto L6179a1;
case 6388137u:goto L6179a9;
case 6388144u:goto L6179b0;
case 6388148u:goto L6179b4;
case 6388155u:goto L6179bb;
case 6388157u:goto L6179bd;
case 6388162u:goto L6179c2;
case 6388168u:goto L6179c8;
case 6388174u:goto L6179ce;
case 6388181u:goto L6179d5;
default:goto out_flags;}
L617950:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(4u+r0),6388051u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6388054u);r4=p;}
r6=LD(u32,4,(4u+r0),6388055u);
{u32 x=LD(u8,1,(45u+r6),6388058u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r4),r0,6388062u);
if(!zf)goto L6179d5;
L617964:steps+=7;
r2=LD(u32,4,(24u+r1),6388068u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6388071u);r4=p;}
r3=LD(u32,4,(20u+r1),6388072u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6388075u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6388076u);r4=p;}
ST(u32,4,(20u+r4),r2,6388077u);
r5=(4u+r1);
L617974:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6388084u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L617980;
L61797b:steps+=2;
r2=LD(u32,4,(0u+r5),6388091u);
goto L617982;
L617980:steps+=1;
r2=r5;
L617982:steps+=4;
r7=LD(u32,4,(32u+r6),6388098u);
r0=r7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61798b;
L61798b:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(cf)goto L617993;
L617991:steps+=1;
r1=r3;
L617993:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6388115u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61799e;
L617999:steps+=2;
r0=LD(u32,4,(16u+r6),6388121u);
goto L6179a1;
L61799e:steps+=1;
r0=(16u+r6);
L6179a1:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6388129u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6388130u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6388131u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,6388137u,6388132u);r4=p;pc=t;goto out;}
L6179a9:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6179bb;
L6179b0:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6179bd;
L6179b4:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6179bb:steps+=1;
if(!(sf^of))goto L6179c2;
L6179bd:steps+=2;
r6=LD(u32,4,(8u+r6),6388157u);
goto L6179c8;
L6179c2:steps+=2;
ST(u32,4,(16u+r4),r6,6388162u);
r6=LD(u32,4,(0u+r6),6388166u);
L6179c8:steps+=2;
{u32 x=LD(u8,1,(45u+r6),6388168u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6388084u;goto out_flags;}goto L617974;}
L6179ce:steps+=4;
r0=LD(u32,4,(16u+r4),6388174u);
{u32 x=LD(u32,4,r4,6388178u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6388179u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6388180u);r4+=4;r3=x;}
L6179d5:steps+=3;
{u32 x=LD(u32,4,r4,6388181u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6388185u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6179e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6388192u:goto L6179e0;
case 6388245u:goto L617a15;
case 6388269u:goto L617a2d;
case 6388316u:goto L617a5c;
case 6388331u:goto L617a6b;
case 6388353u:goto L617a81;
case 6388362u:goto L617a8a;
case 6388374u:goto L617a96;
default:goto out_flags;}
L6179e0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6388192u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6388195u);r4=p;}
{u32 x=7066193u,p=r4-4;ST(u32,4,p,x,6388197u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6388202u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6388208u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6388212u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6388213u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6388214u);r4=p;}
r0=LD(u32,4,(7721152u),6388215u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6388222u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6388226u);
ST(u32,4,(4294967280u+r5),r4,6388232u);
r1=1u;
{u32 t=4407744u,p=r4-4;ST(u32,4,p,6388245u,6388240u);r4=p;pc=t;goto out;}
L617a15:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,6388249u);
ST(u32,4,(4294967276u+r5),r6,6388252u);
ST(u32,4,(4294967272u+r5),r6,6388255u);
ST(u32,4,(4294967268u+r5),r6,6388258u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,6388263u);
if(zf)goto L617a6b;
L617a2d:steps+=16;
r0=LD(u32,4,(8u+r5),6388269u);
r1=LD(u32,4,(12u+r5),6388272u);
r2=LD(u32,4,(16u+r5),6388275u);
ST(u32,4,(0u+r6),r0,6388278u);
r0=LD(u32,4,(20u+r5),6388280u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6388283u);r4=p;}
ST(u32,4,(4u+r6),r1,6388285u);
r7=(12u+r6);
ST(u32,4,(8u+r6),r2,6388291u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6388294u);r4=p;}
ST(u32,4,(24u+r7),15u,6388295u);
ST(u32,4,(20u+r7),r3,6388302u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6388305u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),6388308u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6388316u,6388311u);r4=p;pc=t;goto out;}
L617a5c:steps+=5;
r1=LD(u32,4,(20u+r5),6388316u);
r2=LD(u32,4,(28u+r1),6388319u);
ST(u32,4,(28u+r7),r2,6388322u);
ST(u8,1,(44u+r6),((r3>>0)&255u),6388325u);
ST(u8,1,(45u+r6),((r3>>0)&255u),6388328u);
L617a6b:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),6388333u);
ST(u32,4,(0u+X->fs),r1,6388336u);
{u32 x=LD(u32,4,r4,6388343u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6388344u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6388345u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6388346u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6388349u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6388350u);r4+=20;goto out;}
L617a81:steps+=3;
r0=LD(u32,4,(4294967276u+r5),6388353u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6388356u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6388362u,6388357u);r4=p;pc=t;goto out;}
L617a8a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6388367u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6388368u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6388374u,6388369u);r4=p;pc=t;goto out;}
L617a96:steps+=1;
X->fpc=6388374u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f617aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6388384u:goto L617aa0;
case 6388418u:goto L617ac2;
case 6388448u:goto L617ae0;
case 6388456u:goto L617ae8;
case 6388469u:goto L617af5;
case 6388474u:goto L617afa;
case 6388477u:goto L617afd;
case 6388489u:goto L617b09;
case 6388491u:goto L617b0b;
case 6388497u:goto L617b11;
case 6388499u:goto L617b13;
case 6388509u:goto L617b1d;
case 6388511u:goto L617b1f;
case 6388523u:goto L617b2b;
case 6388530u:goto L617b32;
case 6388534u:goto L617b36;
case 6388539u:goto L617b3b;
case 6388546u:goto L617b42;
case 6388548u:goto L617b44;
case 6388559u:goto L617b4f;
case 6388563u:goto L617b53;
case 6388566u:goto L617b56;
case 6388572u:goto L617b5c;
case 6388580u:goto L617b64;
case 6388594u:goto L617b72;
case 6388601u:goto L617b79;
case 6388608u:goto L617b80;
case 6388620u:goto L617b8c;
case 6388645u:goto L617ba5;
case 6388654u:goto L617bae;
case 6388658u:goto L617bb2;
case 6388674u:goto L617bc2;
case 6388679u:goto L617bc7;
case 6388682u:goto L617bca;
case 6388695u:goto L617bd7;
case 6388699u:goto L617bdb;
case 6388711u:goto L617be7;
default:goto out_flags;}
L617aa0:steps+=12;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6388387u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6388388u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6388389u);r4=p;}
r7=LD(u32,4,(48u+r4),6388390u);
r0=LD(u32,4,(4u+r7),6388394u);
r6=LD(u32,4,(4u+r0),6388397u);
{u32 x=LD(u8,1,(45u+r6),6388400u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(16u+r4),((r0>>0)&255u),6388408u);
if(!zf)goto L617b64;
L617ac2:steps+=7;
r2=LD(u32,4,(52u+r4),6388418u);
r0=LD(u32,4,(20u+r2),6388422u);
r1=LD(u32,4,(24u+r2),6388425u);
ST(u32,4,(24u+r4),r0,6388428u);
ST(u32,4,(20u+r4),r0,6388432u);
ST(u32,4,(28u+r4),r1,6388436u);
goto L617ae8;
L617ae0:steps+=2;
r2=LD(u32,4,(52u+r4),6388448u);
r0=LD(u32,4,(20u+r4),6388452u);
L617ae8:steps+=4;
{u32 x=LD(u32,4,(36u+r6),6388456u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r6),6388460u);
ST(u32,4,(32u+r4),r6,6388463u);
if(cf)goto L617afa;
L617af5:steps+=2;
r1=LD(u32,4,(16u+r6),6388469u);
goto L617afd;
L617afa:steps+=1;
r1=(16u+r6);
L617afd:steps+=4;
r5=LD(u32,4,(24u+r4),6388477u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,6388483u);
if(!cf)goto L617b0b;
L617b09:steps+=1;
r5=r0;
L617b0b:steps+=3;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(cf)goto L617b13;
L617b11:steps+=1;
r1=r7;
L617b13:steps+=3;
{u32 x=LD(u32,4,(28u+r4),6388499u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r2);
if(cf)goto L617b1f;
L617b1d:steps+=1;
r0=LD(u32,4,(0u+r0),6388509u);
L617b1f:steps+=5;
r2=LD(u32,4,(12u+r4),6388511u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6388515u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6388516u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6388517u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,6388523u,6388518u);r4=p;pc=t;goto out;}
L617b2b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L617b44;
L617b32:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L617b3b;
L617b36:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L617b42;
L617b3b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L617b42:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L617b44:steps+=4;
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r0>>0)&255u),6388553u);
if(zf)goto L617b53;
L617b4f:steps+=2;
r6=LD(u32,4,(0u+r6),6388559u);
goto L617b56;
L617b53:steps+=1;
r6=LD(u32,4,(8u+r6),6388563u);
L617b56:steps+=2;
{u32 x=LD(u8,1,(45u+r6),6388566u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6388448u;goto out_flags;}goto L617ae0;}
L617b5c:steps+=2;
r5=LD(u32,4,(32u+r4),6388572u);
r7=LD(u32,4,(48u+r4),6388576u);
L617b64:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r5;
ST(u32,4,(36u+r4),r6,6388584u);
ST(u32,4,(32u+r4),r7,6388588u);
if(zf)goto L617bb2;
L617b72:steps+=3;
r0=LD(u32,4,(4u+r7),6388594u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),6388597u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L617ba5;
L617b79:steps+=3;
r1=LD(u32,4,(52u+r4),6388601u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6388605u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6388606u);r4=p;}
L617b80:steps+=4;
r2=(40u+r4);
r1=r5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6388614u);r4=p;}
{u32 t=6388736u,p=r4-4;ST(u32,4,p,6388620u,6388615u);r4=p;pc=t;goto out;}
L617b8c:steps+=11;
r1=LD(u32,4,(0u+r0),6388620u);
r2=LD(u32,4,(4u+r0),6388622u);
ST(u32,4,(0u+r3),r1,6388625u);
ST(u32,4,(4u+r3),r2,6388627u);
ST(u8,1,(8u+r3),1u,6388630u);
r0=r3;
{u32 x=LD(u32,4,r4,6388636u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6388637u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6388638u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6388642u);r4+=12;goto out;}
L617ba5:steps+=2;
r6=(32u+r4);
{u32 t=6644000u,p=r4-4;ST(u32,4,p,6388654u,6388649u);r4=p;pc=t;goto out;}
L617bae:steps+=1;
r6=LD(u32,4,(36u+r4),6388654u);
L617bb2:steps+=5;
r7=LD(u32,4,(52u+r4),6388658u);
{u32 x=LD(u32,4,(24u+r7),6388662u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),6388666u);
r1=(12u+r6);
if(cf)goto L617bc7;
L617bc2:steps+=2;
r0=LD(u32,4,(4u+r7),6388674u);
goto L617bca;
L617bc7:steps+=1;
r0=(4u+r7);
L617bca:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6388682u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6388683u);r4=p;}
r0=LD(u32,4,(20u+r1),6388684u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6388687u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6388688u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,6388695u,6388690u);r4=p;pc=t;goto out;}
L617bd7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L617be7;
L617bdb:steps+=5;
r1=LD(u32,4,(16u+r4),6388699u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6388703u);r4=p;}
r7=LD(u32,4,(52u+r4),6388704u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6388708u);r4=p;}
{if(steps>=X->end){pc=6388608u;goto out_flags;}goto L617b80;}
L617be7:steps+=10;
r0=LD(u32,4,(32u+r4),6388711u);
{u32 x=LD(u32,4,r4,6388715u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,6388716u);
{u32 x=LD(u32,4,r4,6388719u);r4+=4;r6=x;}
ST(u32,4,(0u+r3),r0,6388720u);
ST(u8,1,(8u+r3),0u,6388722u);
r0=r3;
{u32 x=LD(u32,4,r4,6388728u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6388732u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f617c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6388736u:goto L617c00;
case 6388785u:goto L617c31;
case 6388820u:goto L617c54;
case 6388838u:goto L617c66;
case 6388861u:goto L617c7d;
case 6388877u:goto L617c8d;
case 6388894u:goto L617c9e;
case 6388910u:goto L617cae;
case 6388917u:goto L617cb5;
case 6388926u:goto L617cbe;
case 6388930u:goto L617cc2;
case 6388941u:goto L617ccd;
case 6388944u:goto L617cd0;
case 6388962u:goto L617ce2;
case 6388971u:goto L617ceb;
case 6388980u:goto L617cf4;
case 6389005u:goto L617d0d;
case 6389010u:goto L617d12;
case 6389018u:goto L617d1a;
case 6389046u:goto L617d36;
case 6389048u:goto L617d38;
case 6389056u:goto L617d40;
case 6389078u:goto L617d56;
case 6389082u:goto L617d5a;
case 6389090u:goto L617d62;
case 6389128u:goto L617d88;
case 6389131u:goto L617d8b;
case 6389145u:goto L617d99;
case 6389150u:goto L617d9e;
case 6389157u:goto L617da5;
case 6389161u:goto L617da9;
case 6389164u:goto L617dac;
case 6389169u:goto L617db1;
case 6389185u:goto L617dc1;
default:goto out_flags;}
L617c00:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6388736u);r4=p;}
{u32 x=7087672u,p=r4-4;ST(u32,4,p,x,6388738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6388743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6388749u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6388753u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6388754u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6388755u);r4=p;}
r0=LD(u32,4,(7721152u),6388756u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6388763u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6388768u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),6388776u),y=(134217726u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L617c7d;
L617c31:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6388785u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,6388789u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6388798u);
ST(u32,4,(48u+r4),r6,6388806u);
ST(u8,1,(32u+r4),0u,6388810u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6388820u,6388815u);r4=p;pc=t;goto out;}
L617c54:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6388824u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,6388829u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6388838u,6388833u);r4=p;pc=t;goto out;}
L617c66:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6388838u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6388847u);r4=p;}
ST(u32,4,(56u+r4),7231132u,6388848u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6388861u,6388856u);r4=p;pc=t;goto out;}
L617c7d:steps+=7;
r2=LD(u32,4,(116u+r4),6388861u);
r0=LD(u32,4,(4u+r7),6388865u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6388868u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6388869u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6388870u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6388871u);r4=p;}
{u32 t=6389232u,p=r4-4;ST(u32,4,p,6388877u,6388872u);r4=p;pc=t;goto out;}
L617c8d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),6388879u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),6388887u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6388887u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L617cae;
L617c9e:steps+=6;
ST(u32,4,(4u+r0),r5,6388894u);
r0=LD(u32,4,(4u+r7),6388897u);
ST(u32,4,(0u+r0),r5,6388900u);
r1=LD(u32,4,(4u+r7),6388902u);
ST(u32,4,(8u+r1),r5,6388905u);
goto L617cd0;
L617cae:steps+=2;
{u32 x=LD(u8,1,(112u+r4),6388910u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L617cc2;
L617cb5:steps+=4;
ST(u32,4,(0u+r6),r5,6388917u);
r0=LD(u32,4,(4u+r7),6388919u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),6388922u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L617cd0;
L617cbe:steps+=2;
ST(u32,4,(0u+r0),r5,6388926u);
goto L617cd0;
L617cc2:steps+=4;
ST(u32,4,(8u+r6),r5,6388930u);
r0=LD(u32,4,(4u+r7),6388933u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),6388936u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L617cd0;
L617ccd:steps+=1;
ST(u32,4,(8u+r0),r5,6388941u);
L617cd0:steps+=5;
r2=LD(u32,4,(4u+r5),6388944u);
{u32 x=LD(u8,1,(44u+r2),6388947u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L617dc1;
L617ce2:steps+=4;
r1=LD(u32,4,(0u+r0),6388962u);
r2=LD(u32,4,(4u+r1),6388964u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6388967u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L617d38;
L617ceb:steps+=3;
r2=LD(u32,4,(8u+r2),6388971u);
{u32 x=LD(u8,1,(44u+r2),6388974u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L617d0d;
L617cf4:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),6388980u);
ST(u8,1,(44u+r2),((r3>>0)&255u),6388983u);
r2=LD(u32,4,(0u+r0),6388986u);
r1=LD(u32,4,(4u+r2),6388988u);
ST(u8,1,(44u+r1),0u,6388991u);
r2=LD(u32,4,(0u+r0),6388995u);
r6=LD(u32,4,(4u+r2),6388997u);
goto L617db1;
L617d0d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),6389005u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L617d1a;
L617d12:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6389010u);r4=p;}
r6=r1;
{u32 t=6386448u,p=r4-4;ST(u32,4,p,6389018u,6389013u);r4=p;pc=t;goto out;}
L617d1a:steps+=9;
r0=LD(u32,4,(4u+r6),6389018u);
ST(u8,1,(44u+r0),((r3>>0)&255u),6389021u);
r1=LD(u32,4,(4u+r6),6389024u);
r2=LD(u32,4,(4u+r1),6389027u);
ST(u8,1,(44u+r2),0u,6389030u);
r0=LD(u32,4,(4u+r6),6389034u);
r1=LD(u32,4,(4u+r0),6389037u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6389040u);r4=p;}
{u32 t=4218000u,p=r4-4;ST(u32,4,p,6389046u,6389041u);r4=p;pc=t;goto out;}
L617d36:steps+=1;
goto L617db1;
L617d38:steps+=3;
r2=LD(u32,4,(0u+r2),6389048u);
{u32 x=LD(u8,1,(44u+r2),6389050u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L617d56;
L617d40:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),6389056u);
ST(u8,1,(44u+r2),((r3>>0)&255u),6389059u);
r2=LD(u32,4,(0u+r0),6389062u);
r1=LD(u32,4,(4u+r2),6389064u);
ST(u8,1,(44u+r1),0u,6389067u);
r2=LD(u32,4,(0u+r0),6389071u);
r6=LD(u32,4,(4u+r2),6389073u);
goto L617db1;
L617d56:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),6389078u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L617d62;
L617d5a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6389082u);r4=p;}
r6=r1;
{u32 t=4218000u,p=r4-4;ST(u32,4,p,6389090u,6389085u);r4=p;pc=t;goto out;}
L617d62:steps+=13;
r0=LD(u32,4,(4u+r6),6389090u);
ST(u8,1,(44u+r0),((r3>>0)&255u),6389093u);
r1=LD(u32,4,(4u+r6),6389096u);
r2=LD(u32,4,(4u+r1),6389099u);
ST(u8,1,(44u+r2),0u,6389102u);
r0=LD(u32,4,(4u+r6),6389106u);
r0=LD(u32,4,(4u+r0),6389109u);
r1=LD(u32,4,(8u+r0),6389112u);
r2=LD(u32,4,(0u+r1),6389115u);
ST(u32,4,(8u+r0),r2,6389117u);
r2=LD(u32,4,(0u+r1),6389120u);
{u32 x=LD(u8,1,(45u+r2),6389122u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L617d8b;
L617d88:steps+=1;
ST(u32,4,(4u+r2),r0,6389128u);
L617d8b:steps+=5;
r2=LD(u32,4,(4u+r0),6389131u);
ST(u32,4,(4u+r1),r2,6389134u);
r2=LD(u32,4,(4u+r7),6389137u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6389140u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L617d9e;
L617d99:steps+=2;
ST(u32,4,(4u+r2),r1,6389145u);
goto L617dac;
L617d9e:steps+=3;
r2=LD(u32,4,(4u+r0),6389150u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),6389153u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L617da9;
L617da5:steps+=2;
ST(u32,4,(0u+r2),r1,6389157u);
goto L617dac;
L617da9:steps+=1;
ST(u32,4,(8u+r2),r1,6389161u);
L617dac:steps+=2;
ST(u32,4,(0u+r1),r0,6389164u);
ST(u32,4,(4u+r0),r1,6389166u);
L617db1:steps+=4;
r1=LD(u32,4,(4u+r6),6389169u);
{u32 x=LD(u8,1,(44u+r1),6389172u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=6388962u;goto out_flags;}goto L617ce2;}
L617dc1:steps+=14;
r2=LD(u32,4,(4u+r7),6389185u);
r0=LD(u32,4,(4u+r2),6389188u);
ST(u8,1,(44u+r0),((r3>>0)&255u),6389191u);
r0=LD(u32,4,(108u+r4),6389194u);
ST(u32,4,(4u+r0),r5,6389198u);
ST(u32,4,(0u+r0),r7,6389201u);
r1=LD(u32,4,(92u+r4),6389203u);
ST(u32,4,(0u+X->fs),r1,6389207u);
{u32 x=LD(u32,4,r4,6389214u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6389215u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6389216u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6389217u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6389221u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f617df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6389232u:goto L617df0;
case 6389285u:goto L617e25;
case 6389309u:goto L617e3d;
case 6389356u:goto L617e6c;
case 6389371u:goto L617e7b;
case 6389393u:goto L617e91;
case 6389402u:goto L617e9a;
case 6389414u:goto L617ea6;
default:goto out_flags;}
L617df0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6389232u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6389235u);r4=p;}
{u32 x=7066145u,p=r4-4;ST(u32,4,p,x,6389237u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6389242u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6389248u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6389252u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6389253u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6389254u);r4=p;}
r0=LD(u32,4,(7721152u),6389255u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6389262u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6389266u);
ST(u32,4,(4294967280u+r5),r4,6389272u);
r1=1u;
{u32 t=4407744u,p=r4-4;ST(u32,4,p,6389285u,6389280u);r4=p;pc=t;goto out;}
L617e25:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,6389289u);
ST(u32,4,(4294967276u+r5),r6,6389292u);
ST(u32,4,(4294967272u+r5),r6,6389295u);
ST(u32,4,(4294967268u+r5),r6,6389298u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,6389303u);
if(zf)goto L617e7b;
L617e3d:steps+=16;
r0=LD(u32,4,(8u+r5),6389309u);
r1=LD(u32,4,(12u+r5),6389312u);
r2=LD(u32,4,(16u+r5),6389315u);
ST(u32,4,(0u+r6),r0,6389318u);
r0=LD(u32,4,(20u+r5),6389320u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6389323u);r4=p;}
ST(u32,4,(4u+r6),r1,6389325u);
r7=(12u+r6);
ST(u32,4,(8u+r6),r2,6389331u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6389334u);r4=p;}
ST(u32,4,(24u+r7),15u,6389335u);
ST(u32,4,(20u+r7),r3,6389342u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6389345u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),6389348u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6389356u,6389351u);r4=p;pc=t;goto out;}
L617e6c:steps+=5;
r1=LD(u32,4,(20u+r5),6389356u);
r2=LD(u32,4,(28u+r1),6389359u);
ST(u32,4,(28u+r7),r2,6389362u);
ST(u8,1,(44u+r6),((r3>>0)&255u),6389365u);
ST(u8,1,(45u+r6),((r3>>0)&255u),6389368u);
L617e7b:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),6389373u);
ST(u32,4,(0u+X->fs),r1,6389376u);
{u32 x=LD(u32,4,r4,6389383u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6389384u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6389385u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6389386u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6389389u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6389390u);r4+=20;goto out;}
L617e91:steps+=3;
r0=LD(u32,4,(4294967276u+r5),6389393u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6389396u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6389402u,6389397u);r4=p;pc=t;goto out;}
L617e9a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6389407u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6389408u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6389414u,6389409u);r4=p;pc=t;goto out;}
L617ea6:steps+=1;
X->fpc=6389414u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f617eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6389424u:goto L617eb0;
case 6389479u:goto L617ee7;
case 6389486u:goto L617eee;
case 6389503u:goto L617eff;
case 6389522u:goto L617f12;
case 6389540u:goto L617f24;
case 6389542u:goto L617f26;
case 6389571u:goto L617f43;
case 6389580u:goto L617f4c;
case 6389593u:goto L617f59;
case 6389632u:goto L617f80;
case 6389641u:goto L617f89;
case 6389654u:goto L617f96;
case 6389687u:goto L617fb7;
case 6389698u:goto L617fc2;
case 6389708u:goto L617fcc;
case 6389711u:goto L617fcf;
case 6389733u:goto L617fe5;
case 6389743u:goto L617fef;
case 6389746u:goto L617ff2;
case 6389750u:goto L617ff6;
default:goto out_flags;}
L617eb0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6389424u);r4=p;}
{u32 x=7193627u,p=r4-4;ST(u32,4,p,x,6389426u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6389431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6389437u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6389441u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6389442u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6389443u);r4=p;}
r0=LD(u32,4,(7721152u),6389444u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6389451u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6389456u);
r7=r1;
r0=LD(u32,4,(96u+r4),6389464u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6389470u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L617ff6;
L617ee7:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6389479u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6389486u,6389481u);r4=p;pc=t;goto out;}
L617eee:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6389491u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6389497u);
if(zf)goto L617f24;
L617eff:steps+=4;
r1=(16u+r4);
ST(u32,4,(0u+r6),7302812u,6389507u);
ST(u32,4,(16u+r4),r6,6389513u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6389522u,6389517u);r4=p;pc=t;goto out;}
L617f12:steps+=5;
r0=LD(u32,4,(100u+r4),6389522u);
ST(u32,4,(0u+r6),7403908u,6389526u);
ST(u32,4,(4u+r6),r0,6389532u);
ST(u32,4,(8u+r6),r3,6389535u);
goto L617f26;
L617f24:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L617f26:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6389542u);
r0=r7;
ST(u32,4,(76u+r4),15u,6389552u);
ST(u32,4,(72u+r4),r3,6389560u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6389564u);
r2=(1u+r0);
L617f43:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6389571u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6389571u;goto out_flags;}goto L617f43;}
L617f4c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6389582u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6389583u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6389593u,6389588u);r4=p;pc=t;goto out;}
L617f59:steps+=9;
r1=LD(u32,4,(96u+r4),6389593u);
ST(u32,4,(88u+r4),1u,6389597u);
r1=LD(u32,4,(0u+r1),6389605u);
r0=r1;
ST(u32,4,(48u+r4),15u,6389609u);
ST(u32,4,(44u+r4),r3,6389617u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6389621u);
r7=(1u+r0);
r4=(0u+r4);
L617f80:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6389632u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6389632u;goto out_flags;}goto L617f80;}
L617f89:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6389643u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6389644u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6389654u,6389649u);r4=p;pc=t;goto out;}
L617f96:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6389654u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6389655u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6389664u);r4=p;}
r0=(36u+r4);
ST(u8,1,(100u+r4),2u,6389669u);
r1=LD(u32,4,(7893980u),6389674u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6389680u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6389681u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6389687u,6389682u);r4=p;pc=t;goto out;}
L617fb7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6389692u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L617fcf;
L617fc2:steps+=3;
r2=LD(u32,4,(28u+r4),6389698u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6389702u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6389708u,6389703u);r4=p;pc=t;goto out;}
L617fcc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L617fcf:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6389711u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6389715u);
ST(u32,4,(44u+r4),r3,6389723u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6389727u);
if(cf)goto L617ff2;
L617fe5:steps+=3;
r0=LD(u32,4,(56u+r4),6389733u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6389737u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6389743u,6389738u);r4=p;pc=t;goto out;}
L617fef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L617ff2:steps+=1;
r0=LD(u32,4,(96u+r4),6389746u);
L617ff6:steps+=8;
r1=LD(u32,4,(80u+r4),6389750u);
ST(u32,4,(0u+X->fs),r1,6389754u);
{u32 x=LD(u32,4,r4,6389761u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6389762u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6389763u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6389764u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6389768u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f618010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6389776u:goto L618010;
case 6389831u:goto L618047;
case 6389838u:goto L61804e;
case 6389855u:goto L61805f;
case 6389874u:goto L618072;
case 6389892u:goto L618084;
case 6389894u:goto L618086;
case 6389923u:goto L6180a3;
case 6389932u:goto L6180ac;
case 6389945u:goto L6180b9;
case 6389984u:goto L6180e0;
case 6389993u:goto L6180e9;
case 6390006u:goto L6180f6;
case 6390039u:goto L618117;
case 6390050u:goto L618122;
case 6390060u:goto L61812c;
case 6390063u:goto L61812f;
case 6390085u:goto L618145;
case 6390095u:goto L61814f;
case 6390098u:goto L618152;
case 6390102u:goto L618156;
default:goto out_flags;}
L618010:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6389776u);r4=p;}
{u32 x=7193563u,p=r4-4;ST(u32,4,p,x,6389778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6389783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6389789u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6389793u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6389794u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6389795u);r4=p;}
r0=LD(u32,4,(7721152u),6389796u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6389803u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6389808u);
r7=r1;
r0=LD(u32,4,(96u+r4),6389816u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6389822u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L618156;
L618047:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6389831u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6389838u,6389833u);r4=p;pc=t;goto out;}
L61804e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6389843u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6389849u);
if(zf)goto L618084;
L61805f:steps+=4;
r1=(16u+r4);
ST(u32,4,(0u+r6),7302812u,6389859u);
ST(u32,4,(16u+r4),r6,6389865u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6389874u,6389869u);r4=p;pc=t;goto out;}
L618072:steps+=5;
r0=LD(u32,4,(100u+r4),6389874u);
ST(u32,4,(0u+r6),7403920u,6389878u);
ST(u32,4,(4u+r6),r0,6389884u);
ST(u32,4,(8u+r6),r3,6389887u);
goto L618086;
L618084:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L618086:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6389894u);
r0=r7;
ST(u32,4,(76u+r4),15u,6389904u);
ST(u32,4,(72u+r4),r3,6389912u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6389916u);
r2=(1u+r0);
L6180a3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6389923u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6389923u;goto out_flags;}goto L6180a3;}
L6180ac:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6389934u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6389935u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6389945u,6389940u);r4=p;pc=t;goto out;}
L6180b9:steps+=9;
r1=LD(u32,4,(96u+r4),6389945u);
ST(u32,4,(88u+r4),1u,6389949u);
r1=LD(u32,4,(0u+r1),6389957u);
r0=r1;
ST(u32,4,(48u+r4),15u,6389961u);
ST(u32,4,(44u+r4),r3,6389969u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6389973u);
r7=(1u+r0);
r4=(0u+r4);
L6180e0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6389984u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6389984u;goto out_flags;}goto L6180e0;}
L6180e9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6389995u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6389996u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6390006u,6390001u);r4=p;pc=t;goto out;}
L6180f6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6390006u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6390007u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6390016u);r4=p;}
r0=(36u+r4);
ST(u8,1,(100u+r4),2u,6390021u);
r1=LD(u32,4,(7893980u),6390026u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6390032u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6390033u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6390039u,6390034u);r4=p;pc=t;goto out;}
L618117:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6390044u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61812f;
L618122:steps+=3;
r2=LD(u32,4,(28u+r4),6390050u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6390054u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6390060u,6390055u);r4=p;pc=t;goto out;}
L61812c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61812f:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6390063u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6390067u);
ST(u32,4,(44u+r4),r3,6390075u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6390079u);
if(cf)goto L618152;
L618145:steps+=3;
r0=LD(u32,4,(56u+r4),6390085u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6390089u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6390095u,6390090u);r4=p;pc=t;goto out;}
L61814f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L618152:steps+=1;
r0=LD(u32,4,(96u+r4),6390098u);
L618156:steps+=8;
r1=LD(u32,4,(80u+r4),6390102u);
ST(u32,4,(0u+X->fs),r1,6390106u);
{u32 x=LD(u32,4,r4,6390113u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6390114u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6390115u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6390116u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6390120u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f618170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6390128u:goto L618170;
case 6390177u:goto L6181a1;
case 6390200u:goto L6181b8;
case 6390207u:goto L6181bf;
case 6390224u:goto L6181d0;
case 6390243u:goto L6181e3;
case 6390261u:goto L6181f5;
case 6390263u:goto L6181f7;
case 6390295u:goto L618217;
case 6390304u:goto L618220;
case 6390321u:goto L618231;
case 6390352u:goto L618250;
case 6390361u:goto L618259;
case 6390374u:goto L618266;
case 6390407u:goto L618287;
case 6390418u:goto L618292;
case 6390428u:goto L61829c;
case 6390431u:goto L61829f;
case 6390453u:goto L6182b5;
case 6390463u:goto L6182bf;
case 6390466u:goto L6182c2;
default:goto out_flags;}
L618170:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6390128u);r4=p;}
{u32 x=7193499u,p=r4-4;ST(u32,4,p,x,6390130u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6390135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6390141u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6390145u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6390146u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6390147u);r4=p;}
r0=LD(u32,4,(7721152u),6390148u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6390155u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6390160u);
r7=LD(u32,4,(96u+r4),6390166u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6390172u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6181b8;
L6181a1:steps+=9;
r0=r7;
r1=LD(u32,4,(80u+r4),6390179u);
ST(u32,4,(0u+X->fs),r1,6390183u);
{u32 x=LD(u32,4,r4,6390190u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6390191u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6390192u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6390193u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6390197u);r4+=8;goto out;}
L6181b8:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6390200u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6390207u,6390202u);r4=p;pc=t;goto out;}
L6181bf:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6390212u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6390218u);
if(zf)goto L6181f5;
L6181d0:steps+=4;
r1=(16u+r4);
ST(u32,4,(0u+r6),7302812u,6390228u);
ST(u32,4,(16u+r4),r6,6390234u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6390243u,6390238u);r4=p;pc=t;goto out;}
L6181e3:steps+=4;
ST(u32,4,(0u+r6),7403932u,6390243u);
ST(u32,4,(4u+r6),6346976u,6390249u);
ST(u32,4,(8u+r6),r3,6390256u);
goto L6181f7;
L6181f5:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6181f7:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6390263u);
r0=7402116u;
ST(u32,4,(76u+r4),15u,6390276u);
ST(u32,4,(72u+r4),r3,6390284u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6390288u);
r2=(1u+r0);
L618217:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6390295u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6390295u;goto out_flags;}goto L618217;}
L618220:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6390306u);r4=p;}
{u32 x=7402116u,p=r4-4;ST(u32,4,p,x,6390307u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6390321u,6390316u);r4=p;pc=t;goto out;}
L618231:steps+=7;
ST(u32,4,(88u+r4),1u,6390321u);
r1=LD(u32,4,(0u+r7),6390329u);
r0=r1;
ST(u32,4,(48u+r4),15u,6390333u);
ST(u32,4,(44u+r4),r3,6390341u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6390345u);
r7=(1u+r0);
L618250:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6390352u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6390352u;goto out_flags;}goto L618250;}
L618259:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6390363u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6390364u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6390374u,6390369u);r4=p;pc=t;goto out;}
L618266:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6390374u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6390375u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6390384u);r4=p;}
r1=(36u+r4);
ST(u8,1,(100u+r4),2u,6390389u);
r2=LD(u32,4,(7893980u),6390394u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6390400u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6390401u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6390407u,6390402u);r4=p;pc=t;goto out;}
L618287:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6390412u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61829f;
L618292:steps+=3;
r0=LD(u32,4,(28u+r4),6390418u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6390422u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6390428u,6390423u);r4=p;pc=t;goto out;}
L61829c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61829f:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6390431u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6390435u);
ST(u32,4,(44u+r4),r3,6390443u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6390447u);
if(cf)goto L6182c2;
L6182b5:steps+=3;
r1=LD(u32,4,(56u+r4),6390453u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6390457u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6390463u,6390458u);r4=p;pc=t;goto out;}
L6182bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6182c2:steps+=9;
r0=LD(u32,4,(96u+r4),6390466u);
r1=LD(u32,4,(80u+r4),6390470u);
ST(u32,4,(0u+X->fs),r1,6390474u);
{u32 x=LD(u32,4,r4,6390481u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6390482u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6390483u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6390484u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6390488u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6182e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6390496u:goto L6182e0;
case 6390545u:goto L618311;
case 6390568u:goto L618328;
case 6390575u:goto L61832f;
case 6390592u:goto L618340;
case 6390611u:goto L618353;
case 6390629u:goto L618365;
case 6390631u:goto L618367;
case 6390663u:goto L618387;
case 6390672u:goto L618390;
case 6390689u:goto L6183a1;
case 6390720u:goto L6183c0;
case 6390729u:goto L6183c9;
case 6390742u:goto L6183d6;
case 6390775u:goto L6183f7;
case 6390786u:goto L618402;
case 6390796u:goto L61840c;
case 6390799u:goto L61840f;
case 6390821u:goto L618425;
case 6390831u:goto L61842f;
case 6390834u:goto L618432;
default:goto out_flags;}
L6182e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6390496u);r4=p;}
{u32 x=7193435u,p=r4-4;ST(u32,4,p,x,6390498u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6390503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6390509u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6390513u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6390514u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6390515u);r4=p;}
r0=LD(u32,4,(7721152u),6390516u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6390523u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6390528u);
r7=LD(u32,4,(96u+r4),6390534u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6390540u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L618328;
L618311:steps+=9;
r0=r7;
r1=LD(u32,4,(80u+r4),6390547u);
ST(u32,4,(0u+X->fs),r1,6390551u);
{u32 x=LD(u32,4,r4,6390558u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6390559u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6390560u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6390561u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6390565u);r4+=8;goto out;}
L618328:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6390568u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6390575u,6390570u);r4=p;pc=t;goto out;}
L61832f:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6390580u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6390586u);
if(zf)goto L618365;
L618340:steps+=4;
r1=(16u+r4);
ST(u32,4,(0u+r6),7302812u,6390596u);
ST(u32,4,(16u+r4),r6,6390602u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6390611u,6390606u);r4=p;pc=t;goto out;}
L618353:steps+=4;
ST(u32,4,(0u+r6),7403944u,6390611u);
ST(u32,4,(4u+r6),6344176u,6390617u);
ST(u32,4,(8u+r6),r3,6390624u);
goto L618367;
L618365:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L618367:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6390631u);
r0=7402140u;
ST(u32,4,(76u+r4),15u,6390644u);
ST(u32,4,(72u+r4),r3,6390652u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6390656u);
r2=(1u+r0);
L618387:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6390663u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6390663u;goto out_flags;}goto L618387;}
L618390:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6390674u);r4=p;}
{u32 x=7402140u,p=r4-4;ST(u32,4,p,x,6390675u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6390689u,6390684u);r4=p;pc=t;goto out;}
L6183a1:steps+=7;
ST(u32,4,(88u+r4),1u,6390689u);
r1=LD(u32,4,(0u+r7),6390697u);
r0=r1;
ST(u32,4,(48u+r4),15u,6390701u);
ST(u32,4,(44u+r4),r3,6390709u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6390713u);
r7=(1u+r0);
L6183c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6390720u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6390720u;goto out_flags;}goto L6183c0;}
L6183c9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6390731u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6390732u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6390742u,6390737u);r4=p;pc=t;goto out;}
L6183d6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6390742u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6390743u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6390752u);r4=p;}
r1=(36u+r4);
ST(u8,1,(100u+r4),2u,6390757u);
r2=LD(u32,4,(7893980u),6390762u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6390768u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6390769u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6390775u,6390770u);r4=p;pc=t;goto out;}
L6183f7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6390780u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61840f;
L618402:steps+=3;
r0=LD(u32,4,(28u+r4),6390786u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6390790u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6390796u,6390791u);r4=p;pc=t;goto out;}
L61840c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61840f:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6390799u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6390803u);
ST(u32,4,(44u+r4),r3,6390811u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6390815u);
if(cf)goto L618432;
L618425:steps+=3;
r1=LD(u32,4,(56u+r4),6390821u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6390825u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6390831u,6390826u);r4=p;pc=t;goto out;}
L61842f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L618432:steps+=9;
r0=LD(u32,4,(96u+r4),6390834u);
r1=LD(u32,4,(80u+r4),6390838u);
ST(u32,4,(0u+X->fs),r1,6390842u);
{u32 x=LD(u32,4,r4,6390849u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6390850u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6390851u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6390852u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6390856u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f618450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6390864u:goto L618450;
case 6390913u:goto L618481;
case 6390936u:goto L618498;
case 6390943u:goto L61849f;
case 6390960u:goto L6184b0;
case 6390979u:goto L6184c3;
case 6390997u:goto L6184d5;
case 6390999u:goto L6184d7;
case 6391031u:goto L6184f7;
case 6391040u:goto L618500;
case 6391057u:goto L618511;
case 6391088u:goto L618530;
case 6391097u:goto L618539;
case 6391110u:goto L618546;
case 6391143u:goto L618567;
case 6391154u:goto L618572;
case 6391164u:goto L61857c;
case 6391167u:goto L61857f;
case 6391189u:goto L618595;
case 6391199u:goto L61859f;
case 6391202u:goto L6185a2;
default:goto out_flags;}
L618450:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6390864u);r4=p;}
{u32 x=7193371u,p=r4-4;ST(u32,4,p,x,6390866u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6390871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6390877u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6390881u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6390882u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6390883u);r4=p;}
r0=LD(u32,4,(7721152u),6390884u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6390891u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6390896u);
r7=LD(u32,4,(96u+r4),6390902u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6390908u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L618498;
L618481:steps+=9;
r0=r7;
r1=LD(u32,4,(80u+r4),6390915u);
ST(u32,4,(0u+X->fs),r1,6390919u);
{u32 x=LD(u32,4,r4,6390926u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6390927u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6390928u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6390929u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6390933u);r4+=8;goto out;}
L618498:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6390936u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6390943u,6390938u);r4=p;pc=t;goto out;}
L61849f:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6390948u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6390954u);
if(zf)goto L6184d5;
L6184b0:steps+=4;
r1=(16u+r4);
ST(u32,4,(0u+r6),7302812u,6390964u);
ST(u32,4,(16u+r4),r6,6390970u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6390979u,6390974u);r4=p;pc=t;goto out;}
L6184c3:steps+=4;
ST(u32,4,(0u+r6),7403956u,6390979u);
ST(u32,4,(4u+r6),6344208u,6390985u);
ST(u32,4,(8u+r6),r3,6390992u);
goto L6184d7;
L6184d5:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6184d7:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6390999u);
r0=7402148u;
ST(u32,4,(76u+r4),15u,6391012u);
ST(u32,4,(72u+r4),r3,6391020u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6391024u);
r2=(1u+r0);
L6184f7:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6391031u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6391031u;goto out_flags;}goto L6184f7;}
L618500:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6391042u);r4=p;}
{u32 x=7402148u,p=r4-4;ST(u32,4,p,x,6391043u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6391057u,6391052u);r4=p;pc=t;goto out;}
L618511:steps+=7;
ST(u32,4,(88u+r4),1u,6391057u);
r1=LD(u32,4,(0u+r7),6391065u);
r0=r1;
ST(u32,4,(48u+r4),15u,6391069u);
ST(u32,4,(44u+r4),r3,6391077u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6391081u);
r7=(1u+r0);
L618530:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6391088u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6391088u;goto out_flags;}goto L618530;}
L618539:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6391099u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6391100u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6391110u,6391105u);r4=p;pc=t;goto out;}
L618546:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6391110u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6391111u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6391120u);r4=p;}
r1=(36u+r4);
ST(u8,1,(100u+r4),2u,6391125u);
r2=LD(u32,4,(7893980u),6391130u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6391136u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6391137u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6391143u,6391138u);r4=p;pc=t;goto out;}
L618567:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6391148u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61857f;
L618572:steps+=3;
r0=LD(u32,4,(28u+r4),6391154u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6391158u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6391164u,6391159u);r4=p;pc=t;goto out;}
L61857c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61857f:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6391167u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6391171u);
ST(u32,4,(44u+r4),r3,6391179u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6391183u);
if(cf)goto L6185a2;
L618595:steps+=3;
r1=LD(u32,4,(56u+r4),6391189u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6391193u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6391199u,6391194u);r4=p;pc=t;goto out;}
L61859f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6185a2:steps+=9;
r0=LD(u32,4,(96u+r4),6391202u);
r1=LD(u32,4,(80u+r4),6391206u);
ST(u32,4,(0u+X->fs),r1,6391210u);
{u32 x=LD(u32,4,r4,6391217u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6391218u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6391219u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6391220u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6391224u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6185c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6391232u:goto L6185c0;
case 6391281u:goto L6185f1;
case 6391304u:goto L618608;
case 6391311u:goto L61860f;
case 6391328u:goto L618620;
case 6391347u:goto L618633;
case 6391365u:goto L618645;
case 6391367u:goto L618647;
case 6391399u:goto L618667;
case 6391408u:goto L618670;
case 6391425u:goto L618681;
case 6391456u:goto L6186a0;
case 6391465u:goto L6186a9;
case 6391478u:goto L6186b6;
case 6391511u:goto L6186d7;
case 6391522u:goto L6186e2;
case 6391532u:goto L6186ec;
case 6391535u:goto L6186ef;
case 6391557u:goto L618705;
case 6391567u:goto L61870f;
case 6391570u:goto L618712;
default:goto out_flags;}
L6185c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6391232u);r4=p;}
{u32 x=7193307u,p=r4-4;ST(u32,4,p,x,6391234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6391239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6391245u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6391249u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6391250u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6391251u);r4=p;}
r0=LD(u32,4,(7721152u),6391252u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6391259u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6391264u);
r7=LD(u32,4,(96u+r4),6391270u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6391276u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L618608;
L6185f1:steps+=9;
r0=r7;
r1=LD(u32,4,(80u+r4),6391283u);
ST(u32,4,(0u+X->fs),r1,6391287u);
{u32 x=LD(u32,4,r4,6391294u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6391295u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6391296u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6391297u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6391301u);r4+=8;goto out;}
L618608:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6391304u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6391311u,6391306u);r4=p;pc=t;goto out;}
L61860f:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6391316u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6391322u);
if(zf)goto L618645;
L618620:steps+=4;
r1=(16u+r4);
ST(u32,4,(0u+r6),7302812u,6391332u);
ST(u32,4,(16u+r4),r6,6391338u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6391347u,6391342u);r4=p;pc=t;goto out;}
L618633:steps+=4;
ST(u32,4,(0u+r6),7403968u,6391347u);
ST(u32,4,(4u+r6),6344240u,6391353u);
ST(u32,4,(8u+r6),r3,6391360u);
goto L618647;
L618645:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L618647:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6391367u);
r0=7402164u;
ST(u32,4,(76u+r4),15u,6391380u);
ST(u32,4,(72u+r4),r3,6391388u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6391392u);
r2=(1u+r0);
L618667:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6391399u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6391399u;goto out_flags;}goto L618667;}
L618670:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6391410u);r4=p;}
{u32 x=7402164u,p=r4-4;ST(u32,4,p,x,6391411u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6391425u,6391420u);r4=p;pc=t;goto out;}
L618681:steps+=7;
ST(u32,4,(88u+r4),1u,6391425u);
r1=LD(u32,4,(0u+r7),6391433u);
r0=r1;
ST(u32,4,(48u+r4),15u,6391437u);
ST(u32,4,(44u+r4),r3,6391445u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6391449u);
r7=(1u+r0);
L6186a0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6391456u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6391456u;goto out_flags;}goto L6186a0;}
L6186a9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6391467u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6391468u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6391478u,6391473u);r4=p;pc=t;goto out;}
L6186b6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6391478u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6391479u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6391488u);r4=p;}
r1=(36u+r4);
ST(u8,1,(100u+r4),2u,6391493u);
r2=LD(u32,4,(7893980u),6391498u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6391504u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6391505u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6391511u,6391506u);r4=p;pc=t;goto out;}
L6186d7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6391516u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6186ef;
L6186e2:steps+=3;
r0=LD(u32,4,(28u+r4),6391522u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6391526u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6391532u,6391527u);r4=p;pc=t;goto out;}
L6186ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6186ef:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6391535u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6391539u);
ST(u32,4,(44u+r4),r3,6391547u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6391551u);
if(cf)goto L618712;
L618705:steps+=3;
r1=LD(u32,4,(56u+r4),6391557u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6391561u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6391567u,6391562u);r4=p;pc=t;goto out;}
L61870f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L618712:steps+=9;
r0=LD(u32,4,(96u+r4),6391570u);
r1=LD(u32,4,(80u+r4),6391574u);
ST(u32,4,(0u+X->fs),r1,6391578u);
{u32 x=LD(u32,4,r4,6391585u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6391586u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6391587u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6391588u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6391592u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f618730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6391600u:goto L618730;
case 6391649u:goto L618761;
case 6391672u:goto L618778;
case 6391679u:goto L61877f;
case 6391696u:goto L618790;
case 6391715u:goto L6187a3;
case 6391733u:goto L6187b5;
case 6391735u:goto L6187b7;
case 6391767u:goto L6187d7;
case 6391776u:goto L6187e0;
case 6391793u:goto L6187f1;
case 6391824u:goto L618810;
case 6391833u:goto L618819;
case 6391846u:goto L618826;
case 6391879u:goto L618847;
case 6391890u:goto L618852;
case 6391900u:goto L61885c;
case 6391903u:goto L61885f;
case 6391925u:goto L618875;
case 6391935u:goto L61887f;
case 6391938u:goto L618882;
default:goto out_flags;}
L618730:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6391600u);r4=p;}
{u32 x=7193243u,p=r4-4;ST(u32,4,p,x,6391602u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6391607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6391613u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6391617u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6391618u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6391619u);r4=p;}
r0=LD(u32,4,(7721152u),6391620u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6391627u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6391632u);
r7=LD(u32,4,(96u+r4),6391638u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6391644u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L618778;
L618761:steps+=9;
r0=r7;
r1=LD(u32,4,(80u+r4),6391651u);
ST(u32,4,(0u+X->fs),r1,6391655u);
{u32 x=LD(u32,4,r4,6391662u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6391663u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6391664u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6391665u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6391669u);r4+=8;goto out;}
L618778:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6391672u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6391679u,6391674u);r4=p;pc=t;goto out;}
L61877f:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6391684u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6391690u);
if(zf)goto L6187b5;
L618790:steps+=4;
r1=(16u+r4);
ST(u32,4,(0u+r6),7302812u,6391700u);
ST(u32,4,(16u+r4),r6,6391706u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6391715u,6391710u);r4=p;pc=t;goto out;}
L6187a3:steps+=4;
ST(u32,4,(0u+r6),7403980u,6391715u);
ST(u32,4,(4u+r6),6344320u,6391721u);
ST(u32,4,(8u+r6),r3,6391728u);
goto L6187b7;
L6187b5:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6187b7:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6391735u);
r0=7402176u;
ST(u32,4,(76u+r4),15u,6391748u);
ST(u32,4,(72u+r4),r3,6391756u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6391760u);
r2=(1u+r0);
L6187d7:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6391767u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6391767u;goto out_flags;}goto L6187d7;}
L6187e0:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6391778u);r4=p;}
{u32 x=7402176u,p=r4-4;ST(u32,4,p,x,6391779u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6391793u,6391788u);r4=p;pc=t;goto out;}
L6187f1:steps+=7;
ST(u32,4,(88u+r4),1u,6391793u);
r1=LD(u32,4,(0u+r7),6391801u);
r0=r1;
ST(u32,4,(48u+r4),15u,6391805u);
ST(u32,4,(44u+r4),r3,6391813u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6391817u);
r7=(1u+r0);
L618810:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6391824u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6391824u;goto out_flags;}goto L618810;}
L618819:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6391835u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6391836u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6391846u,6391841u);r4=p;pc=t;goto out;}
L618826:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6391846u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6391847u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6391856u);r4=p;}
r1=(36u+r4);
ST(u8,1,(100u+r4),2u,6391861u);
r2=LD(u32,4,(7893980u),6391866u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6391872u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6391873u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6391879u,6391874u);r4=p;pc=t;goto out;}
L618847:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6391884u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61885f;
L618852:steps+=3;
r0=LD(u32,4,(28u+r4),6391890u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6391894u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6391900u,6391895u);r4=p;pc=t;goto out;}
L61885c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61885f:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6391903u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6391907u);
ST(u32,4,(44u+r4),r3,6391915u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6391919u);
if(cf)goto L618882;
L618875:steps+=3;
r1=LD(u32,4,(56u+r4),6391925u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6391929u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6391935u,6391930u);r4=p;pc=t;goto out;}
L61887f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L618882:steps+=9;
r0=LD(u32,4,(96u+r4),6391938u);
r1=LD(u32,4,(80u+r4),6391942u);
ST(u32,4,(0u+X->fs),r1,6391946u);
{u32 x=LD(u32,4,r4,6391953u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6391954u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6391955u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6391956u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6391960u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6188a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6391968u:goto L6188a0;
case 6392017u:goto L6188d1;
case 6392040u:goto L6188e8;
case 6392047u:goto L6188ef;
case 6392064u:goto L618900;
case 6392083u:goto L618913;
case 6392101u:goto L618925;
case 6392103u:goto L618927;
case 6392135u:goto L618947;
case 6392144u:goto L618950;
case 6392161u:goto L618961;
case 6392192u:goto L618980;
case 6392201u:goto L618989;
case 6392214u:goto L618996;
case 6392247u:goto L6189b7;
case 6392258u:goto L6189c2;
case 6392268u:goto L6189cc;
case 6392271u:goto L6189cf;
case 6392293u:goto L6189e5;
case 6392303u:goto L6189ef;
case 6392306u:goto L6189f2;
default:goto out_flags;}
L6188a0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6391968u);r4=p;}
{u32 x=7193179u,p=r4-4;ST(u32,4,p,x,6391970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6391975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6391981u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6391985u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6391986u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6391987u);r4=p;}
r0=LD(u32,4,(7721152u),6391988u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6391995u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6392000u);
r7=LD(u32,4,(96u+r4),6392006u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6392012u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6188e8;
L6188d1:steps+=9;
r0=r7;
r1=LD(u32,4,(80u+r4),6392019u);
ST(u32,4,(0u+X->fs),r1,6392023u);
{u32 x=LD(u32,4,r4,6392030u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6392031u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6392032u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6392033u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6392037u);r4+=8;goto out;}
L6188e8:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6392040u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6392047u,6392042u);r4=p;pc=t;goto out;}
L6188ef:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6392052u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6392058u);
if(zf)goto L618925;
L618900:steps+=4;
r1=(16u+r4);
ST(u32,4,(0u+r6),7302812u,6392068u);
ST(u32,4,(16u+r4),r6,6392074u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6392083u,6392078u);r4=p;pc=t;goto out;}
L618913:steps+=4;
ST(u32,4,(0u+r6),7403992u,6392083u);
ST(u32,4,(4u+r6),6344624u,6392089u);
ST(u32,4,(8u+r6),r3,6392096u);
goto L618927;
L618925:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L618927:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6392103u);
r0=7402188u;
ST(u32,4,(76u+r4),15u,6392116u);
ST(u32,4,(72u+r4),r3,6392124u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6392128u);
r2=(1u+r0);
L618947:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6392135u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6392135u;goto out_flags;}goto L618947;}
L618950:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6392146u);r4=p;}
{u32 x=7402188u,p=r4-4;ST(u32,4,p,x,6392147u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6392161u,6392156u);r4=p;pc=t;goto out;}
L618961:steps+=7;
ST(u32,4,(88u+r4),1u,6392161u);
r1=LD(u32,4,(0u+r7),6392169u);
r0=r1;
ST(u32,4,(48u+r4),15u,6392173u);
ST(u32,4,(44u+r4),r3,6392181u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6392185u);
r7=(1u+r0);
L618980:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6392192u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6392192u;goto out_flags;}goto L618980;}
L618989:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6392203u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6392204u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6392214u,6392209u);r4=p;pc=t;goto out;}
L618996:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6392214u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6392215u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6392224u);r4=p;}
r1=(36u+r4);
ST(u8,1,(100u+r4),2u,6392229u);
r2=LD(u32,4,(7893980u),6392234u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6392240u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6392241u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6392247u,6392242u);r4=p;pc=t;goto out;}
L6189b7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6392252u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6189cf;
L6189c2:steps+=3;
r0=LD(u32,4,(28u+r4),6392258u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6392262u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6392268u,6392263u);r4=p;pc=t;goto out;}
L6189cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6189cf:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6392271u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6392275u);
ST(u32,4,(44u+r4),r3,6392283u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6392287u);
if(cf)goto L6189f2;
L6189e5:steps+=3;
r1=LD(u32,4,(56u+r4),6392293u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6392297u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6392303u,6392298u);r4=p;pc=t;goto out;}
L6189ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6189f2:steps+=9;
r0=LD(u32,4,(96u+r4),6392306u);
r1=LD(u32,4,(80u+r4),6392310u);
ST(u32,4,(0u+X->fs),r1,6392314u);
{u32 x=LD(u32,4,r4,6392321u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6392322u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6392323u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6392324u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6392328u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f618a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6392336u:goto L618a10;
case 6392385u:goto L618a41;
case 6392408u:goto L618a58;
case 6392415u:goto L618a5f;
case 6392432u:goto L618a70;
case 6392451u:goto L618a83;
case 6392469u:goto L618a95;
case 6392471u:goto L618a97;
case 6392503u:goto L618ab7;
case 6392512u:goto L618ac0;
case 6392529u:goto L618ad1;
case 6392560u:goto L618af0;
case 6392569u:goto L618af9;
case 6392582u:goto L618b06;
case 6392615u:goto L618b27;
case 6392626u:goto L618b32;
case 6392636u:goto L618b3c;
case 6392639u:goto L618b3f;
case 6392661u:goto L618b55;
case 6392671u:goto L618b5f;
case 6392674u:goto L618b62;
default:goto out_flags;}
L618a10:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6392336u);r4=p;}
{u32 x=7193115u,p=r4-4;ST(u32,4,p,x,6392338u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6392343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6392349u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6392353u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6392354u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6392355u);r4=p;}
r0=LD(u32,4,(7721152u),6392356u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6392363u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6392368u);
r7=LD(u32,4,(96u+r4),6392374u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6392380u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L618a58;
L618a41:steps+=9;
r0=r7;
r1=LD(u32,4,(80u+r4),6392387u);
ST(u32,4,(0u+X->fs),r1,6392391u);
{u32 x=LD(u32,4,r4,6392398u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6392399u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6392400u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6392401u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6392405u);r4+=8;goto out;}
L618a58:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6392408u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6392415u,6392410u);r4=p;pc=t;goto out;}
L618a5f:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6392420u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6392426u);
if(zf)goto L618a95;
L618a70:steps+=4;
r1=(16u+r4);
ST(u32,4,(0u+r6),7302812u,6392436u);
ST(u32,4,(16u+r4),r6,6392442u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6392451u,6392446u);r4=p;pc=t;goto out;}
L618a83:steps+=4;
ST(u32,4,(0u+r6),7404004u,6392451u);
ST(u32,4,(4u+r6),6344656u,6392457u);
ST(u32,4,(8u+r6),r3,6392464u);
goto L618a97;
L618a95:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L618a97:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6392471u);
r0=7360272u;
ST(u32,4,(76u+r4),15u,6392484u);
ST(u32,4,(72u+r4),r3,6392492u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6392496u);
r2=(1u+r0);
L618ab7:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6392503u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6392503u;goto out_flags;}goto L618ab7;}
L618ac0:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6392514u);r4=p;}
{u32 x=7360272u,p=r4-4;ST(u32,4,p,x,6392515u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6392529u,6392524u);r4=p;pc=t;goto out;}
L618ad1:steps+=7;
ST(u32,4,(88u+r4),1u,6392529u);
r1=LD(u32,4,(0u+r7),6392537u);
r0=r1;
ST(u32,4,(48u+r4),15u,6392541u);
ST(u32,4,(44u+r4),r3,6392549u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6392553u);
r7=(1u+r0);
L618af0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6392560u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6392560u;goto out_flags;}goto L618af0;}
L618af9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6392571u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6392572u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6392582u,6392577u);r4=p;pc=t;goto out;}
L618b06:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6392582u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6392583u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6392592u);r4=p;}
r1=(36u+r4);
ST(u8,1,(100u+r4),2u,6392597u);
r2=LD(u32,4,(7893980u),6392602u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6392608u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6392609u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6392615u,6392610u);r4=p;pc=t;goto out;}
L618b27:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6392620u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L618b3f;
L618b32:steps+=3;
r0=LD(u32,4,(28u+r4),6392626u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6392630u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6392636u,6392631u);r4=p;pc=t;goto out;}
L618b3c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L618b3f:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6392639u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6392643u);
ST(u32,4,(44u+r4),r3,6392651u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6392655u);
if(cf)goto L618b62;
L618b55:steps+=3;
r1=LD(u32,4,(56u+r4),6392661u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6392665u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6392671u,6392666u);r4=p;pc=t;goto out;}
L618b5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L618b62:steps+=9;
r0=LD(u32,4,(96u+r4),6392674u);
r1=LD(u32,4,(80u+r4),6392678u);
ST(u32,4,(0u+X->fs),r1,6392682u);
{u32 x=LD(u32,4,r4,6392689u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6392690u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6392691u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6392692u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6392696u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f618b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6392704u:goto L618b80;
case 6392753u:goto L618bb1;
case 6392776u:goto L618bc8;
case 6392783u:goto L618bcf;
case 6392800u:goto L618be0;
case 6392819u:goto L618bf3;
case 6392837u:goto L618c05;
case 6392839u:goto L618c07;
case 6392871u:goto L618c27;
case 6392880u:goto L618c30;
case 6392897u:goto L618c41;
case 6392928u:goto L618c60;
case 6392937u:goto L618c69;
case 6392950u:goto L618c76;
case 6392983u:goto L618c97;
case 6392994u:goto L618ca2;
case 6393004u:goto L618cac;
case 6393007u:goto L618caf;
case 6393029u:goto L618cc5;
case 6393039u:goto L618ccf;
case 6393042u:goto L618cd2;
default:goto out_flags;}
L618b80:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6392704u);r4=p;}
{u32 x=7193051u,p=r4-4;ST(u32,4,p,x,6392706u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6392711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6392717u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6392721u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6392722u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6392723u);r4=p;}
r0=LD(u32,4,(7721152u),6392724u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6392731u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6392736u);
r7=LD(u32,4,(96u+r4),6392742u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6392748u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L618bc8;
L618bb1:steps+=9;
r0=r7;
r1=LD(u32,4,(80u+r4),6392755u);
ST(u32,4,(0u+X->fs),r1,6392759u);
{u32 x=LD(u32,4,r4,6392766u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6392767u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6392768u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6392769u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6392773u);r4+=8;goto out;}
L618bc8:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6392776u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6392783u,6392778u);r4=p;pc=t;goto out;}
L618bcf:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6392788u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6392794u);
if(zf)goto L618c05;
L618be0:steps+=4;
r1=(16u+r4);
ST(u32,4,(0u+r6),7302812u,6392804u);
ST(u32,4,(16u+r4),r6,6392810u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6392819u,6392814u);r4=p;pc=t;goto out;}
L618bf3:steps+=4;
ST(u32,4,(0u+r6),7404016u,6392819u);
ST(u32,4,(4u+r6),6344400u,6392825u);
ST(u32,4,(8u+r6),r3,6392832u);
goto L618c07;
L618c05:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L618c07:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6392839u);
r0=7402200u;
ST(u32,4,(76u+r4),15u,6392852u);
ST(u32,4,(72u+r4),r3,6392860u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6392864u);
r2=(1u+r0);
L618c27:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6392871u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6392871u;goto out_flags;}goto L618c27;}
L618c30:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6392882u);r4=p;}
{u32 x=7402200u,p=r4-4;ST(u32,4,p,x,6392883u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6392897u,6392892u);r4=p;pc=t;goto out;}
L618c41:steps+=7;
ST(u32,4,(88u+r4),1u,6392897u);
r1=LD(u32,4,(0u+r7),6392905u);
r0=r1;
ST(u32,4,(48u+r4),15u,6392909u);
ST(u32,4,(44u+r4),r3,6392917u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6392921u);
r7=(1u+r0);
L618c60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6392928u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6392928u;goto out_flags;}goto L618c60;}
L618c69:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6392939u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6392940u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6392950u,6392945u);r4=p;pc=t;goto out;}
L618c76:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6392950u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6392951u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6392960u);r4=p;}
r1=(36u+r4);
ST(u8,1,(100u+r4),2u,6392965u);
r2=LD(u32,4,(7893980u),6392970u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6392976u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6392977u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6392983u,6392978u);r4=p;pc=t;goto out;}
L618c97:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6392988u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L618caf;
L618ca2:steps+=3;
r0=LD(u32,4,(28u+r4),6392994u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6392998u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6393004u,6392999u);r4=p;pc=t;goto out;}
L618cac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L618caf:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6393007u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6393011u);
ST(u32,4,(44u+r4),r3,6393019u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6393023u);
if(cf)goto L618cd2;
L618cc5:steps+=3;
r1=LD(u32,4,(56u+r4),6393029u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6393033u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6393039u,6393034u);r4=p;pc=t;goto out;}
L618ccf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L618cd2:steps+=9;
r0=LD(u32,4,(96u+r4),6393042u);
r1=LD(u32,4,(80u+r4),6393046u);
ST(u32,4,(0u+X->fs),r1,6393050u);
{u32 x=LD(u32,4,r4,6393057u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6393058u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6393059u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6393060u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6393064u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f618cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6393072u:goto L618cf0;
case 6393121u:goto L618d21;
case 6393144u:goto L618d38;
case 6393151u:goto L618d3f;
case 6393168u:goto L618d50;
case 6393187u:goto L618d63;
case 6393205u:goto L618d75;
case 6393207u:goto L618d77;
case 6393239u:goto L618d97;
case 6393248u:goto L618da0;
case 6393265u:goto L618db1;
case 6393296u:goto L618dd0;
case 6393305u:goto L618dd9;
case 6393318u:goto L618de6;
case 6393351u:goto L618e07;
case 6393362u:goto L618e12;
case 6393372u:goto L618e1c;
case 6393375u:goto L618e1f;
case 6393397u:goto L618e35;
case 6393407u:goto L618e3f;
case 6393410u:goto L618e42;
default:goto out_flags;}
L618cf0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6393072u);r4=p;}
{u32 x=7192987u,p=r4-4;ST(u32,4,p,x,6393074u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6393079u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6393085u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6393089u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6393090u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6393091u);r4=p;}
r0=LD(u32,4,(7721152u),6393092u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6393099u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6393104u);
r7=LD(u32,4,(96u+r4),6393110u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6393116u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L618d38;
L618d21:steps+=9;
r0=r7;
r1=LD(u32,4,(80u+r4),6393123u);
ST(u32,4,(0u+X->fs),r1,6393127u);
{u32 x=LD(u32,4,r4,6393134u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6393135u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6393136u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6393137u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6393141u);r4+=8;goto out;}
L618d38:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6393144u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6393151u,6393146u);r4=p;pc=t;goto out;}
L618d3f:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6393156u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6393162u);
if(zf)goto L618d75;
L618d50:steps+=4;
r1=(16u+r4);
ST(u32,4,(0u+r6),7302812u,6393172u);
ST(u32,4,(16u+r4),r6,6393178u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6393187u,6393182u);r4=p;pc=t;goto out;}
L618d63:steps+=4;
ST(u32,4,(0u+r6),7404028u,6393187u);
ST(u32,4,(4u+r6),6349552u,6393193u);
ST(u32,4,(8u+r6),r3,6393200u);
goto L618d77;
L618d75:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L618d77:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6393207u);
r0=7402212u;
ST(u32,4,(76u+r4),15u,6393220u);
ST(u32,4,(72u+r4),r3,6393228u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6393232u);
r2=(1u+r0);
L618d97:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6393239u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6393239u;goto out_flags;}goto L618d97;}
L618da0:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6393250u);r4=p;}
{u32 x=7402212u,p=r4-4;ST(u32,4,p,x,6393251u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6393265u,6393260u);r4=p;pc=t;goto out;}
L618db1:steps+=7;
ST(u32,4,(88u+r4),1u,6393265u);
r1=LD(u32,4,(0u+r7),6393273u);
r0=r1;
ST(u32,4,(48u+r4),15u,6393277u);
ST(u32,4,(44u+r4),r3,6393285u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6393289u);
r7=(1u+r0);
L618dd0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6393296u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6393296u;goto out_flags;}goto L618dd0;}
L618dd9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6393307u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6393308u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6393318u,6393313u);r4=p;pc=t;goto out;}
L618de6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6393318u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6393319u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6393328u);r4=p;}
r1=(36u+r4);
ST(u8,1,(100u+r4),2u,6393333u);
r2=LD(u32,4,(7893980u),6393338u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6393344u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6393345u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6393351u,6393346u);r4=p;pc=t;goto out;}
L618e07:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6393356u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L618e1f;
L618e12:steps+=3;
r0=LD(u32,4,(28u+r4),6393362u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6393366u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6393372u,6393367u);r4=p;pc=t;goto out;}
L618e1c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L618e1f:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6393375u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6393379u);
ST(u32,4,(44u+r4),r3,6393387u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6393391u);
if(cf)goto L618e42;
L618e35:steps+=3;
r1=LD(u32,4,(56u+r4),6393397u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6393401u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6393407u,6393402u);r4=p;pc=t;goto out;}
L618e3f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L618e42:steps+=9;
r0=LD(u32,4,(96u+r4),6393410u);
r1=LD(u32,4,(80u+r4),6393414u);
ST(u32,4,(0u+X->fs),r1,6393418u);
{u32 x=LD(u32,4,r4,6393425u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6393426u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6393427u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6393428u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6393432u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f618e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6393440u:goto L618e60;
case 6393495u:goto L618e97;
case 6393502u:goto L618e9e;
case 6393519u:goto L618eaf;
case 6393538u:goto L618ec2;
case 6393556u:goto L618ed4;
case 6393558u:goto L618ed6;
case 6393587u:goto L618ef3;
case 6393596u:goto L618efc;
case 6393609u:goto L618f09;
case 6393648u:goto L618f30;
case 6393657u:goto L618f39;
case 6393670u:goto L618f46;
case 6393703u:goto L618f67;
case 6393714u:goto L618f72;
case 6393724u:goto L618f7c;
case 6393727u:goto L618f7f;
case 6393749u:goto L618f95;
case 6393759u:goto L618f9f;
case 6393762u:goto L618fa2;
case 6393766u:goto L618fa6;
default:goto out_flags;}
L618e60:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6393440u);r4=p;}
{u32 x=7192923u,p=r4-4;ST(u32,4,p,x,6393442u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6393447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6393453u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6393457u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6393458u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6393459u);r4=p;}
r0=LD(u32,4,(7721152u),6393460u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6393467u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6393472u);
r7=r1;
r0=LD(u32,4,(96u+r4),6393480u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6393486u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L618fa6;
L618e97:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6393495u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6393502u,6393497u);r4=p;pc=t;goto out;}
L618e9e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6393507u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6393513u);
if(zf)goto L618ed4;
L618eaf:steps+=4;
r1=(16u+r4);
ST(u32,4,(0u+r6),7302812u,6393523u);
ST(u32,4,(16u+r4),r6,6393529u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6393538u,6393533u);r4=p;pc=t;goto out;}
L618ec2:steps+=5;
r0=LD(u32,4,(100u+r4),6393538u);
ST(u32,4,(0u+r6),7404040u,6393542u);
ST(u32,4,(4u+r6),r0,6393548u);
ST(u32,4,(8u+r6),r3,6393551u);
goto L618ed6;
L618ed4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L618ed6:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6393558u);
r0=r7;
ST(u32,4,(76u+r4),15u,6393568u);
ST(u32,4,(72u+r4),r3,6393576u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6393580u);
r2=(1u+r0);
L618ef3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6393587u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6393587u;goto out_flags;}goto L618ef3;}
L618efc:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6393598u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6393599u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6393609u,6393604u);r4=p;pc=t;goto out;}
L618f09:steps+=9;
r1=LD(u32,4,(96u+r4),6393609u);
ST(u32,4,(88u+r4),1u,6393613u);
r1=LD(u32,4,(0u+r1),6393621u);
r0=r1;
ST(u32,4,(48u+r4),15u,6393625u);
ST(u32,4,(44u+r4),r3,6393633u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6393637u);
r7=(1u+r0);
r4=(0u+r4);
L618f30:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6393648u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6393648u;goto out_flags;}goto L618f30;}
L618f39:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6393659u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6393660u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6393670u,6393665u);r4=p;pc=t;goto out;}
L618f46:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6393670u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6393671u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6393680u);r4=p;}
r0=(36u+r4);
ST(u8,1,(100u+r4),2u,6393685u);
r1=LD(u32,4,(7893980u),6393690u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6393696u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6393697u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6393703u,6393698u);r4=p;pc=t;goto out;}
L618f67:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6393708u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L618f7f;
L618f72:steps+=3;
r2=LD(u32,4,(28u+r4),6393714u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6393718u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6393724u,6393719u);r4=p;pc=t;goto out;}
L618f7c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L618f7f:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6393727u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6393731u);
ST(u32,4,(44u+r4),r3,6393739u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6393743u);
if(cf)goto L618fa2;
L618f95:steps+=3;
r0=LD(u32,4,(56u+r4),6393749u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6393753u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6393759u,6393754u);r4=p;pc=t;goto out;}
L618f9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L618fa2:steps+=1;
r0=LD(u32,4,(96u+r4),6393762u);
L618fa6:steps+=8;
r1=LD(u32,4,(80u+r4),6393766u);
ST(u32,4,(0u+X->fs),r1,6393770u);
{u32 x=LD(u32,4,r4,6393777u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6393778u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6393779u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6393780u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6393784u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f618fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6393792u:goto L618fc0;
case 6393841u:goto L618ff1;
case 6393864u:goto L619008;
case 6393871u:goto L61900f;
case 6393888u:goto L619020;
case 6393907u:goto L619033;
case 6393932u:goto L61904c;
case 6393934u:goto L61904e;
case 6393968u:goto L619070;
case 6393977u:goto L619079;
case 6393994u:goto L61908a;
case 6394032u:goto L6190b0;
case 6394041u:goto L6190b9;
case 6394054u:goto L6190c6;
case 6394087u:goto L6190e7;
case 6394098u:goto L6190f2;
case 6394108u:goto L6190fc;
case 6394111u:goto L6190ff;
case 6394133u:goto L619115;
case 6394143u:goto L61911f;
case 6394146u:goto L619122;
default:goto out_flags;}
L618fc0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6393792u);r4=p;}
{u32 x=7192859u,p=r4-4;ST(u32,4,p,x,6393794u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6393799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6393805u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6393809u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6393810u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6393811u);r4=p;}
r0=LD(u32,4,(7721152u),6393812u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6393819u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6393824u);
r7=LD(u32,4,(100u+r4),6393830u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6393836u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L619008;
L618ff1:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6393843u);
ST(u32,4,(0u+X->fs),r1,6393847u);
{u32 x=LD(u32,4,r4,6393854u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6393855u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6393856u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6393857u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6393861u);r4+=16;goto out;}
L619008:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6393864u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6393871u,6393866u);r4=p;pc=t;goto out;}
L61900f:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6393876u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6393882u);
if(zf)goto L61904c;
L619020:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6393892u);
ST(u32,4,(20u+r4),r6,6393898u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6393907u,6393902u);r4=p;pc=t;goto out;}
L619033:steps+=7;
r0=LD(u32,4,(104u+r4),6393907u);
r1=LD(u32,4,(108u+r4),6393911u);
ST(u32,4,(0u+r6),7404052u,6393915u);
ST(u32,4,(8u+r6),r0,6393921u);
ST(u32,4,(12u+r6),r1,6393924u);
ST(u32,4,(16u+r6),r3,6393927u);
goto L61904e;
L61904c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L61904e:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6393934u);
r0=7402640u;
ST(u32,4,(80u+r4),15u,6393947u);
ST(u32,4,(76u+r4),r3,6393955u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6393959u);
r2=(1u+r0);
r7=r7;
L619070:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6393968u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6393968u;goto out_flags;}goto L619070;}
L619079:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6393979u);r4=p;}
{u32 x=7402640u,p=r4-4;ST(u32,4,p,x,6393980u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6393994u,6393989u);r4=p;pc=t;goto out;}
L61908a:steps+=8;
ST(u32,4,(92u+r4),1u,6393994u);
r1=LD(u32,4,(0u+r7),6394002u);
r0=r1;
ST(u32,4,(52u+r4),15u,6394006u);
ST(u32,4,(48u+r4),r3,6394014u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6394018u);
r7=(1u+r0);
r4=(0u+r4);
L6190b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6394032u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6394032u;goto out_flags;}goto L6190b0;}
L6190b9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6394043u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6394044u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6394054u,6394049u);r4=p;pc=t;goto out;}
L6190c6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6394054u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6394055u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6394064u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6394069u);
r1=LD(u32,4,(7893980u),6394074u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6394080u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6394081u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6394087u,6394082u);r4=p;pc=t;goto out;}
L6190e7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6394092u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6190ff;
L6190f2:steps+=3;
r2=LD(u32,4,(32u+r4),6394098u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6394102u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6394108u,6394103u);r4=p;pc=t;goto out;}
L6190fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6190ff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6394111u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6394115u);
ST(u32,4,(48u+r4),r3,6394123u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6394127u);
if(cf)goto L619122;
L619115:steps+=3;
r0=LD(u32,4,(60u+r4),6394133u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6394137u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6394143u,6394138u);r4=p;pc=t;goto out;}
L61911f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L619122:steps+=9;
r0=LD(u32,4,(100u+r4),6394146u);
r1=LD(u32,4,(84u+r4),6394150u);
ST(u32,4,(0u+X->fs),r1,6394154u);
{u32 x=LD(u32,4,r4,6394161u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6394162u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6394163u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6394164u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6394168u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f619140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6394176u:goto L619140;
case 6394225u:goto L619171;
case 6394248u:goto L619188;
case 6394255u:goto L61918f;
case 6394272u:goto L6191a0;
case 6394291u:goto L6191b3;
case 6394316u:goto L6191cc;
case 6394318u:goto L6191ce;
case 6394352u:goto L6191f0;
case 6394361u:goto L6191f9;
case 6394378u:goto L61920a;
case 6394416u:goto L619230;
case 6394425u:goto L619239;
case 6394438u:goto L619246;
case 6394471u:goto L619267;
case 6394482u:goto L619272;
case 6394492u:goto L61927c;
case 6394495u:goto L61927f;
case 6394517u:goto L619295;
case 6394527u:goto L61929f;
case 6394530u:goto L6192a2;
default:goto out_flags;}
L619140:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6394176u);r4=p;}
{u32 x=7192795u,p=r4-4;ST(u32,4,p,x,6394178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6394183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6394189u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6394193u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6394194u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6394195u);r4=p;}
r0=LD(u32,4,(7721152u),6394196u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6394203u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6394208u);
r7=LD(u32,4,(100u+r4),6394214u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6394220u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L619188;
L619171:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6394227u);
ST(u32,4,(0u+X->fs),r1,6394231u);
{u32 x=LD(u32,4,r4,6394238u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6394239u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6394240u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6394241u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6394245u);r4+=16;goto out;}
L619188:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6394248u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6394255u,6394250u);r4=p;pc=t;goto out;}
L61918f:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6394260u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6394266u);
if(zf)goto L6191cc;
L6191a0:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6394276u);
ST(u32,4,(20u+r4),r6,6394282u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6394291u,6394286u);r4=p;pc=t;goto out;}
L6191b3:steps+=7;
r0=LD(u32,4,(104u+r4),6394291u);
r1=LD(u32,4,(108u+r4),6394295u);
ST(u32,4,(0u+r6),7404064u,6394299u);
ST(u32,4,(8u+r6),r0,6394305u);
ST(u32,4,(12u+r6),r1,6394308u);
ST(u32,4,(16u+r6),r3,6394311u);
goto L6191ce;
L6191cc:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6191ce:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6394318u);
r0=7402652u;
ST(u32,4,(80u+r4),15u,6394331u);
ST(u32,4,(76u+r4),r3,6394339u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6394343u);
r2=(1u+r0);
r7=r7;
L6191f0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6394352u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6394352u;goto out_flags;}goto L6191f0;}
L6191f9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6394363u);r4=p;}
{u32 x=7402652u,p=r4-4;ST(u32,4,p,x,6394364u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6394378u,6394373u);r4=p;pc=t;goto out;}
L61920a:steps+=8;
ST(u32,4,(92u+r4),1u,6394378u);
r1=LD(u32,4,(0u+r7),6394386u);
r0=r1;
ST(u32,4,(52u+r4),15u,6394390u);
ST(u32,4,(48u+r4),r3,6394398u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6394402u);
r7=(1u+r0);
r4=(0u+r4);
L619230:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6394416u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6394416u;goto out_flags;}goto L619230;}
L619239:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6394427u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6394428u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6394438u,6394433u);r4=p;pc=t;goto out;}
L619246:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6394438u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6394439u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6394448u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6394453u);
r1=LD(u32,4,(7893980u),6394458u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6394464u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6394465u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6394471u,6394466u);r4=p;pc=t;goto out;}
L619267:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6394476u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61927f;
L619272:steps+=3;
r2=LD(u32,4,(32u+r4),6394482u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6394486u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6394492u,6394487u);r4=p;pc=t;goto out;}
L61927c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61927f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6394495u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6394499u);
ST(u32,4,(48u+r4),r3,6394507u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6394511u);
if(cf)goto L6192a2;
L619295:steps+=3;
r0=LD(u32,4,(60u+r4),6394517u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6394521u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6394527u,6394522u);r4=p;pc=t;goto out;}
L61929f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6192a2:steps+=9;
r0=LD(u32,4,(100u+r4),6394530u);
r1=LD(u32,4,(84u+r4),6394534u);
ST(u32,4,(0u+X->fs),r1,6394538u);
{u32 x=LD(u32,4,r4,6394545u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6394546u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6394547u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6394548u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6394552u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6192c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6394560u:goto L6192c0;
case 6394615u:goto L6192f7;
case 6394622u:goto L6192fe;
case 6394639u:goto L61930f;
case 6394658u:goto L619322;
case 6394683u:goto L61933b;
case 6394685u:goto L61933d;
case 6394720u:goto L619360;
case 6394729u:goto L619369;
case 6394742u:goto L619376;
case 6394784u:goto L6193a0;
case 6394793u:goto L6193a9;
case 6394806u:goto L6193b6;
case 6394839u:goto L6193d7;
case 6394850u:goto L6193e2;
case 6394860u:goto L6193ec;
case 6394863u:goto L6193ef;
case 6394885u:goto L619405;
case 6394895u:goto L61940f;
case 6394898u:goto L619412;
case 6394902u:goto L619416;
default:goto out_flags;}
L6192c0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6394560u);r4=p;}
{u32 x=7192731u,p=r4-4;ST(u32,4,p,x,6394562u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6394567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6394573u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6394577u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6394578u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6394579u);r4=p;}
r0=LD(u32,4,(7721152u),6394580u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6394587u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6394592u);
r7=r1;
r0=LD(u32,4,(100u+r4),6394600u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6394606u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L619416;
L6192f7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6394615u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6394622u,6394617u);r4=p;pc=t;goto out;}
L6192fe:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6394627u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6394633u);
if(zf)goto L61933b;
L61930f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6394643u);
ST(u32,4,(20u+r4),r6,6394649u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6394658u,6394653u);r4=p;pc=t;goto out;}
L619322:steps+=7;
r0=LD(u32,4,(104u+r4),6394658u);
r1=LD(u32,4,(108u+r4),6394662u);
ST(u32,4,(0u+r6),7404076u,6394666u);
ST(u32,4,(8u+r6),r0,6394672u);
ST(u32,4,(12u+r6),r1,6394675u);
ST(u32,4,(16u+r6),r3,6394678u);
goto L61933d;
L61933b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L61933d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6394685u);
r0=r7;
ST(u32,4,(80u+r4),15u,6394695u);
ST(u32,4,(76u+r4),r3,6394703u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6394707u);
r2=(1u+r0);
r3=(0u+r3);
L619360:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6394720u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6394720u;goto out_flags;}goto L619360;}
L619369:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6394731u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6394732u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6394742u,6394737u);r4=p;pc=t;goto out;}
L619376:steps+=9;
r2=LD(u32,4,(100u+r4),6394742u);
ST(u32,4,(92u+r4),1u,6394746u);
r1=LD(u32,4,(0u+r2),6394754u);
r0=r1;
ST(u32,4,(52u+r4),15u,6394758u);
ST(u32,4,(48u+r4),r3,6394766u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6394770u);
r7=(1u+r0);
r4=(0u+r4);
L6193a0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6394784u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6394784u;goto out_flags;}goto L6193a0;}
L6193a9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6394795u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6394796u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6394806u,6394801u);r4=p;pc=t;goto out;}
L6193b6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6394806u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6394807u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6394816u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6394821u);
r2=LD(u32,4,(7893980u),6394826u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6394832u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6394833u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6394839u,6394834u);r4=p;pc=t;goto out;}
L6193d7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6394844u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6193ef;
L6193e2:steps+=3;
r0=LD(u32,4,(32u+r4),6394850u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6394854u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6394860u,6394855u);r4=p;pc=t;goto out;}
L6193ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6193ef:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6394863u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6394867u);
ST(u32,4,(48u+r4),r3,6394875u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6394879u);
if(cf)goto L619412;
L619405:steps+=3;
r1=LD(u32,4,(60u+r4),6394885u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6394889u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6394895u,6394890u);r4=p;pc=t;goto out;}
L61940f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L619412:steps+=1;
r0=LD(u32,4,(100u+r4),6394898u);
L619416:steps+=8;
r1=LD(u32,4,(84u+r4),6394902u);
ST(u32,4,(0u+X->fs),r1,6394906u);
{u32 x=LD(u32,4,r4,6394913u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6394914u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6394915u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6394916u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6394920u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f619430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6394928u:goto L619430;
case 6394977u:goto L619461;
case 6395000u:goto L619478;
case 6395007u:goto L61947f;
case 6395024u:goto L619490;
case 6395043u:goto L6194a3;
case 6395068u:goto L6194bc;
case 6395070u:goto L6194be;
case 6395104u:goto L6194e0;
case 6395113u:goto L6194e9;
case 6395130u:goto L6194fa;
case 6395168u:goto L619520;
case 6395177u:goto L619529;
case 6395190u:goto L619536;
case 6395223u:goto L619557;
case 6395234u:goto L619562;
case 6395244u:goto L61956c;
case 6395247u:goto L61956f;
case 6395269u:goto L619585;
case 6395279u:goto L61958f;
case 6395282u:goto L619592;
default:goto out_flags;}
L619430:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6394928u);r4=p;}
{u32 x=7192667u,p=r4-4;ST(u32,4,p,x,6394930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6394935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6394941u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6394945u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6394946u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6394947u);r4=p;}
r0=LD(u32,4,(7721152u),6394948u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6394955u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6394960u);
r7=LD(u32,4,(100u+r4),6394966u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6394972u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L619478;
L619461:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6394979u);
ST(u32,4,(0u+X->fs),r1,6394983u);
{u32 x=LD(u32,4,r4,6394990u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6394991u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6394992u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6394993u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6394997u);r4+=16;goto out;}
L619478:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6395000u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6395007u,6395002u);r4=p;pc=t;goto out;}
L61947f:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6395012u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6395018u);
if(zf)goto L6194bc;
L619490:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6395028u);
ST(u32,4,(20u+r4),r6,6395034u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6395043u,6395038u);r4=p;pc=t;goto out;}
L6194a3:steps+=7;
r0=LD(u32,4,(104u+r4),6395043u);
r1=LD(u32,4,(108u+r4),6395047u);
ST(u32,4,(0u+r6),7404088u,6395051u);
ST(u32,4,(8u+r6),r0,6395057u);
ST(u32,4,(12u+r6),r1,6395060u);
ST(u32,4,(16u+r6),r3,6395063u);
goto L6194be;
L6194bc:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6194be:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6395070u);
r0=7402704u;
ST(u32,4,(80u+r4),15u,6395083u);
ST(u32,4,(76u+r4),r3,6395091u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6395095u);
r2=(1u+r0);
r7=r7;
L6194e0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6395104u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6395104u;goto out_flags;}goto L6194e0;}
L6194e9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6395115u);r4=p;}
{u32 x=7402704u,p=r4-4;ST(u32,4,p,x,6395116u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6395130u,6395125u);r4=p;pc=t;goto out;}
L6194fa:steps+=8;
ST(u32,4,(92u+r4),1u,6395130u);
r1=LD(u32,4,(0u+r7),6395138u);
r0=r1;
ST(u32,4,(52u+r4),15u,6395142u);
ST(u32,4,(48u+r4),r3,6395150u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6395154u);
r7=(1u+r0);
r4=(0u+r4);
L619520:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6395168u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6395168u;goto out_flags;}goto L619520;}
L619529:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6395179u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6395180u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6395190u,6395185u);r4=p;pc=t;goto out;}
L619536:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6395190u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6395191u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6395200u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6395205u);
r1=LD(u32,4,(7893980u),6395210u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6395216u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6395217u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6395223u,6395218u);r4=p;pc=t;goto out;}
L619557:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6395228u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61956f;
L619562:steps+=3;
r2=LD(u32,4,(32u+r4),6395234u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6395238u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6395244u,6395239u);r4=p;pc=t;goto out;}
L61956c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61956f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6395247u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6395251u);
ST(u32,4,(48u+r4),r3,6395259u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6395263u);
if(cf)goto L619592;
L619585:steps+=3;
r0=LD(u32,4,(60u+r4),6395269u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6395273u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6395279u,6395274u);r4=p;pc=t;goto out;}
L61958f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L619592:steps+=9;
r0=LD(u32,4,(100u+r4),6395282u);
r1=LD(u32,4,(84u+r4),6395286u);
ST(u32,4,(0u+X->fs),r1,6395290u);
{u32 x=LD(u32,4,r4,6395297u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6395298u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6395299u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6395300u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6395304u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6195b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6395312u:goto L6195b0;
case 6395361u:goto L6195e1;
case 6395384u:goto L6195f8;
case 6395391u:goto L6195ff;
case 6395408u:goto L619610;
case 6395427u:goto L619623;
case 6395452u:goto L61963c;
case 6395454u:goto L61963e;
case 6395488u:goto L619660;
case 6395497u:goto L619669;
case 6395514u:goto L61967a;
case 6395552u:goto L6196a0;
case 6395561u:goto L6196a9;
case 6395574u:goto L6196b6;
case 6395607u:goto L6196d7;
case 6395618u:goto L6196e2;
case 6395628u:goto L6196ec;
case 6395631u:goto L6196ef;
case 6395653u:goto L619705;
case 6395663u:goto L61970f;
case 6395666u:goto L619712;
default:goto out_flags;}
L6195b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6395312u);r4=p;}
{u32 x=7192603u,p=r4-4;ST(u32,4,p,x,6395314u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6395319u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6395325u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6395329u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6395330u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6395331u);r4=p;}
r0=LD(u32,4,(7721152u),6395332u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6395339u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6395344u);
r7=LD(u32,4,(100u+r4),6395350u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6395356u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6195f8;
L6195e1:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6395363u);
ST(u32,4,(0u+X->fs),r1,6395367u);
{u32 x=LD(u32,4,r4,6395374u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6395375u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6395376u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6395377u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6395381u);r4+=16;goto out;}
L6195f8:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6395384u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6395391u,6395386u);r4=p;pc=t;goto out;}
L6195ff:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6395396u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6395402u);
if(zf)goto L61963c;
L619610:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6395412u);
ST(u32,4,(20u+r4),r6,6395418u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6395427u,6395422u);r4=p;pc=t;goto out;}
L619623:steps+=7;
r0=LD(u32,4,(104u+r4),6395427u);
r1=LD(u32,4,(108u+r4),6395431u);
ST(u32,4,(0u+r6),7404100u,6395435u);
ST(u32,4,(8u+r6),r0,6395441u);
ST(u32,4,(12u+r6),r1,6395444u);
ST(u32,4,(16u+r6),r3,6395447u);
goto L61963e;
L61963c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L61963e:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6395454u);
r0=7402716u;
ST(u32,4,(80u+r4),15u,6395467u);
ST(u32,4,(76u+r4),r3,6395475u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6395479u);
r2=(1u+r0);
r7=r7;
L619660:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6395488u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6395488u;goto out_flags;}goto L619660;}
L619669:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6395499u);r4=p;}
{u32 x=7402716u,p=r4-4;ST(u32,4,p,x,6395500u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6395514u,6395509u);r4=p;pc=t;goto out;}
L61967a:steps+=8;
ST(u32,4,(92u+r4),1u,6395514u);
r1=LD(u32,4,(0u+r7),6395522u);
r0=r1;
ST(u32,4,(52u+r4),15u,6395526u);
ST(u32,4,(48u+r4),r3,6395534u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6395538u);
r7=(1u+r0);
r4=(0u+r4);
L6196a0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6395552u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6395552u;goto out_flags;}goto L6196a0;}
L6196a9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6395563u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6395564u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6395574u,6395569u);r4=p;pc=t;goto out;}
L6196b6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6395574u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6395575u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6395584u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6395589u);
r1=LD(u32,4,(7893980u),6395594u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6395600u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6395601u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6395607u,6395602u);r4=p;pc=t;goto out;}
L6196d7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6395612u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6196ef;
L6196e2:steps+=3;
r2=LD(u32,4,(32u+r4),6395618u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6395622u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6395628u,6395623u);r4=p;pc=t;goto out;}
L6196ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6196ef:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6395631u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6395635u);
ST(u32,4,(48u+r4),r3,6395643u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6395647u);
if(cf)goto L619712;
L619705:steps+=3;
r0=LD(u32,4,(60u+r4),6395653u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6395657u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6395663u,6395658u);r4=p;pc=t;goto out;}
L61970f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L619712:steps+=9;
r0=LD(u32,4,(100u+r4),6395666u);
r1=LD(u32,4,(84u+r4),6395670u);
ST(u32,4,(0u+X->fs),r1,6395674u);
{u32 x=LD(u32,4,r4,6395681u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6395682u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6395683u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6395684u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6395688u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f619730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6395696u:goto L619730;
case 6395751u:goto L619767;
case 6395758u:goto L61976e;
case 6395775u:goto L61977f;
case 6395794u:goto L619792;
case 6395819u:goto L6197ab;
case 6395821u:goto L6197ad;
case 6395856u:goto L6197d0;
case 6395865u:goto L6197d9;
case 6395878u:goto L6197e6;
case 6395920u:goto L619810;
case 6395929u:goto L619819;
case 6395942u:goto L619826;
case 6395975u:goto L619847;
case 6395986u:goto L619852;
case 6395996u:goto L61985c;
case 6395999u:goto L61985f;
case 6396021u:goto L619875;
case 6396031u:goto L61987f;
case 6396034u:goto L619882;
case 6396038u:goto L619886;
default:goto out_flags;}
L619730:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6395696u);r4=p;}
{u32 x=7192539u,p=r4-4;ST(u32,4,p,x,6395698u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6395703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6395709u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6395713u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6395714u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6395715u);r4=p;}
r0=LD(u32,4,(7721152u),6395716u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6395723u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6395728u);
r7=r1;
r0=LD(u32,4,(100u+r4),6395736u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6395742u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L619886;
L619767:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6395751u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6395758u,6395753u);r4=p;pc=t;goto out;}
L61976e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6395763u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6395769u);
if(zf)goto L6197ab;
L61977f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6395779u);
ST(u32,4,(20u+r4),r6,6395785u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6395794u,6395789u);r4=p;pc=t;goto out;}
L619792:steps+=7;
r0=LD(u32,4,(104u+r4),6395794u);
r1=LD(u32,4,(108u+r4),6395798u);
ST(u32,4,(0u+r6),7404112u,6395802u);
ST(u32,4,(8u+r6),r0,6395808u);
ST(u32,4,(12u+r6),r1,6395811u);
ST(u32,4,(16u+r6),r3,6395814u);
goto L6197ad;
L6197ab:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6197ad:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6395821u);
r0=r7;
ST(u32,4,(80u+r4),15u,6395831u);
ST(u32,4,(76u+r4),r3,6395839u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6395843u);
r2=(1u+r0);
r3=(0u+r3);
L6197d0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6395856u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6395856u;goto out_flags;}goto L6197d0;}
L6197d9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6395867u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6395868u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6395878u,6395873u);r4=p;pc=t;goto out;}
L6197e6:steps+=9;
r2=LD(u32,4,(100u+r4),6395878u);
ST(u32,4,(92u+r4),1u,6395882u);
r1=LD(u32,4,(0u+r2),6395890u);
r0=r1;
ST(u32,4,(52u+r4),15u,6395894u);
ST(u32,4,(48u+r4),r3,6395902u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6395906u);
r7=(1u+r0);
r4=(0u+r4);
L619810:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6395920u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6395920u;goto out_flags;}goto L619810;}
L619819:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6395931u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6395932u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6395942u,6395937u);r4=p;pc=t;goto out;}
L619826:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6395942u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6395943u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6395952u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6395957u);
r2=LD(u32,4,(7893980u),6395962u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6395968u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6395969u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6395975u,6395970u);r4=p;pc=t;goto out;}
L619847:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6395980u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61985f;
L619852:steps+=3;
r0=LD(u32,4,(32u+r4),6395986u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6395990u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6395996u,6395991u);r4=p;pc=t;goto out;}
L61985c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61985f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6395999u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6396003u);
ST(u32,4,(48u+r4),r3,6396011u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6396015u);
if(cf)goto L619882;
L619875:steps+=3;
r1=LD(u32,4,(60u+r4),6396021u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6396025u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6396031u,6396026u);r4=p;pc=t;goto out;}
L61987f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L619882:steps+=1;
r0=LD(u32,4,(100u+r4),6396034u);
L619886:steps+=8;
r1=LD(u32,4,(84u+r4),6396038u);
ST(u32,4,(0u+X->fs),r1,6396042u);
{u32 x=LD(u32,4,r4,6396049u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6396050u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6396051u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6396052u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6396056u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6198a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6396064u:goto L6198a0;
case 6396119u:goto L6198d7;
case 6396126u:goto L6198de;
case 6396143u:goto L6198ef;
case 6396162u:goto L619902;
case 6396187u:goto L61991b;
case 6396189u:goto L61991d;
case 6396224u:goto L619940;
case 6396233u:goto L619949;
case 6396246u:goto L619956;
case 6396288u:goto L619980;
case 6396297u:goto L619989;
case 6396310u:goto L619996;
case 6396343u:goto L6199b7;
case 6396354u:goto L6199c2;
case 6396364u:goto L6199cc;
case 6396367u:goto L6199cf;
case 6396389u:goto L6199e5;
case 6396399u:goto L6199ef;
case 6396402u:goto L6199f2;
case 6396406u:goto L6199f6;
default:goto out_flags;}
L6198a0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6396064u);r4=p;}
{u32 x=7192475u,p=r4-4;ST(u32,4,p,x,6396066u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6396071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6396077u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6396081u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6396082u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6396083u);r4=p;}
r0=LD(u32,4,(7721152u),6396084u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6396091u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6396096u);
r7=r1;
r0=LD(u32,4,(100u+r4),6396104u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6396110u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6199f6;
L6198d7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6396119u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6396126u,6396121u);r4=p;pc=t;goto out;}
L6198de:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6396131u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6396137u);
if(zf)goto L61991b;
L6198ef:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6396147u);
ST(u32,4,(20u+r4),r6,6396153u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6396162u,6396157u);r4=p;pc=t;goto out;}
L619902:steps+=7;
r0=LD(u32,4,(104u+r4),6396162u);
r1=LD(u32,4,(108u+r4),6396166u);
ST(u32,4,(0u+r6),7404124u,6396170u);
ST(u32,4,(8u+r6),r0,6396176u);
ST(u32,4,(12u+r6),r1,6396179u);
ST(u32,4,(16u+r6),r3,6396182u);
goto L61991d;
L61991b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L61991d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6396189u);
r0=r7;
ST(u32,4,(80u+r4),15u,6396199u);
ST(u32,4,(76u+r4),r3,6396207u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6396211u);
r2=(1u+r0);
r3=(0u+r3);
L619940:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6396224u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6396224u;goto out_flags;}goto L619940;}
L619949:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6396235u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6396236u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6396246u,6396241u);r4=p;pc=t;goto out;}
L619956:steps+=9;
r2=LD(u32,4,(100u+r4),6396246u);
ST(u32,4,(92u+r4),1u,6396250u);
r1=LD(u32,4,(0u+r2),6396258u);
r0=r1;
ST(u32,4,(52u+r4),15u,6396262u);
ST(u32,4,(48u+r4),r3,6396270u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6396274u);
r7=(1u+r0);
r4=(0u+r4);
L619980:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6396288u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6396288u;goto out_flags;}goto L619980;}
L619989:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6396299u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6396300u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6396310u,6396305u);r4=p;pc=t;goto out;}
L619996:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6396310u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6396311u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6396320u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6396325u);
r2=LD(u32,4,(7893980u),6396330u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6396336u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6396337u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6396343u,6396338u);r4=p;pc=t;goto out;}
L6199b7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6396348u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6199cf;
L6199c2:steps+=3;
r0=LD(u32,4,(32u+r4),6396354u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6396358u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6396364u,6396359u);r4=p;pc=t;goto out;}
L6199cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6199cf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6396367u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6396371u);
ST(u32,4,(48u+r4),r3,6396379u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6396383u);
if(cf)goto L6199f2;
L6199e5:steps+=3;
r1=LD(u32,4,(60u+r4),6396389u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6396393u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6396399u,6396394u);r4=p;pc=t;goto out;}
L6199ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6199f2:steps+=1;
r0=LD(u32,4,(100u+r4),6396402u);
L6199f6:steps+=8;
r1=LD(u32,4,(84u+r4),6396406u);
ST(u32,4,(0u+X->fs),r1,6396410u);
{u32 x=LD(u32,4,r4,6396417u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6396418u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6396419u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6396420u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6396424u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f619a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6396432u:goto L619a10;
case 6396481u:goto L619a41;
case 6396504u:goto L619a58;
case 6396511u:goto L619a5f;
case 6396528u:goto L619a70;
case 6396547u:goto L619a83;
case 6396572u:goto L619a9c;
case 6396574u:goto L619a9e;
case 6396608u:goto L619ac0;
case 6396617u:goto L619ac9;
case 6396634u:goto L619ada;
case 6396672u:goto L619b00;
case 6396681u:goto L619b09;
case 6396694u:goto L619b16;
case 6396727u:goto L619b37;
case 6396738u:goto L619b42;
case 6396748u:goto L619b4c;
case 6396751u:goto L619b4f;
case 6396773u:goto L619b65;
case 6396783u:goto L619b6f;
case 6396786u:goto L619b72;
default:goto out_flags;}
L619a10:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6396432u);r4=p;}
{u32 x=7192411u,p=r4-4;ST(u32,4,p,x,6396434u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6396439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6396445u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6396449u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6396450u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6396451u);r4=p;}
r0=LD(u32,4,(7721152u),6396452u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6396459u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6396464u);
r7=LD(u32,4,(100u+r4),6396470u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6396476u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L619a58;
L619a41:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6396483u);
ST(u32,4,(0u+X->fs),r1,6396487u);
{u32 x=LD(u32,4,r4,6396494u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6396495u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6396496u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6396497u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6396501u);r4+=16;goto out;}
L619a58:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6396504u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6396511u,6396506u);r4=p;pc=t;goto out;}
L619a5f:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6396516u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6396522u);
if(zf)goto L619a9c;
L619a70:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6396532u);
ST(u32,4,(20u+r4),r6,6396538u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6396547u,6396542u);r4=p;pc=t;goto out;}
L619a83:steps+=7;
r0=LD(u32,4,(104u+r4),6396547u);
r1=LD(u32,4,(108u+r4),6396551u);
ST(u32,4,(0u+r6),7404136u,6396555u);
ST(u32,4,(8u+r6),r0,6396561u);
ST(u32,4,(12u+r6),r1,6396564u);
ST(u32,4,(16u+r6),r3,6396567u);
goto L619a9e;
L619a9c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L619a9e:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6396574u);
r0=7402832u;
ST(u32,4,(80u+r4),15u,6396587u);
ST(u32,4,(76u+r4),r3,6396595u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6396599u);
r2=(1u+r0);
r7=r7;
L619ac0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6396608u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6396608u;goto out_flags;}goto L619ac0;}
L619ac9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6396619u);r4=p;}
{u32 x=7402832u,p=r4-4;ST(u32,4,p,x,6396620u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6396634u,6396629u);r4=p;pc=t;goto out;}
L619ada:steps+=8;
ST(u32,4,(92u+r4),1u,6396634u);
r1=LD(u32,4,(0u+r7),6396642u);
r0=r1;
ST(u32,4,(52u+r4),15u,6396646u);
ST(u32,4,(48u+r4),r3,6396654u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6396658u);
r7=(1u+r0);
r4=(0u+r4);
L619b00:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6396672u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6396672u;goto out_flags;}goto L619b00;}
L619b09:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6396683u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6396684u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6396694u,6396689u);r4=p;pc=t;goto out;}
L619b16:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6396694u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6396695u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6396704u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6396709u);
r1=LD(u32,4,(7893980u),6396714u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6396720u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6396721u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6396727u,6396722u);r4=p;pc=t;goto out;}
L619b37:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6396732u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L619b4f;
L619b42:steps+=3;
r2=LD(u32,4,(32u+r4),6396738u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6396742u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6396748u,6396743u);r4=p;pc=t;goto out;}
L619b4c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L619b4f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6396751u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6396755u);
ST(u32,4,(48u+r4),r3,6396763u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6396767u);
if(cf)goto L619b72;
L619b65:steps+=3;
r0=LD(u32,4,(60u+r4),6396773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6396777u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6396783u,6396778u);r4=p;pc=t;goto out;}
L619b6f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L619b72:steps+=9;
r0=LD(u32,4,(100u+r4),6396786u);
r1=LD(u32,4,(84u+r4),6396790u);
ST(u32,4,(0u+X->fs),r1,6396794u);
{u32 x=LD(u32,4,r4,6396801u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6396802u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6396803u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6396804u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6396808u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f619b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6396816u:goto L619b90;
case 6396865u:goto L619bc1;
case 6396888u:goto L619bd8;
case 6396895u:goto L619bdf;
case 6396912u:goto L619bf0;
case 6396931u:goto L619c03;
case 6396956u:goto L619c1c;
case 6396958u:goto L619c1e;
case 6396992u:goto L619c40;
case 6397001u:goto L619c49;
case 6397018u:goto L619c5a;
case 6397056u:goto L619c80;
case 6397065u:goto L619c89;
case 6397078u:goto L619c96;
case 6397111u:goto L619cb7;
case 6397122u:goto L619cc2;
case 6397132u:goto L619ccc;
case 6397135u:goto L619ccf;
case 6397157u:goto L619ce5;
case 6397167u:goto L619cef;
case 6397170u:goto L619cf2;
default:goto out_flags;}
L619b90:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6396816u);r4=p;}
{u32 x=7192347u,p=r4-4;ST(u32,4,p,x,6396818u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6396823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6396829u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6396833u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6396834u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6396835u);r4=p;}
r0=LD(u32,4,(7721152u),6396836u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6396843u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6396848u);
r7=LD(u32,4,(100u+r4),6396854u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6396860u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L619bd8;
L619bc1:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6396867u);
ST(u32,4,(0u+X->fs),r1,6396871u);
{u32 x=LD(u32,4,r4,6396878u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6396879u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6396880u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6396881u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6396885u);r4+=16;goto out;}
L619bd8:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6396888u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6396895u,6396890u);r4=p;pc=t;goto out;}
L619bdf:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6396900u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6396906u);
if(zf)goto L619c1c;
L619bf0:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6396916u);
ST(u32,4,(20u+r4),r6,6396922u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6396931u,6396926u);r4=p;pc=t;goto out;}
L619c03:steps+=7;
r0=LD(u32,4,(104u+r4),6396931u);
r1=LD(u32,4,(108u+r4),6396935u);
ST(u32,4,(0u+r6),7404148u,6396939u);
ST(u32,4,(8u+r6),r0,6396945u);
ST(u32,4,(12u+r6),r1,6396948u);
ST(u32,4,(16u+r6),r3,6396951u);
goto L619c1e;
L619c1c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L619c1e:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6396958u);
r0=7403056u;
ST(u32,4,(80u+r4),15u,6396971u);
ST(u32,4,(76u+r4),r3,6396979u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6396983u);
r2=(1u+r0);
r7=r7;
L619c40:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6396992u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6396992u;goto out_flags;}goto L619c40;}
L619c49:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6397003u);r4=p;}
{u32 x=7403056u,p=r4-4;ST(u32,4,p,x,6397004u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6397018u,6397013u);r4=p;pc=t;goto out;}
L619c5a:steps+=8;
ST(u32,4,(92u+r4),1u,6397018u);
r1=LD(u32,4,(0u+r7),6397026u);
r0=r1;
ST(u32,4,(52u+r4),15u,6397030u);
ST(u32,4,(48u+r4),r3,6397038u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6397042u);
r7=(1u+r0);
r4=(0u+r4);
L619c80:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6397056u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6397056u;goto out_flags;}goto L619c80;}
L619c89:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6397067u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6397068u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6397078u,6397073u);r4=p;pc=t;goto out;}
L619c96:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6397078u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6397079u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6397088u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6397093u);
r1=LD(u32,4,(7893980u),6397098u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6397104u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6397105u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6397111u,6397106u);r4=p;pc=t;goto out;}
L619cb7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6397116u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L619ccf;
L619cc2:steps+=3;
r2=LD(u32,4,(32u+r4),6397122u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6397126u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6397132u,6397127u);r4=p;pc=t;goto out;}
L619ccc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L619ccf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6397135u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6397139u);
ST(u32,4,(48u+r4),r3,6397147u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6397151u);
if(cf)goto L619cf2;
L619ce5:steps+=3;
r0=LD(u32,4,(60u+r4),6397157u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6397161u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6397167u,6397162u);r4=p;pc=t;goto out;}
L619cef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L619cf2:steps+=9;
r0=LD(u32,4,(100u+r4),6397170u);
r1=LD(u32,4,(84u+r4),6397174u);
ST(u32,4,(0u+X->fs),r1,6397178u);
{u32 x=LD(u32,4,r4,6397185u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6397186u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6397187u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6397188u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6397192u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f619d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6397200u:goto L619d10;
case 6397255u:goto L619d47;
case 6397262u:goto L619d4e;
case 6397279u:goto L619d5f;
case 6397298u:goto L619d72;
case 6397316u:goto L619d84;
case 6397318u:goto L619d86;
case 6397347u:goto L619da3;
case 6397356u:goto L619dac;
case 6397369u:goto L619db9;
case 6397408u:goto L619de0;
case 6397417u:goto L619de9;
case 6397430u:goto L619df6;
case 6397463u:goto L619e17;
case 6397474u:goto L619e22;
case 6397484u:goto L619e2c;
case 6397487u:goto L619e2f;
case 6397509u:goto L619e45;
case 6397519u:goto L619e4f;
case 6397522u:goto L619e52;
case 6397526u:goto L619e56;
default:goto out_flags;}
L619d10:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6397200u);r4=p;}
{u32 x=7192283u,p=r4-4;ST(u32,4,p,x,6397202u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6397207u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6397213u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6397217u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6397218u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6397219u);r4=p;}
r0=LD(u32,4,(7721152u),6397220u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6397227u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6397232u);
r7=r1;
r0=LD(u32,4,(96u+r4),6397240u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6397246u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L619e56;
L619d47:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6397255u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6397262u,6397257u);r4=p;pc=t;goto out;}
L619d4e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6397267u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6397273u);
if(zf)goto L619d84;
L619d5f:steps+=4;
r1=(16u+r4);
ST(u32,4,(0u+r6),7302812u,6397283u);
ST(u32,4,(16u+r4),r6,6397289u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6397298u,6397293u);r4=p;pc=t;goto out;}
L619d72:steps+=5;
r0=LD(u32,4,(100u+r4),6397298u);
ST(u32,4,(0u+r6),7305684u,6397302u);
ST(u32,4,(4u+r6),r0,6397308u);
ST(u32,4,(8u+r6),r3,6397311u);
goto L619d86;
L619d84:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L619d86:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6397318u);
r0=r7;
ST(u32,4,(76u+r4),15u,6397328u);
ST(u32,4,(72u+r4),r3,6397336u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6397340u);
r2=(1u+r0);
L619da3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6397347u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6397347u;goto out_flags;}goto L619da3;}
L619dac:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6397358u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6397359u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6397369u,6397364u);r4=p;pc=t;goto out;}
L619db9:steps+=9;
r1=LD(u32,4,(96u+r4),6397369u);
ST(u32,4,(88u+r4),1u,6397373u);
r1=LD(u32,4,(0u+r1),6397381u);
r0=r1;
ST(u32,4,(48u+r4),15u,6397385u);
ST(u32,4,(44u+r4),r3,6397393u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6397397u);
r7=(1u+r0);
r4=(0u+r4);
L619de0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6397408u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6397408u;goto out_flags;}goto L619de0;}
L619de9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6397419u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6397420u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6397430u,6397425u);r4=p;pc=t;goto out;}
L619df6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6397430u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6397431u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6397440u);r4=p;}
r0=(36u+r4);
ST(u8,1,(100u+r4),2u,6397445u);
r1=LD(u32,4,(7893980u),6397450u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6397456u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6397457u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6397463u,6397458u);r4=p;pc=t;goto out;}
L619e17:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6397468u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L619e2f;
L619e22:steps+=3;
r2=LD(u32,4,(28u+r4),6397474u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6397478u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6397484u,6397479u);r4=p;pc=t;goto out;}
L619e2c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L619e2f:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6397487u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6397491u);
ST(u32,4,(44u+r4),r3,6397499u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6397503u);
if(cf)goto L619e52;
L619e45:steps+=3;
r0=LD(u32,4,(56u+r4),6397509u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6397513u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6397519u,6397514u);r4=p;pc=t;goto out;}
L619e4f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L619e52:steps+=1;
r0=LD(u32,4,(96u+r4),6397522u);
L619e56:steps+=8;
r1=LD(u32,4,(80u+r4),6397526u);
ST(u32,4,(0u+X->fs),r1,6397530u);
{u32 x=LD(u32,4,r4,6397537u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6397538u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6397539u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6397540u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6397544u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f619e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6397552u:goto L619e70;
case 6397607u:goto L619ea7;
case 6397614u:goto L619eae;
case 6397631u:goto L619ebf;
case 6397650u:goto L619ed2;
case 6397668u:goto L619ee4;
case 6397670u:goto L619ee6;
case 6397699u:goto L619f03;
case 6397708u:goto L619f0c;
case 6397721u:goto L619f19;
case 6397760u:goto L619f40;
case 6397769u:goto L619f49;
case 6397782u:goto L619f56;
case 6397815u:goto L619f77;
case 6397826u:goto L619f82;
case 6397836u:goto L619f8c;
case 6397839u:goto L619f8f;
case 6397861u:goto L619fa5;
case 6397871u:goto L619faf;
case 6397874u:goto L619fb2;
case 6397878u:goto L619fb6;
default:goto out_flags;}
L619e70:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6397552u);r4=p;}
{u32 x=7192219u,p=r4-4;ST(u32,4,p,x,6397554u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6397559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6397565u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6397569u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6397570u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6397571u);r4=p;}
r0=LD(u32,4,(7721152u),6397572u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6397579u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6397584u);
r7=r1;
r0=LD(u32,4,(96u+r4),6397592u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6397598u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L619fb6;
L619ea7:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6397607u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6397614u,6397609u);r4=p;pc=t;goto out;}
L619eae:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6397619u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6397625u);
if(zf)goto L619ee4;
L619ebf:steps+=4;
r1=(16u+r4);
ST(u32,4,(0u+r6),7302812u,6397635u);
ST(u32,4,(16u+r4),r6,6397641u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6397650u,6397645u);r4=p;pc=t;goto out;}
L619ed2:steps+=5;
r0=LD(u32,4,(100u+r4),6397650u);
ST(u32,4,(0u+r6),7404160u,6397654u);
ST(u32,4,(4u+r6),r0,6397660u);
ST(u32,4,(8u+r6),r3,6397663u);
goto L619ee6;
L619ee4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L619ee6:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6397670u);
r0=r7;
ST(u32,4,(76u+r4),15u,6397680u);
ST(u32,4,(72u+r4),r3,6397688u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6397692u);
r2=(1u+r0);
L619f03:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6397699u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6397699u;goto out_flags;}goto L619f03;}
L619f0c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6397710u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6397711u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6397721u,6397716u);r4=p;pc=t;goto out;}
L619f19:steps+=9;
r1=LD(u32,4,(96u+r4),6397721u);
ST(u32,4,(88u+r4),1u,6397725u);
r1=LD(u32,4,(0u+r1),6397733u);
r0=r1;
ST(u32,4,(48u+r4),15u,6397737u);
ST(u32,4,(44u+r4),r3,6397745u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6397749u);
r7=(1u+r0);
r4=(0u+r4);
L619f40:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6397760u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6397760u;goto out_flags;}goto L619f40;}
L619f49:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6397771u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6397772u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6397782u,6397777u);r4=p;pc=t;goto out;}
L619f56:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6397782u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6397783u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6397792u);r4=p;}
r0=(36u+r4);
ST(u8,1,(100u+r4),2u,6397797u);
r1=LD(u32,4,(7893980u),6397802u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6397808u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6397809u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6397815u,6397810u);r4=p;pc=t;goto out;}
L619f77:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6397820u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L619f8f;
L619f82:steps+=3;
r2=LD(u32,4,(28u+r4),6397826u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6397830u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6397836u,6397831u);r4=p;pc=t;goto out;}
L619f8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L619f8f:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6397839u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6397843u);
ST(u32,4,(44u+r4),r3,6397851u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6397855u);
if(cf)goto L619fb2;
L619fa5:steps+=3;
r0=LD(u32,4,(56u+r4),6397861u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6397865u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6397871u,6397866u);r4=p;pc=t;goto out;}
L619faf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L619fb2:steps+=1;
r0=LD(u32,4,(96u+r4),6397874u);
L619fb6:steps+=8;
r1=LD(u32,4,(80u+r4),6397878u);
ST(u32,4,(0u+X->fs),r1,6397882u);
{u32 x=LD(u32,4,r4,6397889u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6397890u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6397891u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6397892u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6397896u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f619fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6397904u:goto L619fd0;
case 6397959u:goto L61a007;
case 6397966u:goto L61a00e;
case 6397983u:goto L61a01f;
case 6398002u:goto L61a032;
case 6398020u:goto L61a044;
case 6398022u:goto L61a046;
case 6398051u:goto L61a063;
case 6398060u:goto L61a06c;
case 6398073u:goto L61a079;
case 6398112u:goto L61a0a0;
case 6398121u:goto L61a0a9;
case 6398134u:goto L61a0b6;
case 6398167u:goto L61a0d7;
case 6398178u:goto L61a0e2;
case 6398188u:goto L61a0ec;
case 6398191u:goto L61a0ef;
case 6398213u:goto L61a105;
case 6398223u:goto L61a10f;
case 6398226u:goto L61a112;
case 6398230u:goto L61a116;
default:goto out_flags;}
L619fd0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6397904u);r4=p;}
{u32 x=7192155u,p=r4-4;ST(u32,4,p,x,6397906u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6397911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6397917u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6397921u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6397922u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6397923u);r4=p;}
r0=LD(u32,4,(7721152u),6397924u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6397931u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6397936u);
r7=r1;
r0=LD(u32,4,(96u+r4),6397944u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6397950u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61a116;
L61a007:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6397959u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6397966u,6397961u);r4=p;pc=t;goto out;}
L61a00e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6397971u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6397977u);
if(zf)goto L61a044;
L61a01f:steps+=4;
r1=(16u+r4);
ST(u32,4,(0u+r6),7302812u,6397987u);
ST(u32,4,(16u+r4),r6,6397993u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6398002u,6397997u);r4=p;pc=t;goto out;}
L61a032:steps+=5;
r0=LD(u32,4,(100u+r4),6398002u);
ST(u32,4,(0u+r6),7305708u,6398006u);
ST(u32,4,(4u+r6),r0,6398012u);
ST(u32,4,(8u+r6),r3,6398015u);
goto L61a046;
L61a044:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L61a046:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6398022u);
r0=r7;
ST(u32,4,(76u+r4),15u,6398032u);
ST(u32,4,(72u+r4),r3,6398040u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6398044u);
r2=(1u+r0);
L61a063:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6398051u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6398051u;goto out_flags;}goto L61a063;}
L61a06c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6398062u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6398063u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6398073u,6398068u);r4=p;pc=t;goto out;}
L61a079:steps+=9;
r1=LD(u32,4,(96u+r4),6398073u);
ST(u32,4,(88u+r4),1u,6398077u);
r1=LD(u32,4,(0u+r1),6398085u);
r0=r1;
ST(u32,4,(48u+r4),15u,6398089u);
ST(u32,4,(44u+r4),r3,6398097u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6398101u);
r7=(1u+r0);
r4=(0u+r4);
L61a0a0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6398112u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6398112u;goto out_flags;}goto L61a0a0;}
L61a0a9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6398123u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6398124u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6398134u,6398129u);r4=p;pc=t;goto out;}
L61a0b6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6398134u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6398135u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6398144u);r4=p;}
r0=(36u+r4);
ST(u8,1,(100u+r4),2u,6398149u);
r1=LD(u32,4,(7893980u),6398154u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6398160u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6398161u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6398167u,6398162u);r4=p;pc=t;goto out;}
L61a0d7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6398172u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61a0ef;
L61a0e2:steps+=3;
r2=LD(u32,4,(28u+r4),6398178u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6398182u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6398188u,6398183u);r4=p;pc=t;goto out;}
L61a0ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61a0ef:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6398191u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6398195u);
ST(u32,4,(44u+r4),r3,6398203u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6398207u);
if(cf)goto L61a112;
L61a105:steps+=3;
r0=LD(u32,4,(56u+r4),6398213u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6398217u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6398223u,6398218u);r4=p;pc=t;goto out;}
L61a10f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61a112:steps+=1;
r0=LD(u32,4,(96u+r4),6398226u);
L61a116:steps+=8;
r1=LD(u32,4,(80u+r4),6398230u);
ST(u32,4,(0u+X->fs),r1,6398234u);
{u32 x=LD(u32,4,r4,6398241u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6398242u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6398243u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6398244u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6398248u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61a130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6398256u:goto L61a130;
case 6398270u:goto L61a13e;
default:goto out_flags;}
L61a130:steps+=5;
r1=LD(u32,4,(4u+r1),6398256u);
r0=LD(u32,4,(4u+r4),6398259u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6398263u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6398264u);r4=p;}
{u32 t=6398720u,p=r4-4;ST(u32,4,p,6398270u,6398265u);r4=p;pc=t;goto out;}
L61a13e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6398273u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61a150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6398288u:goto L61a150;
case 6398302u:goto L61a15e;
default:goto out_flags;}
L61a150:steps+=5;
r1=LD(u32,4,(4u+r1),6398288u);
r0=LD(u32,4,(4u+r4),6398291u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6398295u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6398296u);r4=p;}
{u32 t=6398976u,p=r4-4;ST(u32,4,p,6398302u,6398297u);r4=p;pc=t;goto out;}
L61a15e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6398305u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61a170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6398320u:goto L61a170;
case 6398334u:goto L61a17e;
default:goto out_flags;}
L61a170:steps+=5;
r1=LD(u32,4,(4u+r1),6398320u);
r0=LD(u32,4,(4u+r4),6398323u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6398327u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6398328u);r4=p;}
{u32 t=6399216u,p=r4-4;ST(u32,4,p,6398334u,6398329u);r4=p;pc=t;goto out;}
L61a17e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6398337u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61a190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6398352u:goto L61a190;
case 6398366u:goto L61a19e;
default:goto out_flags;}
L61a190:steps+=5;
r1=LD(u32,4,(4u+r1),6398352u);
r0=LD(u32,4,(4u+r4),6398355u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6398359u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6398360u);r4=p;}
{u32 t=6399424u,p=r4-4;ST(u32,4,p,6398366u,6398361u);r4=p;pc=t;goto out;}
L61a19e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6398369u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61a1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6398384u:goto L61a1b0;
case 6398398u:goto L61a1be;
default:goto out_flags;}
L61a1b0:steps+=5;
r1=LD(u32,4,(4u+r1),6398384u);
r0=LD(u32,4,(4u+r4),6398387u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6398391u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6398392u);r4=p;}
{u32 t=6399696u,p=r4-4;ST(u32,4,p,6398398u,6398393u);r4=p;pc=t;goto out;}
L61a1be:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6398401u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61a1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6398416u:goto L61a1d0;
case 6398430u:goto L61a1de;
default:goto out_flags;}
L61a1d0:steps+=5;
r0=LD(u32,4,(4u+r1),6398416u);
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6398423u);r4=p;}
r1=LD(u32,4,(8u+r4),6398424u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6398430u,6398428u);r4=p;pc=t;goto out;}
L61a1de:steps+=2;
r0=LD(u32,4,(0u+r0),6398430u);
{pc=LD(u32,4,r4,6398432u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61a1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6398448u:goto L61a1f0;
case 6398462u:goto L61a1fe;
default:goto out_flags;}
L61a1f0:steps+=5;
r1=LD(u32,4,(4u+r1),6398448u);
r0=LD(u32,4,(4u+r4),6398451u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6398455u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6398456u);r4=p;}
{u32 t=6400048u,p=r4-4;ST(u32,4,p,6398462u,6398457u);r4=p;pc=t;goto out;}
L61a1fe:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6398465u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61a210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6398480u:goto L61a210;
case 6398489u:goto L61a219;
default:goto out_flags;}
L61a210:steps+=3;
r0=LD(u32,4,(4u+r1),6398480u);
r1=LD(u32,4,(4u+r4),6398483u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6398489u,6398487u);r4=p;pc=t;goto out;}
L61a219:steps+=8;
r1=LD(u32,4,(7893980u),6398489u);
r1=LD(u32,4,(120u+r1),6398495u);
r2=LD(u32,4,(8u+r1),6398498u);
ST(u32,4,(8u+r2),r0,6398501u);
ST(u32,4,(0u+r2),4u,6398504u);
{u32 x=LD(u32,4,(8u+r1),6398510u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6398510u);}
r0=1u;
{pc=LD(u32,4,r4,6398519u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61a240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6398528u:goto L61a240;
case 6398551u:goto L61a257;
default:goto out_flags;}
L61a240:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6398528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6398534u);
r1=LD(u32,4,(8u+r1),6398537u);
r2=LD(u32,4,(8u+r5),6398540u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6398543u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6398544u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6398545u);r4=p;}
{u32 t=6400192u,p=r4-4;ST(u32,4,p,6398551u,6398546u);r4=p;pc=t;goto out;}
L61a257:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6398556u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6398557u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61a260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6398560u:goto L61a260;
case 6398583u:goto L61a277;
default:goto out_flags;}
L61a260:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6398560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6398566u);
r1=LD(u32,4,(8u+r1),6398569u);
r2=LD(u32,4,(8u+r5),6398572u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6398575u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6398576u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6398577u);r4=p;}
{u32 t=6400448u,p=r4-4;ST(u32,4,p,6398583u,6398578u);r4=p;pc=t;goto out;}
L61a277:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6398588u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6398589u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61a280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6398592u:goto L61a280;
case 6398615u:goto L61a297;
default:goto out_flags;}
L61a280:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6398592u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),6398598u);
r1=LD(u32,4,(8u+r1),6398601u);
r2=LD(u32,4,(8u+r5),6398604u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6398607u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6398608u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6398609u);r4=p;}
{u32 t=6400544u,p=r4-4;ST(u32,4,p,6398615u,6398610u);r4=p;pc=t;goto out;}
L61a297:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6398620u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6398621u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61a2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6398624u:goto L61a2a0;
case 6398665u:goto L61a2c9;
case 6398672u:goto L61a2d0;
case 6398713u:goto L61a2f9;
default:goto out_flags;}
L61a2a0:steps+=18;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6398624u);r4=p;}
r7=r0;
r2=r1;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6398636u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6398636u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
r0=r7;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a2f9;
L61a2c9:steps+=3;
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r1);
L61a2d0:steps+=13;
r7=LD(u32,4,(4294967276u+r1),6398672u);
{u32 x=r1,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2+(r1<<0)),r7,6398680u);
r7=LD(u32,4,(4u+r1),6398683u);
ST(u32,4,(4u+r2+(r1<<0)),r7,6398686u);
r7=LD(u32,4,(8u+r1),6398690u);
ST(u32,4,(8u+r2+(r1<<0)),r7,6398693u);
r7=LD(u32,4,(12u+r1),6398697u);
ST(u32,4,(12u+r2+(r1<<0)),r7,6398700u);
r7=LD(u32,4,(16u+r1),6398704u);
ST(u32,4,(16u+r2+(r1<<0)),r7,6398707u);
if(!zf){if(steps>=X->end){pc=6398672u;goto out_flags;}goto L61a2d0;}
L61a2f9:steps+=2;
{u32 x=LD(u32,4,r4,6398713u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6398714u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
