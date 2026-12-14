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
u32 a2_f4fc5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5227968u:goto L4fc5c0;
case 5227989u:goto L4fc5d5;
case 5227991u:goto L4fc5d7;
case 5227996u:goto L4fc5dc;
case 5228001u:goto L4fc5e1;
case 5228005u:goto L4fc5e5;
case 5228011u:goto L4fc5eb;
case 5228026u:goto L4fc5fa;
case 5228033u:goto L4fc601;
case 5228039u:goto L4fc607;
case 5228051u:goto L4fc613;
case 5228080u:goto L4fc630;
case 5228088u:goto L4fc638;
case 5228097u:goto L4fc641;
default:goto out_flags;}
L4fc5c0:steps+=8;
r2=LD(u32,4,(4u+r6),5227968u);
r1=LD(u32,4,(4u+r2),5227971u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(15u+r1),5227977u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5227981u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5227982u);r4=p;}
r5=LD(u32,4,(28u+r4),5227983u);
if(!zf)goto L4fc5eb;
L4fc5d5:steps+=1;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r7),5227989u)))<<0)&255u);
L4fc5d7:steps+=2;
{u32 x=LD(u8,1,(12u+r1),5227991u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4fc5e1;
L4fc5dc:steps+=2;
r1=LD(u32,4,(8u+r1),5227996u);
goto L4fc5e5;
L4fc5e1:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5228003u);
L4fc5e5:steps+=2;
{u32 x=LD(u8,1,(15u+r1),5228005u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5227991u;goto out_flags;}goto L4fc5d7;}
L4fc5eb:steps+=5;
r1=LD(u32,4,(4u+r6),5228011u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,5228016u);
ST(u32,4,(8u+r4),r6,5228020u);
if(zf)goto L4fc607;
L4fc5fa:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),5228026u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(12u+r2),5228028u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4fc607;
L4fc601:steps+=2;
r1=(8u+r4);
goto L4fc613;
L4fc607:steps+=3;
ST(u32,4,(20u+r4),r1,5228039u);
ST(u32,4,(16u+r4),r6,5228043u);
r1=(16u+r4);
L4fc613:steps+=9;
r0=LD(u32,4,(4u+r1),5228051u);
r2=LD(u32,4,(0u+r1),5228054u);
ST(u32,4,(4u+r5),r0,5228056u);
ST(u32,4,(0u+r5),r2,5228059u);
r0=r5;
{u32 x=LD(u32,4,r4,5228064u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5228065u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5228069u);r4+=8;goto out;}
L4fc630:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5228080u);r4=p;}
r7=r0;
{u32 t=5240720u,p=r4-4;ST(u32,4,p,5228088u,5228083u);r4=p;pc=t;goto out;}
L4fc638:steps+=3;
r0=LD(u32,4,(4u+r7),5228088u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5228091u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5228097u,5228092u);r4=p;pc=t;goto out;}
L4fc641:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r7),0u,5228100u);
{u32 x=LD(u32,4,r4,5228107u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5228108u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fc650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5228112u:goto L4fc650;
case 5228129u:goto L4fc661;
case 5228138u:goto L4fc66a;
default:goto out_flags;}
L4fc650:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5228112u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5228113u);r4=p;}
r6=LD(u32,4,(4u+r3),5228114u);
r1=LD(u32,4,(4u+r6),5228117u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5228120u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5228121u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5228122u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5228123u);r4=p;}
{u32 t=5240784u,p=r4-4;ST(u32,4,p,5228129u,5228124u);r4=p;pc=t;goto out;}
L4fc661:steps+=3;
r1=r3;
r7=r0;
{u32 t=5240944u,p=r4-4;ST(u32,4,p,5228138u,5228133u);r4=p;pc=t;goto out;}
L4fc66a:steps+=7;
ST(u32,4,(4u+r6),r7,5228138u);
r2=LD(u32,4,(4u+r7),5228141u);
ST(u32,4,(0u+r2),r7,5228144u);
{u32 x=LD(u32,4,r4,5228146u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5228147u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5228148u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5228149u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fc680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5228160u:goto L4fc680;
case 5228194u:goto L4fc6a2;
case 5228224u:goto L4fc6c0;
case 5228232u:goto L4fc6c8;
case 5228245u:goto L4fc6d5;
case 5228250u:goto L4fc6da;
case 5228253u:goto L4fc6dd;
case 5228265u:goto L4fc6e9;
case 5228267u:goto L4fc6eb;
case 5228273u:goto L4fc6f1;
case 5228275u:goto L4fc6f3;
case 5228285u:goto L4fc6fd;
case 5228287u:goto L4fc6ff;
case 5228299u:goto L4fc70b;
case 5228306u:goto L4fc712;
case 5228310u:goto L4fc716;
case 5228315u:goto L4fc71b;
case 5228322u:goto L4fc722;
case 5228324u:goto L4fc724;
case 5228335u:goto L4fc72f;
case 5228339u:goto L4fc733;
case 5228342u:goto L4fc736;
case 5228348u:goto L4fc73c;
case 5228356u:goto L4fc744;
case 5228370u:goto L4fc752;
case 5228377u:goto L4fc759;
case 5228384u:goto L4fc760;
case 5228396u:goto L4fc76c;
case 5228421u:goto L4fc785;
case 5228430u:goto L4fc78e;
case 5228434u:goto L4fc792;
case 5228450u:goto L4fc7a2;
case 5228455u:goto L4fc7a7;
case 5228458u:goto L4fc7aa;
case 5228471u:goto L4fc7b7;
case 5228475u:goto L4fc7bb;
case 5228487u:goto L4fc7c7;
default:goto out_flags;}
L4fc680:steps+=12;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5228163u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5228164u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5228165u);r4=p;}
r7=LD(u32,4,(48u+r4),5228166u);
r0=LD(u32,4,(4u+r7),5228170u);
r6=LD(u32,4,(4u+r0),5228173u);
{u32 x=LD(u8,1,(45u+r6),5228176u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(16u+r4),((r0>>0)&255u),5228184u);
if(!zf)goto L4fc744;
L4fc6a2:steps+=7;
r2=LD(u32,4,(52u+r4),5228194u);
r0=LD(u32,4,(20u+r2),5228198u);
r1=LD(u32,4,(24u+r2),5228201u);
ST(u32,4,(24u+r4),r0,5228204u);
ST(u32,4,(20u+r4),r0,5228208u);
ST(u32,4,(28u+r4),r1,5228212u);
goto L4fc6c8;
L4fc6c0:steps+=2;
r2=LD(u32,4,(52u+r4),5228224u);
r0=LD(u32,4,(20u+r4),5228228u);
L4fc6c8:steps+=4;
{u32 x=LD(u32,4,(36u+r6),5228232u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r6),5228236u);
ST(u32,4,(32u+r4),r6,5228239u);
if(cf)goto L4fc6da;
L4fc6d5:steps+=2;
r1=LD(u32,4,(16u+r6),5228245u);
goto L4fc6dd;
L4fc6da:steps+=1;
r1=(16u+r6);
L4fc6dd:steps+=4;
r5=LD(u32,4,(24u+r4),5228253u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,5228259u);
if(!cf)goto L4fc6eb;
L4fc6e9:steps+=1;
r5=r0;
L4fc6eb:steps+=3;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(cf)goto L4fc6f3;
L4fc6f1:steps+=1;
r1=r7;
L4fc6f3:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5228275u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r2);
if(cf)goto L4fc6ff;
L4fc6fd:steps+=1;
r0=LD(u32,4,(0u+r0),5228285u);
L4fc6ff:steps+=5;
r2=LD(u32,4,(12u+r4),5228287u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5228291u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5228292u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5228293u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,5228299u,5228294u);r4=p;pc=t;goto out;}
L4fc70b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fc724;
L4fc712:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4fc71b;
L4fc716:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4fc722;
L4fc71b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L4fc722:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4fc724:steps+=4;
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r0>>0)&255u),5228329u);
if(zf)goto L4fc733;
L4fc72f:steps+=2;
r6=LD(u32,4,(0u+r6),5228335u);
goto L4fc736;
L4fc733:steps+=1;
r6=LD(u32,4,(8u+r6),5228339u);
L4fc736:steps+=2;
{u32 x=LD(u8,1,(45u+r6),5228342u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5228224u;goto out_flags;}goto L4fc6c0;}
L4fc73c:steps+=2;
r5=LD(u32,4,(32u+r4),5228348u);
r7=LD(u32,4,(48u+r4),5228352u);
L4fc744:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r5;
ST(u32,4,(36u+r4),r6,5228360u);
ST(u32,4,(32u+r4),r7,5228364u);
if(zf)goto L4fc792;
L4fc752:steps+=3;
r0=LD(u32,4,(4u+r7),5228370u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),5228373u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fc785;
L4fc759:steps+=3;
r1=LD(u32,4,(52u+r4),5228377u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5228381u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5228382u);r4=p;}
L4fc760:steps+=4;
r2=(40u+r4);
r1=r5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5228390u);r4=p;}
{u32 t=5234000u,p=r4-4;ST(u32,4,p,5228396u,5228391u);r4=p;pc=t;goto out;}
L4fc76c:steps+=11;
r1=LD(u32,4,(0u+r0),5228396u);
r2=LD(u32,4,(4u+r0),5228398u);
ST(u32,4,(0u+r3),r1,5228401u);
ST(u32,4,(4u+r3),r2,5228403u);
ST(u8,1,(8u+r3),1u,5228406u);
r0=r3;
{u32 x=LD(u32,4,r4,5228412u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5228413u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5228414u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5228418u);r4+=12;goto out;}
L4fc785:steps+=2;
r6=(32u+r4);
{u32 t=6644000u,p=r4-4;ST(u32,4,p,5228430u,5228425u);r4=p;pc=t;goto out;}
L4fc78e:steps+=1;
r6=LD(u32,4,(36u+r4),5228430u);
L4fc792:steps+=5;
r7=LD(u32,4,(52u+r4),5228434u);
{u32 x=LD(u32,4,(24u+r7),5228438u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),5228442u);
r1=(12u+r6);
if(cf)goto L4fc7a7;
L4fc7a2:steps+=2;
r0=LD(u32,4,(4u+r7),5228450u);
goto L4fc7aa;
L4fc7a7:steps+=1;
r0=(4u+r7);
L4fc7aa:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5228458u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5228459u);r4=p;}
r0=LD(u32,4,(20u+r1),5228460u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5228463u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5228464u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5228471u,5228466u);r4=p;pc=t;goto out;}
L4fc7b7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4fc7c7;
L4fc7bb:steps+=5;
r1=LD(u32,4,(16u+r4),5228475u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5228479u);r4=p;}
r7=LD(u32,4,(52u+r4),5228480u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5228484u);r4=p;}
{if(steps>=X->end){pc=5228384u;goto out_flags;}goto L4fc760;}
L4fc7c7:steps+=10;
r0=LD(u32,4,(32u+r4),5228487u);
{u32 x=LD(u32,4,r4,5228491u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,5228492u);
{u32 x=LD(u32,4,r4,5228495u);r4+=4;r6=x;}
ST(u32,4,(0u+r3),r0,5228496u);
ST(u8,1,(8u+r3),0u,5228498u);
r0=r3;
{u32 x=LD(u32,4,r4,5228504u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5228508u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fc7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5228512u:goto L4fc7e0;
case 5228538u:goto L4fc7fa;
case 5228544u:goto L4fc800;
case 5228549u:goto L4fc805;
case 5228554u:goto L4fc80a;
case 5228558u:goto L4fc80e;
case 5228563u:goto L4fc813;
case 5228570u:goto L4fc81a;
case 5228578u:goto L4fc822;
case 5228620u:goto L4fc84c;
case 5228625u:goto L4fc851;
case 5228629u:goto L4fc855;
case 5228634u:goto L4fc85a;
case 5228639u:goto L4fc85f;
case 5228644u:goto L4fc864;
default:goto out_flags;}
L4fc7e0:steps+=12;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5228515u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5228516u);r4=p;}
r5=LD(u32,4,(44u+r4),5228517u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5228521u);r4=p;}
r6=r0;
r2=LD(u32,4,(4u+r6),5228524u);
r1=LD(u32,4,(4u+r2),5228527u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(33u+r1),5228532u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5228535u);r4=p;}
if(!zf)goto L4fc813;
L4fc7fa:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r5),5228538u)))<<0)&255u);
r1=(0u+r1);
L4fc800:steps+=2;
{u32 x=LD(u8,1,(12u+r1),5228544u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4fc80a;
L4fc805:steps+=2;
r1=LD(u32,4,(8u+r1),5228549u);
goto L4fc80e;
L4fc80a:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5228556u);
L4fc80e:steps+=2;
{u32 x=LD(u8,1,(33u+r1),5228558u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5228544u;goto out_flags;}goto L4fc800;}
L4fc813:steps+=3;
{u32 x=r2,y=(LD(u32,4,(4u+r6),5228563u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
if(zf)goto L4fc822;
L4fc81a:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r5),5228570u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(12u+r2),5228573u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4fc851;
L4fc822:steps+=14;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r5),5228578u)))<<0)&255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5228581u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5228582u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5228587u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5228592u);r4=p;}
r0=r6;
ST(u8,1,(44u+r4),((r1>>0)&255u),5228595u);
ST(u32,4,(48u+r4),r3,5228599u);
ST(u32,4,(52u+r4),r3,5228603u);
ST(u32,4,(56u+r4),r3,5228607u);
ST(u32,4,(60u+r4),r3,5228611u);
{u32 t=5234560u,p=r4-4;ST(u32,4,p,5228620u,5228615u);r4=p;pc=t;goto out;}
L4fc84c:steps+=2;
r6=LD(u32,4,(0u+r0),5228620u);
r7=LD(u32,4,(4u+r0),5228622u);
L4fc851:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fc85a;
L4fc855:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5228634u,5228629u);r4=p;pc=t;goto out;}
L4fc85a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5228634u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fc864;
L4fc85f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5228644u,5228639u);r4=p;pc=t;goto out;}
L4fc864:steps+=7;
r0=(16u+r7);
{u32 x=LD(u32,4,r4,5228647u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5228648u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5228649u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5228650u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5228654u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fc880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5228672u:goto L4fc880;
case 5228721u:goto L4fc8b1;
case 5228769u:goto L4fc8e1;
case 5228791u:goto L4fc8f7;
case 5228799u:goto L4fc8ff;
case 5228808u:goto L4fc908;
default:goto out_flags;}
L4fc880:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5228672u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5228675u);r4=p;}
{u32 x=7097136u,p=r4-4;ST(u32,4,p,x,5228677u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5228682u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5228688u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5228689u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5228690u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5228691u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5228692u);r4=p;}
r0=LD(u32,4,(7721152u),5228693u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5228700u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5228704u);
ST(u32,4,(4294967280u+r5),r4,5228710u);
r6=LD(u32,4,(8u+r5),5228713u);
{u32 t=4219824u,p=r4-4;ST(u32,4,p,5228721u,5228716u);r4=p;pc=t;goto out;}
L4fc8b1:steps+=13;
r3=LD(u32,4,(12u+r5),5228721u);
ST(u32,4,(4u+r6),r0,5228724u);
ST(u8,1,(33u+r0),1u,5228727u);
r0=LD(u32,4,(4u+r6),5228731u);
ST(u32,4,(4u+r0),r0,5228734u);
r0=LD(u32,4,(4u+r6),5228737u);
ST(u32,4,(0u+r0),r0,5228740u);
r0=LD(u32,4,(4u+r6),5228742u);
ST(u32,4,(8u+r0),r0,5228745u);
r0=r6;
ST(u32,4,(8u+r6),0u,5228750u);
ST(u32,4,(4294967292u+r5),0u,5228757u);
{u32 t=5235008u,p=r4-4;ST(u32,4,p,5228769u,5228764u);r4=p;pc=t;goto out;}
L4fc8e1:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5228771u);
ST(u32,4,(0u+X->fs),r1,5228774u);
{u32 x=LD(u32,4,r4,5228781u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5228782u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5228783u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5228784u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5228787u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5228788u);r4+=12;goto out;}
L4fc8f7:steps+=2;
r0=LD(u32,4,(8u+r5),5228791u);
{u32 t=5235616u,p=r4-4;ST(u32,4,p,5228799u,5228794u);r4=p;pc=t;goto out;}
L4fc8ff:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5228799u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5228801u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5228808u,5228803u);r4=p;pc=t;goto out;}
L4fc908:steps+=1;
X->fpc=5228808u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fc910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5228816u:goto L4fc910;
case 5228848u:goto L4fc930;
case 5228850u:goto L4fc932;
case 5228866u:goto L4fc942;
case 5228870u:goto L4fc946;
case 5228873u:goto L4fc949;
case 5228879u:goto L4fc94f;
case 5228893u:goto L4fc95d;
case 5228900u:goto L4fc964;
case 5228916u:goto L4fc974;
case 5228942u:goto L4fc98e;
case 5228951u:goto L4fc997;
case 5228959u:goto L4fc99f;
case 5228966u:goto L4fc9a6;
case 5228985u:goto L4fc9b9;
case 5229011u:goto L4fc9d3;
case 5229040u:goto L4fc9f0;
case 5229048u:goto L4fc9f8;
case 5229057u:goto L4fca01;
default:goto out_flags;}
L4fc910:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5228819u);r4=p;}
r5=LD(u32,4,(24u+r4),5228820u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5228824u);r4=p;}
r6=LD(u32,4,(32u+r4),5228825u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5228829u);r4=p;}
r7=LD(u32,4,(4u+r3),5228830u);
r0=LD(u32,4,(4u+r7),5228833u);
{u32 x=LD(u8,1,(33u+r0),5228836u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),5228842u);
if(!zf)goto L4fc94f;
L4fc930:steps+=1;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),5228848u)))<<0)&255u);
L4fc932:steps+=6;
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(12u+r0),5228850u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),5228860u);
if(zf)goto L4fc946;
L4fc942:steps+=2;
r0=LD(u32,4,(0u+r0),5228866u);
goto L4fc949;
L4fc946:steps+=1;
r0=LD(u32,4,(8u+r0),5228870u);
L4fc949:steps+=2;
{u32 x=LD(u8,1,(33u+r0),5228873u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5228850u;goto out_flags;}goto L4fc932;}
L4fc94f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,5228883u);
ST(u32,4,(16u+r4),r3,5228887u);
if(zf)goto L4fc99f;
L4fc95d:steps+=3;
r0=LD(u32,4,(4u+r3),5228893u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5228896u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fc98e;
L4fc964:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5228900u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5228901u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5228902u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5228908u);r4=p;}
r7=r3;
{u32 t=5235120u,p=r4-4;ST(u32,4,p,5228916u,5228911u);r4=p;pc=t;goto out;}
L4fc974:steps+=11;
r2=LD(u32,4,(0u+r0),5228916u);
r0=LD(u32,4,(4u+r0),5228918u);
ST(u32,4,(4u+r5),r0,5228921u);
ST(u32,4,(0u+r5),r2,5228924u);
ST(u8,1,(8u+r5),1u,5228927u);
r0=r5;
{u32 x=LD(u32,4,r4,5228933u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5228934u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5228935u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5228939u);r4+=12;goto out;}
L4fc98e:steps+=2;
r6=(16u+r4);
{u32 t=5648064u,p=r4-4;ST(u32,4,p,5228951u,5228946u);r4=p;pc=t;goto out;}
L4fc997:steps+=2;
r0=LD(u32,4,(20u+r4),5228951u);
r6=LD(u32,4,(36u+r4),5228955u);
L4fc99f:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(12u+r0),5228959u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r6),5228962u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4fc9d3;
L4fc9a6:steps+=8;
r2=LD(u32,4,(32u+r4),5228966u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5228970u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5228971u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5228972u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5228977u);r4=p;}
r7=r3;
{u32 t=5235120u,p=r4-4;ST(u32,4,p,5228985u,5228980u);r4=p;pc=t;goto out;}
L4fc9b9:steps+=11;
r1=LD(u32,4,(0u+r0),5228985u);
r2=LD(u32,4,(4u+r0),5228987u);
ST(u32,4,(0u+r5),r1,5228990u);
ST(u32,4,(4u+r5),r2,5228993u);
ST(u8,1,(8u+r5),1u,5228996u);
r0=r5;
{u32 x=LD(u32,4,r4,5229002u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5229003u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5229004u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5229008u);r4+=12;goto out;}
L4fc9d3:steps+=10;
r1=LD(u32,4,(16u+r4),5229011u);
{u32 x=LD(u32,4,r4,5229015u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5229016u);
{u32 x=LD(u32,4,r4,5229019u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,5229020u);
ST(u8,1,(8u+r5),0u,5229023u);
r0=r5;
{u32 x=LD(u32,4,r4,5229029u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5229033u);r4+=12;goto out;}
L4fc9f0:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5229040u);r4=p;}
r7=r0;
{u32 t=5229152u,p=r4-4;ST(u32,4,p,5229048u,5229043u);r4=p;pc=t;goto out;}
L4fc9f8:steps+=3;
r0=LD(u32,4,(4u+r7),5229048u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5229051u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5229057u,5229052u);r4=p;pc=t;goto out;}
L4fca01:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r7),0u,5229060u);
{u32 x=LD(u32,4,r4,5229067u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5229068u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fca10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5229072u:goto L4fca10;
case 5229089u:goto L4fca21;
case 5229103u:goto L4fca2f;
case 5229129u:goto L4fca49;
case 5229131u:goto L4fca4b;
default:goto out_flags;}
L4fca10:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5229072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5229081u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5229082u);r4=p;}
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fca4b;
L4fca21:steps+=4;
r3=LD(u32,4,(4u+r6),5229089u);
r0=LD(u32,4,(0u+r3),5229092u);
ST(u32,4,(12u+r4),r0,5229094u);
{u32 t=5229152u,p=r4-4;ST(u32,4,p,5229103u,5229098u);r4=p;pc=t;goto out;}
L4fca2f:steps+=13;
r2=LD(u32,4,(12u+r4),5229103u);
r1=LD(u32,4,(4u+r7),5229107u);
r0=LD(u32,4,(0u+r1),5229110u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5229112u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5229113u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5229114u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5229115u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5229116u);r4=p;}
r0=LD(u32,4,(28u+r4),5229117u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5229121u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5229122u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5229123u);r4=p;}
{u32 t=5251536u,p=r4-4;ST(u32,4,p,5229129u,5229124u);r4=p;pc=t;goto out;}
L4fca49:steps+=1;
r0=r7;
L4fca4b:steps+=5;
{u32 x=LD(u32,4,r4,5229131u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5229132u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5229135u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5229136u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fca60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5229152u:goto L4fca60;
case 5229180u:goto L4fca7c;
case 5229184u:goto L4fca80;
case 5229194u:goto L4fca8a;
case 5229200u:goto L4fca90;
case 5229210u:goto L4fca9a;
default:goto out_flags;}
L4fca60:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5229152u);r4=p;}
r0=LD(u32,4,(4u+r7),5229153u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5229156u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5229157u);r4=p;}
r6=LD(u32,4,(0u+r0),5229158u);
ST(u32,4,(0u+r0),r0,5229160u);
r0=LD(u32,4,(4u+r7),5229162u);
ST(u32,4,(4u+r0),r0,5229165u);
{u32 x=r6,y=(LD(u32,4,(4u+r7),5229168u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r7),0u,5229171u);
if(zf)goto L4fca9a;
L4fca7c:steps+=1;
r4=(0u+r4);
L4fca80:steps+=3;
r3=LD(u32,4,(0u+r6),5229184u);
r1=(8u+r6);
{u32 t=5167616u,p=r4-4;ST(u32,4,p,5229194u,5229189u);r4=p;pc=t;goto out;}
L4fca8a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5229194u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5229200u,5229195u);r4=p;pc=t;goto out;}
L4fca90:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(LD(u32,4,(4u+r7),5229203u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(!zf){if(steps>=X->end){pc=5229184u;goto out_flags;}goto L4fca80;}
L4fca9a:steps+=4;
{u32 x=LD(u32,4,r4,5229210u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5229211u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5229212u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5229213u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fcaa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5229216u:goto L4fcaa0;
case 5229246u:goto L4fcabe;
default:goto out_flags;}
L4fcaa0:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5229218u);r4=p;}
ST(u32,4,(20u+r6),r0,5229220u);
ST(u32,4,(24u+r6),15u,5229223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5229230u);r4=p;}
ST(u8,1,(4u+r6),((r0>>0)&255u),5229231u);
r0=LD(u32,4,(12u+r4),5229234u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5229238u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5229246u,5229241u);r4=p;pc=t;goto out;}
L4fcabe:steps+=5;
r1=LD(u32,4,(8u+r4),5229246u);
r2=LD(u32,4,(0u+r1),5229250u);
ST(u32,4,(28u+r6),r2,5229252u);
r0=r6;
{pc=LD(u32,4,r4,5229257u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fcad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5229264u:goto L4fcad0;
case 5229281u:goto L4fcae1;
case 5229288u:goto L4fcae8;
case 5229299u:goto L4fcaf3;
case 5229303u:goto L4fcaf7;
case 5229305u:goto L4fcaf9;
case 5229313u:goto L4fcb01;
case 5229317u:goto L4fcb05;
case 5229319u:goto L4fcb07;
case 5229325u:goto L4fcb0d;
case 5229328u:goto L4fcb10;
case 5229347u:goto L4fcb23;
case 5229354u:goto L4fcb2a;
case 5229361u:goto L4fcb31;
case 5229371u:goto L4fcb3b;
case 5229377u:goto L4fcb41;
case 5229379u:goto L4fcb43;
default:goto out_flags;}
L4fcad0:steps+=8;
{u32 x=LD(u32,4,(12u+r4),5229264u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5229269u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5229270u);r4=p;}
r5=LD(u32,4,(12u+r4),5229271u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5229275u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5229276u);r4=p;}
r6=r0;
if((cf|zf))goto L4fcb31;
L4fcae1:steps+=3;
r2=LD(u32,4,(20u+r5),5229281u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4fcb31;
L4fcae8:steps+=4;
r1=LD(u32,4,(24u+r5),5229288u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4u+r5);
if(cf)goto L4fcaf7;
L4fcaf3:steps+=2;
r0=LD(u32,4,(0u+r3),5229299u);
goto L4fcaf9;
L4fcaf7:steps+=1;
r0=r3;
L4fcaf9:steps+=3;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(0u+r2+(r0<<0));
if(cf)goto L4fcb05;
L4fcb01:steps+=2;
r0=LD(u32,4,(0u+r3),5229313u);
goto L4fcb07;
L4fcb05:steps+=1;
r0=r3;
L4fcb07:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4fcb31;
L4fcb0d:steps+=1;
r1=(0u+r1);
L4fcb10:steps+=7;
r0=LD(u32,4,(28u+r4),5229328u);
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r6),5229332u));
r2=LD(u32,4,(24u+r4),5229335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5229339u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5229340u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5229341u);r4=p;}
{u32 t=6898064u,p=r4-4;ST(u32,4,p,5229347u,5229342u);r4=p;pc=t;goto out;}
L4fcb23:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fcb3b;
L4fcb2a:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5229328u;goto out_flags;}goto L4fcb10;}
L4fcb31:steps+=6;
{u32 x=LD(u32,4,r4,5229361u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5229362u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5229363u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5229367u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5229368u);r4+=16;goto out;}
L4fcb3b:steps+=2;
{u32 x=LD(u32,4,(24u+r5),5229371u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fcb43;
L4fcb41:steps+=1;
r3=LD(u32,4,(0u+r3),5229377u);
L4fcb43:steps+=7;
{u32 x=LD(u32,4,r4,5229379u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5229382u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5229383u);r4+=4;r5=x;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5229386u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5229387u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fcb50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5229392u:goto L4fcb50;
case 5229405u:goto L4fcb5d;
case 5229417u:goto L4fcb69;
default:goto out_flags;}
L4fcb50:steps+=4;
{u32 x=LD(u32,4,(24u+r1),5229392u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),5229396u);
ST(u32,4,(20u+r1),r0,5229400u);
if(cf)goto L4fcb69;
L4fcb5d:steps+=3;
r1=LD(u32,4,(4u+r1),5229405u);
ST(u16,2,(0u+r1+(r0<<1)),0u,5229408u);
{pc=LD(u32,4,r4,5229414u);r4+=8;goto out;}
L4fcb69:steps+=2;
ST(u16,2,(4u+r1+(r0<<1)),0u,5229417u);
{pc=LD(u32,4,r4,5229424u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fcb80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5229440u:goto L4fcb80;
case 5229489u:goto L4fcbb1;
case 5229524u:goto L4fcbd4;
case 5229542u:goto L4fcbe6;
case 5229565u:goto L4fcbfd;
case 5229581u:goto L4fcc0d;
case 5229598u:goto L4fcc1e;
case 5229614u:goto L4fcc2e;
case 5229621u:goto L4fcc35;
case 5229630u:goto L4fcc3e;
case 5229634u:goto L4fcc42;
case 5229645u:goto L4fcc4d;
case 5229648u:goto L4fcc50;
case 5229666u:goto L4fcc62;
case 5229675u:goto L4fcc6b;
case 5229684u:goto L4fcc74;
case 5229709u:goto L4fcc8d;
case 5229714u:goto L4fcc92;
case 5229722u:goto L4fcc9a;
case 5229750u:goto L4fccb6;
case 5229752u:goto L4fccb8;
case 5229760u:goto L4fccc0;
case 5229782u:goto L4fccd6;
case 5229786u:goto L4fccda;
case 5229794u:goto L4fcce2;
case 5229832u:goto L4fcd08;
case 5229835u:goto L4fcd0b;
case 5229849u:goto L4fcd19;
case 5229854u:goto L4fcd1e;
case 5229861u:goto L4fcd25;
case 5229865u:goto L4fcd29;
case 5229868u:goto L4fcd2c;
case 5229873u:goto L4fcd31;
case 5229889u:goto L4fcd41;
default:goto out_flags;}
L4fcb80:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5229440u);r4=p;}
{u32 x=7097096u,p=r4-4;ST(u32,4,p,x,5229442u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5229447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5229453u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5229457u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5229458u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5229459u);r4=p;}
r0=LD(u32,4,(7721152u),5229460u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5229467u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5229472u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5229480u),y=(1073741822u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fcbfd;
L4fcbb1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5229489u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,5229493u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5229502u);
ST(u32,4,(48u+r4),r6,5229510u);
ST(u8,1,(32u+r4),0u,5229514u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5229524u,5229519u);r4=p;pc=t;goto out;}
L4fcbd4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5229528u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5229533u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5229542u,5229537u);r4=p;pc=t;goto out;}
L4fcbe6:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5229542u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5229551u);r4=p;}
ST(u32,4,(56u+r4),7231132u,5229552u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5229565u,5229560u);r4=p;pc=t;goto out;}
L4fcbfd:steps+=7;
r2=LD(u32,4,(116u+r4),5229565u);
r0=LD(u32,4,(4u+r7),5229569u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5229572u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5229573u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5229574u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5229575u);r4=p;}
{u32 t=6639168u,p=r4-4;ST(u32,4,p,5229581u,5229576u);r4=p;pc=t;goto out;}
L4fcc0d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5229583u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5229591u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5229591u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fcc2e;
L4fcc1e:steps+=6;
ST(u32,4,(4u+r0),r5,5229598u);
r0=LD(u32,4,(4u+r7),5229601u);
ST(u32,4,(0u+r0),r5,5229604u);
r1=LD(u32,4,(4u+r7),5229606u);
ST(u32,4,(8u+r1),r5,5229609u);
goto L4fcc50;
L4fcc2e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5229614u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fcc42;
L4fcc35:steps+=4;
ST(u32,4,(0u+r6),r5,5229621u);
r0=LD(u32,4,(4u+r7),5229623u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5229626u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fcc50;
L4fcc3e:steps+=2;
ST(u32,4,(0u+r0),r5,5229630u);
goto L4fcc50;
L4fcc42:steps+=4;
ST(u32,4,(8u+r6),r5,5229634u);
r0=LD(u32,4,(4u+r7),5229637u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5229640u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fcc50;
L4fcc4d:steps+=1;
ST(u32,4,(8u+r0),r5,5229645u);
L4fcc50:steps+=5;
r2=LD(u32,4,(4u+r5),5229648u);
{u32 x=LD(u8,1,(16u+r2),5229651u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L4fcd41;
L4fcc62:steps+=4;
r1=LD(u32,4,(0u+r0),5229666u);
r2=LD(u32,4,(4u+r1),5229668u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5229671u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fccb8;
L4fcc6b:steps+=3;
r2=LD(u32,4,(8u+r2),5229675u);
{u32 x=LD(u8,1,(16u+r2),5229678u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fcc8d;
L4fcc74:steps+=8;
ST(u8,1,(16u+r1),((r3>>0)&255u),5229684u);
ST(u8,1,(16u+r2),((r3>>0)&255u),5229687u);
r2=LD(u32,4,(0u+r0),5229690u);
r1=LD(u32,4,(4u+r2),5229692u);
ST(u8,1,(16u+r1),0u,5229695u);
r2=LD(u32,4,(0u+r0),5229699u);
r6=LD(u32,4,(4u+r2),5229701u);
goto L4fcd31;
L4fcc8d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5229709u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fcc9a;
L4fcc92:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5229714u);r4=p;}
r6=r1;
{u32 t=6404640u,p=r4-4;ST(u32,4,p,5229722u,5229717u);r4=p;pc=t;goto out;}
L4fcc9a:steps+=9;
r0=LD(u32,4,(4u+r6),5229722u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5229725u);
r1=LD(u32,4,(4u+r6),5229728u);
r2=LD(u32,4,(4u+r1),5229731u);
ST(u8,1,(16u+r2),0u,5229734u);
r0=LD(u32,4,(4u+r6),5229738u);
r1=LD(u32,4,(4u+r0),5229741u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5229744u);r4=p;}
{u32 t=4312352u,p=r4-4;ST(u32,4,p,5229750u,5229745u);r4=p;pc=t;goto out;}
L4fccb6:steps+=1;
goto L4fcd31;
L4fccb8:steps+=3;
r2=LD(u32,4,(0u+r2),5229752u);
{u32 x=LD(u8,1,(16u+r2),5229754u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fccd6;
L4fccc0:steps+=8;
ST(u8,1,(16u+r1),((r3>>0)&255u),5229760u);
ST(u8,1,(16u+r2),((r3>>0)&255u),5229763u);
r2=LD(u32,4,(0u+r0),5229766u);
r1=LD(u32,4,(4u+r2),5229768u);
ST(u8,1,(16u+r1),0u,5229771u);
r2=LD(u32,4,(0u+r0),5229775u);
r6=LD(u32,4,(4u+r2),5229777u);
goto L4fcd31;
L4fccd6:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5229782u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fcce2;
L4fccda:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5229786u);r4=p;}
r6=r1;
{u32 t=4312352u,p=r4-4;ST(u32,4,p,5229794u,5229789u);r4=p;pc=t;goto out;}
L4fcce2:steps+=13;
r0=LD(u32,4,(4u+r6),5229794u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5229797u);
r1=LD(u32,4,(4u+r6),5229800u);
r2=LD(u32,4,(4u+r1),5229803u);
ST(u8,1,(16u+r2),0u,5229806u);
r0=LD(u32,4,(4u+r6),5229810u);
r0=LD(u32,4,(4u+r0),5229813u);
r1=LD(u32,4,(8u+r0),5229816u);
r2=LD(u32,4,(0u+r1),5229819u);
ST(u32,4,(8u+r0),r2,5229821u);
r2=LD(u32,4,(0u+r1),5229824u);
{u32 x=LD(u8,1,(17u+r2),5229826u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fcd0b;
L4fcd08:steps+=1;
ST(u32,4,(4u+r2),r0,5229832u);
L4fcd0b:steps+=5;
r2=LD(u32,4,(4u+r0),5229835u);
ST(u32,4,(4u+r1),r2,5229838u);
r2=LD(u32,4,(4u+r7),5229841u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5229844u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fcd1e;
L4fcd19:steps+=2;
ST(u32,4,(4u+r2),r1,5229849u);
goto L4fcd2c;
L4fcd1e:steps+=3;
r2=LD(u32,4,(4u+r0),5229854u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5229857u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fcd29;
L4fcd25:steps+=2;
ST(u32,4,(0u+r2),r1,5229861u);
goto L4fcd2c;
L4fcd29:steps+=1;
ST(u32,4,(8u+r2),r1,5229865u);
L4fcd2c:steps+=2;
ST(u32,4,(0u+r1),r0,5229868u);
ST(u32,4,(4u+r0),r1,5229870u);
L4fcd31:steps+=4;
r1=LD(u32,4,(4u+r6),5229873u);
{u32 x=LD(u8,1,(16u+r1),5229876u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5229666u;goto out_flags;}goto L4fcc62;}
L4fcd41:steps+=14;
r2=LD(u32,4,(4u+r7),5229889u);
r0=LD(u32,4,(4u+r2),5229892u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5229895u);
r0=LD(u32,4,(108u+r4),5229898u);
ST(u32,4,(4u+r0),r5,5229902u);
ST(u32,4,(0u+r0),r7,5229905u);
r1=LD(u32,4,(92u+r4),5229907u);
ST(u32,4,(0u+X->fs),r1,5229911u);
{u32 x=LD(u32,4,r4,5229918u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5229919u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5229920u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5229921u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5229925u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fcd70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5229936u:goto L4fcd70;
case 5229967u:goto L4fcd8f;
case 5229976u:goto L4fcd98;
default:goto out_flags;}
L4fcd70:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5229936u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5229945u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5229948u);
r1=LD(u32,4,(0u+r0),5229951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5229953u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5229954u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5229955u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5229956u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5229961u);r4=p;}
{u32 t=5235936u,p=r4-4;ST(u32,4,p,5229967u,5229962u);r4=p;pc=t;goto out;}
L4fcd8f:steps+=3;
r1=LD(u32,4,(4u+r7),5229967u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5229970u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5229976u,5229971u);r4=p;pc=t;goto out;}
L4fcd98:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5229981u);
ST(u32,4,(8u+r7),r0,5229984u);
{u32 x=LD(u32,4,r4,5229987u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5229990u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5229991u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fcdb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5230000u:goto L4fcdb0;
case 5230018u:goto L4fcdc2;
case 5230022u:goto L4fcdc6;
case 5230043u:goto L4fcddb;
case 5230047u:goto L4fcddf;
case 5230054u:goto L4fcde6;
case 5230059u:goto L4fcdeb;
case 5230066u:goto L4fcdf2;
case 5230087u:goto L4fce07;
case 5230105u:goto L4fce19;
case 5230113u:goto L4fce21;
case 5230117u:goto L4fce25;
case 5230144u:goto L4fce40;
case 5230148u:goto L4fce44;
case 5230153u:goto L4fce49;
case 5230161u:goto L4fce51;
case 5230166u:goto L4fce56;
case 5230182u:goto L4fce66;
case 5230187u:goto L4fce6b;
case 5230192u:goto L4fce70;
case 5230206u:goto L4fce7e;
default:goto out_flags;}
L4fcdb0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5230000u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5230001u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5230002u);r4=p;}
r5=LD(u32,4,(16u+r4),5230003u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5230007u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5230010u);r4=p;}
r7=LD(u32,4,(4u+r6),5230011u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fcdc6;
L4fcdc2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4fcddb;
L4fcdc6:steps+=8;
r1=LD(u32,4,(8u+r6),5230022u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5230032u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5230032u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4fcddb:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4fce21;
L4fcddf:steps+=3;
r3=LD(u32,4,(8u+r6),5230047u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4fcdeb;
L4fcde6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5230059u,5230054u);r4=p;pc=t;goto out;}
L4fcdeb:steps+=3;
r0=LD(u32,4,(4u+r6),5230059u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fce07;
L4fcdf2:steps+=8;
r1=LD(u32,4,(8u+r6),5230066u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5230076u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5230076u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4fce07:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5230087u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5230088u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5230093u);r4=p;}
r1=r5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
{u32 t=5236144u,p=r4-4;ST(u32,4,p,5230105u,5230100u);r4=p;pc=t;goto out;}
L4fce19:steps+=6;
{u32 x=LD(u32,4,r4,5230105u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5230106u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5230107u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5230108u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5230109u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5230110u);r4+=20;goto out;}
L4fce21:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fce7e;
L4fce25:steps+=11;
r3=LD(u32,4,(8u+r6),5230117u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5230129u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5230129u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4fce7e;
L4fce40:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4fce49;
L4fce44:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5230153u,5230148u);r4=p;pc=t;goto out;}
L4fce49:steps+=3;
r7=LD(u32,4,(4u+r6),5230153u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5230156u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4fce56;
L4fce51:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5230166u,5230161u);r4=p;pc=t;goto out;}
L4fce56:steps+=5;
r2=(0u+r5+(r5<<1));
ST(u32,4,(32u+r4),r7,5230170u);
r7=(0u+r7+(r2<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),5230177u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4fce6b;
L4fce66:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5230182u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4fce70;
L4fce6b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5230192u,5230187u);r4=p;pc=t;goto out;}
L4fce70:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5230192u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5230193u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5230194u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5230195u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5230196u);r4=p;}
r3=(48u+r4);
{u32 t=5230224u,p=r4-4;ST(u32,4,p,5230206u,5230201u);r4=p;pc=t;goto out;}
L4fce7e:steps+=6;
{u32 x=LD(u32,4,r4,5230206u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5230207u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5230208u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5230209u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5230210u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5230211u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fce90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5230224u:goto L4fce90;
case 5230239u:goto L4fce9f;
case 5230245u:goto L4fcea5;
case 5230250u:goto L4fceaa;
case 5230262u:goto L4fceb6;
case 5230272u:goto L4fcec0;
case 5230279u:goto L4fcec7;
default:goto out_flags;}
L4fce90:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5230224u);r4=p;}
r5=LD(u32,4,(8u+r4),5230225u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5230229u);r4=p;}
r6=LD(u32,4,(16u+r4),5230230u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5230236u);r4=p;}
if(zf)goto L4fcea5;
L4fce9f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(28u+r4),5230239u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fceaa;
L4fcea5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5230250u,5230245u);r4=p;pc=t;goto out;}
L4fceaa:steps+=4;
r7=LD(u32,4,(24u+r4),5230250u);
r1=LD(u32,4,(32u+r4),5230254u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fcec7;
L4fceb6:steps+=3;
r6=LD(u32,4,(8u+r5),5230262u);
r0=r7;
{u32 t=5249456u,p=r4-4;ST(u32,4,p,5230272u,5230267u);r4=p;pc=t;goto out;}
L4fcec0:steps+=2;
r6=LD(u32,4,(20u+r4),5230272u);
ST(u32,4,(8u+r5),r0,5230276u);
L4fcec7:steps+=7;
ST(u32,4,(4u+r3),r7,5230279u);
{u32 x=LD(u32,4,r4,5230282u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,5230283u);
{u32 x=LD(u32,4,r4,5230285u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,5230288u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5230289u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fcee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5230304u:goto L4fcee0;
case 5230323u:goto L4fcef3;
case 5230327u:goto L4fcef7;
case 5230332u:goto L4fcefc;
case 5230340u:goto L4fcf04;
case 5230351u:goto L4fcf0f;
case 5230355u:goto L4fcf13;
case 5230360u:goto L4fcf18;
case 5230366u:goto L4fcf1e;
case 5230380u:goto L4fcf2c;
case 5230432u:goto L4fcf60;
case 5230436u:goto L4fcf64;
case 5230442u:goto L4fcf6a;
case 5230447u:goto L4fcf6f;
case 5230453u:goto L4fcf75;
case 5230462u:goto L4fcf7e;
case 5230475u:goto L4fcf8b;
case 5230485u:goto L4fcf95;
default:goto out_flags;}
L4fcee0:steps+=9;
r0=LD(u32,4,(4u+r7),5230304u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5230310u);r4=p;}
r3=LD(u32,4,(24u+r4),5230311u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5230317u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5230318u);r4=p;}
r6=LD(u32,4,(0u+r0),5230319u);
if(zf)goto L4fcef7;
L4fcef3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fcefc;
L4fcef7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5230332u,5230327u);r4=p;pc=t;goto out;}
L4fcefc:steps+=3;
r5=LD(u32,4,(36u+r4),5230332u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fcf60;
L4fcf04:steps+=4;
r0=LD(u32,4,(40u+r4),5230340u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5230346u);
if(zf)goto L4fcf13;
L4fcf0f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fcf18;
L4fcf13:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5230360u,5230355u);r4=p;pc=t;goto out;}
L4fcf18:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5230360u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fcf60;
L4fcf1e:steps+=5;
r1=LD(u32,4,(4u+r7),5230366u);
r2=LD(u32,4,(4u+r1),5230369u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5230372u);r4=p;}
r1=r7;
{u32 t=5248320u,p=r4-4;ST(u32,4,p,5230380u,5230375u);r4=p;pc=t;goto out;}
L4fcf2c:steps+=17;
r0=LD(u32,4,(4u+r7),5230380u);
ST(u32,4,(4u+r0),r0,5230383u);
r0=LD(u32,4,(4u+r7),5230386u);
ST(u32,4,(8u+r7),0u,5230389u);
ST(u32,4,(0u+r0),r0,5230396u);
r0=LD(u32,4,(4u+r7),5230398u);
ST(u32,4,(8u+r0),r0,5230401u);
r0=LD(u32,4,(4u+r7),5230404u);
r1=LD(u32,4,(0u+r0),5230407u);
r0=LD(u32,4,(28u+r4),5230409u);
ST(u32,4,(4u+r0),r1,5230413u);
ST(u32,4,(0u+r0),r7,5230416u);
{u32 x=LD(u32,4,r4,5230418u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5230419u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5230420u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5230424u);r4+=24;goto out;}
L4fcf60:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fcf6a;
L4fcf64:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5230436u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fcf6f;
L4fcf6a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5230447u,5230442u);r4=p;pc=t;goto out;}
L4fcf6f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5230447u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fcf95;
L4fcf75:steps+=2;
r6=(32u+r4);
{u32 t=5648640u,p=r4-4;ST(u32,4,p,5230462u,5230457u);r4=p;pc=t;goto out;}
L4fcf7e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5230462u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5230463u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5230468u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5230469u);r4=p;}
{u32 t=5236976u,p=r4-4;ST(u32,4,p,5230475u,5230470u);r4=p;pc=t;goto out;}
L4fcf8b:steps+=3;
r5=LD(u32,4,(36u+r4),5230475u);
r3=LD(u32,4,(32u+r4),5230479u);
{if(steps>=X->end){pc=5230432u;goto out_flags;}goto L4fcf60;}
L4fcf95:steps+=8;
r0=LD(u32,4,(28u+r4),5230485u);
{u32 x=LD(u32,4,r4,5230489u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5230490u);
{u32 x=LD(u32,4,r4,5230493u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5230494u);
{u32 x=LD(u32,4,r4,5230496u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5230500u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fcfb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5230512u:goto L4fcfb0;
case 5230528u:goto L4fcfc0;
case 5230530u:goto L4fcfc2;
case 5230535u:goto L4fcfc7;
case 5230541u:goto L4fcfcd;
case 5230544u:goto L4fcfd0;
case 5230550u:goto L4fcfd6;
case 5230562u:goto L4fcfe2;
case 5230564u:goto L4fcfe4;
case 5230569u:goto L4fcfe9;
case 5230574u:goto L4fcfee;
case 5230578u:goto L4fcff2;
case 5230584u:goto L4fcff8;
default:goto out_flags;}
L4fcfb0:steps+=7;
r2=LD(u32,4,(4u+r7),5230512u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5230515u);r4=p;}
r3=r1;
r1=LD(u32,4,(4u+r2),5230518u);
{u32 x=LD(u8,1,(17u+r1),5230521u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5230525u);r4=p;}
if(!zf)goto L4fcfd6;
L4fcfc0:steps+=1;
r6=LD(u32,4,(0u+r3),5230528u);
L4fcfc2:steps+=2;
{u32 x=r6,y=(LD(u32,4,(12u+r1),5230530u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4fcfcd;
L4fcfc7:steps+=3;
r2=r1;
r1=LD(u32,4,(0u+r1),5230537u);
goto L4fcfd0;
L4fcfcd:steps+=1;
r1=LD(u32,4,(8u+r1),5230541u);
L4fcfd0:steps+=2;
{u32 x=LD(u8,1,(17u+r1),5230544u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5230530u;goto out_flags;}goto L4fcfc2;}
L4fcfd6:steps+=4;
r6=LD(u32,4,(4u+r7),5230550u);
r1=LD(u32,4,(4u+r6),5230553u);
{u32 x=LD(u8,1,(17u+r1),5230556u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fcff8;
L4fcfe2:steps+=1;
r3=LD(u32,4,(0u+r3),5230562u);
L4fcfe4:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5230564u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4fcfee;
L4fcfe9:steps+=2;
r1=LD(u32,4,(8u+r1),5230569u);
goto L4fcff2;
L4fcfee:steps+=2;
r6=r1;
r1=LD(u32,4,(0u+r1),5230576u);
L4fcff2:steps+=2;
{u32 x=LD(u8,1,(17u+r1),5230578u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5230564u;goto out_flags;}goto L4fcfe4;}
L4fcff8:steps+=7;
ST(u32,4,(4u+r0),r6,5230584u);
{u32 x=LD(u32,4,r4,5230587u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r7,5230588u);
ST(u32,4,(8u+r0),r7,5230590u);
ST(u32,4,(12u+r0),r2,5230593u);
{u32 x=LD(u32,4,r4,5230596u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5230597u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fd010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5230608u:goto L4fd010;
case 5230657u:goto L4fd041;
case 5230692u:goto L4fd064;
case 5230710u:goto L4fd076;
case 5230733u:goto L4fd08d;
case 5230749u:goto L4fd09d;
case 5230766u:goto L4fd0ae;
case 5230782u:goto L4fd0be;
case 5230789u:goto L4fd0c5;
case 5230798u:goto L4fd0ce;
case 5230802u:goto L4fd0d2;
case 5230813u:goto L4fd0dd;
case 5230816u:goto L4fd0e0;
case 5230834u:goto L4fd0f2;
case 5230843u:goto L4fd0fb;
case 5230852u:goto L4fd104;
case 5230877u:goto L4fd11d;
case 5230882u:goto L4fd122;
case 5230890u:goto L4fd12a;
case 5230918u:goto L4fd146;
case 5230920u:goto L4fd148;
case 5230928u:goto L4fd150;
case 5230950u:goto L4fd166;
case 5230954u:goto L4fd16a;
case 5230962u:goto L4fd172;
case 5231000u:goto L4fd198;
case 5231003u:goto L4fd19b;
case 5231017u:goto L4fd1a9;
case 5231022u:goto L4fd1ae;
case 5231029u:goto L4fd1b5;
case 5231033u:goto L4fd1b9;
case 5231036u:goto L4fd1bc;
case 5231041u:goto L4fd1c1;
case 5231057u:goto L4fd1d1;
default:goto out_flags;}
L4fd010:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5230608u);r4=p;}
{u32 x=7097048u,p=r4-4;ST(u32,4,p,x,5230610u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5230615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5230621u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5230625u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5230626u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5230627u);r4=p;}
r0=LD(u32,4,(7721152u),5230628u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5230635u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5230640u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5230648u),y=(1073741822u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fd08d;
L4fd041:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5230657u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,5230661u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5230670u);
ST(u32,4,(48u+r4),r6,5230678u);
ST(u8,1,(32u+r4),0u,5230682u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5230692u,5230687u);r4=p;pc=t;goto out;}
L4fd064:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5230696u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5230701u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5230710u,5230705u);r4=p;pc=t;goto out;}
L4fd076:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5230710u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5230719u);r4=p;}
ST(u32,4,(56u+r4),7231132u,5230720u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5230733u,5230728u);r4=p;pc=t;goto out;}
L4fd08d:steps+=7;
r2=LD(u32,4,(116u+r4),5230733u);
r0=LD(u32,4,(4u+r7),5230737u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5230740u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5230741u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5230742u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5230743u);r4=p;}
{u32 t=6639168u,p=r4-4;ST(u32,4,p,5230749u,5230744u);r4=p;pc=t;goto out;}
L4fd09d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5230751u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5230759u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5230759u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd0be;
L4fd0ae:steps+=6;
ST(u32,4,(4u+r0),r5,5230766u);
r0=LD(u32,4,(4u+r7),5230769u);
ST(u32,4,(0u+r0),r5,5230772u);
r1=LD(u32,4,(4u+r7),5230774u);
ST(u32,4,(8u+r1),r5,5230777u);
goto L4fd0e0;
L4fd0be:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5230782u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fd0d2;
L4fd0c5:steps+=4;
ST(u32,4,(0u+r6),r5,5230789u);
r0=LD(u32,4,(4u+r7),5230791u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5230794u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd0e0;
L4fd0ce:steps+=2;
ST(u32,4,(0u+r0),r5,5230798u);
goto L4fd0e0;
L4fd0d2:steps+=4;
ST(u32,4,(8u+r6),r5,5230802u);
r0=LD(u32,4,(4u+r7),5230805u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5230808u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd0e0;
L4fd0dd:steps+=1;
ST(u32,4,(8u+r0),r5,5230813u);
L4fd0e0:steps+=5;
r2=LD(u32,4,(4u+r5),5230816u);
{u32 x=LD(u8,1,(16u+r2),5230819u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L4fd1d1;
L4fd0f2:steps+=4;
r1=LD(u32,4,(0u+r0),5230834u);
r2=LD(u32,4,(4u+r1),5230836u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5230839u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd148;
L4fd0fb:steps+=3;
r2=LD(u32,4,(8u+r2),5230843u);
{u32 x=LD(u8,1,(16u+r2),5230846u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd11d;
L4fd104:steps+=8;
ST(u8,1,(16u+r1),((r3>>0)&255u),5230852u);
ST(u8,1,(16u+r2),((r3>>0)&255u),5230855u);
r2=LD(u32,4,(0u+r0),5230858u);
r1=LD(u32,4,(4u+r2),5230860u);
ST(u8,1,(16u+r1),0u,5230863u);
r2=LD(u32,4,(0u+r0),5230867u);
r6=LD(u32,4,(4u+r2),5230869u);
goto L4fd1c1;
L4fd11d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5230877u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd12a;
L4fd122:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5230882u);r4=p;}
r6=r1;
{u32 t=6404640u,p=r4-4;ST(u32,4,p,5230890u,5230885u);r4=p;pc=t;goto out;}
L4fd12a:steps+=9;
r0=LD(u32,4,(4u+r6),5230890u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5230893u);
r1=LD(u32,4,(4u+r6),5230896u);
r2=LD(u32,4,(4u+r1),5230899u);
ST(u8,1,(16u+r2),0u,5230902u);
r0=LD(u32,4,(4u+r6),5230906u);
r1=LD(u32,4,(4u+r0),5230909u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5230912u);r4=p;}
{u32 t=4312352u,p=r4-4;ST(u32,4,p,5230918u,5230913u);r4=p;pc=t;goto out;}
L4fd146:steps+=1;
goto L4fd1c1;
L4fd148:steps+=3;
r2=LD(u32,4,(0u+r2),5230920u);
{u32 x=LD(u8,1,(16u+r2),5230922u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd166;
L4fd150:steps+=8;
ST(u8,1,(16u+r1),((r3>>0)&255u),5230928u);
ST(u8,1,(16u+r2),((r3>>0)&255u),5230931u);
r2=LD(u32,4,(0u+r0),5230934u);
r1=LD(u32,4,(4u+r2),5230936u);
ST(u8,1,(16u+r1),0u,5230939u);
r2=LD(u32,4,(0u+r0),5230943u);
r6=LD(u32,4,(4u+r2),5230945u);
goto L4fd1c1;
L4fd166:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5230950u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd172;
L4fd16a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5230954u);r4=p;}
r6=r1;
{u32 t=4312352u,p=r4-4;ST(u32,4,p,5230962u,5230957u);r4=p;pc=t;goto out;}
L4fd172:steps+=13;
r0=LD(u32,4,(4u+r6),5230962u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5230965u);
r1=LD(u32,4,(4u+r6),5230968u);
r2=LD(u32,4,(4u+r1),5230971u);
ST(u8,1,(16u+r2),0u,5230974u);
r0=LD(u32,4,(4u+r6),5230978u);
r0=LD(u32,4,(4u+r0),5230981u);
r1=LD(u32,4,(8u+r0),5230984u);
r2=LD(u32,4,(0u+r1),5230987u);
ST(u32,4,(8u+r0),r2,5230989u);
r2=LD(u32,4,(0u+r1),5230992u);
{u32 x=LD(u8,1,(17u+r2),5230994u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd19b;
L4fd198:steps+=1;
ST(u32,4,(4u+r2),r0,5231000u);
L4fd19b:steps+=5;
r2=LD(u32,4,(4u+r0),5231003u);
ST(u32,4,(4u+r1),r2,5231006u);
r2=LD(u32,4,(4u+r7),5231009u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5231012u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd1ae;
L4fd1a9:steps+=2;
ST(u32,4,(4u+r2),r1,5231017u);
goto L4fd1bc;
L4fd1ae:steps+=3;
r2=LD(u32,4,(4u+r0),5231022u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5231025u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd1b9;
L4fd1b5:steps+=2;
ST(u32,4,(0u+r2),r1,5231029u);
goto L4fd1bc;
L4fd1b9:steps+=1;
ST(u32,4,(8u+r2),r1,5231033u);
L4fd1bc:steps+=2;
ST(u32,4,(0u+r1),r0,5231036u);
ST(u32,4,(4u+r0),r1,5231038u);
L4fd1c1:steps+=4;
r1=LD(u32,4,(4u+r6),5231041u);
{u32 x=LD(u8,1,(16u+r1),5231044u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5230834u;goto out_flags;}goto L4fd0f2;}
L4fd1d1:steps+=14;
r2=LD(u32,4,(4u+r7),5231057u);
r0=LD(u32,4,(4u+r2),5231060u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5231063u);
r0=LD(u32,4,(108u+r4),5231066u);
ST(u32,4,(4u+r0),r5,5231070u);
ST(u32,4,(0u+r0),r7,5231073u);
r1=LD(u32,4,(92u+r4),5231075u);
ST(u32,4,(0u+X->fs),r1,5231079u);
{u32 x=LD(u32,4,r4,5231086u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5231087u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5231088u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5231089u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5231093u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fd200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5231104u:goto L4fd200;
case 5231135u:goto L4fd21f;
case 5231144u:goto L4fd228;
default:goto out_flags;}
L4fd200:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5231104u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5231113u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5231116u);
r1=LD(u32,4,(0u+r0),5231119u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5231121u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5231122u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5231123u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5231124u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5231129u);r4=p;}
{u32 t=5230304u,p=r4-4;ST(u32,4,p,5231135u,5231130u);r4=p;pc=t;goto out;}
L4fd21f:steps+=3;
r1=LD(u32,4,(4u+r7),5231135u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5231138u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5231144u,5231139u);r4=p;pc=t;goto out;}
L4fd228:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5231149u);
ST(u32,4,(8u+r7),r0,5231152u);
{u32 x=LD(u32,4,r4,5231155u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5231158u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5231159u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fd240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5231168u:goto L4fd240;
case 5231178u:goto L4fd24a;
case 5231182u:goto L4fd24e;
case 5231184u:goto L4fd250;
case 5231191u:goto L4fd257;
case 5231193u:goto L4fd259;
default:goto out_flags;}
L4fd240:steps+=2;
r1=1u;
{u32 t=4585280u,p=r4-4;ST(u32,4,p,5231178u,5231173u);r4=p;pc=t;goto out;}
L4fd24a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fd250;
L4fd24e:steps+=1;
ST(u32,4,(0u+r0),r0,5231182u);
L4fd250:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fd259;
L4fd257:steps+=1;
ST(u32,4,(0u+r1),r0,5231191u);
L4fd259:steps+=1;
{pc=LD(u32,4,r4,5231193u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fd260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5231200u:goto L4fd260;
case 5231210u:goto L4fd26a;
case 5231214u:goto L4fd26e;
case 5231216u:goto L4fd270;
case 5231223u:goto L4fd277;
case 5231225u:goto L4fd279;
default:goto out_flags;}
L4fd260:steps+=2;
r1=1u;
{u32 t=5249648u,p=r4-4;ST(u32,4,p,5231210u,5231205u);r4=p;pc=t;goto out;}
L4fd26a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fd270;
L4fd26e:steps+=1;
ST(u32,4,(0u+r0),r0,5231214u);
L4fd270:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fd279;
L4fd277:steps+=1;
ST(u32,4,(0u+r1),r0,5231223u);
L4fd279:steps+=1;
{pc=LD(u32,4,r4,5231225u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fd280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5231232u:goto L4fd280;
case 5231250u:goto L4fd292;
case 5231262u:goto L4fd29e;
case 5231266u:goto L4fd2a2;
case 5231270u:goto L4fd2a6;
case 5231275u:goto L4fd2ab;
case 5231279u:goto L4fd2af;
case 5231283u:goto L4fd2b3;
case 5231288u:goto L4fd2b8;
case 5231297u:goto L4fd2c1;
case 5231314u:goto L4fd2d2;
case 5231322u:goto L4fd2da;
case 5231327u:goto L4fd2df;
case 5231339u:goto L4fd2eb;
case 5231344u:goto L4fd2f0;
case 5231349u:goto L4fd2f5;
default:goto out_flags;}
L4fd280:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5231232u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5231233u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5231234u);r4=p;}
r5=LD(u32,4,(24u+r4),5231235u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5231239u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5231242u);r4=p;}
r7=LD(u32,4,(4u+r6),5231243u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fd29e;
L4fd292:steps+=5;
r0=LD(u32,4,(8u+r6),5231250u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L4fd2a2;
L4fd29e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4fd2c1;
L4fd2a2:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4fd2ab;
L4fd2a6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5231275u,5231270u);r4=p;pc=t;goto out;}
L4fd2ab:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fd2b3;
L4fd2af:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fd2b8;
L4fd2b3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5231288u,5231283u);r4=p;pc=t;goto out;}
L4fd2b8:steps+=3;
r3=LD(u32,4,(36u+r4),5231288u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L4fd2c1:steps+=6;
r2=LD(u32,4,(36u+r4),5231297u);
r0=LD(u32,4,(28u+r4),5231301u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5231305u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5231306u);r4=p;}
r1=r6;
{u32 t=5238128u,p=r4-4;ST(u32,4,p,5231314u,5231309u);r4=p;pc=t;goto out;}
L4fd2d2:steps+=3;
r7=LD(u32,4,(4u+r6),5231314u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5231317u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4fd2df;
L4fd2da:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5231327u,5231322u);r4=p;pc=t;goto out;}
L4fd2df:steps+=4;
ST(u32,4,(36u+r4),r7,5231327u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),5231334u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4fd2f0;
L4fd2eb:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5231339u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4fd2f5;
L4fd2f0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5231349u,5231344u);r4=p;pc=t;goto out;}
L4fd2f5:steps+=9;
r0=LD(u32,4,(24u+r4),5231349u);
ST(u32,4,(4u+r0),r7,5231353u);
{u32 x=LD(u32,4,r4,5231356u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,5231357u);
{u32 x=LD(u32,4,r4,5231359u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5231360u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5231361u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5231362u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5231363u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fd310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5231376u:goto L4fd310;
case 5231384u:goto L4fd318;
case 5231392u:goto L4fd320;
case 5231406u:goto L4fd32e;
case 5231407u:goto L4fd32f;
default:goto out_flags;}
L4fd310:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r7;
if((cf|zf))goto L4fd32f;
L4fd318:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5231384u);r4=p;}
r4=(0u+r4);
L4fd320:steps+=6;
r3=LD(u32,4,(0u+r2),5231392u);
ST(u32,4,(0u+r1),r3,5231394u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5231392u;goto out_flags;}goto L4fd320;}
L4fd32e:steps+=1;
{u32 x=LD(u32,4,r4,5231406u);r4+=4;r3=x;}
L4fd32f:steps+=2;
r0=(0u+r7+(r6<<2));
{pc=LD(u32,4,r4,5231410u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fd340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5231424u:goto L4fd340;
case 5231473u:goto L4fd371;
case 5231508u:goto L4fd394;
case 5231526u:goto L4fd3a6;
case 5231549u:goto L4fd3bd;
case 5231565u:goto L4fd3cd;
case 5231582u:goto L4fd3de;
case 5231598u:goto L4fd3ee;
case 5231605u:goto L4fd3f5;
case 5231614u:goto L4fd3fe;
case 5231618u:goto L4fd402;
case 5231629u:goto L4fd40d;
case 5231632u:goto L4fd410;
case 5231650u:goto L4fd422;
case 5231659u:goto L4fd42b;
case 5231668u:goto L4fd434;
case 5231693u:goto L4fd44d;
case 5231698u:goto L4fd452;
case 5231706u:goto L4fd45a;
case 5231734u:goto L4fd476;
case 5231736u:goto L4fd478;
case 5231744u:goto L4fd480;
case 5231766u:goto L4fd496;
case 5231770u:goto L4fd49a;
case 5231778u:goto L4fd4a2;
case 5231816u:goto L4fd4c8;
case 5231819u:goto L4fd4cb;
case 5231833u:goto L4fd4d9;
case 5231838u:goto L4fd4de;
case 5231845u:goto L4fd4e5;
case 5231849u:goto L4fd4e9;
case 5231852u:goto L4fd4ec;
case 5231857u:goto L4fd4f1;
case 5231873u:goto L4fd501;
default:goto out_flags;}
L4fd340:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5231424u);r4=p;}
{u32 x=7097000u,p=r4-4;ST(u32,4,p,x,5231426u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5231431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5231437u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5231441u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5231442u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5231443u);r4=p;}
r0=LD(u32,4,(7721152u),5231444u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5231451u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5231456u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5231464u),y=(134217726u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fd3bd;
L4fd371:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5231473u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,5231477u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5231486u);
ST(u32,4,(48u+r4),r6,5231494u);
ST(u8,1,(32u+r4),0u,5231498u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5231508u,5231503u);r4=p;pc=t;goto out;}
L4fd394:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5231512u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5231517u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5231526u,5231521u);r4=p;pc=t;goto out;}
L4fd3a6:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5231526u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5231535u);r4=p;}
ST(u32,4,(56u+r4),7231132u,5231536u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5231549u,5231544u);r4=p;pc=t;goto out;}
L4fd3bd:steps+=7;
r2=LD(u32,4,(116u+r4),5231549u);
r0=LD(u32,4,(4u+r7),5231553u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5231556u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5231557u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5231558u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5231559u);r4=p;}
{u32 t=5238672u,p=r4-4;ST(u32,4,p,5231565u,5231560u);r4=p;pc=t;goto out;}
L4fd3cd:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5231567u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5231575u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5231575u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd3ee;
L4fd3de:steps+=6;
ST(u32,4,(4u+r0),r5,5231582u);
r0=LD(u32,4,(4u+r7),5231585u);
ST(u32,4,(0u+r0),r5,5231588u);
r1=LD(u32,4,(4u+r7),5231590u);
ST(u32,4,(8u+r1),r5,5231593u);
goto L4fd410;
L4fd3ee:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5231598u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fd402;
L4fd3f5:steps+=4;
ST(u32,4,(0u+r6),r5,5231605u);
r0=LD(u32,4,(4u+r7),5231607u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5231610u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd410;
L4fd3fe:steps+=2;
ST(u32,4,(0u+r0),r5,5231614u);
goto L4fd410;
L4fd402:steps+=4;
ST(u32,4,(8u+r6),r5,5231618u);
r0=LD(u32,4,(4u+r7),5231621u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5231624u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd410;
L4fd40d:steps+=1;
ST(u32,4,(8u+r0),r5,5231629u);
L4fd410:steps+=5;
r2=LD(u32,4,(4u+r5),5231632u);
{u32 x=LD(u8,1,(44u+r2),5231635u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L4fd501;
L4fd422:steps+=4;
r1=LD(u32,4,(0u+r0),5231650u);
r2=LD(u32,4,(4u+r1),5231652u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5231655u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd478;
L4fd42b:steps+=3;
r2=LD(u32,4,(8u+r2),5231659u);
{u32 x=LD(u8,1,(44u+r2),5231662u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd44d;
L4fd434:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),5231668u);
ST(u8,1,(44u+r2),((r3>>0)&255u),5231671u);
r2=LD(u32,4,(0u+r0),5231674u);
r1=LD(u32,4,(4u+r2),5231676u);
ST(u8,1,(44u+r1),0u,5231679u);
r2=LD(u32,4,(0u+r0),5231683u);
r6=LD(u32,4,(4u+r2),5231685u);
goto L4fd4f1;
L4fd44d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5231693u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd45a;
L4fd452:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5231698u);r4=p;}
r6=r1;
{u32 t=6386448u,p=r4-4;ST(u32,4,p,5231706u,5231701u);r4=p;pc=t;goto out;}
L4fd45a:steps+=9;
r0=LD(u32,4,(4u+r6),5231706u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5231709u);
r1=LD(u32,4,(4u+r6),5231712u);
r2=LD(u32,4,(4u+r1),5231715u);
ST(u8,1,(44u+r2),0u,5231718u);
r0=LD(u32,4,(4u+r6),5231722u);
r1=LD(u32,4,(4u+r0),5231725u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5231728u);r4=p;}
{u32 t=4218000u,p=r4-4;ST(u32,4,p,5231734u,5231729u);r4=p;pc=t;goto out;}
L4fd476:steps+=1;
goto L4fd4f1;
L4fd478:steps+=3;
r2=LD(u32,4,(0u+r2),5231736u);
{u32 x=LD(u8,1,(44u+r2),5231738u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd496;
L4fd480:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),5231744u);
ST(u8,1,(44u+r2),((r3>>0)&255u),5231747u);
r2=LD(u32,4,(0u+r0),5231750u);
r1=LD(u32,4,(4u+r2),5231752u);
ST(u8,1,(44u+r1),0u,5231755u);
r2=LD(u32,4,(0u+r0),5231759u);
r6=LD(u32,4,(4u+r2),5231761u);
goto L4fd4f1;
L4fd496:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5231766u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd4a2;
L4fd49a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5231770u);r4=p;}
r6=r1;
{u32 t=4218000u,p=r4-4;ST(u32,4,p,5231778u,5231773u);r4=p;pc=t;goto out;}
L4fd4a2:steps+=13;
r0=LD(u32,4,(4u+r6),5231778u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5231781u);
r1=LD(u32,4,(4u+r6),5231784u);
r2=LD(u32,4,(4u+r1),5231787u);
ST(u8,1,(44u+r2),0u,5231790u);
r0=LD(u32,4,(4u+r6),5231794u);
r0=LD(u32,4,(4u+r0),5231797u);
r1=LD(u32,4,(8u+r0),5231800u);
r2=LD(u32,4,(0u+r1),5231803u);
ST(u32,4,(8u+r0),r2,5231805u);
r2=LD(u32,4,(0u+r1),5231808u);
{u32 x=LD(u8,1,(45u+r2),5231810u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd4cb;
L4fd4c8:steps+=1;
ST(u32,4,(4u+r2),r0,5231816u);
L4fd4cb:steps+=5;
r2=LD(u32,4,(4u+r0),5231819u);
ST(u32,4,(4u+r1),r2,5231822u);
r2=LD(u32,4,(4u+r7),5231825u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5231828u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd4de;
L4fd4d9:steps+=2;
ST(u32,4,(4u+r2),r1,5231833u);
goto L4fd4ec;
L4fd4de:steps+=3;
r2=LD(u32,4,(4u+r0),5231838u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5231841u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd4e9;
L4fd4e5:steps+=2;
ST(u32,4,(0u+r2),r1,5231845u);
goto L4fd4ec;
L4fd4e9:steps+=1;
ST(u32,4,(8u+r2),r1,5231849u);
L4fd4ec:steps+=2;
ST(u32,4,(0u+r1),r0,5231852u);
ST(u32,4,(4u+r0),r1,5231854u);
L4fd4f1:steps+=4;
r1=LD(u32,4,(4u+r6),5231857u);
{u32 x=LD(u8,1,(44u+r1),5231860u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5231650u;goto out_flags;}goto L4fd422;}
L4fd501:steps+=14;
r2=LD(u32,4,(4u+r7),5231873u);
r0=LD(u32,4,(4u+r2),5231876u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5231879u);
r0=LD(u32,4,(108u+r4),5231882u);
ST(u32,4,(4u+r0),r5,5231886u);
ST(u32,4,(0u+r0),r7,5231889u);
r1=LD(u32,4,(92u+r4),5231891u);
ST(u32,4,(0u+X->fs),r1,5231895u);
{u32 x=LD(u32,4,r4,5231902u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5231903u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5231904u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5231905u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5231909u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fd530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5231920u:goto L4fd530;
case 5231969u:goto L4fd561;
case 5232017u:goto L4fd591;
case 5232039u:goto L4fd5a7;
case 5232047u:goto L4fd5af;
case 5232056u:goto L4fd5b8;
default:goto out_flags;}
L4fd530:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5231920u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5231923u);r4=p;}
{u32 x=7096960u,p=r4-4;ST(u32,4,p,x,5231925u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5231930u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5231936u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5231937u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5231938u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5231939u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5231940u);r4=p;}
r0=LD(u32,4,(7721152u),5231941u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5231948u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5231952u);
ST(u32,4,(4294967280u+r5),r4,5231958u);
r6=LD(u32,4,(8u+r5),5231961u);
{u32 t=5640016u,p=r4-4;ST(u32,4,p,5231969u,5231964u);r4=p;pc=t;goto out;}
L4fd561:steps+=13;
r3=LD(u32,4,(12u+r5),5231969u);
ST(u32,4,(4u+r6),r0,5231972u);
ST(u8,1,(21u+r0),1u,5231975u);
r0=LD(u32,4,(4u+r6),5231979u);
ST(u32,4,(4u+r0),r0,5231982u);
r0=LD(u32,4,(4u+r6),5231985u);
ST(u32,4,(0u+r0),r0,5231988u);
r0=LD(u32,4,(4u+r6),5231990u);
ST(u32,4,(8u+r0),r0,5231993u);
r0=r6;
ST(u32,4,(8u+r6),0u,5231998u);
ST(u32,4,(4294967292u+r5),0u,5232005u);
{u32 t=5239072u,p=r4-4;ST(u32,4,p,5232017u,5232012u);r4=p;pc=t;goto out;}
L4fd591:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5232019u);
ST(u32,4,(0u+X->fs),r1,5232022u);
{u32 x=LD(u32,4,r4,5232029u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5232030u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5232031u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5232032u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5232035u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5232036u);r4+=12;goto out;}
L4fd5a7:steps+=2;
r0=LD(u32,4,(8u+r5),5232039u);
{u32 t=5232560u,p=r4-4;ST(u32,4,p,5232047u,5232042u);r4=p;pc=t;goto out;}
L4fd5af:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5232047u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5232049u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5232056u,5232051u);r4=p;pc=t;goto out;}
L4fd5b8:steps+=1;
X->fpc=5232056u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fd5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5232064u:goto L4fd5c0;
case 5232115u:goto L4fd5f3;
case 5232150u:goto L4fd616;
case 5232168u:goto L4fd628;
case 5232191u:goto L4fd63f;
case 5232208u:goto L4fd650;
case 5232229u:goto L4fd665;
case 5232242u:goto L4fd672;
case 5232249u:goto L4fd679;
case 5232259u:goto L4fd683;
case 5232263u:goto L4fd687;
case 5232274u:goto L4fd692;
case 5232277u:goto L4fd695;
case 5232293u:goto L4fd6a5;
case 5232302u:goto L4fd6ae;
case 5232311u:goto L4fd6b7;
case 5232336u:goto L4fd6d0;
case 5232341u:goto L4fd6d5;
case 5232349u:goto L4fd6dd;
case 5232377u:goto L4fd6f9;
case 5232379u:goto L4fd6fb;
case 5232387u:goto L4fd703;
case 5232409u:goto L4fd719;
case 5232413u:goto L4fd71d;
case 5232421u:goto L4fd725;
case 5232459u:goto L4fd74b;
case 5232462u:goto L4fd74e;
case 5232476u:goto L4fd75c;
case 5232481u:goto L4fd761;
case 5232488u:goto L4fd768;
case 5232492u:goto L4fd76c;
case 5232495u:goto L4fd76f;
case 5232500u:goto L4fd774;
case 5232516u:goto L4fd784;
case 5232520u:goto L4fd788;
default:goto out_flags;}
L4fd5c0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5232064u);r4=p;}
{u32 x=7096920u,p=r4-4;ST(u32,4,p,x,5232066u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5232071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5232077u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5232081u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5232082u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5232083u);r4=p;}
r0=LD(u32,4,(7721152u),5232084u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5232091u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5232096u);
r5=LD(u32,4,(112u+r4),5232102u);
{u32 x=LD(u32,4,(8u+r7),5232106u),y=(536870910u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fd63f;
L4fd5f3:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5232115u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,5232119u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5232128u);
ST(u32,4,(48u+r4),r6,5232136u);
ST(u8,1,(32u+r4),0u,5232140u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5232150u,5232145u);r4=p;pc=t;goto out;}
L4fd616:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5232154u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5232159u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5232168u,5232163u);r4=p;pc=t;goto out;}
L4fd628:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5232168u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5232177u);r4=p;}
ST(u32,4,(56u+r4),7231132u,5232178u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5232191u,5232186u);r4=p;pc=t;goto out;}
L4fd63f:steps+=7;
r0=LD(u32,4,(4u+r7),5232191u);
r6=LD(u32,4,(116u+r4),5232194u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5232198u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5232200u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5232201u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5232202u);r4=p;}
{u32 t=5239184u,p=r4-4;ST(u32,4,p,5232208u,5232203u);r4=p;pc=t;goto out;}
L4fd650:steps+=7;
r6=r0;
r0=LD(u32,4,(4u+r7),5232210u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5232218u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5232218u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,5232223u);
if(!zf)goto L4fd672;
L4fd665:steps+=5;
ST(u32,4,(4u+r0),r6,5232229u);
r2=LD(u32,4,(4u+r7),5232232u);
ST(u32,4,(0u+r2),r6,5232235u);
r0=LD(u32,4,(4u+r7),5232237u);
goto L4fd692;
L4fd672:steps+=2;
{u32 x=LD(u8,1,(108u+r4),5232242u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fd687;
L4fd679:steps+=4;
ST(u32,4,(0u+r5),r6,5232249u);
r0=LD(u32,4,(4u+r7),5232252u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),5232255u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd695;
L4fd683:steps+=2;
ST(u32,4,(0u+r0),r6,5232259u);
goto L4fd695;
L4fd687:steps+=4;
ST(u32,4,(8u+r5),r6,5232263u);
r0=LD(u32,4,(4u+r7),5232266u);
{u32 x=r5,y=(LD(u32,4,(8u+r0),5232269u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd695;
L4fd692:steps+=1;
ST(u32,4,(8u+r0),r6,5232274u);
L4fd695:steps+=4;
r1=LD(u32,4,(4u+r6),5232277u);
{u32 x=LD(u8,1,(20u+r1),5232280u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(!zf)goto L4fd788;
L4fd6a5:steps+=4;
r1=LD(u32,4,(0u+r0),5232293u);
r2=LD(u32,4,(4u+r1),5232295u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5232298u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd6fb;
L4fd6ae:steps+=3;
r2=LD(u32,4,(8u+r2),5232302u);
{u32 x=LD(u8,1,(20u+r2),5232305u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd6d0;
L4fd6b7:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),5232311u);
ST(u8,1,(20u+r2),((r3>>0)&255u),5232314u);
r2=LD(u32,4,(0u+r0),5232317u);
r1=LD(u32,4,(4u+r2),5232319u);
ST(u8,1,(20u+r1),0u,5232322u);
r2=LD(u32,4,(0u+r0),5232326u);
r6=LD(u32,4,(4u+r2),5232328u);
goto L4fd774;
L4fd6d0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5232336u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd6dd;
L4fd6d5:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5232341u);r4=p;}
r6=r1;
{u32 t=5513360u,p=r4-4;ST(u32,4,p,5232349u,5232344u);r4=p;pc=t;goto out;}
L4fd6dd:steps+=9;
r0=LD(u32,4,(4u+r6),5232349u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5232352u);
r1=LD(u32,4,(4u+r6),5232355u);
r2=LD(u32,4,(4u+r1),5232358u);
ST(u8,1,(20u+r2),0u,5232361u);
r0=LD(u32,4,(4u+r6),5232365u);
r1=LD(u32,4,(4u+r0),5232368u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5232371u);r4=p;}
{u32 t=4875168u,p=r4-4;ST(u32,4,p,5232377u,5232372u);r4=p;pc=t;goto out;}
L4fd6f9:steps+=1;
goto L4fd774;
L4fd6fb:steps+=3;
r2=LD(u32,4,(0u+r2),5232379u);
{u32 x=LD(u8,1,(20u+r2),5232381u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd719;
L4fd703:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),5232387u);
ST(u8,1,(20u+r2),((r3>>0)&255u),5232390u);
r2=LD(u32,4,(0u+r0),5232393u);
r1=LD(u32,4,(4u+r2),5232395u);
ST(u8,1,(20u+r1),0u,5232398u);
r2=LD(u32,4,(0u+r0),5232402u);
r6=LD(u32,4,(4u+r2),5232404u);
goto L4fd774;
L4fd719:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5232409u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd725;
L4fd71d:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5232413u);r4=p;}
r6=r1;
{u32 t=4875168u,p=r4-4;ST(u32,4,p,5232421u,5232416u);r4=p;pc=t;goto out;}
L4fd725:steps+=13;
r0=LD(u32,4,(4u+r6),5232421u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5232424u);
r1=LD(u32,4,(4u+r6),5232427u);
r2=LD(u32,4,(4u+r1),5232430u);
ST(u8,1,(20u+r2),0u,5232433u);
r0=LD(u32,4,(4u+r6),5232437u);
r0=LD(u32,4,(4u+r0),5232440u);
r1=LD(u32,4,(8u+r0),5232443u);
r2=LD(u32,4,(0u+r1),5232446u);
ST(u32,4,(8u+r0),r2,5232448u);
r2=LD(u32,4,(0u+r1),5232451u);
{u32 x=LD(u8,1,(21u+r2),5232453u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd74e;
L4fd74b:steps+=1;
ST(u32,4,(4u+r2),r0,5232459u);
L4fd74e:steps+=5;
r2=LD(u32,4,(4u+r0),5232462u);
ST(u32,4,(4u+r1),r2,5232465u);
r2=LD(u32,4,(4u+r7),5232468u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5232471u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd761;
L4fd75c:steps+=2;
ST(u32,4,(4u+r2),r1,5232476u);
goto L4fd76f;
L4fd761:steps+=3;
r2=LD(u32,4,(4u+r0),5232481u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5232484u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd76c;
L4fd768:steps+=2;
ST(u32,4,(0u+r2),r1,5232488u);
goto L4fd76f;
L4fd76c:steps+=1;
ST(u32,4,(8u+r2),r1,5232492u);
L4fd76f:steps+=2;
ST(u32,4,(0u+r1),r0,5232495u);
ST(u32,4,(4u+r0),r1,5232497u);
L4fd774:steps+=4;
r1=LD(u32,4,(4u+r6),5232500u);
{u32 x=LD(u8,1,(20u+r1),5232503u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5232293u;goto out_flags;}goto L4fd6a5;}
L4fd784:steps+=1;
r6=LD(u32,4,(112u+r4),5232516u);
L4fd788:steps+=14;
r2=LD(u32,4,(4u+r7),5232520u);
r0=LD(u32,4,(4u+r2),5232523u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5232526u);
r0=LD(u32,4,(104u+r4),5232529u);
ST(u32,4,(4u+r0),r6,5232533u);
ST(u32,4,(0u+r0),r7,5232536u);
r1=LD(u32,4,(88u+r4),5232538u);
ST(u32,4,(0u+X->fs),r1,5232542u);
{u32 x=LD(u32,4,r4,5232549u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5232550u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5232551u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5232552u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5232556u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fd7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5232560u:goto L4fd7b0;
case 5232591u:goto L4fd7cf;
case 5232600u:goto L4fd7d8;
default:goto out_flags;}
L4fd7b0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5232560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5232569u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5232572u);
r1=LD(u32,4,(0u+r0),5232575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5232577u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5232578u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5232579u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5232580u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5232585u);r4=p;}
{u32 t=5238864u,p=r4-4;ST(u32,4,p,5232591u,5232586u);r4=p;pc=t;goto out;}
L4fd7cf:steps+=3;
r1=LD(u32,4,(4u+r7),5232591u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5232594u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5232600u,5232595u);r4=p;pc=t;goto out;}
L4fd7d8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5232605u);
ST(u32,4,(8u+r7),r0,5232608u);
{u32 x=LD(u32,4,r4,5232611u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5232614u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5232615u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fd7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5232624u:goto L4fd7f0;
case 5232648u:goto L4fd808;
case 5232669u:goto L4fd81d;
case 5232677u:goto L4fd825;
case 5232687u:goto L4fd82f;
case 5232704u:goto L4fd840;
case 5232715u:goto L4fd84b;
case 5232721u:goto L4fd851;
default:goto out_flags;}
L4fd7f0:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5232624u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r3),5232627u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5232630u);r4=p;}
r7=LD(u32,4,(4u+r6),5232631u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),5232637u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5232639u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5232640u);r4=p;}
r1=r6;
{u32 t=5239248u,p=r4-4;ST(u32,4,p,5232648u,5232643u);r4=p;pc=t;goto out;}
L4fd808:steps+=7;
ST(u32,4,(4u+r7),r0,5232648u);
r1=LD(u32,4,(8u+r3),5232651u);
r2=LD(u32,4,(4u+r6),5232654u);
ST(u32,4,(8u+r6),r1,5232657u);
r0=LD(u32,4,(4u+r2),5232660u);
{u32 x=LD(u8,1,(69u+r0),5232663u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd851;
L4fd81d:steps+=3;
r1=LD(u32,4,(0u+r0),5232669u);
{u32 x=LD(u8,1,(69u+r1),5232671u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd82f;
L4fd825:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5232679u);
{u32 x=LD(u8,1,(69u+r1),5232681u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5232677u;goto out_flags;}goto L4fd825;}
L4fd82f:steps+=6;
ST(u32,4,(0u+r2),r0,5232687u);
r6=LD(u32,4,(4u+r6),5232689u);
r1=LD(u32,4,(4u+r6),5232692u);
r0=LD(u32,4,(8u+r1),5232695u);
{u32 x=LD(u8,1,(69u+r0),5232698u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd84b;
L4fd840:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5232706u);
{u32 x=LD(u8,1,(69u+r0),5232709u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5232704u;goto out_flags;}goto L4fd840;}
L4fd84b:steps+=4;
{u32 x=LD(u32,4,r4,5232715u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r1,5232716u);
{u32 x=LD(u32,4,r4,5232719u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5232720u);r4+=4;goto out;}
L4fd851:steps+=6;
ST(u32,4,(0u+r2),r2,5232721u);
r6=LD(u32,4,(4u+r6),5232723u);
{u32 x=LD(u32,4,r4,5232726u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r6,5232727u);
{u32 x=LD(u32,4,r4,5232730u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5232731u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fd860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5232736u:goto L4fd860;
case 5232761u:goto L4fd879;
case 5232782u:goto L4fd88e;
case 5232790u:goto L4fd896;
case 5232800u:goto L4fd8a0;
case 5232817u:goto L4fd8b1;
case 5232828u:goto L4fd8bc;
case 5232835u:goto L4fd8c3;
default:goto out_flags;}
L4fd860:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5232736u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5232737u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r3),5232740u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5232743u);r4=p;}
r7=LD(u32,4,(4u+r6),5232744u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),5232750u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5232752u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5232753u);r4=p;}
r1=r6;
{u32 t=5239648u,p=r4-4;ST(u32,4,p,5232761u,5232756u);r4=p;pc=t;goto out;}
L4fd879:steps+=7;
ST(u32,4,(4u+r7),r0,5232761u);
r1=LD(u32,4,(8u+r3),5232764u);
r2=LD(u32,4,(4u+r6),5232767u);
ST(u32,4,(8u+r6),r1,5232770u);
r0=LD(u32,4,(4u+r2),5232773u);
{u32 x=LD(u8,1,(61u+r0),5232776u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd8c3;
L4fd88e:steps+=3;
r1=LD(u32,4,(0u+r0),5232782u);
{u32 x=LD(u8,1,(61u+r1),5232784u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd8a0;
L4fd896:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5232792u);
{u32 x=LD(u8,1,(61u+r1),5232794u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5232790u;goto out_flags;}goto L4fd896;}
L4fd8a0:steps+=6;
ST(u32,4,(0u+r2),r0,5232800u);
r6=LD(u32,4,(4u+r6),5232802u);
r1=LD(u32,4,(4u+r6),5232805u);
r0=LD(u32,4,(8u+r1),5232808u);
{u32 x=LD(u8,1,(61u+r0),5232811u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd8bc;
L4fd8b1:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5232819u);
{u32 x=LD(u8,1,(61u+r0),5232822u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5232817u;goto out_flags;}goto L4fd8b1;}
L4fd8bc:steps+=5;
ST(u32,4,(8u+r6),r1,5232828u);
{u32 x=LD(u32,4,r4,5232831u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5232832u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5232833u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5232834u);r4+=4;goto out;}
L4fd8c3:steps+=7;
ST(u32,4,(0u+r2),r2,5232835u);
r6=LD(u32,4,(4u+r6),5232837u);
{u32 x=LD(u32,4,r4,5232840u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r6,5232841u);
{u32 x=LD(u32,4,r4,5232844u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5232845u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5232846u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fd8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5232848u:goto L4fd8d0;
case 5232897u:goto L4fd901;
case 5232932u:goto L4fd924;
case 5232950u:goto L4fd936;
case 5232973u:goto L4fd94d;
case 5232991u:goto L4fd95f;
case 5233008u:goto L4fd970;
case 5233024u:goto L4fd980;
case 5233031u:goto L4fd987;
case 5233040u:goto L4fd990;
case 5233044u:goto L4fd994;
case 5233055u:goto L4fd99f;
case 5233058u:goto L4fd9a2;
case 5233076u:goto L4fd9b4;
case 5233085u:goto L4fd9bd;
case 5233094u:goto L4fd9c6;
case 5233119u:goto L4fd9df;
case 5233124u:goto L4fd9e4;
case 5233132u:goto L4fd9ec;
case 5233160u:goto L4fda08;
case 5233162u:goto L4fda0a;
case 5233170u:goto L4fda12;
case 5233192u:goto L4fda28;
case 5233196u:goto L4fda2c;
case 5233204u:goto L4fda34;
case 5233242u:goto L4fda5a;
case 5233245u:goto L4fda5d;
case 5233259u:goto L4fda6b;
case 5233264u:goto L4fda70;
case 5233271u:goto L4fda77;
case 5233275u:goto L4fda7b;
case 5233278u:goto L4fda7e;
case 5233283u:goto L4fda83;
case 5233299u:goto L4fda93;
default:goto out_flags;}
L4fd8d0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5232848u);r4=p;}
{u32 x=7134248u,p=r4-4;ST(u32,4,p,x,5232850u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5232855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5232861u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5232865u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5232866u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5232867u);r4=p;}
r0=LD(u32,4,(7721152u),5232868u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5232875u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5232880u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5232888u),y=(89478484u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fd94d;
L4fd901:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5232897u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,5232901u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5232910u);
ST(u32,4,(48u+r4),r6,5232918u);
ST(u8,1,(32u+r4),0u,5232922u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5232932u,5232927u);r4=p;pc=t;goto out;}
L4fd924:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5232936u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5232941u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5232950u,5232945u);r4=p;pc=t;goto out;}
L4fd936:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5232950u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5232959u);r4=p;}
ST(u32,4,(56u+r4),7231132u,5232960u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5232973u,5232968u);r4=p;pc=t;goto out;}
L4fd94d:steps+=8;
r2=LD(u32,4,(116u+r4),5232973u);
r0=LD(u32,4,(4u+r7),5232977u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5232980u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5232982u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5232983u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5232984u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5232985u);r4=p;}
{u32 t=5240128u,p=r4-4;ST(u32,4,p,5232991u,5232986u);r4=p;pc=t;goto out;}
L4fd95f:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5232993u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5233001u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5233001u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd980;
L4fd970:steps+=6;
ST(u32,4,(4u+r0),r5,5233008u);
r0=LD(u32,4,(4u+r7),5233011u);
ST(u32,4,(0u+r0),r5,5233014u);
r1=LD(u32,4,(4u+r7),5233016u);
ST(u32,4,(8u+r1),r5,5233019u);
goto L4fd9a2;
L4fd980:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5233024u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fd994;
L4fd987:steps+=4;
ST(u32,4,(0u+r6),r5,5233031u);
r0=LD(u32,4,(4u+r7),5233033u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5233036u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd9a2;
L4fd990:steps+=2;
ST(u32,4,(0u+r0),r5,5233040u);
goto L4fd9a2;
L4fd994:steps+=4;
ST(u32,4,(8u+r6),r5,5233044u);
r0=LD(u32,4,(4u+r7),5233047u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5233050u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd9a2;
L4fd99f:steps+=1;
ST(u32,4,(8u+r0),r5,5233055u);
L4fd9a2:steps+=5;
r2=LD(u32,4,(4u+r5),5233058u);
{u32 x=LD(u8,1,(60u+r2),5233061u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L4fda93;
L4fd9b4:steps+=4;
r1=LD(u32,4,(0u+r0),5233076u);
r2=LD(u32,4,(4u+r1),5233078u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5233081u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fda0a;
L4fd9bd:steps+=3;
r2=LD(u32,4,(8u+r2),5233085u);
{u32 x=LD(u8,1,(60u+r2),5233088u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd9df;
L4fd9c6:steps+=8;
ST(u8,1,(60u+r1),((r3>>0)&255u),5233094u);
ST(u8,1,(60u+r2),((r3>>0)&255u),5233097u);
r2=LD(u32,4,(0u+r0),5233100u);
r1=LD(u32,4,(4u+r2),5233102u);
ST(u8,1,(60u+r1),0u,5233105u);
r2=LD(u32,4,(0u+r0),5233109u);
r6=LD(u32,4,(4u+r2),5233111u);
goto L4fda83;
L4fd9df:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5233119u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd9ec;
L4fd9e4:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5233124u);r4=p;}
r6=r1;
{u32 t=5239840u,p=r4-4;ST(u32,4,p,5233132u,5233127u);r4=p;pc=t;goto out;}
L4fd9ec:steps+=9;
r0=LD(u32,4,(4u+r6),5233132u);
ST(u8,1,(60u+r0),((r3>>0)&255u),5233135u);
r1=LD(u32,4,(4u+r6),5233138u);
r2=LD(u32,4,(4u+r1),5233141u);
ST(u8,1,(60u+r2),0u,5233144u);
r0=LD(u32,4,(4u+r6),5233148u);
r1=LD(u32,4,(4u+r0),5233151u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5233154u);r4=p;}
{u32 t=5239984u,p=r4-4;ST(u32,4,p,5233160u,5233155u);r4=p;pc=t;goto out;}
L4fda08:steps+=1;
goto L4fda83;
L4fda0a:steps+=3;
r2=LD(u32,4,(0u+r2),5233162u);
{u32 x=LD(u8,1,(60u+r2),5233164u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fda28;
L4fda12:steps+=8;
ST(u8,1,(60u+r1),((r3>>0)&255u),5233170u);
ST(u8,1,(60u+r2),((r3>>0)&255u),5233173u);
r2=LD(u32,4,(0u+r0),5233176u);
r1=LD(u32,4,(4u+r2),5233178u);
ST(u8,1,(60u+r1),0u,5233181u);
r2=LD(u32,4,(0u+r0),5233185u);
r6=LD(u32,4,(4u+r2),5233187u);
goto L4fda83;
L4fda28:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5233192u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fda34;
L4fda2c:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5233196u);r4=p;}
r6=r1;
{u32 t=5239984u,p=r4-4;ST(u32,4,p,5233204u,5233199u);r4=p;pc=t;goto out;}
L4fda34:steps+=13;
r0=LD(u32,4,(4u+r6),5233204u);
ST(u8,1,(60u+r0),((r3>>0)&255u),5233207u);
r1=LD(u32,4,(4u+r6),5233210u);
r2=LD(u32,4,(4u+r1),5233213u);
ST(u8,1,(60u+r2),0u,5233216u);
r0=LD(u32,4,(4u+r6),5233220u);
r0=LD(u32,4,(4u+r0),5233223u);
r1=LD(u32,4,(8u+r0),5233226u);
r2=LD(u32,4,(0u+r1),5233229u);
ST(u32,4,(8u+r0),r2,5233231u);
r2=LD(u32,4,(0u+r1),5233234u);
{u32 x=LD(u8,1,(61u+r2),5233236u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fda5d;
L4fda5a:steps+=1;
ST(u32,4,(4u+r2),r0,5233242u);
L4fda5d:steps+=5;
r2=LD(u32,4,(4u+r0),5233245u);
ST(u32,4,(4u+r1),r2,5233248u);
r2=LD(u32,4,(4u+r7),5233251u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5233254u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fda70;
L4fda6b:steps+=2;
ST(u32,4,(4u+r2),r1,5233259u);
goto L4fda7e;
L4fda70:steps+=3;
r2=LD(u32,4,(4u+r0),5233264u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5233267u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fda7b;
L4fda77:steps+=2;
ST(u32,4,(0u+r2),r1,5233271u);
goto L4fda7e;
L4fda7b:steps+=1;
ST(u32,4,(8u+r2),r1,5233275u);
L4fda7e:steps+=2;
ST(u32,4,(0u+r1),r0,5233278u);
ST(u32,4,(4u+r0),r1,5233280u);
L4fda83:steps+=4;
r1=LD(u32,4,(4u+r6),5233283u);
{u32 x=LD(u8,1,(60u+r1),5233286u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5233076u;goto out_flags;}goto L4fd9b4;}
L4fda93:steps+=14;
r2=LD(u32,4,(4u+r7),5233299u);
r0=LD(u32,4,(4u+r2),5233302u);
ST(u8,1,(60u+r0),((r3>>0)&255u),5233305u);
r0=LD(u32,4,(108u+r4),5233308u);
ST(u32,4,(4u+r0),r5,5233312u);
ST(u32,4,(0u+r0),r7,5233315u);
r1=LD(u32,4,(92u+r4),5233317u);
ST(u32,4,(0u+X->fs),r1,5233321u);
{u32 x=LD(u32,4,r4,5233328u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5233329u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5233330u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5233331u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5233335u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fdac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5233344u:goto L4fdac0;
case 5233375u:goto L4fdadf;
case 5233384u:goto L4fdae8;
default:goto out_flags;}
L4fdac0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5233344u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5233353u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5233356u);
r1=LD(u32,4,(0u+r0),5233359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5233361u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5233362u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5233363u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5233364u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5233369u);r4=p;}
{u32 t=5239440u,p=r4-4;ST(u32,4,p,5233375u,5233370u);r4=p;pc=t;goto out;}
L4fdadf:steps+=3;
r1=LD(u32,4,(4u+r7),5233375u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5233378u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5233384u,5233379u);r4=p;pc=t;goto out;}
L4fdae8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5233389u);
ST(u32,4,(8u+r7),r0,5233392u);
{u32 x=LD(u32,4,r4,5233395u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5233398u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5233399u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fdb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5233408u:goto L4fdb00;
case 5233457u:goto L4fdb31;
case 5233492u:goto L4fdb54;
case 5233510u:goto L4fdb66;
case 5233533u:goto L4fdb7d;
case 5233549u:goto L4fdb8d;
case 5233566u:goto L4fdb9e;
case 5233582u:goto L4fdbae;
case 5233589u:goto L4fdbb5;
case 5233598u:goto L4fdbbe;
case 5233602u:goto L4fdbc2;
case 5233613u:goto L4fdbcd;
case 5233616u:goto L4fdbd0;
case 5233634u:goto L4fdbe2;
case 5233643u:goto L4fdbeb;
case 5233652u:goto L4fdbf4;
case 5233677u:goto L4fdc0d;
case 5233682u:goto L4fdc12;
case 5233690u:goto L4fdc1a;
case 5233718u:goto L4fdc36;
case 5233720u:goto L4fdc38;
case 5233728u:goto L4fdc40;
case 5233750u:goto L4fdc56;
case 5233754u:goto L4fdc5a;
case 5233762u:goto L4fdc62;
case 5233800u:goto L4fdc88;
case 5233803u:goto L4fdc8b;
case 5233817u:goto L4fdc99;
case 5233822u:goto L4fdc9e;
case 5233829u:goto L4fdca5;
case 5233833u:goto L4fdca9;
case 5233836u:goto L4fdcac;
case 5233841u:goto L4fdcb1;
case 5233857u:goto L4fdcc1;
default:goto out_flags;}
L4fdb00:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5233408u);r4=p;}
{u32 x=7096872u,p=r4-4;ST(u32,4,p,x,5233410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5233415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5233421u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5233425u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5233426u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5233427u);r4=p;}
r0=LD(u32,4,(7721152u),5233428u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5233435u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5233440u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5233448u),y=(2147483646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fdb7d;
L4fdb31:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5233457u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,5233461u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5233470u);
ST(u32,4,(48u+r4),r6,5233478u);
ST(u8,1,(32u+r4),0u,5233482u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5233492u,5233487u);r4=p;pc=t;goto out;}
L4fdb54:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5233496u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5233501u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5233510u,5233505u);r4=p;pc=t;goto out;}
L4fdb66:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5233510u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5233519u);r4=p;}
ST(u32,4,(56u+r4),7231132u,5233520u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5233533u,5233528u);r4=p;pc=t;goto out;}
L4fdb7d:steps+=7;
r2=LD(u32,4,(116u+r4),5233533u);
r0=LD(u32,4,(4u+r7),5233537u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5233540u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5233541u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5233542u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5233543u);r4=p;}
{u32 t=5240656u,p=r4-4;ST(u32,4,p,5233549u,5233544u);r4=p;pc=t;goto out;}
L4fdb8d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5233551u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5233559u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5233559u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fdbae;
L4fdb9e:steps+=6;
ST(u32,4,(4u+r0),r5,5233566u);
r0=LD(u32,4,(4u+r7),5233569u);
ST(u32,4,(0u+r0),r5,5233572u);
r1=LD(u32,4,(4u+r7),5233574u);
ST(u32,4,(8u+r1),r5,5233577u);
goto L4fdbd0;
L4fdbae:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5233582u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fdbc2;
L4fdbb5:steps+=4;
ST(u32,4,(0u+r6),r5,5233589u);
r0=LD(u32,4,(4u+r7),5233591u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5233594u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fdbd0;
L4fdbbe:steps+=2;
ST(u32,4,(0u+r0),r5,5233598u);
goto L4fdbd0;
L4fdbc2:steps+=4;
ST(u32,4,(8u+r6),r5,5233602u);
r0=LD(u32,4,(4u+r7),5233605u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5233608u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fdbd0;
L4fdbcd:steps+=1;
ST(u32,4,(8u+r0),r5,5233613u);
L4fdbd0:steps+=5;
r2=LD(u32,4,(4u+r5),5233616u);
{u32 x=LD(u8,1,(14u+r2),5233619u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L4fdcc1;
L4fdbe2:steps+=4;
r1=LD(u32,4,(0u+r0),5233634u);
r2=LD(u32,4,(4u+r1),5233636u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5233639u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fdc38;
L4fdbeb:steps+=3;
r2=LD(u32,4,(8u+r2),5233643u);
{u32 x=LD(u8,1,(14u+r2),5233646u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fdc0d;
L4fdbf4:steps+=8;
ST(u8,1,(14u+r1),((r3>>0)&255u),5233652u);
ST(u8,1,(14u+r2),((r3>>0)&255u),5233655u);
r2=LD(u32,4,(0u+r0),5233658u);
r1=LD(u32,4,(4u+r2),5233660u);
ST(u8,1,(14u+r1),0u,5233663u);
r2=LD(u32,4,(0u+r0),5233667u);
r6=LD(u32,4,(4u+r2),5233669u);
goto L4fdcb1;
L4fdc0d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5233677u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fdc1a;
L4fdc12:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5233682u);r4=p;}
r6=r1;
{u32 t=5240496u,p=r4-4;ST(u32,4,p,5233690u,5233685u);r4=p;pc=t;goto out;}
L4fdc1a:steps+=9;
r0=LD(u32,4,(4u+r6),5233690u);
ST(u8,1,(14u+r0),((r3>>0)&255u),5233693u);
r1=LD(u32,4,(4u+r6),5233696u);
r2=LD(u32,4,(4u+r1),5233699u);
ST(u8,1,(14u+r2),0u,5233702u);
r0=LD(u32,4,(4u+r6),5233706u);
r1=LD(u32,4,(4u+r0),5233709u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5233712u);r4=p;}
{u32 t=5240576u,p=r4-4;ST(u32,4,p,5233718u,5233713u);r4=p;pc=t;goto out;}
L4fdc36:steps+=1;
goto L4fdcb1;
L4fdc38:steps+=3;
r2=LD(u32,4,(0u+r2),5233720u);
{u32 x=LD(u8,1,(14u+r2),5233722u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fdc56;
L4fdc40:steps+=8;
ST(u8,1,(14u+r1),((r3>>0)&255u),5233728u);
ST(u8,1,(14u+r2),((r3>>0)&255u),5233731u);
r2=LD(u32,4,(0u+r0),5233734u);
r1=LD(u32,4,(4u+r2),5233736u);
ST(u8,1,(14u+r1),0u,5233739u);
r2=LD(u32,4,(0u+r0),5233743u);
r6=LD(u32,4,(4u+r2),5233745u);
goto L4fdcb1;
L4fdc56:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5233750u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fdc62;
L4fdc5a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5233754u);r4=p;}
r6=r1;
{u32 t=5240576u,p=r4-4;ST(u32,4,p,5233762u,5233757u);r4=p;pc=t;goto out;}
L4fdc62:steps+=13;
r0=LD(u32,4,(4u+r6),5233762u);
ST(u8,1,(14u+r0),((r3>>0)&255u),5233765u);
r1=LD(u32,4,(4u+r6),5233768u);
r2=LD(u32,4,(4u+r1),5233771u);
ST(u8,1,(14u+r2),0u,5233774u);
r0=LD(u32,4,(4u+r6),5233778u);
r0=LD(u32,4,(4u+r0),5233781u);
r1=LD(u32,4,(8u+r0),5233784u);
r2=LD(u32,4,(0u+r1),5233787u);
ST(u32,4,(8u+r0),r2,5233789u);
r2=LD(u32,4,(0u+r1),5233792u);
{u32 x=LD(u8,1,(15u+r2),5233794u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fdc8b;
L4fdc88:steps+=1;
ST(u32,4,(4u+r2),r0,5233800u);
L4fdc8b:steps+=5;
r2=LD(u32,4,(4u+r0),5233803u);
ST(u32,4,(4u+r1),r2,5233806u);
r2=LD(u32,4,(4u+r7),5233809u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5233812u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fdc9e;
L4fdc99:steps+=2;
ST(u32,4,(4u+r2),r1,5233817u);
goto L4fdcac;
L4fdc9e:steps+=3;
r2=LD(u32,4,(4u+r0),5233822u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5233825u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fdca9;
L4fdca5:steps+=2;
ST(u32,4,(0u+r2),r1,5233829u);
goto L4fdcac;
L4fdca9:steps+=1;
ST(u32,4,(8u+r2),r1,5233833u);
L4fdcac:steps+=2;
ST(u32,4,(0u+r1),r0,5233836u);
ST(u32,4,(4u+r0),r1,5233838u);
L4fdcb1:steps+=4;
r1=LD(u32,4,(4u+r6),5233841u);
{u32 x=LD(u8,1,(14u+r1),5233844u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5233634u;goto out_flags;}goto L4fdbe2;}
L4fdcc1:steps+=14;
r2=LD(u32,4,(4u+r7),5233857u);
r0=LD(u32,4,(4u+r2),5233860u);
ST(u8,1,(14u+r0),((r3>>0)&255u),5233863u);
r0=LD(u32,4,(108u+r4),5233866u);
ST(u32,4,(4u+r0),r5,5233870u);
ST(u32,4,(0u+r0),r7,5233873u);
r1=LD(u32,4,(92u+r4),5233875u);
ST(u32,4,(0u+X->fs),r1,5233879u);
{u32 x=LD(u32,4,r4,5233886u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5233887u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5233888u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5233889u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5233893u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fdcf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5233904u:goto L4fdcf0;
case 5233935u:goto L4fdd0f;
case 5233944u:goto L4fdd18;
default:goto out_flags;}
L4fdcf0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5233904u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5233913u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5233916u);
r1=LD(u32,4,(0u+r0),5233919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5233921u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5233922u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5233923u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5233924u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5233929u);r4=p;}
{u32 t=5240288u,p=r4-4;ST(u32,4,p,5233935u,5233930u);r4=p;pc=t;goto out;}
L4fdd0f:steps+=3;
r1=LD(u32,4,(4u+r7),5233935u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5233938u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5233944u,5233939u);r4=p;pc=t;goto out;}
L4fdd18:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5233949u);
ST(u32,4,(8u+r7),r0,5233952u);
{u32 x=LD(u32,4,r4,5233955u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5233958u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5233959u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fdd30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5233968u:goto L4fdd30;
case 5233978u:goto L4fdd3a;
case 5233982u:goto L4fdd3e;
case 5233984u:goto L4fdd40;
case 5233991u:goto L4fdd47;
case 5233993u:goto L4fdd49;
default:goto out_flags;}
L4fdd30:steps+=2;
r1=1u;
{u32 t=5249728u,p=r4-4;ST(u32,4,p,5233978u,5233973u);r4=p;pc=t;goto out;}
L4fdd3a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fdd40;
L4fdd3e:steps+=1;
ST(u32,4,(0u+r0),r0,5233982u);
L4fdd40:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fdd49;
L4fdd47:steps+=1;
ST(u32,4,(0u+r1),r0,5233991u);
L4fdd49:steps+=1;
{pc=LD(u32,4,r4,5233993u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fdd50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5234000u:goto L4fdd50;
case 5234049u:goto L4fdd81;
case 5234084u:goto L4fdda4;
case 5234102u:goto L4fddb6;
case 5234125u:goto L4fddcd;
case 5234141u:goto L4fdddd;
case 5234158u:goto L4fddee;
case 5234174u:goto L4fddfe;
case 5234181u:goto L4fde05;
case 5234190u:goto L4fde0e;
case 5234194u:goto L4fde12;
case 5234205u:goto L4fde1d;
case 5234208u:goto L4fde20;
case 5234226u:goto L4fde32;
case 5234235u:goto L4fde3b;
case 5234244u:goto L4fde44;
case 5234269u:goto L4fde5d;
case 5234274u:goto L4fde62;
case 5234282u:goto L4fde6a;
case 5234310u:goto L4fde86;
case 5234312u:goto L4fde88;
case 5234320u:goto L4fde90;
case 5234342u:goto L4fdea6;
case 5234346u:goto L4fdeaa;
case 5234354u:goto L4fdeb2;
case 5234392u:goto L4fded8;
case 5234395u:goto L4fdedb;
case 5234409u:goto L4fdee9;
case 5234414u:goto L4fdeee;
case 5234421u:goto L4fdef5;
case 5234425u:goto L4fdef9;
case 5234428u:goto L4fdefc;
case 5234433u:goto L4fdf01;
case 5234449u:goto L4fdf11;
default:goto out_flags;}
L4fdd50:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5234000u);r4=p;}
{u32 x=7096824u,p=r4-4;ST(u32,4,p,x,5234002u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5234007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5234013u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5234017u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5234018u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5234019u);r4=p;}
r0=LD(u32,4,(7721152u),5234020u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5234027u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5234032u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5234040u),y=(134217726u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fddcd;
L4fdd81:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5234049u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,5234053u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5234062u);
ST(u32,4,(48u+r4),r6,5234070u);
ST(u8,1,(32u+r4),0u,5234074u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5234084u,5234079u);r4=p;pc=t;goto out;}
L4fdda4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5234088u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5234093u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5234102u,5234097u);r4=p;pc=t;goto out;}
L4fddb6:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5234102u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5234111u);r4=p;}
ST(u32,4,(56u+r4),7231132u,5234112u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5234125u,5234120u);r4=p;pc=t;goto out;}
L4fddcd:steps+=7;
r2=LD(u32,4,(116u+r4),5234125u);
r0=LD(u32,4,(4u+r7),5234129u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5234132u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5234133u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5234134u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5234135u);r4=p;}
{u32 t=5241312u,p=r4-4;ST(u32,4,p,5234141u,5234136u);r4=p;pc=t;goto out;}
L4fdddd:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5234143u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5234151u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5234151u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fddfe;
L4fddee:steps+=6;
ST(u32,4,(4u+r0),r5,5234158u);
r0=LD(u32,4,(4u+r7),5234161u);
ST(u32,4,(0u+r0),r5,5234164u);
r1=LD(u32,4,(4u+r7),5234166u);
ST(u32,4,(8u+r1),r5,5234169u);
goto L4fde20;
L4fddfe:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5234174u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fde12;
L4fde05:steps+=4;
ST(u32,4,(0u+r6),r5,5234181u);
r0=LD(u32,4,(4u+r7),5234183u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5234186u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fde20;
L4fde0e:steps+=2;
ST(u32,4,(0u+r0),r5,5234190u);
goto L4fde20;
L4fde12:steps+=4;
ST(u32,4,(8u+r6),r5,5234194u);
r0=LD(u32,4,(4u+r7),5234197u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5234200u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fde20;
L4fde1d:steps+=1;
ST(u32,4,(8u+r0),r5,5234205u);
L4fde20:steps+=5;
r2=LD(u32,4,(4u+r5),5234208u);
{u32 x=LD(u8,1,(44u+r2),5234211u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L4fdf11;
L4fde32:steps+=4;
r1=LD(u32,4,(0u+r0),5234226u);
r2=LD(u32,4,(4u+r1),5234228u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5234231u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fde88;
L4fde3b:steps+=3;
r2=LD(u32,4,(8u+r2),5234235u);
{u32 x=LD(u8,1,(44u+r2),5234238u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fde5d;
L4fde44:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),5234244u);
ST(u8,1,(44u+r2),((r3>>0)&255u),5234247u);
r2=LD(u32,4,(0u+r0),5234250u);
r1=LD(u32,4,(4u+r2),5234252u);
ST(u8,1,(44u+r1),0u,5234255u);
r2=LD(u32,4,(0u+r0),5234259u);
r6=LD(u32,4,(4u+r2),5234261u);
goto L4fdf01;
L4fde5d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5234269u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fde6a;
L4fde62:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5234274u);r4=p;}
r6=r1;
{u32 t=6386448u,p=r4-4;ST(u32,4,p,5234282u,5234277u);r4=p;pc=t;goto out;}
L4fde6a:steps+=9;
r0=LD(u32,4,(4u+r6),5234282u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5234285u);
r1=LD(u32,4,(4u+r6),5234288u);
r2=LD(u32,4,(4u+r1),5234291u);
ST(u8,1,(44u+r2),0u,5234294u);
r0=LD(u32,4,(4u+r6),5234298u);
r1=LD(u32,4,(4u+r0),5234301u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5234304u);r4=p;}
{u32 t=4218000u,p=r4-4;ST(u32,4,p,5234310u,5234305u);r4=p;pc=t;goto out;}
L4fde86:steps+=1;
goto L4fdf01;
L4fde88:steps+=3;
r2=LD(u32,4,(0u+r2),5234312u);
{u32 x=LD(u8,1,(44u+r2),5234314u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fdea6;
L4fde90:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),5234320u);
ST(u8,1,(44u+r2),((r3>>0)&255u),5234323u);
r2=LD(u32,4,(0u+r0),5234326u);
r1=LD(u32,4,(4u+r2),5234328u);
ST(u8,1,(44u+r1),0u,5234331u);
r2=LD(u32,4,(0u+r0),5234335u);
r6=LD(u32,4,(4u+r2),5234337u);
goto L4fdf01;
L4fdea6:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5234342u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fdeb2;
L4fdeaa:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5234346u);r4=p;}
r6=r1;
{u32 t=4218000u,p=r4-4;ST(u32,4,p,5234354u,5234349u);r4=p;pc=t;goto out;}
L4fdeb2:steps+=13;
r0=LD(u32,4,(4u+r6),5234354u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5234357u);
r1=LD(u32,4,(4u+r6),5234360u);
r2=LD(u32,4,(4u+r1),5234363u);
ST(u8,1,(44u+r2),0u,5234366u);
r0=LD(u32,4,(4u+r6),5234370u);
r0=LD(u32,4,(4u+r0),5234373u);
r1=LD(u32,4,(8u+r0),5234376u);
r2=LD(u32,4,(0u+r1),5234379u);
ST(u32,4,(8u+r0),r2,5234381u);
r2=LD(u32,4,(0u+r1),5234384u);
{u32 x=LD(u8,1,(45u+r2),5234386u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fdedb;
L4fded8:steps+=1;
ST(u32,4,(4u+r2),r0,5234392u);
L4fdedb:steps+=5;
r2=LD(u32,4,(4u+r0),5234395u);
ST(u32,4,(4u+r1),r2,5234398u);
r2=LD(u32,4,(4u+r7),5234401u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5234404u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fdeee;
L4fdee9:steps+=2;
ST(u32,4,(4u+r2),r1,5234409u);
goto L4fdefc;
L4fdeee:steps+=3;
r2=LD(u32,4,(4u+r0),5234414u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5234417u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fdef9;
L4fdef5:steps+=2;
ST(u32,4,(0u+r2),r1,5234421u);
goto L4fdefc;
L4fdef9:steps+=1;
ST(u32,4,(8u+r2),r1,5234425u);
L4fdefc:steps+=2;
ST(u32,4,(0u+r1),r0,5234428u);
ST(u32,4,(4u+r0),r1,5234430u);
L4fdf01:steps+=4;
r1=LD(u32,4,(4u+r6),5234433u);
{u32 x=LD(u8,1,(44u+r1),5234436u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5234226u;goto out_flags;}goto L4fde32;}
L4fdf11:steps+=14;
r2=LD(u32,4,(4u+r7),5234449u);
r0=LD(u32,4,(4u+r2),5234452u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5234455u);
r0=LD(u32,4,(108u+r4),5234458u);
ST(u32,4,(4u+r0),r5,5234462u);
ST(u32,4,(0u+r0),r7,5234465u);
r1=LD(u32,4,(92u+r4),5234467u);
ST(u32,4,(0u+X->fs),r1,5234471u);
{u32 x=LD(u32,4,r4,5234478u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5234479u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5234480u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5234481u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5234485u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fdf40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5234496u:goto L4fdf40;
case 5234527u:goto L4fdf5f;
case 5234536u:goto L4fdf68;
default:goto out_flags;}
L4fdf40:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5234496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5234505u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5234508u);
r1=LD(u32,4,(0u+r0),5234511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5234513u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5234514u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5234515u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5234516u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5234521u);r4=p;}
{u32 t=5241104u,p=r4-4;ST(u32,4,p,5234527u,5234522u);r4=p;pc=t;goto out;}
L4fdf5f:steps+=3;
r1=LD(u32,4,(4u+r7),5234527u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5234530u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5234536u,5234531u);r4=p;pc=t;goto out;}
L4fdf68:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5234541u);
ST(u32,4,(8u+r7),r0,5234544u);
{u32 x=LD(u32,4,r4,5234547u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5234550u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5234551u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fdf80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5234560u:goto L4fdf80;
case 5234579u:goto L4fdf93;
case 5234598u:goto L4fdfa6;
case 5234610u:goto L4fdfb2;
case 5234627u:goto L4fdfc3;
case 5234631u:goto L4fdfc7;
case 5234636u:goto L4fdfcc;
case 5234646u:goto L4fdfd6;
case 5234661u:goto L4fdfe5;
case 5234673u:goto L4fdff1;
case 5234685u:goto L4fdffd;
case 5234696u:goto L4fe008;
case 5234700u:goto L4fe00c;
case 5234705u:goto L4fe011;
case 5234715u:goto L4fe01b;
case 5234732u:goto L4fe02c;
case 5234746u:goto L4fe03a;
case 5234758u:goto L4fe046;
case 5234765u:goto L4fe04d;
case 5234782u:goto L4fe05e;
case 5234797u:goto L4fe06d;
case 5234809u:goto L4fe079;
case 5234822u:goto L4fe086;
case 5234834u:goto L4fe092;
case 5234841u:goto L4fe099;
case 5234843u:goto L4fe09b;
case 5234871u:goto L4fe0b7;
case 5234884u:goto L4fe0c4;
case 5234892u:goto L4fe0cc;
case 5234903u:goto L4fe0d7;
case 5234918u:goto L4fe0e6;
case 5234923u:goto L4fe0eb;
case 5234932u:goto L4fe0f4;
case 5234944u:goto L4fe100;
case 5234958u:goto L4fe10e;
case 5234970u:goto L4fe11a;
case 5234974u:goto L4fe11e;
case 5234985u:goto L4fe129;
default:goto out_flags;}
L4fdf80:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5234563u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5234564u);r4=p;}
r5=LD(u32,4,(40u+r4),5234565u);
r3=r0;
{u32 x=LD(u32,4,(8u+r3),5234571u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5234575u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5234576u);r4=p;}
if(!zf)goto L4fdfb2;
L4fdf93:steps+=8;
r0=LD(u32,4,(52u+r4),5234579u);
r1=LD(u32,4,(4u+r3),5234583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5234586u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5234587u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5234588u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5234590u);r4=p;}
r7=r3;
{u32 t=5235120u,p=r4-4;ST(u32,4,p,5234598u,5234593u);r4=p;pc=t;goto out;}
L4fdfa6:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5234600u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5234601u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5234602u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5234603u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5234607u);r4+=20;goto out;}
L4fdfb2:steps+=6;
r2=LD(u32,4,(4u+r3),5234610u);
r7=LD(u32,4,(56u+r4),5234613u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r2),5234619u);
ST(u32,4,(32u+r4),r0,5234621u);
if(zf)goto L4fdfc7;
L4fdfc3:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fdfcc;
L4fdfc7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5234636u,5234631u);r4=p;pc=t;goto out;}
L4fdfcc:steps+=3;
r6=LD(u32,4,(60u+r4),5234636u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),5234640u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fdffd;
L4fdfd6:steps+=4;
r0=LD(u32,4,(52u+r4),5234646u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5234650u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(12u+r6),5234652u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4fe11e;
L4fdfe5:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5234661u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5234662u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5234663u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5234665u);r4=p;}
r7=r3;
{u32 t=5235120u,p=r4-4;ST(u32,4,p,5234673u,5234668u);r4=p;pc=t;goto out;}
L4fdff1:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5234675u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5234676u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5234677u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5234678u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5234682u);r4+=20;goto out;}
L4fdffd:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),5234687u);
ST(u32,4,(32u+r4),r2,5234690u);
if(zf)goto L4fe00c;
L4fe008:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fe011;
L4fe00c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5234705u,5234700u);r4=p;pc=t;goto out;}
L4fe011:steps+=3;
{u32 x=r6,y=(LD(u32,4,(32u+r4),5234705u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(52u+r4),5234709u);
if(!zf)goto L4fe046;
L4fe01b:steps+=5;
r0=LD(u32,4,(4u+r3),5234715u);
r0=LD(u32,4,(8u+r0),5234718u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(12u+r0),5234721u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r2),5234724u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4fe11a;
L4fe02c:steps+=7;
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5234734u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5234735u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5234736u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5234738u);r4=p;}
r7=r3;
{u32 t=5235120u,p=r4-4;ST(u32,4,p,5234746u,5234741u);r4=p;pc=t;goto out;}
L4fe03a:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5234748u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5234749u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5234750u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5234751u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5234755u);r4+=20;goto out;}
L4fe046:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5234758u)))<<0)&255u);
{u32 x=LD(u8,1,(12u+r6),5234760u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4fe099;
L4fe04d:steps+=4;
ST(u32,4,(24u+r4),r6,5234765u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,5234773u);
{u32 t=5648064u,p=r4-4;ST(u32,4,p,5234782u,5234777u);r4=p;pc=t;goto out;}
L4fe05e:steps+=5;
r2=LD(u32,4,(52u+r4),5234782u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5234786u)))<<0)&255u);
r1=LD(u32,4,(24u+r4),5234788u);
{u32 x=LD(u8,1,(12u+r1),5234792u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4fe092;
L4fe06d:steps+=5;
r0=LD(u32,4,(8u+r1),5234797u);
{u32 x=LD(u8,1,(33u+r0),5234800u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5234804u);r4=p;}
r7=r3;
if(!zf)goto L4fe0eb;
L4fe079:steps+=5;
r1=LD(u32,4,(64u+r4),5234809u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5234813u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5234814u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5234816u);r4=p;}
{u32 t=5235120u,p=r4-4;ST(u32,4,p,5234822u,5234817u);r4=p;pc=t;goto out;}
L4fe086:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5234824u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5234825u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5234826u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5234827u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5234831u);r4+=20;goto out;}
L4fe092:steps+=2;
r6=LD(u32,4,(60u+r4),5234834u);
{u32 x=LD(u8,1,(12u+r6),5234838u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L4fe099:steps+=1;
if(!(sf^of))goto L4fe11a;
L4fe09b:steps+=7;
r2=LD(u32,4,(4u+r3),5234843u);
ST(u32,4,(24u+r4),r6,5234846u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,5234854u);
ST(u32,4,(32u+r4),r2,5234858u);
ST(u32,4,(28u+r4),r3,5234862u);
{u32 t=5648192u,p=r4-4;ST(u32,4,p,5234871u,5234866u);r4=p;pc=t;goto out;}
L4fe0b7:steps+=3;
r6=(28u+r4);
r7=(20u+r4);
{u32 t=5504320u,p=r4-4;ST(u32,4,p,5234884u,5234879u);r4=p;pc=t;goto out;}
L4fe0c4:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),5234886u);
if(!zf)goto L4fe0d7;
L4fe0cc:steps+=4;
r1=LD(u32,4,(52u+r4),5234892u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5234896u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(12u+r0),5234898u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4fe11a;
L4fe0d7:steps+=5;
r1=LD(u32,4,(60u+r4),5234903u);
r2=LD(u32,4,(8u+r1),5234907u);
{u32 x=LD(u8,1,(33u+r2),5234910u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L4fe100;
L4fe0e6:steps+=2;
r0=LD(u32,4,(52u+r4),5234918u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5234922u);r4=p;}
L4fe0eb:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5234923u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5234924u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5234926u);r4=p;}
{u32 t=5235120u,p=r4-4;ST(u32,4,p,5234932u,5234927u);r4=p;pc=t;goto out;}
L4fe0f4:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5234934u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5234935u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5234936u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5234937u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5234941u);r4+=20;goto out;}
L4fe100:steps+=6;
r1=LD(u32,4,(52u+r4),5234944u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5234948u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5234949u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5234950u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5234952u);r4=p;}
{u32 t=5235120u,p=r4-4;ST(u32,4,p,5234958u,5234953u);r4=p;pc=t;goto out;}
L4fe10e:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5234960u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5234961u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5234962u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5234963u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5234967u);r4+=20;goto out;}
L4fe11a:steps+=1;
r0=LD(u32,4,(52u+r4),5234970u);
L4fe11e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5234974u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5234979u);r4=p;}
{u32 t=5228816u,p=r4-4;ST(u32,4,p,5234985u,5234980u);r4=p;pc=t;goto out;}
L4fe129:steps+=11;
r1=LD(u32,4,(0u+r0),5234985u);
{u32 x=LD(u32,4,r4,5234987u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r1,5234988u);
r2=LD(u32,4,(4u+r0),5234991u);
{u32 x=LD(u32,4,r4,5234994u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r2,5234995u);
r0=r5;
{u32 x=LD(u32,4,r4,5235000u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5235001u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5235005u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fe140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5235008u:goto L4fe140;
case 5235032u:goto L4fe158;
case 5235053u:goto L4fe16d;
case 5235061u:goto L4fe175;
case 5235071u:goto L4fe17f;
case 5235088u:goto L4fe190;
case 5235099u:goto L4fe19b;
case 5235105u:goto L4fe1a1;
default:goto out_flags;}
L4fe140:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5235008u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r3),5235011u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5235014u);r4=p;}
r7=LD(u32,4,(4u+r6),5235015u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),5235021u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5235023u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5235024u);r4=p;}
r1=r6;
{u32 t=5241712u,p=r4-4;ST(u32,4,p,5235032u,5235027u);r4=p;pc=t;goto out;}
L4fe158:steps+=7;
ST(u32,4,(4u+r7),r0,5235032u);
r1=LD(u32,4,(8u+r3),5235035u);
r2=LD(u32,4,(4u+r6),5235038u);
ST(u32,4,(8u+r6),r1,5235041u);
r0=LD(u32,4,(4u+r2),5235044u);
{u32 x=LD(u8,1,(33u+r0),5235047u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe1a1;
L4fe16d:steps+=3;
r1=LD(u32,4,(0u+r0),5235053u);
{u32 x=LD(u8,1,(33u+r1),5235055u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe17f;
L4fe175:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5235063u);
{u32 x=LD(u8,1,(33u+r1),5235065u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5235061u;goto out_flags;}goto L4fe175;}
L4fe17f:steps+=6;
ST(u32,4,(0u+r2),r0,5235071u);
r6=LD(u32,4,(4u+r6),5235073u);
r1=LD(u32,4,(4u+r6),5235076u);
r0=LD(u32,4,(8u+r1),5235079u);
{u32 x=LD(u8,1,(33u+r0),5235082u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe19b;
L4fe190:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5235090u);
{u32 x=LD(u8,1,(33u+r0),5235093u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5235088u;goto out_flags;}goto L4fe190;}
L4fe19b:steps+=4;
{u32 x=LD(u32,4,r4,5235099u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r1,5235100u);
{u32 x=LD(u32,4,r4,5235103u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5235104u);r4+=4;goto out;}
L4fe1a1:steps+=6;
ST(u32,4,(0u+r2),r2,5235105u);
r6=LD(u32,4,(4u+r6),5235107u);
{u32 x=LD(u32,4,r4,5235110u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r6,5235111u);
{u32 x=LD(u32,4,r4,5235114u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5235115u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fe1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5235120u:goto L4fe1b0;
case 5235171u:goto L4fe1e3;
case 5235206u:goto L4fe206;
case 5235224u:goto L4fe218;
case 5235247u:goto L4fe22f;
case 5235264u:goto L4fe240;
case 5235285u:goto L4fe255;
case 5235298u:goto L4fe262;
case 5235305u:goto L4fe269;
case 5235315u:goto L4fe273;
case 5235319u:goto L4fe277;
case 5235330u:goto L4fe282;
case 5235333u:goto L4fe285;
case 5235349u:goto L4fe295;
case 5235358u:goto L4fe29e;
case 5235367u:goto L4fe2a7;
case 5235392u:goto L4fe2c0;
case 5235397u:goto L4fe2c5;
case 5235405u:goto L4fe2cd;
case 5235433u:goto L4fe2e9;
case 5235435u:goto L4fe2eb;
case 5235443u:goto L4fe2f3;
case 5235465u:goto L4fe309;
case 5235469u:goto L4fe30d;
case 5235477u:goto L4fe315;
case 5235515u:goto L4fe33b;
case 5235518u:goto L4fe33e;
case 5235532u:goto L4fe34c;
case 5235537u:goto L4fe351;
case 5235544u:goto L4fe358;
case 5235548u:goto L4fe35c;
case 5235551u:goto L4fe35f;
case 5235556u:goto L4fe364;
case 5235572u:goto L4fe374;
case 5235576u:goto L4fe378;
default:goto out_flags;}
L4fe1b0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5235120u);r4=p;}
{u32 x=7096776u,p=r4-4;ST(u32,4,p,x,5235122u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5235127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5235133u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5235137u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5235138u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5235139u);r4=p;}
r0=LD(u32,4,(7721152u),5235140u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5235147u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5235152u);
r5=LD(u32,4,(112u+r4),5235158u);
{u32 x=LD(u32,4,(8u+r7),5235162u),y=(214748363u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fe22f;
L4fe1e3:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5235171u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,5235175u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5235184u);
ST(u32,4,(48u+r4),r6,5235192u);
ST(u8,1,(32u+r4),0u,5235196u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5235206u,5235201u);r4=p;pc=t;goto out;}
L4fe206:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5235210u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5235215u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5235224u,5235219u);r4=p;pc=t;goto out;}
L4fe218:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5235224u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5235233u);r4=p;}
ST(u32,4,(56u+r4),7231132u,5235234u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5235247u,5235242u);r4=p;pc=t;goto out;}
L4fe22f:steps+=7;
r0=LD(u32,4,(4u+r7),5235247u);
r6=LD(u32,4,(116u+r4),5235250u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5235254u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5235256u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5235257u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5235258u);r4=p;}
{u32 t=5242032u,p=r4-4;ST(u32,4,p,5235264u,5235259u);r4=p;pc=t;goto out;}
L4fe240:steps+=7;
r6=r0;
r0=LD(u32,4,(4u+r7),5235266u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5235274u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5235274u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,5235279u);
if(!zf)goto L4fe262;
L4fe255:steps+=5;
ST(u32,4,(4u+r0),r6,5235285u);
r2=LD(u32,4,(4u+r7),5235288u);
ST(u32,4,(0u+r2),r6,5235291u);
r0=LD(u32,4,(4u+r7),5235293u);
goto L4fe282;
L4fe262:steps+=2;
{u32 x=LD(u8,1,(108u+r4),5235298u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fe277;
L4fe269:steps+=4;
ST(u32,4,(0u+r5),r6,5235305u);
r0=LD(u32,4,(4u+r7),5235308u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),5235311u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe285;
L4fe273:steps+=2;
ST(u32,4,(0u+r0),r6,5235315u);
goto L4fe285;
L4fe277:steps+=4;
ST(u32,4,(8u+r5),r6,5235319u);
r0=LD(u32,4,(4u+r7),5235322u);
{u32 x=r5,y=(LD(u32,4,(8u+r0),5235325u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe285;
L4fe282:steps+=1;
ST(u32,4,(8u+r0),r6,5235330u);
L4fe285:steps+=4;
r1=LD(u32,4,(4u+r6),5235333u);
{u32 x=LD(u8,1,(32u+r1),5235336u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(!zf)goto L4fe378;
L4fe295:steps+=4;
r1=LD(u32,4,(0u+r0),5235349u);
r2=LD(u32,4,(4u+r1),5235351u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5235354u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe2eb;
L4fe29e:steps+=3;
r2=LD(u32,4,(8u+r2),5235358u);
{u32 x=LD(u8,1,(32u+r2),5235361u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe2c0;
L4fe2a7:steps+=8;
ST(u8,1,(32u+r1),((r3>>0)&255u),5235367u);
ST(u8,1,(32u+r2),((r3>>0)&255u),5235370u);
r2=LD(u32,4,(0u+r0),5235373u);
r1=LD(u32,4,(4u+r2),5235375u);
ST(u8,1,(32u+r1),0u,5235378u);
r2=LD(u32,4,(0u+r0),5235382u);
r6=LD(u32,4,(4u+r2),5235384u);
goto L4fe364;
L4fe2c0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5235392u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe2cd;
L4fe2c5:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5235397u);r4=p;}
r6=r1;
{u32 t=5241888u,p=r4-4;ST(u32,4,p,5235405u,5235400u);r4=p;pc=t;goto out;}
L4fe2cd:steps+=9;
r0=LD(u32,4,(4u+r6),5235405u);
ST(u8,1,(32u+r0),((r3>>0)&255u),5235408u);
r1=LD(u32,4,(4u+r6),5235411u);
r2=LD(u32,4,(4u+r1),5235414u);
ST(u8,1,(32u+r2),0u,5235417u);
r0=LD(u32,4,(4u+r6),5235421u);
r1=LD(u32,4,(4u+r0),5235424u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5235427u);r4=p;}
{u32 t=4220064u,p=r4-4;ST(u32,4,p,5235433u,5235428u);r4=p;pc=t;goto out;}
L4fe2e9:steps+=1;
goto L4fe364;
L4fe2eb:steps+=3;
r2=LD(u32,4,(0u+r2),5235435u);
{u32 x=LD(u8,1,(32u+r2),5235437u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe309;
L4fe2f3:steps+=8;
ST(u8,1,(32u+r1),((r3>>0)&255u),5235443u);
ST(u8,1,(32u+r2),((r3>>0)&255u),5235446u);
r2=LD(u32,4,(0u+r0),5235449u);
r1=LD(u32,4,(4u+r2),5235451u);
ST(u8,1,(32u+r1),0u,5235454u);
r2=LD(u32,4,(0u+r0),5235458u);
r6=LD(u32,4,(4u+r2),5235460u);
goto L4fe364;
L4fe309:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5235465u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe315;
L4fe30d:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5235469u);r4=p;}
r6=r1;
{u32 t=4220064u,p=r4-4;ST(u32,4,p,5235477u,5235472u);r4=p;pc=t;goto out;}
L4fe315:steps+=13;
r0=LD(u32,4,(4u+r6),5235477u);
ST(u8,1,(32u+r0),((r3>>0)&255u),5235480u);
r1=LD(u32,4,(4u+r6),5235483u);
r2=LD(u32,4,(4u+r1),5235486u);
ST(u8,1,(32u+r2),0u,5235489u);
r0=LD(u32,4,(4u+r6),5235493u);
r0=LD(u32,4,(4u+r0),5235496u);
r1=LD(u32,4,(8u+r0),5235499u);
r2=LD(u32,4,(0u+r1),5235502u);
ST(u32,4,(8u+r0),r2,5235504u);
r2=LD(u32,4,(0u+r1),5235507u);
{u32 x=LD(u8,1,(33u+r2),5235509u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe33e;
L4fe33b:steps+=1;
ST(u32,4,(4u+r2),r0,5235515u);
L4fe33e:steps+=5;
r2=LD(u32,4,(4u+r0),5235518u);
ST(u32,4,(4u+r1),r2,5235521u);
r2=LD(u32,4,(4u+r7),5235524u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5235527u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe351;
L4fe34c:steps+=2;
ST(u32,4,(4u+r2),r1,5235532u);
goto L4fe35f;
L4fe351:steps+=3;
r2=LD(u32,4,(4u+r0),5235537u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5235540u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe35c;
L4fe358:steps+=2;
ST(u32,4,(0u+r2),r1,5235544u);
goto L4fe35f;
L4fe35c:steps+=1;
ST(u32,4,(8u+r2),r1,5235548u);
L4fe35f:steps+=2;
ST(u32,4,(0u+r1),r0,5235551u);
ST(u32,4,(4u+r0),r1,5235553u);
L4fe364:steps+=4;
r1=LD(u32,4,(4u+r6),5235556u);
{u32 x=LD(u8,1,(32u+r1),5235559u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5235349u;goto out_flags;}goto L4fe295;}
L4fe374:steps+=1;
r6=LD(u32,4,(112u+r4),5235572u);
L4fe378:steps+=14;
r2=LD(u32,4,(4u+r7),5235576u);
r0=LD(u32,4,(4u+r2),5235579u);
ST(u8,1,(32u+r0),((r3>>0)&255u),5235582u);
r0=LD(u32,4,(104u+r4),5235585u);
ST(u32,4,(4u+r0),r6,5235589u);
ST(u32,4,(0u+r0),r7,5235592u);
r1=LD(u32,4,(88u+r4),5235594u);
ST(u32,4,(0u+X->fs),r1,5235598u);
{u32 x=LD(u32,4,r4,5235605u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5235606u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5235607u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5235608u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5235612u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fe3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5235616u:goto L4fe3a0;
case 5235647u:goto L4fe3bf;
case 5235656u:goto L4fe3c8;
default:goto out_flags;}
L4fe3a0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5235616u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5235625u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5235628u);
r1=LD(u32,4,(0u+r0),5235631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5235633u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5235634u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5235635u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5235636u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5235641u);r4=p;}
{u32 t=5241504u,p=r4-4;ST(u32,4,p,5235647u,5235642u);r4=p;pc=t;goto out;}
L4fe3bf:steps+=3;
r1=LD(u32,4,(4u+r7),5235647u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5235650u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5235656u,5235651u);r4=p;pc=t;goto out;}
L4fe3c8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5235661u);
ST(u32,4,(8u+r7),r0,5235664u);
{u32 x=LD(u32,4,r4,5235667u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5235670u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5235671u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fe3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5235680u:goto L4fe3e0;
case 5235690u:goto L4fe3ea;
case 5235694u:goto L4fe3ee;
case 5235696u:goto L4fe3f0;
case 5235703u:goto L4fe3f7;
case 5235705u:goto L4fe3f9;
default:goto out_flags;}
L4fe3e0:steps+=2;
r1=1u;
{u32 t=4223680u,p=r4-4;ST(u32,4,p,5235690u,5235685u);r4=p;pc=t;goto out;}
L4fe3ea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fe3f0;
L4fe3ee:steps+=1;
ST(u32,4,(0u+r0),r0,5235694u);
L4fe3f0:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fe3f9;
L4fe3f7:steps+=1;
ST(u32,4,(0u+r1),r0,5235703u);
L4fe3f9:steps+=1;
{pc=LD(u32,4,r4,5235705u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fe400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5235712u:goto L4fe400;
case 5235728u:goto L4fe410;
case 5235733u:goto L4fe415;
case 5235735u:goto L4fe417;
case 5235743u:goto L4fe41f;
case 5235748u:goto L4fe424;
case 5235753u:goto L4fe429;
case 5235755u:goto L4fe42b;
case 5235765u:goto L4fe435;
case 5235770u:goto L4fe43a;
case 5235773u:goto L4fe43d;
case 5235791u:goto L4fe44f;
case 5235797u:goto L4fe455;
case 5235809u:goto L4fe461;
case 5235814u:goto L4fe466;
case 5235821u:goto L4fe46d;
case 5235833u:goto L4fe479;
case 5235835u:goto L4fe47b;
case 5235837u:goto L4fe47d;
case 5235845u:goto L4fe485;
case 5235850u:goto L4fe48a;
case 5235854u:goto L4fe48e;
case 5235862u:goto L4fe496;
case 5235865u:goto L4fe499;
case 5235879u:goto L4fe4a7;
case 5235881u:goto L4fe4a9;
case 5235900u:goto L4fe4bc;
case 5235912u:goto L4fe4c8;
case 5235915u:goto L4fe4cb;
case 5235922u:goto L4fe4d2;
default:goto out_flags;}
L4fe400:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5235712u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5235713u);r4=p;}
r6=r1;
r2=LD(u32,4,(24u+r6),5235716u);
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5235722u);r4=p;}
r5=(4u+r6);
if(cf)goto L4fe415;
L4fe410:steps+=2;
r1=LD(u32,4,(0u+r5),5235728u);
goto L4fe417;
L4fe415:steps+=1;
r1=r5;
L4fe417:steps+=3;
r0=LD(u32,4,(16u+r4),5235735u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fe455;
L4fe41f:steps+=2;
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fe429;
L4fe424:steps+=2;
r1=LD(u32,4,(0u+r5),5235748u);
goto L4fe42b;
L4fe429:steps+=1;
r1=r5;
L4fe42b:steps+=4;
r7=LD(u32,4,(20u+r6),5235755u);
r1=(0u+r1+(r7<<1));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4fe455;
L4fe435:steps+=2;
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fe43d;
L4fe43a:steps+=1;
r5=LD(u32,4,(0u+r5),5235770u);
L4fe43d:steps+=8;
r2=LD(u32,4,(20u+r4),5235773u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5235779u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5235782u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5235783u);r4=p;}
r1=r6;
{u32 t=5243024u,p=r4-4;ST(u32,4,p,5235791u,5235786u);r4=p;pc=t;goto out;}
L4fe44f:steps+=4;
{u32 x=LD(u32,4,r4,5235791u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5235792u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5235793u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5235794u);r4+=12;goto out;}
L4fe455:steps+=3;
r7=LD(u32,4,(20u+r4),5235797u);
{u32 x=r7,y=(2147483646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4fe466;
L4fe461:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,5235814u,5235809u);r4=p;pc=t;goto out;}
L4fe466:steps+=3;
r0=LD(u32,4,(24u+r6),5235814u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4fe48a;
L4fe46d:steps+=5;
r0=LD(u32,4,(20u+r6),5235821u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5235824u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5235825u);r4=p;}
r1=r6;
{u32 t=5247904u,p=r4-4;ST(u32,4,p,5235833u,5235828u);r4=p;pc=t;goto out;}
L4fe479:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4fe47b:steps+=1;
if((cf|zf))goto L4fe4d2;
L4fe47d:steps+=3;
r1=LD(u32,4,(24u+r6),5235837u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fe4a7;
L4fe485:steps+=2;
r0=LD(u32,4,(0u+r5),5235845u);
goto L4fe4a9;
L4fe48a:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5235835u;goto out_flags;}goto L4fe47b;}
L4fe48e:steps+=3;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5235857u);
if(cf)goto L4fe499;
L4fe496:steps+=1;
r5=LD(u32,4,(0u+r5),5235862u);
L4fe499:steps+=6;
{u32 x=LD(u32,4,r4,5235865u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5235868u);r4+=4;r6=x;}
ST(u16,2,(0u+r5),0u,5235869u);
{u32 x=LD(u32,4,r4,5235875u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5235876u);r4+=12;goto out;}
L4fe4a7:steps+=1;
r0=r5;
L4fe4a9:steps+=9;
r2=LD(u32,4,(16u+r4),5235881u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5235885u);r4=p;}
r3=(0u+r7+(r7<<0));
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5235889u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5235890u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5235893u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5235894u);r4=p;}
{u32 t=6896660u,p=r4-4;ST(u32,4,p,5235900u,5235895u);r4=p;pc=t;goto out;}
L4fe4bc:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),5235903u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5235907u);
if(cf)goto L4fe4cb;
L4fe4c8:steps+=1;
r5=LD(u32,4,(0u+r5),5235912u);
L4fe4cb:steps+=2;
ST(u16,2,(0u+r3+(r5<<0)),0u,5235915u);
{u32 x=LD(u32,4,r4,5235921u);r4+=4;r3=x;}
L4fe4d2:steps+=5;
{u32 x=LD(u32,4,r4,5235922u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5235925u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5235926u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5235927u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fe4e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5235936u:goto L4fe4e0;
case 5235955u:goto L4fe4f3;
case 5235959u:goto L4fe4f7;
case 5235964u:goto L4fe4fc;
case 5235972u:goto L4fe504;
case 5235983u:goto L4fe50f;
case 5235987u:goto L4fe513;
case 5235992u:goto L4fe518;
case 5235998u:goto L4fe51e;
case 5236012u:goto L4fe52c;
case 5236064u:goto L4fe560;
case 5236068u:goto L4fe564;
case 5236074u:goto L4fe56a;
case 5236079u:goto L4fe56f;
case 5236085u:goto L4fe575;
case 5236094u:goto L4fe57e;
case 5236107u:goto L4fe58b;
case 5236117u:goto L4fe595;
default:goto out_flags;}
L4fe4e0:steps+=9;
r0=LD(u32,4,(4u+r7),5235936u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5235942u);r4=p;}
r3=LD(u32,4,(24u+r4),5235943u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5235949u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5235950u);r4=p;}
r6=LD(u32,4,(0u+r0),5235951u);
if(zf)goto L4fe4f7;
L4fe4f3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fe4fc;
L4fe4f7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5235964u,5235959u);r4=p;pc=t;goto out;}
L4fe4fc:steps+=3;
r5=LD(u32,4,(36u+r4),5235964u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe560;
L4fe504:steps+=4;
r0=LD(u32,4,(40u+r4),5235972u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5235978u);
if(zf)goto L4fe513;
L4fe50f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fe518;
L4fe513:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5235992u,5235987u);r4=p;pc=t;goto out;}
L4fe518:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5235992u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe560;
L4fe51e:steps+=5;
r1=LD(u32,4,(4u+r7),5235998u);
r2=LD(u32,4,(4u+r1),5236001u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5236004u);r4=p;}
r1=r7;
{u32 t=5248320u,p=r4-4;ST(u32,4,p,5236012u,5236007u);r4=p;pc=t;goto out;}
L4fe52c:steps+=17;
r0=LD(u32,4,(4u+r7),5236012u);
ST(u32,4,(4u+r0),r0,5236015u);
r0=LD(u32,4,(4u+r7),5236018u);
ST(u32,4,(8u+r7),0u,5236021u);
ST(u32,4,(0u+r0),r0,5236028u);
r0=LD(u32,4,(4u+r7),5236030u);
ST(u32,4,(8u+r0),r0,5236033u);
r0=LD(u32,4,(4u+r7),5236036u);
r1=LD(u32,4,(0u+r0),5236039u);
r0=LD(u32,4,(28u+r4),5236041u);
ST(u32,4,(4u+r0),r1,5236045u);
ST(u32,4,(0u+r0),r7,5236048u);
{u32 x=LD(u32,4,r4,5236050u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5236051u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5236052u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5236056u);r4+=24;goto out;}
L4fe560:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fe56a;
L4fe564:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5236068u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fe56f;
L4fe56a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5236079u,5236074u);r4=p;pc=t;goto out;}
L4fe56f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5236079u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fe595;
L4fe575:steps+=2;
r6=(32u+r4);
{u32 t=5648640u,p=r4-4;ST(u32,4,p,5236094u,5236089u);r4=p;pc=t;goto out;}
L4fe57e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5236094u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5236095u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5236100u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5236101u);r4=p;}
{u32 t=5224208u,p=r4-4;ST(u32,4,p,5236107u,5236102u);r4=p;pc=t;goto out;}
L4fe58b:steps+=3;
r5=LD(u32,4,(36u+r4),5236107u);
r3=LD(u32,4,(32u+r4),5236111u);
{if(steps>=X->end){pc=5236064u;goto out_flags;}goto L4fe560;}
L4fe595:steps+=8;
r0=LD(u32,4,(28u+r4),5236117u);
{u32 x=LD(u32,4,r4,5236121u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5236122u);
{u32 x=LD(u32,4,r4,5236125u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5236126u);
{u32 x=LD(u32,4,r4,5236128u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5236132u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fe5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5236144u:goto L4fe5b0;
case 5236218u:goto L4fe5fa;
case 5236222u:goto L4fe5fe;
case 5236243u:goto L4fe613;
case 5236251u:goto L4fe61b;
case 5236255u:goto L4fe61f;
case 5236259u:goto L4fe623;
case 5236280u:goto L4fe638;
case 5236291u:goto L4fe643;
case 5236296u:goto L4fe648;
case 5236300u:goto L4fe64c;
case 5236304u:goto L4fe650;
case 5236325u:goto L4fe665;
case 5236335u:goto L4fe66f;
case 5236350u:goto L4fe67e;
case 5236354u:goto L4fe682;
case 5236356u:goto L4fe684;
case 5236360u:goto L4fe688;
case 5236364u:goto L4fe68c;
case 5236385u:goto L4fe6a1;
case 5236391u:goto L4fe6a7;
case 5236398u:goto L4fe6ae;
case 5236402u:goto L4fe6b2;
case 5236406u:goto L4fe6b6;
case 5236413u:goto L4fe6bd;
case 5236418u:goto L4fe6c2;
case 5236425u:goto L4fe6c9;
case 5236461u:goto L4fe6ed;
case 5236489u:goto L4fe709;
case 5236524u:goto L4fe72c;
case 5236534u:goto L4fe736;
case 5236538u:goto L4fe73a;
case 5236559u:goto L4fe74f;
case 5236565u:goto L4fe755;
case 5236571u:goto L4fe75b;
case 5236574u:goto L4fe75e;
case 5236618u:goto L4fe78a;
case 5236627u:goto L4fe793;
case 5236630u:goto L4fe796;
case 5236639u:goto L4fe79f;
case 5236671u:goto L4fe7bf;
case 5236690u:goto L4fe7d2;
case 5236735u:goto L4fe7ff;
case 5236751u:goto L4fe80f;
case 5236772u:goto L4fe824;
case 5236804u:goto L4fe844;
case 5236812u:goto L4fe84c;
case 5236820u:goto L4fe854;
default:goto out_flags;}
L4fe5b0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5236144u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5236147u);r4=p;}
{u32 x=7096736u,p=r4-4;ST(u32,4,p,x,5236149u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5236154u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5236160u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5236164u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5236165u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5236166u);r4=p;}
r0=LD(u32,4,(7721152u),5236167u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5236174u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5236178u);
ST(u32,4,(4294967280u+r5),r4,5236184u);
r0=LD(u32,4,(8u+r5),5236187u);
r7=r1;
r3=r2;
r1=LD(u32,4,(0u+r0),5236194u);
r2=LD(u32,4,(4u+r0),5236196u);
r0=LD(u32,4,(8u+r0),5236199u);
ST(u32,4,(4294967260u+r5),r1,5236202u);
r1=LD(u32,4,(4u+r3),5236205u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967264u+r5),r2,5236210u);
ST(u32,4,(4294967268u+r5),r0,5236213u);
if(!zf)goto L4fe5fe;
L4fe5fa:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4fe613;
L4fe5fe:steps+=8;
r2=LD(u32,4,(12u+r3),5236222u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236232u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236232u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4fe613:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fe854;
L4fe61b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe623;
L4fe61f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4fe638;
L4fe623:steps+=8;
r2=LD(u32,4,(8u+r3),5236259u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236269u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236269u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4fe638:steps+=4;
r2=357913941u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4fe648;
L4fe643:steps+=1;
{u32 t=5236848u,p=r4-4;ST(u32,4,p,5236296u,5236291u);r4=p;pc=t;goto out;}
L4fe648:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe650;
L4fe64c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4fe665;
L4fe650:steps+=8;
r2=LD(u32,4,(8u+r3),5236304u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236314u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236314u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4fe665:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4fe79f;
L4fe66f:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=357913941u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4fe682;
L4fe67e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4fe684;
L4fe682:steps+=1;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4fe684:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe68c;
L4fe688:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4fe6a1;
L4fe68c:steps+=8;
r2=LD(u32,4,(8u+r3),5236364u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236374u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236374u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4fe6a1:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4fe6b2;
L4fe6a7:steps+=2;
r1=r3;
{u32 t=4921872u,p=r4-4;ST(u32,4,p,5236398u,5236393u);r4=p;pc=t;goto out;}
L4fe6ae:steps+=2;
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4fe6b2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4fe6c2;
L4fe6b6:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5236406u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5236413u,5236408u);r4=p;pc=t;goto out;}
L4fe6bd:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4fe6c9;
L4fe6c2:steps+=2;
r1=r6;
{u32 t=5249568u,p=r4-4;ST(u32,4,p,5236425u,5236420u);r4=p;pc=t;goto out;}
L4fe6c9:steps+=11;
ST(u32,4,(4294967292u+r5),0u,5236425u);
r1=LD(u32,4,(4u+r3),5236432u);
ST(u32,4,(8u+r5),r0,5236435u);
r2=LD(u32,4,(8u+r5),5236438u);
ST(u8,1,(4294967276u+r5),0u,5236441u);
r0=LD(u32,4,(4294967276u+r5),5236445u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5236448u);r4=p;}
r0=LD(u32,4,(8u+r5),5236449u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5236452u);r4=p;}
r2=LD(u32,4,(16u+r5),5236453u);
{u32 t=5251920u,p=r4-4;ST(u32,4,p,5236461u,5236456u);r4=p;pc=t;goto out;}
L4fe6ed:steps+=10;
r2=LD(u32,4,(8u+r5),5236461u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967276u+r5),0u,5236467u);
r1=LD(u32,4,(4294967276u+r5),5236471u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5236474u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5236475u);r4=p;}
r2=(4294967260u+r5);
r1=r7;
ST(u32,4,(4294967272u+r5),r0,5236481u);
{u32 t=4927376u,p=r4-4;ST(u32,4,p,5236489u,5236484u);r4=p;pc=t;goto out;}
L4fe709:steps+=12;
r1=LD(u32,4,(4294967272u+r5),5236489u);
r2=LD(u32,4,(8u+r3),5236492u);
r0=(0u+r7+(r7<<1));
r0=(0u+r1+(r0<<2));
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967272u+r5),0u,5236504u);
r1=LD(u32,4,(4294967272u+r5),5236508u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5236511u);r4=p;}
r1=LD(u32,4,(8u+r5),5236512u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5236515u);r4=p;}
r1=LD(u32,4,(16u+r5),5236516u);
{u32 t=5251920u,p=r4-4;ST(u32,4,p,5236524u,5236519u);r4=p;pc=t;goto out;}
L4fe72c:steps+=4;
r1=LD(u32,4,(4u+r3),5236524u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe73a;
L4fe736:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4fe74f;
L4fe73a:steps+=8;
r2=LD(u32,4,(8u+r3),5236538u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236548u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236548u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4fe74f:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fe75e;
L4fe755:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5236565u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5236571u,5236566u);r4=p;pc=t;goto out;}
L4fe75b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fe75e:steps+=17;
r0=LD(u32,4,(8u+r5),5236574u);
r2=(0u+r6+(r6<<1));
r1=(0u+r0+(r2<<2));
r2=(0u+r7+(r7<<1));
ST(u32,4,(12u+r3),r1,5236586u);
r1=(0u+r0+(r2<<2));
ST(u32,4,(8u+r3),r1,5236592u);
ST(u32,4,(4u+r3),r0,5236595u);
r1=LD(u32,4,(4294967284u+r5),5236598u);
ST(u32,4,(0u+X->fs),r1,5236601u);
{u32 x=LD(u32,4,r4,5236608u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5236609u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5236610u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5236611u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5236614u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5236615u);r4+=16;goto out;}
L4fe78a:steps+=3;
r2=LD(u32,4,(8u+r5),5236618u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5236621u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5236627u,5236622u);r4=p;pc=t;goto out;}
L4fe793:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fe796:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5236630u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5236632u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5236639u,5236634u);r4=p;pc=t;goto out;}
L4fe79f:steps+=13;
r6=LD(u32,4,(8u+r3),5236639u);
r1=LD(u32,4,(16u+r5),5236642u);
r2=r6;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236654u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236654u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r6;
if(!cf)goto L4fe80f;
L4fe7bf:steps+=8;
r0=(0u+r7+(r7<<1));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5236678u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5236683u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5236684u);r4=p;}
{u32 t=4927088u,p=r4-4;ST(u32,4,p,5236690u,5236685u);r4=p;pc=t;goto out;}
L4fe7d2:steps+=15;
ST(u32,4,(4294967292u+r5),2u,5236690u);
r1=LD(u32,4,(8u+r3),5236697u);
r2=r1;
{u32 x=r2,y=(LD(u32,4,(16u+r5),5236702u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236710u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236710u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r7;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967260u+r5);
r7=r1;
{u32 t=4923328u,p=r4-4;ST(u32,4,p,5236735u,5236730u);r4=p;pc=t;goto out;}
L4fe7ff:steps+=6;
r0=LD(u32,4,(8u+r5),5236735u);
{u32 x=LD(u32,4,(8u+r3),5236738u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5236738u);}
r2=LD(u32,4,(8u+r3),5236741u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(16u+r5),5236746u);
goto L4fe84c;
L4fe80f:steps+=9;
r7=(0u+r7+(r7<<1));
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5236762u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5236763u);r4=p;}
ST(u32,4,(4294967272u+r5),r0,5236764u);
{u32 t=4927088u,p=r4-4;ST(u32,4,p,5236772u,5236767u);r4=p;pc=t;goto out;}
L4fe824:steps+=12;
ST(u8,1,(8u+r5),0u,5236772u);
r1=LD(u32,4,(8u+r5),5236776u);
r2=LD(u32,4,(8u+r5),5236779u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5236782u);r4=p;}
r1=LD(u32,4,(4294967272u+r5),5236783u);
ST(u32,4,(8u+r3),r0,5236786u);
r0=LD(u32,4,(8u+r5),5236789u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5236792u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5236793u);r4=p;}
r0=r6;
r6=LD(u32,4,(16u+r5),5236796u);
{u32 t=5251456u,p=r4-4;ST(u32,4,p,5236804u,5236799u);r4=p;pc=t;goto out;}
L4fe844:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(0u+r7+(r6<<0));
r0=r6;
L4fe84c:steps+=2;
r1=(4294967260u+r5);
{u32 t=5249536u,p=r4-4;ST(u32,4,p,5236820u,5236815u);r4=p;pc=t;goto out;}
L4fe854:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5236820u);
ST(u32,4,(0u+X->fs),r1,5236823u);
{u32 x=LD(u32,4,r4,5236830u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5236831u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5236832u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5236833u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5236836u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5236837u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fe870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5236848u:goto L4fe870;
case 5236926u:goto L4fe8be;
case 5236948u:goto L4fe8d4;
case 5236971u:goto L4fe8eb;
default:goto out_flags;}
L4fe870:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5236848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5236854u);r4=p;}
{u32 x=7096696u,p=r4-4;ST(u32,4,p,x,5236856u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5236861u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5236867u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5236871u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5236878u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5236883u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5236889u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,5236891u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,5236900u);
ST(u32,4,(36u+r4),0u,5236908u);
ST(u8,1,(20u+r4),0u,5236916u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5236926u,5236921u);r4=p;pc=t;goto out;}
L4fe8be:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5236930u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,5236935u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5236948u,5236943u);r4=p;pc=t;goto out;}
L4fe8d4:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5236948u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5236957u);r4=p;}
ST(u32,4,(44u+r4),7231132u,5236958u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5236971u,5236966u);r4=p;pc=t;goto out;}
L4fe8eb:steps+=1;
X->fpc=5236971u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fe8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5236976u:goto L4fe8f0;
case 5237029u:goto L4fe925;
case 5237064u:goto L4fe948;
case 5237082u:goto L4fe95a;
case 5237105u:goto L4fe971;
case 5237120u:goto L4fe980;
case 5237128u:goto L4fe988;
case 5237133u:goto L4fe98d;
case 5237142u:goto L4fe996;
case 5237146u:goto L4fe99a;
case 5237157u:goto L4fe9a5;
case 5237166u:goto L4fe9ae;
case 5237169u:goto L4fe9b1;
case 5237177u:goto L4fe9b9;
case 5237182u:goto L4fe9be;
case 5237186u:goto L4fe9c2;
case 5237190u:goto L4fe9c6;
case 5237193u:goto L4fe9c9;
case 5237200u:goto L4fe9d0;
case 5237206u:goto L4fe9d6;
case 5237210u:goto L4fe9da;
case 5237220u:goto L4fe9e4;
case 5237230u:goto L4fe9ee;
case 5237232u:goto L4fe9f0;
case 5237244u:goto L4fe9fc;
case 5237250u:goto L4fea02;
case 5237257u:goto L4fea09;
case 5237264u:goto L4fea10;
case 5237269u:goto L4fea15;
case 5237281u:goto L4fea21;
case 5237285u:goto L4fea25;
case 5237294u:goto L4fea2e;
case 5237297u:goto L4fea31;
case 5237311u:goto L4fea3f;
case 5237319u:goto L4fea47;
case 5237324u:goto L4fea4c;
case 5237331u:goto L4fea53;
case 5237335u:goto L4fea57;
case 5237338u:goto L4fea5a;
case 5237356u:goto L4fea6c;
case 5237371u:goto L4fea7b;
case 5237383u:goto L4fea87;
case 5237392u:goto L4fea90;
case 5237398u:goto L4fea96;
case 5237407u:goto L4fea9f;
case 5237422u:goto L4feaae;
case 5237425u:goto L4feab1;
case 5237431u:goto L4feab7;
case 5237438u:goto L4feabe;
case 5237446u:goto L4feac6;
case 5237454u:goto L4feace;
case 5237469u:goto L4feadd;
case 5237472u:goto L4feae0;
case 5237495u:goto L4feaf7;
case 5237497u:goto L4feaf9;
case 5237503u:goto L4feaff;
case 5237518u:goto L4feb0e;
case 5237520u:goto L4feb10;
case 5237526u:goto L4feb16;
case 5237534u:goto L4feb1e;
case 5237541u:goto L4feb25;
case 5237545u:goto L4feb29;
case 5237562u:goto L4feb3a;
case 5237564u:goto L4feb3c;
case 5237571u:goto L4feb43;
case 5237587u:goto L4feb53;
case 5237589u:goto L4feb55;
case 5237611u:goto L4feb6b;
case 5237614u:goto L4feb6e;
case 5237624u:goto L4feb78;
case 5237634u:goto L4feb82;
case 5237640u:goto L4feb88;
default:goto out_flags;}
L4fe8f0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5236976u);r4=p;}
{u32 x=7096648u,p=r4-4;ST(u32,4,p,x,5236978u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5236983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5236989u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5236993u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5236994u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5236995u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5236996u);r4=p;}
r0=LD(u32,4,(7721152u),5236997u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5237004u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5237009u);
r5=LD(u32,4,(104u+r4),5237015u);
r0=LD(u32,4,(116u+r4),5237019u);
{u32 x=LD(u8,1,(17u+r0),5237023u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fe971;
L4fe925:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5237029u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5237033u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5237042u);
ST(u32,4,(48u+r4),r6,5237050u);
ST(u8,1,(32u+r4),0u,5237054u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5237064u,5237059u);r4=p;pc=t;goto out;}
L4fe948:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5237068u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5237073u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5237082u,5237077u);r4=p;pc=t;goto out;}
L4fe95a:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5237082u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5237091u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5237092u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5237105u,5237100u);r4=p;pc=t;goto out;}
L4fe971:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,5237111u);
{u32 t=5648640u,p=r4-4;ST(u32,4,p,5237120u,5237115u);r4=p;pc=t;goto out;}
L4fe980:steps+=3;
r0=LD(u32,4,(0u+r3),5237120u);
{u32 x=LD(u8,1,(17u+r0),5237122u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fe98d;
L4fe988:steps+=2;
r7=LD(u32,4,(8u+r3),5237128u);
goto L4fe9a5;
L4fe98d:steps+=3;
r2=LD(u32,4,(8u+r3),5237133u);
{u32 x=LD(u8,1,(17u+r2),5237136u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fe99a;
L4fe996:steps+=2;
r7=r0;
goto L4fe9a5;
L4fe99a:steps+=4;
r1=LD(u32,4,(116u+r4),5237146u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5237152u);
if(!zf)goto L4fea15;
L4fe9a5:steps+=3;
{u32 x=LD(u8,1,(17u+r7),5237157u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5237161u);
if(!zf)goto L4fe9b1;
L4fe9ae:steps+=1;
ST(u32,4,(4u+r7),r6,5237166u);
L4fe9b1:steps+=3;
r0=LD(u32,4,(4u+r5),5237169u);
{u32 x=LD(u32,4,(4u+r0),5237172u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe9be;
L4fe9b9:steps+=2;
ST(u32,4,(4u+r0),r7,5237177u);
goto L4fe9c9;
L4fe9be:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5237182u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe9c6;
L4fe9c2:steps+=2;
ST(u32,4,(0u+r6),r7,5237186u);
goto L4fe9c9;
L4fe9c6:steps+=1;
ST(u32,4,(8u+r6),r7,5237190u);
L4fe9c9:steps+=3;
r2=LD(u32,4,(4u+r5),5237193u);
{u32 x=LD(u32,4,(0u+r2),5237196u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe9f0;
L4fe9d0:steps+=2;
{u32 x=LD(u8,1,(17u+r7),5237200u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fe9da;
L4fe9d6:steps+=2;
r1=r6;
goto L4fe9ee;
L4fe9da:steps+=4;
r0=LD(u32,4,(0u+r7),5237210u);
{u32 x=LD(u8,1,(17u+r0),5237212u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L4fe9ee;
L4fe9e4:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5237222u);
{u32 x=LD(u8,1,(17u+r0),5237224u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5237220u;goto out_flags;}goto L4fe9e4;}
L4fe9ee:steps+=1;
ST(u32,4,(0u+r2),r1,5237230u);
L4fe9f0:steps+=4;
r3=LD(u32,4,(4u+r5),5237232u);
r0=LD(u32,4,(104u+r4),5237235u);
{u32 x=LD(u32,4,(8u+r3),5237239u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fea6c;
L4fe9fc:steps+=2;
{u32 x=LD(u8,1,(17u+r7),5237244u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fea09;
L4fea02:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5237252u);
goto L4fea6c;
L4fea09:steps+=2;
r0=r7;
{u32 t=5646992u,p=r4-4;ST(u32,4,p,5237264u,5237259u);r4=p;pc=t;goto out;}
L4fea10:steps+=2;
ST(u32,4,(8u+r3),r0,5237264u);
goto L4fea6c;
L4fea15:steps+=5;
ST(u32,4,(4u+r0),r1,5237269u);
r2=LD(u32,4,(0u+r3),5237272u);
ST(u32,4,(0u+r1),r2,5237274u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5237276u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fea25;
L4fea21:steps+=2;
r6=r1;
goto L4fea3f;
L4fea25:steps+=3;
{u32 x=LD(u8,1,(17u+r7),5237285u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5237289u);
if(!zf)goto L4fea31;
L4fea2e:steps+=1;
ST(u32,4,(4u+r7),r6,5237294u);
L4fea31:steps+=5;
ST(u32,4,(0u+r6),r7,5237297u);
r0=LD(u32,4,(8u+r3),5237299u);
ST(u32,4,(8u+r1),r0,5237302u);
r2=LD(u32,4,(8u+r3),5237305u);
ST(u32,4,(4u+r2),r1,5237308u);
L4fea3f:steps+=3;
r0=LD(u32,4,(4u+r5),5237311u);
{u32 x=LD(u32,4,(4u+r0),5237314u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fea4c;
L4fea47:steps+=2;
ST(u32,4,(4u+r0),r1,5237319u);
goto L4fea5a;
L4fea4c:steps+=3;
r0=LD(u32,4,(4u+r3),5237324u);
{u32 x=LD(u32,4,(0u+r0),5237327u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fea57;
L4fea53:steps+=2;
ST(u32,4,(0u+r0),r1,5237331u);
goto L4fea5a;
L4fea57:steps+=1;
ST(u32,4,(8u+r0),r1,5237335u);
L4fea5a:steps+=6;
r0=LD(u32,4,(4u+r3),5237338u);
ST(u32,4,(4u+r1),r0,5237341u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r3),5237344u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r1),5237347u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),5237350u);
ST(u8,1,(16u+r3),((r0>>0)&255u),5237353u);
L4fea6c:steps+=4;
r0=LD(u32,4,(104u+r4),5237356u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(16u+r0),5237362u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4feb6e;
L4fea7b:steps+=3;
r1=LD(u32,4,(4u+r5),5237371u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5237374u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4feb6b;
L4fea87:steps+=2;
{u32 x=LD(u8,1,(16u+r7),5237383u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4feb6b;
L4fea90:steps+=3;
r1=LD(u32,4,(0u+r6),5237392u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4feaf9;
L4fea96:steps+=3;
r1=LD(u32,4,(8u+r6),5237398u);
{u32 x=LD(u8,1,(16u+r1),5237401u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4feab1;
L4fea9f:steps+=5;
ST(u8,1,(16u+r1),((r3>>0)&255u),5237407u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5237410u);r4=p;}
r1=r6;
ST(u8,1,(16u+r6),0u,5237413u);
{u32 t=6404640u,p=r4-4;ST(u32,4,p,5237422u,5237417u);r4=p;pc=t;goto out;}
L4feaae:steps+=1;
r1=LD(u32,4,(8u+r6),5237422u);
L4feab1:steps+=2;
{u32 x=LD(u8,1,(17u+r1),5237425u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4feb29;
L4feab7:steps+=3;
r2=LD(u32,4,(0u+r1),5237431u);
{u32 x=LD(u8,1,(16u+r2),5237433u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4feac6;
L4feabe:steps+=3;
r0=LD(u32,4,(8u+r1),5237438u);
{u32 x=LD(u8,1,(16u+r0),5237441u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4feb25;
L4feac6:steps+=3;
r2=LD(u32,4,(8u+r1),5237446u);
{u32 x=LD(u8,1,(16u+r2),5237449u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4feae0;
L4feace:steps+=5;
r0=LD(u32,4,(0u+r1),5237454u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5237456u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5237459u);r4=p;}
ST(u8,1,(16u+r1),0u,5237460u);
{u32 t=4312352u,p=r4-4;ST(u32,4,p,5237469u,5237464u);r4=p;pc=t;goto out;}
L4feadd:steps+=1;
r1=LD(u32,4,(8u+r6),5237469u);
L4feae0:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),5237472u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),5237475u);
ST(u8,1,(16u+r6),((r3>>0)&255u),5237478u);
r0=LD(u32,4,(8u+r1),5237481u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5237484u);r4=p;}
r1=r6;
ST(u8,1,(16u+r0),((r3>>0)&255u),5237487u);
{u32 t=6404640u,p=r4-4;ST(u32,4,p,5237495u,5237490u);r4=p;pc=t;goto out;}
L4feaf7:steps+=1;
goto L4feb6b;
L4feaf9:steps+=2;
{u32 x=LD(u8,1,(16u+r1),5237497u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4feb10;
L4feaff:steps+=5;
ST(u8,1,(16u+r1),((r3>>0)&255u),5237503u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5237506u);r4=p;}
r1=r6;
ST(u8,1,(16u+r6),0u,5237509u);
{u32 t=4312352u,p=r4-4;ST(u32,4,p,5237518u,5237513u);r4=p;pc=t;goto out;}
L4feb0e:steps+=1;
r1=LD(u32,4,(0u+r6),5237518u);
L4feb10:steps+=2;
{u32 x=LD(u8,1,(17u+r1),5237520u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4feb29;
L4feb16:steps+=3;
r2=LD(u32,4,(8u+r1),5237526u);
{u32 x=LD(u8,1,(16u+r2),5237529u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4feb3c;
L4feb1e:steps+=3;
r0=LD(u32,4,(0u+r1),5237534u);
{u32 x=LD(u8,1,(16u+r0),5237536u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4feb3c;
L4feb25:steps+=1;
ST(u8,1,(16u+r1),0u,5237541u);
L4feb29:steps+=5;
r1=LD(u32,4,(4u+r5),5237545u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5237550u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5237553u);
if(!zf){if(steps>=X->end){pc=5237383u;goto out_flags;}goto L4fea87;}
L4feb3a:steps+=1;
goto L4feb6b;
L4feb3c:steps+=3;
r2=LD(u32,4,(0u+r1),5237564u);
{u32 x=LD(u8,1,(16u+r2),5237566u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4feb55;
L4feb43:steps+=5;
r0=LD(u32,4,(8u+r1),5237571u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5237574u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5237577u);r4=p;}
ST(u8,1,(16u+r1),0u,5237578u);
{u32 t=6404640u,p=r4-4;ST(u32,4,p,5237587u,5237582u);r4=p;pc=t;goto out;}
L4feb53:steps+=1;
r1=LD(u32,4,(0u+r6),5237587u);
L4feb55:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),5237589u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),5237592u);
ST(u8,1,(16u+r6),((r3>>0)&255u),5237595u);
r0=LD(u32,4,(0u+r1),5237598u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5237600u);r4=p;}
r1=r6;
ST(u8,1,(16u+r0),((r3>>0)&255u),5237603u);
{u32 t=4312352u,p=r4-4;ST(u32,4,p,5237611u,5237606u);r4=p;pc=t;goto out;}
L4feb6b:steps+=1;
ST(u8,1,(16u+r7),((r3>>0)&255u),5237611u);
L4feb6e:steps+=3;
r1=LD(u32,4,(104u+r4),5237614u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5237618u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5237624u,5237619u);r4=p;pc=t;goto out;}
L4feb78:steps+=4;
r0=LD(u32,4,(8u+r5),5237624u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4feb88;
L4feb82:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5237637u);
L4feb88:steps+=14;
r0=LD(u32,4,(108u+r4),5237640u);
r2=LD(u32,4,(112u+r4),5237644u);
r1=LD(u32,4,(116u+r4),5237648u);
ST(u32,4,(0u+r0),r2,5237652u);
ST(u32,4,(4u+r0),r1,5237654u);
r1=LD(u32,4,(88u+r4),5237657u);
ST(u32,4,(0u+X->fs),r1,5237661u);
{u32 x=LD(u32,4,r4,5237668u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5237669u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5237670u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5237671u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5237672u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5237676u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4febb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5237680u:goto L4febb0;
case 5237690u:goto L4febba;
case 5237694u:goto L4febbe;
case 5237700u:goto L4febc4;
case 5237707u:goto L4febcb;
case 5237713u:goto L4febd1;
case 5237721u:goto L4febd9;
case 5237734u:goto L4febe6;
default:goto out_flags;}
L4febb0:steps+=2;
r1=1u;
{u32 t=4585280u,p=r4-4;ST(u32,4,p,5237690u,5237685u);r4=p;pc=t;goto out;}
L4febba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4febc4;
L4febbe:steps+=2;
r1=LD(u32,4,(4u+r4),5237694u);
ST(u32,4,(0u+r0),r1,5237698u);
L4febc4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4febd1;
L4febcb:steps+=2;
r2=LD(u32,4,(8u+r4),5237707u);
ST(u32,4,(0u+r1),r2,5237711u);
L4febd1:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5237713u);r4=p;}
r7=(8u+r0);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4febe6;
L4febd9:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5237721u);r4=p;}
r6=LD(u32,4,(20u+r4),5237722u);
r1=9u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237731u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5237731u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5237733u);r4+=4;r6=x;}
L4febe6:steps+=2;
{u32 x=LD(u32,4,r4,5237734u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5237735u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4febf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5237744u:goto L4febf0;
case 5237794u:goto L4fec22;
case 5237831u:goto L4fec47;
case 5237853u:goto L4fec5d;
case 5237876u:goto L4fec74;
default:goto out_flags;}
L4febf0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5237744u);r4=p;}
{u32 x=7096600u,p=r4-4;ST(u32,4,p,x,5237746u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5237751u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5237757u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5237761u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5237768u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5237773u);
r0=LD(u32,4,(8u+r1),5237779u);
r2=119304647u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4fec74;
L4fec22:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5237794u);r4=p;}
{u32 x=7308960u,p=r4-4;ST(u32,4,p,x,5237796u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5237805u);
ST(u32,4,(32u+r4),0u,5237813u);
ST(u8,1,(16u+r4),0u,5237821u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5237831u,5237826u);r4=p;pc=t;goto out;}
L4fec47:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5237835u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5237840u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5237853u,5237848u);r4=p;pc=t;goto out;}
L4fec5d:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5237853u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5237862u);r4=p;}
ST(u32,4,(40u+r4),7231132u,5237863u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5237876u,5237871u);r4=p;pc=t;goto out;}
L4fec74:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5237879u);
r1=LD(u32,4,(72u+r4),5237882u);
ST(u32,4,(0u+X->fs),r1,5237886u);
{u32 x=LD(u32,4,r4,5237893u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5237897u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fec90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5237904u:goto L4fec90;
case 5237915u:goto L4fec9b;
case 5237921u:goto L4feca1;
case 5237927u:goto L4feca7;
case 5237934u:goto L4fecae;
case 5237940u:goto L4fecb4;
case 5237947u:goto L4fecbb;
case 5237956u:goto L4fecc4;
default:goto out_flags;}
L4fec90:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5237904u);r4=p;}
r1=1u;
{u32 t=5249648u,p=r4-4;ST(u32,4,p,5237915u,5237910u);r4=p;pc=t;goto out;}
L4fec9b:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4feca7;
L4feca1:steps+=2;
r0=LD(u32,4,(8u+r4),5237921u);
ST(u32,4,(0u+r6),r0,5237925u);
L4feca7:steps+=3;
r0=(4u+r6);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fecb4;
L4fecae:steps+=2;
r1=LD(u32,4,(12u+r4),5237934u);
ST(u32,4,(0u+r0),r1,5237938u);
L4fecb4:steps+=3;
r0=(8u+r6);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fecc4;
L4fecbb:steps+=2;
r1=LD(u32,4,(16u+r4),5237947u);
{u32 t=5250096u,p=r4-4;ST(u32,4,p,5237956u,5237951u);r4=p;pc=t;goto out;}
L4fecc4:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5237958u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5237959u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fecd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5237968u:goto L4fecd0;
case 5238018u:goto L4fed02;
case 5238055u:goto L4fed27;
case 5238077u:goto L4fed3d;
case 5238100u:goto L4fed54;
default:goto out_flags;}
L4fecd0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5237968u);r4=p;}
{u32 x=7096552u,p=r4-4;ST(u32,4,p,x,5237970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5237975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5237981u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5237985u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5237992u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5237997u);
r0=LD(u32,4,(8u+r1),5238003u);
r2=56512727u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4fed54;
L4fed02:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5238018u);r4=p;}
{u32 x=7308960u,p=r4-4;ST(u32,4,p,x,5238020u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5238029u);
ST(u32,4,(32u+r4),0u,5238037u);
ST(u8,1,(16u+r4),0u,5238045u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5238055u,5238050u);r4=p;pc=t;goto out;}
L4fed27:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5238059u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5238064u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5238077u,5238072u);r4=p;pc=t;goto out;}
L4fed3d:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5238077u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5238086u);r4=p;}
ST(u32,4,(40u+r4),7231132u,5238087u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5238100u,5238095u);r4=p;pc=t;goto out;}
L4fed54:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5238103u);
r1=LD(u32,4,(72u+r4),5238106u);
ST(u32,4,(0u+X->fs),r1,5238110u);
{u32 x=LD(u32,4,r4,5238117u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5238121u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fed70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5238128u:goto L4fed70;
case 5238150u:goto L4fed86;
case 5238154u:goto L4fed8a;
case 5238164u:goto L4fed94;
case 5238168u:goto L4fed98;
case 5238172u:goto L4fed9c;
case 5238180u:goto L4feda4;
case 5238192u:goto L4fedb0;
case 5238197u:goto L4fedb5;
case 5238201u:goto L4fedb9;
case 5238205u:goto L4fedbd;
case 5238213u:goto L4fedc5;
case 5238224u:goto L4fedd0;
case 5238239u:goto L4feddf;
case 5238253u:goto L4feded;
case 5238259u:goto L4fedf3;
case 5238263u:goto L4fedf7;
case 5238267u:goto L4fedfb;
case 5238275u:goto L4fee03;
case 5238282u:goto L4fee0a;
case 5238286u:goto L4fee0e;
case 5238290u:goto L4fee12;
case 5238298u:goto L4fee1a;
case 5238307u:goto L4fee23;
case 5238311u:goto L4fee27;
case 5238318u:goto L4fee2e;
case 5238329u:goto L4fee39;
case 5238336u:goto L4fee40;
case 5238342u:goto L4fee46;
case 5238368u:goto L4fee60;
case 5238377u:goto L4fee69;
case 5238380u:goto L4fee6c;
case 5238394u:goto L4fee7a;
case 5238404u:goto L4fee84;
case 5238417u:goto L4fee91;
case 5238420u:goto L4fee94;
case 5238427u:goto L4fee9b;
case 5238431u:goto L4fee9f;
case 5238439u:goto L4feea7;
case 5238443u:goto L4feeab;
case 5238449u:goto L4feeb1;
case 5238452u:goto L4feeb4;
case 5238486u:goto L4feed6;
case 5238507u:goto L4feeeb;
case 5238517u:goto L4feef5;
case 5238543u:goto L4fef0f;
case 5238559u:goto L4fef1f;
case 5238560u:goto L4fef20;
case 5238573u:goto L4fef2d;
case 5238583u:goto L4fef37;
case 5238595u:goto L4fef43;
case 5238607u:goto L4fef4f;
case 5238625u:goto L4fef61;
case 5238628u:goto L4fef64;
case 5238635u:goto L4fef6b;
case 5238640u:goto L4fef70;
case 5238654u:goto L4fef7e;
default:goto out_flags;}
L4fed70:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5238131u);r4=p;}
r3=r1;
r1=LD(u32,4,(0u+r0),5238134u);
r0=LD(u32,4,(4u+r3),5238136u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5238141u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5238142u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5238143u);r4=p;}
ST(u32,4,(20u+r4),r1,5238144u);
if(!zf)goto L4fed8a;
L4fed86:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4fed94;
L4fed8a:steps+=4;
r1=LD(u32,4,(12u+r3),5238154u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L4fed94:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fed9c;
L4fed98:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4feda4;
L4fed9c:steps+=3;
r1=LD(u32,4,(8u+r3),5238172u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4feda4:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4fedb5;
L4fedb0:steps+=1;
{u32 t=5243472u,p=r4-4;ST(u32,4,p,5238197u,5238192u);r4=p;pc=t;goto out;}
L4fedb5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fedbd;
L4fedb9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4fedc5;
L4fedbd:steps+=3;
r1=LD(u32,4,(8u+r3),5238205u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4fedc5:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4feed6;
L4fedd0:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4feded;
L4feddf:steps+=3;
ST(u32,4,(16u+r4),0u,5238239u);
r2=LD(u32,4,(16u+r4),5238247u);
goto L4fedf3;
L4feded:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,5238255u);
L4fedf3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fedfb;
L4fedf7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4fee03;
L4fedfb:steps+=3;
r1=LD(u32,4,(8u+r3),5238267u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4fee03:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4fee23;
L4fee0a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fee12;
L4fee0e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4fee1a;
L4fee12:steps+=3;
r1=LD(u32,4,(8u+r3),5238290u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4fee1a:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,5238301u);
r2=r1;
L4fee23:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4fee39;
L4fee27:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5238311u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5238318u,5238313u);r4=p;pc=t;goto out;}
L4fee2e:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r2,5238323u);
goto L4fee46;
L4fee39:steps+=2;
r1=r2;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,5238336u,5238331u);r4=p;pc=t;goto out;}
L4fee40:steps+=2;
ST(u32,4,(24u+r4),r0,5238336u);
r2=r0;
L4fee46:steps+=8;
r5=LD(u32,4,(36u+r4),5238342u);
r1=LD(u32,4,(4u+r3),5238346u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L4fee6c;
L4fee60:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5238368u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5238369u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5238370u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5238371u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5238377u,5238372u);r4=p;pc=t;goto out;}
L4fee69:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fee6c:steps+=3;
r2=(20u+r4);
r6=1u;
{u32 t=5231376u,p=r4-4;ST(u32,4,p,5238394u,5238389u);r4=p;pc=t;goto out;}
L4fee7a:steps+=4;
r1=LD(u32,4,(8u+r3),5238394u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L4fee94;
L4fee84:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5238408u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5238409u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5238410u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5238411u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5238417u,5238412u);r4=p;pc=t;goto out;}
L4fee91:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fee94:steps+=3;
r0=LD(u32,4,(4u+r3),5238420u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fee9f;
L4fee9b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4feea7;
L4fee9f:steps+=3;
r6=LD(u32,4,(8u+r3),5238431u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L4feea7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4feeb4;
L4feeab:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5238443u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5238449u,5238444u);r4=p;pc=t;goto out;}
L4feeb1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4feeb4:steps+=13;
r0=LD(u32,4,(24u+r4),5238452u);
r2=LD(u32,4,(16u+r4),5238456u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r3),r1,5238467u);
ST(u32,4,(8u+r3),r2,5238470u);
ST(u32,4,(4u+r3),r0,5238473u);
{u32 x=LD(u32,4,r4,5238476u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5238477u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5238478u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5238479u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5238483u);r4+=12;goto out;}
L4feed6:steps+=8;
r6=LD(u32,4,(8u+r3),5238486u);
r5=LD(u32,4,(36u+r4),5238489u);
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!cf)goto L4fef37;
L4feeeb:steps+=3;
r1=(4u+r5);
r2=r5;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,5238517u,5238512u);r4=p;pc=t;goto out;}
L4feef5:steps+=8;
r7=LD(u32,4,(8u+r3),5238517u);
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(20u+r4);
{u32 t=5231376u,p=r4-4;ST(u32,4,p,5238543u,5238538u);r4=p;pc=t;goto out;}
L4fef0f:steps+=6;
{u32 x=LD(u32,4,(8u+r3),5238543u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5238543u);}
r3=LD(u32,4,(8u+r3),5238547u);
r1=(4294967292u+r3);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(zf)goto L4fef7e;
L4fef1f:steps+=1;

L4fef20:steps+=5;
r2=LD(u32,4,(20u+r4),5238560u);
ST(u32,4,(0u+r0),r2,5238564u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5238560u;goto out_flags;}goto L4fef20;}
L4fef2d:steps+=6;
{u32 x=LD(u32,4,r4,5238573u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5238574u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5238575u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5238576u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5238580u);r4+=12;goto out;}
L4fef37:steps+=4;
r7=(4294967292u+r6);
r1=r6;
r2=r7;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,5238595u,5238590u);r4=p;pc=t;goto out;}
L4fef43:steps+=5;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r0,5238602u);
if(((sf^of)|zf))goto L4fef64;
L4fef4f:steps+=7;
r0=(0u+(r7<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5238614u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5238615u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5238616u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5238619u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5238625u,5238620u);r4=p;pc=t;goto out;}
L4fef61:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fef64:steps+=3;
r0=(4u+r5);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fef7e;
L4fef6b:steps+=1;
goto L4fef70;
L4fef70:steps+=5;
r1=LD(u32,4,(20u+r4),5238640u);
ST(u32,4,(0u+r5),r1,5238644u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5238640u;goto out_flags;}goto L4fef70;}
L4fef7e:steps+=6;
{u32 x=LD(u32,4,r4,5238654u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5238655u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5238656u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5238657u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5238661u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fef90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5238672u:goto L4fef90;
case 5238725u:goto L4fefc5;
case 5238749u:goto L4fefdd;
case 5238796u:goto L4ff00c;
case 5238811u:goto L4ff01b;
case 5238833u:goto L4ff031;
case 5238842u:goto L4ff03a;
case 5238854u:goto L4ff046;
default:goto out_flags;}
L4fef90:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5238672u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5238675u);r4=p;}
{u32 x=7067777u,p=r4-4;ST(u32,4,p,x,5238677u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5238682u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5238688u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5238692u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5238693u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5238694u);r4=p;}
r0=LD(u32,4,(7721152u),5238695u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5238702u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5238706u);
ST(u32,4,(4294967280u+r5),r4,5238712u);
r1=1u;
{u32 t=4407744u,p=r4-4;ST(u32,4,p,5238725u,5238720u);r4=p;pc=t;goto out;}
L4fefc5:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,5238729u);
ST(u32,4,(4294967276u+r5),r6,5238732u);
ST(u32,4,(4294967272u+r5),r6,5238735u);
ST(u32,4,(4294967268u+r5),r6,5238738u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5238743u);
if(zf)goto L4ff01b;
L4fefdd:steps+=16;
r0=LD(u32,4,(8u+r5),5238749u);
r1=LD(u32,4,(12u+r5),5238752u);
r2=LD(u32,4,(16u+r5),5238755u);
ST(u32,4,(0u+r6),r0,5238758u);
r0=LD(u32,4,(20u+r5),5238760u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5238763u);r4=p;}
ST(u32,4,(4u+r6),r1,5238765u);
r7=(12u+r6);
ST(u32,4,(8u+r6),r2,5238771u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5238774u);r4=p;}
ST(u32,4,(24u+r7),15u,5238775u);
ST(u32,4,(20u+r7),r3,5238782u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5238785u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),5238788u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5238796u,5238791u);r4=p;pc=t;goto out;}
L4ff00c:steps+=5;
r1=LD(u32,4,(20u+r5),5238796u);
r2=LD(u32,4,(28u+r1),5238799u);
ST(u32,4,(28u+r7),r2,5238802u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5238805u);
ST(u8,1,(45u+r6),((r3>>0)&255u),5238808u);
L4ff01b:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5238813u);
ST(u32,4,(0u+X->fs),r1,5238816u);
{u32 x=LD(u32,4,r4,5238823u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5238824u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5238825u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5238826u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5238829u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5238830u);r4+=20;goto out;}
L4ff031:steps+=3;
r0=LD(u32,4,(4294967276u+r5),5238833u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5238836u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5238842u,5238837u);r4=p;pc=t;goto out;}
L4ff03a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5238847u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5238848u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5238854u,5238849u);r4=p;pc=t;goto out;}
L4ff046:steps+=1;
X->fpc=5238854u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ff050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5238864u:goto L4ff050;
case 5238883u:goto L4ff063;
case 5238887u:goto L4ff067;
case 5238892u:goto L4ff06c;
case 5238900u:goto L4ff074;
case 5238911u:goto L4ff07f;
case 5238915u:goto L4ff083;
case 5238920u:goto L4ff088;
case 5238926u:goto L4ff08e;
case 5238940u:goto L4ff09c;
case 5238992u:goto L4ff0d0;
case 5238996u:goto L4ff0d4;
case 5239002u:goto L4ff0da;
case 5239007u:goto L4ff0df;
case 5239013u:goto L4ff0e5;
case 5239022u:goto L4ff0ee;
case 5239035u:goto L4ff0fb;
case 5239045u:goto L4ff105;
default:goto out_flags;}
L4ff050:steps+=9;
r0=LD(u32,4,(4u+r7),5238864u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5238870u);r4=p;}
r3=LD(u32,4,(24u+r4),5238871u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5238877u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5238878u);r4=p;}
r6=LD(u32,4,(0u+r0),5238879u);
if(zf)goto L4ff067;
L4ff063:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ff06c;
L4ff067:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5238892u,5238887u);r4=p;pc=t;goto out;}
L4ff06c:steps+=3;
r5=LD(u32,4,(36u+r4),5238892u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ff0d0;
L4ff074:steps+=4;
r0=LD(u32,4,(40u+r4),5238900u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5238906u);
if(zf)goto L4ff083;
L4ff07f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ff088;
L4ff083:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5238920u,5238915u);r4=p;pc=t;goto out;}
L4ff088:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5238920u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ff0d0;
L4ff08e:steps+=5;
r1=LD(u32,4,(4u+r7),5238926u);
r2=LD(u32,4,(4u+r1),5238929u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5238932u);r4=p;}
r1=r7;
{u32 t=5248384u,p=r4-4;ST(u32,4,p,5238940u,5238935u);r4=p;pc=t;goto out;}
L4ff09c:steps+=17;
r0=LD(u32,4,(4u+r7),5238940u);
ST(u32,4,(4u+r0),r0,5238943u);
r0=LD(u32,4,(4u+r7),5238946u);
ST(u32,4,(8u+r7),0u,5238949u);
ST(u32,4,(0u+r0),r0,5238956u);
r0=LD(u32,4,(4u+r7),5238958u);
ST(u32,4,(8u+r0),r0,5238961u);
r0=LD(u32,4,(4u+r7),5238964u);
r1=LD(u32,4,(0u+r0),5238967u);
r0=LD(u32,4,(28u+r4),5238969u);
ST(u32,4,(4u+r0),r1,5238973u);
ST(u32,4,(0u+r0),r7,5238976u);
{u32 x=LD(u32,4,r4,5238978u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5238979u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5238980u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5238984u);r4+=24;goto out;}
L4ff0d0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ff0da;
L4ff0d4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5238996u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ff0df;
L4ff0da:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5239007u,5239002u);r4=p;pc=t;goto out;}
L4ff0df:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5239007u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ff105;
L4ff0e5:steps+=2;
r6=(32u+r4);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,5239022u,5239017u);r4=p;pc=t;goto out;}
L4ff0ee:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5239022u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5239023u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5239028u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5239029u);r4=p;}
{u32 t=5243600u,p=r4-4;ST(u32,4,p,5239035u,5239030u);r4=p;pc=t;goto out;}
L4ff0fb:steps+=3;
r5=LD(u32,4,(36u+r4),5239035u);
r3=LD(u32,4,(32u+r4),5239039u);
{if(steps>=X->end){pc=5238992u;goto out_flags;}goto L4ff0d0;}
L4ff105:steps+=8;
r0=LD(u32,4,(28u+r4),5239045u);
{u32 x=LD(u32,4,r4,5239049u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5239050u);
{u32 x=LD(u32,4,r4,5239053u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5239054u);
{u32 x=LD(u32,4,r4,5239056u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5239060u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ff120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5239072u:goto L4ff120;
case 5239096u:goto L4ff138;
case 5239117u:goto L4ff14d;
case 5239125u:goto L4ff155;
case 5239135u:goto L4ff15f;
case 5239152u:goto L4ff170;
case 5239163u:goto L4ff17b;
case 5239169u:goto L4ff181;
default:goto out_flags;}
L4ff120:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5239072u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r3),5239075u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5239078u);r4=p;}
r7=LD(u32,4,(4u+r6),5239079u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),5239085u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5239087u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5239088u);r4=p;}
r1=r6;
{u32 t=5244304u,p=r4-4;ST(u32,4,p,5239096u,5239091u);r4=p;pc=t;goto out;}
L4ff138:steps+=7;
ST(u32,4,(4u+r7),r0,5239096u);
r1=LD(u32,4,(8u+r3),5239099u);
r2=LD(u32,4,(4u+r6),5239102u);
ST(u32,4,(8u+r6),r1,5239105u);
r0=LD(u32,4,(4u+r2),5239108u);
{u32 x=LD(u8,1,(21u+r0),5239111u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ff181;
L4ff14d:steps+=3;
r1=LD(u32,4,(0u+r0),5239117u);
{u32 x=LD(u8,1,(21u+r1),5239119u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ff15f;
L4ff155:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5239127u);
{u32 x=LD(u8,1,(21u+r1),5239129u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5239125u;goto out_flags;}goto L4ff155;}
L4ff15f:steps+=6;
ST(u32,4,(0u+r2),r0,5239135u);
r6=LD(u32,4,(4u+r6),5239137u);
r1=LD(u32,4,(4u+r6),5239140u);
r0=LD(u32,4,(8u+r1),5239143u);
{u32 x=LD(u8,1,(21u+r0),5239146u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ff17b;
L4ff170:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5239154u);
{u32 x=LD(u8,1,(21u+r0),5239157u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5239152u;goto out_flags;}goto L4ff170;}
L4ff17b:steps+=4;
{u32 x=LD(u32,4,r4,5239163u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r1,5239164u);
{u32 x=LD(u32,4,r4,5239167u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5239168u);r4+=4;goto out;}
L4ff181:steps+=6;
ST(u32,4,(0u+r2),r2,5239169u);
r6=LD(u32,4,(4u+r6),5239171u);
{u32 x=LD(u32,4,r4,5239174u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r6,5239175u);
{u32 x=LD(u32,4,r4,5239178u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5239179u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ff190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5239184u:goto L4ff190;
case 5239194u:goto L4ff19a;
case 5239198u:goto L4ff19e;
case 5239240u:goto L4ff1c8;
default:goto out_flags;}
L4ff190:steps+=2;
r1=1u;
{u32 t=5649856u,p=r4-4;ST(u32,4,p,5239194u,5239189u);r4=p;pc=t;goto out;}
L4ff19a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ff1c8;
L4ff19e:steps+=13;
r1=LD(u32,4,(4u+r4),5239198u);
r2=LD(u32,4,(8u+r4),5239202u);
ST(u32,4,(0u+r0),r1,5239206u);
r1=LD(u32,4,(12u+r4),5239208u);
ST(u32,4,(4u+r0),r2,5239212u);
ST(u32,4,(8u+r0),r1,5239215u);
r2=LD(u32,4,(0u+r6),5239218u);
ST(u32,4,(12u+r0),r2,5239220u);
r1=LD(u32,4,(4u+r6),5239223u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r4),5239226u)))<<0)&255u);
ST(u32,4,(16u+r0),r1,5239230u);
ST(u8,1,(20u+r0),((r2>>0)&255u),5239233u);
ST(u8,1,(21u+r0),0u,5239236u);
L4ff1c8:steps+=1;
{pc=LD(u32,4,r4,5239240u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ff1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5239248u:goto L4ff1d0;
case 5239311u:goto L4ff20f;
case 5239331u:goto L4ff223;
case 5239342u:goto L4ff22e;
case 5239345u:goto L4ff231;
case 5239363u:goto L4ff243;
case 5239377u:goto L4ff251;
case 5239380u:goto L4ff254;
case 5239403u:goto L4ff26b;
case 5239415u:goto L4ff277;
case 5239424u:goto L4ff280;
default:goto out_flags;}
L4ff1d0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5239248u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5239251u);r4=p;}
{u32 x=7074960u,p=r4-4;ST(u32,4,p,x,5239253u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5239258u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5239264u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5239268u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5239269u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5239270u);r4=p;}
r0=LD(u32,4,(7721152u),5239271u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5239278u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5239282u);
ST(u32,4,(4294967280u+r5),r4,5239288u);
r3=r1;
ST(u32,4,(4294967272u+r5),r3,5239293u);
r7=LD(u32,4,(8u+r5),5239296u);
{u32 x=LD(u8,1,(69u+r7),5239299u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),5239303u);
ST(u32,4,(4294967276u+r5),r0,5239306u);
if(!zf)goto L4ff254;
L4ff20f:steps+=9;
r1=LD(u8,1,(68u+r7),5239311u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5239315u);r4=p;}
r1=LD(u32,4,(12u+r5),5239316u);
r2=(12u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5239322u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5239323u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5239324u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5239325u);r4=p;}
{u32 t=4732256u,p=r4-4;ST(u32,4,p,5239331u,5239326u);r4=p;pc=t;goto out;}
L4ff223:steps+=4;
r2=LD(u32,4,(4294967276u+r5),5239331u);
{u32 x=LD(u8,1,(69u+r2),5239334u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L4ff231;
L4ff22e:steps+=1;
ST(u32,4,(4294967276u+r5),r6,5239342u);
L4ff231:steps+=6;
ST(u32,4,(4294967292u+r5),0u,5239345u);
r0=LD(u32,4,(0u+r7),5239352u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5239354u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5239355u);r4=p;}
r1=r3;
{u32 t=5239248u,p=r4-4;ST(u32,4,p,5239363u,5239358u);r4=p;pc=t;goto out;}
L4ff243:steps+=6;
ST(u32,4,(0u+r6),r0,5239363u);
r1=LD(u32,4,(8u+r7),5239365u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5239368u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5239369u);r4=p;}
r1=r3;
{u32 t=5239248u,p=r4-4;ST(u32,4,p,5239377u,5239372u);r4=p;pc=t;goto out;}
L4ff251:steps+=1;
ST(u32,4,(8u+r6),r0,5239377u);
L4ff254:steps+=10;
r0=LD(u32,4,(4294967276u+r5),5239380u);
r1=LD(u32,4,(4294967284u+r5),5239383u);
ST(u32,4,(0u+X->fs),r1,5239386u);
{u32 x=LD(u32,4,r4,5239393u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5239394u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5239395u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5239396u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5239399u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5239400u);r4+=12;goto out;}
L4ff26b:steps+=4;
r2=LD(u32,4,(4294967276u+r5),5239403u);
r1=LD(u32,4,(4294967272u+r5),5239406u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5239409u);r4=p;}
{u32 t=4732432u,p=r4-4;ST(u32,4,p,5239415u,5239410u);r4=p;pc=t;goto out;}
L4ff277:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5239415u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5239417u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5239424u,5239419u);r4=p;pc=t;goto out;}
L4ff280:steps+=1;
X->fpc=5239424u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ff290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5239440u:goto L4ff290;
case 5239459u:goto L4ff2a3;
case 5239463u:goto L4ff2a7;
case 5239468u:goto L4ff2ac;
case 5239476u:goto L4ff2b4;
case 5239487u:goto L4ff2bf;
case 5239491u:goto L4ff2c3;
case 5239496u:goto L4ff2c8;
case 5239502u:goto L4ff2ce;
case 5239516u:goto L4ff2dc;
case 5239568u:goto L4ff310;
case 5239572u:goto L4ff314;
case 5239578u:goto L4ff31a;
case 5239583u:goto L4ff31f;
case 5239589u:goto L4ff325;
case 5239598u:goto L4ff32e;
case 5239611u:goto L4ff33b;
case 5239621u:goto L4ff345;
default:goto out_flags;}
L4ff290:steps+=9;
r0=LD(u32,4,(4u+r7),5239440u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5239446u);r4=p;}
r3=LD(u32,4,(24u+r4),5239447u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5239453u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5239454u);r4=p;}
r6=LD(u32,4,(0u+r0),5239455u);
if(zf)goto L4ff2a7;
L4ff2a3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ff2ac;
L4ff2a7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5239468u,5239463u);r4=p;pc=t;goto out;}
L4ff2ac:steps+=3;
r5=LD(u32,4,(36u+r4),5239468u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ff310;
L4ff2b4:steps+=4;
r0=LD(u32,4,(40u+r4),5239476u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5239482u);
if(zf)goto L4ff2c3;
L4ff2bf:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ff2c8;
L4ff2c3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5239496u,5239491u);r4=p;pc=t;goto out;}
L4ff2c8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5239496u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ff310;
L4ff2ce:steps+=5;
r1=LD(u32,4,(4u+r7),5239502u);
r2=LD(u32,4,(4u+r1),5239505u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5239508u);r4=p;}
r1=r7;
{u32 t=5245232u,p=r4-4;ST(u32,4,p,5239516u,5239511u);r4=p;pc=t;goto out;}
L4ff2dc:steps+=17;
r0=LD(u32,4,(4u+r7),5239516u);
ST(u32,4,(4u+r0),r0,5239519u);
r0=LD(u32,4,(4u+r7),5239522u);
ST(u32,4,(8u+r7),0u,5239525u);
ST(u32,4,(0u+r0),r0,5239532u);
r0=LD(u32,4,(4u+r7),5239534u);
ST(u32,4,(8u+r0),r0,5239537u);
r0=LD(u32,4,(4u+r7),5239540u);
r1=LD(u32,4,(0u+r0),5239543u);
r0=LD(u32,4,(28u+r4),5239545u);
ST(u32,4,(4u+r0),r1,5239549u);
ST(u32,4,(0u+r0),r7,5239552u);
{u32 x=LD(u32,4,r4,5239554u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5239555u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5239556u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5239560u);r4+=24;goto out;}
L4ff310:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ff31a;
L4ff314:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5239572u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ff31f;
L4ff31a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5239583u,5239578u);r4=p;pc=t;goto out;}
L4ff31f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5239583u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ff345;
L4ff325:steps+=2;
r6=(32u+r4);
{u32 t=5242432u,p=r4-4;ST(u32,4,p,5239598u,5239593u);r4=p;pc=t;goto out;}
L4ff32e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5239598u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5239599u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5239604u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5239605u);r4=p;}
{u32 t=5244512u,p=r4-4;ST(u32,4,p,5239611u,5239606u);r4=p;pc=t;goto out;}
L4ff33b:steps+=3;
r5=LD(u32,4,(36u+r4),5239611u);
r3=LD(u32,4,(32u+r4),5239615u);
{if(steps>=X->end){pc=5239568u;goto out_flags;}goto L4ff310;}
L4ff345:steps+=8;
r0=LD(u32,4,(28u+r4),5239621u);
{u32 x=LD(u32,4,r4,5239625u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5239626u);
{u32 x=LD(u32,4,r4,5239629u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5239630u);
{u32 x=LD(u32,4,r4,5239632u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5239636u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ff360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5239648u:goto L4ff360;
case 5239711u:goto L4ff39f;
case 5239731u:goto L4ff3b3;
case 5239742u:goto L4ff3be;
case 5239745u:goto L4ff3c1;
case 5239763u:goto L4ff3d3;
case 5239777u:goto L4ff3e1;
case 5239780u:goto L4ff3e4;
case 5239803u:goto L4ff3fb;
case 5239815u:goto L4ff407;
case 5239824u:goto L4ff410;
default:goto out_flags;}
L4ff360:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5239648u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5239651u);r4=p;}
{u32 x=7134208u,p=r4-4;ST(u32,4,p,x,5239653u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5239658u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5239664u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5239668u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5239669u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5239670u);r4=p;}
r0=LD(u32,4,(7721152u),5239671u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5239678u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5239682u);
ST(u32,4,(4294967280u+r5),r4,5239688u);
r3=r1;
ST(u32,4,(4294967272u+r5),r3,5239693u);
r7=LD(u32,4,(8u+r5),5239696u);
{u32 x=LD(u8,1,(61u+r7),5239699u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),5239703u);
ST(u32,4,(4294967276u+r5),r0,5239706u);
if(!zf)goto L4ff3e4;
L4ff39f:steps+=9;
r1=LD(u8,1,(60u+r7),5239711u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5239715u);r4=p;}
r1=LD(u32,4,(12u+r5),5239716u);
r2=(12u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5239722u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5239723u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5239724u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5239725u);r4=p;}
{u32 t=5240128u,p=r4-4;ST(u32,4,p,5239731u,5239726u);r4=p;pc=t;goto out;}
L4ff3b3:steps+=4;
r2=LD(u32,4,(4294967276u+r5),5239731u);
{u32 x=LD(u8,1,(61u+r2),5239734u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L4ff3c1;
L4ff3be:steps+=1;
ST(u32,4,(4294967276u+r5),r6,5239742u);
L4ff3c1:steps+=6;
ST(u32,4,(4294967292u+r5),0u,5239745u);
r0=LD(u32,4,(0u+r7),5239752u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5239754u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5239755u);r4=p;}
r1=r3;
{u32 t=5239648u,p=r4-4;ST(u32,4,p,5239763u,5239758u);r4=p;pc=t;goto out;}
L4ff3d3:steps+=6;
ST(u32,4,(0u+r6),r0,5239763u);
r1=LD(u32,4,(8u+r7),5239765u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5239768u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5239769u);r4=p;}
r1=r3;
{u32 t=5239648u,p=r4-4;ST(u32,4,p,5239777u,5239772u);r4=p;pc=t;goto out;}
L4ff3e1:steps+=1;
ST(u32,4,(8u+r6),r0,5239777u);
L4ff3e4:steps+=10;
r0=LD(u32,4,(4294967276u+r5),5239780u);
r1=LD(u32,4,(4294967284u+r5),5239783u);
ST(u32,4,(0u+X->fs),r1,5239786u);
{u32 x=LD(u32,4,r4,5239793u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5239794u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5239795u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5239796u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5239799u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5239800u);r4+=12;goto out;}
L4ff3fb:steps+=4;
r2=LD(u32,4,(4294967276u+r5),5239803u);
r1=LD(u32,4,(4294967272u+r5),5239806u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5239809u);r4=p;}
{u32 t=5245232u,p=r4-4;ST(u32,4,p,5239815u,5239810u);r4=p;pc=t;goto out;}
L4ff407:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5239815u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5239817u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5239824u,5239819u);r4=p;pc=t;goto out;}
L4ff410:steps+=1;
X->fpc=5239824u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ff420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5239840u:goto L4ff420;
case 5239856u:goto L4ff430;
case 5239859u:goto L4ff433;
case 5239877u:goto L4ff445;
case 5239888u:goto L4ff450;
case 5239895u:goto L4ff457;
case 5239905u:goto L4ff461;
default:goto out_flags;}
L4ff420:steps+=6;
r0=LD(u32,4,(8u+r1),5239840u);
r2=LD(u32,4,(0u+r0),5239843u);
ST(u32,4,(8u+r1),r2,5239845u);
r2=LD(u32,4,(0u+r0),5239848u);
{u32 x=LD(u8,1,(61u+r2),5239850u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ff433;
L4ff430:steps+=1;
ST(u32,4,(4u+r2),r1,5239856u);
L4ff433:steps+=6;
r2=LD(u32,4,(4u+r1),5239859u);
ST(u32,4,(4u+r0),r2,5239862u);
r2=LD(u32,4,(4u+r4),5239865u);
r2=LD(u32,4,(4u+r2),5239869u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5239872u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ff450;
L4ff445:steps+=4;
ST(u32,4,(4u+r2),r0,5239877u);
ST(u32,4,(0u+r0),r1,5239880u);
ST(u32,4,(4u+r1),r0,5239882u);
{pc=LD(u32,4,r4,5239885u);r4+=8;goto out;}
L4ff450:steps+=3;
r2=LD(u32,4,(4u+r1),5239888u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5239891u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ff461;
L4ff457:steps+=4;
ST(u32,4,(0u+r2),r0,5239895u);
ST(u32,4,(0u+r0),r1,5239897u);
ST(u32,4,(4u+r1),r0,5239899u);
{pc=LD(u32,4,r4,5239902u);r4+=8;goto out;}
L4ff461:steps+=4;
ST(u32,4,(8u+r2),r0,5239905u);
ST(u32,4,(0u+r0),r1,5239908u);
ST(u32,4,(4u+r1),r0,5239910u);
{pc=LD(u32,4,r4,5239913u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ff470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5239920u:goto L4ff470;
case 5239929u:goto L4ff479;
case 5239936u:goto L4ff480;
case 5239947u:goto L4ff48b;
default:goto out_flags;}
L4ff470:steps+=3;
r1=LD(u32,4,(8u+r0),5239920u);
{u32 x=LD(u8,1,(61u+r1),5239923u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ff48b;
L4ff479:steps+=1;
r4=(0u+r4);
L4ff480:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5239938u);
{u32 x=LD(u8,1,(61u+r1),5239941u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5239936u;goto out_flags;}goto L4ff480;}
L4ff48b:steps+=1;
{pc=LD(u32,4,r4,5239947u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ff490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5239952u:goto L4ff490;
case 5239960u:goto L4ff498;
case 5239970u:goto L4ff4a2;
default:goto out_flags;}
L4ff490:steps+=3;
r1=LD(u32,4,(0u+r0),5239952u);
{u32 x=LD(u8,1,(61u+r1),5239954u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ff4a2;
L4ff498:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5239962u);
{u32 x=LD(u8,1,(61u+r1),5239964u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5239960u;goto out_flags;}goto L4ff498;}
L4ff4a2:steps+=1;
{pc=LD(u32,4,r4,5239970u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ff4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5239984u:goto L4ff4b0;
case 5240000u:goto L4ff4c0;
case 5240003u:goto L4ff4c3;
case 5240021u:goto L4ff4d5;
case 5240033u:goto L4ff4e1;
case 5240041u:goto L4ff4e9;
case 5240053u:goto L4ff4f5;
default:goto out_flags;}
L4ff4b0:steps+=6;
r0=LD(u32,4,(0u+r1),5239984u);
r2=LD(u32,4,(8u+r0),5239986u);
ST(u32,4,(0u+r1),r2,5239989u);
r2=LD(u32,4,(8u+r0),5239991u);
{u32 x=LD(u8,1,(61u+r2),5239994u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ff4c3;
L4ff4c0:steps+=1;
ST(u32,4,(4u+r2),r1,5240000u);
L4ff4c3:steps+=6;
r2=LD(u32,4,(4u+r1),5240003u);
ST(u32,4,(4u+r0),r2,5240006u);
r2=LD(u32,4,(4u+r4),5240009u);
r2=LD(u32,4,(4u+r2),5240013u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5240016u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ff4e1;
L4ff4d5:steps+=4;
ST(u32,4,(4u+r2),r0,5240021u);
ST(u32,4,(8u+r0),r1,5240024u);
ST(u32,4,(4u+r1),r0,5240027u);
{pc=LD(u32,4,r4,5240030u);r4+=8;goto out;}
L4ff4e1:steps+=3;
r2=LD(u32,4,(4u+r1),5240033u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5240036u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ff4f5;
L4ff4e9:steps+=4;
ST(u32,4,(8u+r2),r0,5240041u);
ST(u32,4,(8u+r0),r1,5240044u);
ST(u32,4,(4u+r1),r0,5240047u);
{pc=LD(u32,4,r4,5240050u);r4+=8;goto out;}
L4ff4f5:steps+=4;
ST(u32,4,(0u+r2),r0,5240053u);
ST(u32,4,(8u+r0),r1,5240055u);
ST(u32,4,(4u+r1),r0,5240058u);
{pc=LD(u32,4,r4,5240061u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ff500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5240064u:goto L4ff500;
case 5240074u:goto L4ff50a;
case 5240078u:goto L4ff50e;
case 5240084u:goto L4ff514;
case 5240091u:goto L4ff51b;
case 5240097u:goto L4ff521;
case 5240104u:goto L4ff528;
case 5240110u:goto L4ff52e;
default:goto out_flags;}
L4ff500:steps+=2;
r1=1u;
{u32 t=4586016u,p=r4-4;ST(u32,4,p,5240074u,5240069u);r4=p;pc=t;goto out;}
L4ff50a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ff514;
L4ff50e:steps+=1;
ST(u32,4,(0u+r0),0u,5240078u);
L4ff514:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ff521;
L4ff51b:steps+=1;
ST(u32,4,(0u+r1),0u,5240091u);
L4ff521:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ff52e;
L4ff528:steps+=1;
ST(u32,4,(0u+r1),0u,5240104u);
L4ff52e:steps+=3;
ST(u8,1,(60u+r0),1u,5240110u);
ST(u8,1,(61u+r0),0u,5240114u);
{pc=LD(u32,4,r4,5240118u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ff540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5240128u:goto L4ff540;
case 5240181u:goto L4ff575;
case 5240207u:goto L4ff58f;
case 5240229u:goto L4ff5a5;
case 5240251u:goto L4ff5bb;
case 5240260u:goto L4ff5c4;
case 5240272u:goto L4ff5d0;
default:goto out_flags;}
L4ff540:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5240128u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5240131u);r4=p;}
{u32 x=7134177u,p=r4-4;ST(u32,4,p,x,5240133u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5240138u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5240144u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5240148u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5240149u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5240150u);r4=p;}
r0=LD(u32,4,(7721152u),5240151u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5240158u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5240162u);
ST(u32,4,(4294967280u+r5),r4,5240168u);
r1=1u;
{u32 t=4586016u,p=r4-4;ST(u32,4,p,5240181u,5240176u);r4=p;pc=t;goto out;}
L4ff575:steps+=8;
r6=r0;
ST(u32,4,(4294967292u+r5),0u,5240183u);
ST(u32,4,(4294967276u+r5),r6,5240190u);
ST(u32,4,(4294967272u+r5),r6,5240193u);
ST(u32,4,(4294967268u+r5),r6,5240196u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5240201u);
if(zf)goto L4ff5a5;
L4ff58f:steps+=8;
r0=LD(u32,4,(24u+r5),5240207u);
r1=LD(u32,4,(16u+r5),5240210u);
r7=LD(u32,4,(20u+r5),5240213u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5240216u);r4=p;}
r0=LD(u32,4,(8u+r5),5240217u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5240220u);r4=p;}
r1=LD(u32,4,(12u+r5),5240221u);
{u32 t=5247808u,p=r4-4;ST(u32,4,p,5240229u,5240224u);r4=p;pc=t;goto out;}
L4ff5a5:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5240231u);
ST(u32,4,(0u+X->fs),r1,5240234u);
{u32 x=LD(u32,4,r4,5240241u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5240242u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5240243u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5240244u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5240247u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5240248u);r4+=24;goto out;}
L4ff5bb:steps+=3;
r2=LD(u32,4,(4294967276u+r5),5240251u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5240254u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5240260u,5240255u);r4=p;pc=t;goto out;}
L4ff5c4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5240263u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5240265u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5240272u,5240267u);r4=p;pc=t;goto out;}
L4ff5d0:steps+=1;
X->fpc=5240272u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ff5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5240288u:goto L4ff5e0;
case 5240307u:goto L4ff5f3;
case 5240311u:goto L4ff5f7;
case 5240316u:goto L4ff5fc;
case 5240324u:goto L4ff604;
case 5240335u:goto L4ff60f;
case 5240339u:goto L4ff613;
case 5240344u:goto L4ff618;
case 5240350u:goto L4ff61e;
case 5240364u:goto L4ff62c;
case 5240416u:goto L4ff660;
case 5240420u:goto L4ff664;
case 5240426u:goto L4ff66a;
case 5240431u:goto L4ff66f;
case 5240437u:goto L4ff675;
case 5240446u:goto L4ff67e;
case 5240459u:goto L4ff68b;
case 5240469u:goto L4ff695;
default:goto out_flags;}
L4ff5e0:steps+=9;
r0=LD(u32,4,(4u+r7),5240288u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5240294u);r4=p;}
r3=LD(u32,4,(24u+r4),5240295u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5240301u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5240302u);r4=p;}
r6=LD(u32,4,(0u+r0),5240303u);
if(zf)goto L4ff5f7;
L4ff5f3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ff5fc;
L4ff5f7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5240316u,5240311u);r4=p;pc=t;goto out;}
L4ff5fc:steps+=3;
r5=LD(u32,4,(36u+r4),5240316u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ff660;
L4ff604:steps+=4;
r0=LD(u32,4,(40u+r4),5240324u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5240330u);
if(zf)goto L4ff613;
L4ff60f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ff618;
L4ff613:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5240344u,5240339u);r4=p;pc=t;goto out;}
L4ff618:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5240344u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ff660;
L4ff61e:steps+=5;
r1=LD(u32,4,(4u+r7),5240350u);
r2=LD(u32,4,(4u+r1),5240353u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5240356u);r4=p;}
r1=r7;
{u32 t=5248448u,p=r4-4;ST(u32,4,p,5240364u,5240359u);r4=p;pc=t;goto out;}
L4ff62c:steps+=17;
r0=LD(u32,4,(4u+r7),5240364u);
ST(u32,4,(4u+r0),r0,5240367u);
r0=LD(u32,4,(4u+r7),5240370u);
ST(u32,4,(8u+r7),0u,5240373u);
ST(u32,4,(0u+r0),r0,5240380u);
r0=LD(u32,4,(4u+r7),5240382u);
ST(u32,4,(8u+r0),r0,5240385u);
r0=LD(u32,4,(4u+r7),5240388u);
r1=LD(u32,4,(0u+r0),5240391u);
r0=LD(u32,4,(28u+r4),5240393u);
ST(u32,4,(4u+r0),r1,5240397u);
ST(u32,4,(0u+r0),r7,5240400u);
{u32 x=LD(u32,4,r4,5240402u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5240403u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5240404u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5240408u);r4+=24;goto out;}
L4ff660:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ff66a;
L4ff664:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5240420u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ff66f;
L4ff66a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5240431u,5240426u);r4=p;pc=t;goto out;}
L4ff66f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5240431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ff695;
L4ff675:steps+=2;
r6=(32u+r4);
{u32 t=5242672u,p=r4-4;ST(u32,4,p,5240446u,5240441u);r4=p;pc=t;goto out;}
L4ff67e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5240446u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5240447u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5240452u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5240453u);r4=p;}
{u32 t=5245296u,p=r4-4;ST(u32,4,p,5240459u,5240454u);r4=p;pc=t;goto out;}
L4ff68b:steps+=3;
r5=LD(u32,4,(36u+r4),5240459u);
r3=LD(u32,4,(32u+r4),5240463u);
{if(steps>=X->end){pc=5240416u;goto out_flags;}goto L4ff660;}
L4ff695:steps+=8;
r0=LD(u32,4,(28u+r4),5240469u);
{u32 x=LD(u32,4,r4,5240473u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5240474u);
{u32 x=LD(u32,4,r4,5240477u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5240478u);
{u32 x=LD(u32,4,r4,5240480u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5240484u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ff6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5240496u:goto L4ff6b0;
case 5240512u:goto L4ff6c0;
case 5240515u:goto L4ff6c3;
case 5240533u:goto L4ff6d5;
case 5240544u:goto L4ff6e0;
case 5240551u:goto L4ff6e7;
case 5240561u:goto L4ff6f1;
default:goto out_flags;}
L4ff6b0:steps+=6;
r0=LD(u32,4,(8u+r1),5240496u);
r2=LD(u32,4,(0u+r0),5240499u);
ST(u32,4,(8u+r1),r2,5240501u);
r2=LD(u32,4,(0u+r0),5240504u);
{u32 x=LD(u8,1,(15u+r2),5240506u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ff6c3;
L4ff6c0:steps+=1;
ST(u32,4,(4u+r2),r1,5240512u);
L4ff6c3:steps+=6;
r2=LD(u32,4,(4u+r1),5240515u);
ST(u32,4,(4u+r0),r2,5240518u);
r2=LD(u32,4,(4u+r4),5240521u);
r2=LD(u32,4,(4u+r2),5240525u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5240528u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ff6e0;
L4ff6d5:steps+=4;
ST(u32,4,(4u+r2),r0,5240533u);
ST(u32,4,(0u+r0),r1,5240536u);
ST(u32,4,(4u+r1),r0,5240538u);
{pc=LD(u32,4,r4,5240541u);r4+=8;goto out;}
L4ff6e0:steps+=3;
r2=LD(u32,4,(4u+r1),5240544u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5240547u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ff6f1;
L4ff6e7:steps+=4;
ST(u32,4,(0u+r2),r0,5240551u);
ST(u32,4,(0u+r0),r1,5240553u);
ST(u32,4,(4u+r1),r0,5240555u);
{pc=LD(u32,4,r4,5240558u);r4+=8;goto out;}
L4ff6f1:steps+=4;
ST(u32,4,(8u+r2),r0,5240561u);
ST(u32,4,(0u+r0),r1,5240564u);
ST(u32,4,(4u+r1),r0,5240566u);
{pc=LD(u32,4,r4,5240569u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ff700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5240576u:goto L4ff700;
case 5240592u:goto L4ff710;
case 5240595u:goto L4ff713;
case 5240613u:goto L4ff725;
case 5240625u:goto L4ff731;
case 5240633u:goto L4ff739;
case 5240645u:goto L4ff745;
default:goto out_flags;}
L4ff700:steps+=6;
r0=LD(u32,4,(0u+r1),5240576u);
r2=LD(u32,4,(8u+r0),5240578u);
ST(u32,4,(0u+r1),r2,5240581u);
r2=LD(u32,4,(8u+r0),5240583u);
{u32 x=LD(u8,1,(15u+r2),5240586u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ff713;
L4ff710:steps+=1;
ST(u32,4,(4u+r2),r1,5240592u);
L4ff713:steps+=6;
r2=LD(u32,4,(4u+r1),5240595u);
ST(u32,4,(4u+r0),r2,5240598u);
r2=LD(u32,4,(4u+r4),5240601u);
r2=LD(u32,4,(4u+r2),5240605u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5240608u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ff731;
L4ff725:steps+=4;
ST(u32,4,(4u+r2),r0,5240613u);
ST(u32,4,(8u+r0),r1,5240616u);
ST(u32,4,(4u+r1),r0,5240619u);
{pc=LD(u32,4,r4,5240622u);r4+=8;goto out;}
L4ff731:steps+=3;
r2=LD(u32,4,(4u+r1),5240625u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5240628u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ff745;
L4ff739:steps+=4;
ST(u32,4,(8u+r2),r0,5240633u);
ST(u32,4,(8u+r0),r1,5240636u);
ST(u32,4,(4u+r1),r0,5240639u);
{pc=LD(u32,4,r4,5240642u);r4+=8;goto out;}
L4ff745:steps+=4;
ST(u32,4,(0u+r2),r0,5240645u);
ST(u32,4,(8u+r0),r1,5240647u);
ST(u32,4,(4u+r1),r0,5240650u);
{pc=LD(u32,4,r4,5240653u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ff750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5240656u:goto L4ff750;
case 5240666u:goto L4ff75a;
case 5240672u:goto L4ff760;
case 5240709u:goto L4ff785;
default:goto out_flags;}
L4ff750:steps+=2;
r1=1u;
{u32 t=4970352u,p=r4-4;ST(u32,4,p,5240666u,5240661u);r4=p;pc=t;goto out;}
L4ff75a:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ff785;
L4ff760:steps+=11;
r2=LD(u32,4,(4u+r4),5240672u);
ST(u32,4,(0u+r0),r2,5240676u);
r2=LD(u32,4,(8u+r4),5240678u);
ST(u32,4,(4u+r0),r2,5240682u);
r2=LD(u32,4,(12u+r4),5240685u);
ST(u32,4,(8u+r0),r2,5240689u);
r2=LD(u32,4,(16u+r4),5240692u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r2),5240696u)))<<0)&65535u);
ST(u16,2,(12u+r0),((r2>>0)&65535u),5240699u);
ST(u8,1,(14u+r0),((r1>>0)&255u),5240703u);
ST(u8,1,(15u+r0),((r1>>0)&255u),5240706u);
L4ff785:steps+=1;
{pc=LD(u32,4,r4,5240709u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ff790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5240720u:goto L4ff790;
case 5240748u:goto L4ff7ac;
case 5240752u:goto L4ff7b0;
case 5240763u:goto L4ff7bb;
case 5240769u:goto L4ff7c1;
case 5240779u:goto L4ff7cb;
default:goto out_flags;}
L4ff790:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5240720u);r4=p;}
r0=LD(u32,4,(4u+r7),5240721u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5240724u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5240725u);r4=p;}
r6=LD(u32,4,(0u+r0),5240726u);
ST(u32,4,(0u+r0),r0,5240728u);
r0=LD(u32,4,(4u+r7),5240730u);
ST(u32,4,(4u+r0),r0,5240733u);
{u32 x=r6,y=(LD(u32,4,(4u+r7),5240736u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r7),0u,5240739u);
if(zf)goto L4ff7cb;
L4ff7ac:steps+=1;
r4=(0u+r4);
L4ff7b0:steps+=4;
r3=LD(u32,4,(0u+r6),5240752u);
r0=(8u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5240757u);r4=p;}
{u32 t=5165760u,p=r4-4;ST(u32,4,p,5240763u,5240758u);r4=p;pc=t;goto out;}
L4ff7bb:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5240763u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5240769u,5240764u);r4=p;pc=t;goto out;}
L4ff7c1:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(LD(u32,4,(4u+r7),5240772u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(!zf){if(steps>=X->end){pc=5240752u;goto out_flags;}goto L4ff7b0;}
L4ff7cb:steps+=4;
{u32 x=LD(u32,4,r4,5240779u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5240780u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5240781u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5240782u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ff7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5240784u:goto L4ff7d0;
case 5240837u:goto L4ff805;
case 5240853u:goto L4ff815;
case 5240858u:goto L4ff81a;
case 5240865u:goto L4ff821;
case 5240870u:goto L4ff826;
case 5240882u:goto L4ff832;
case 5240907u:goto L4ff84b;
case 5240916u:goto L4ff854;
case 5240928u:goto L4ff860;
default:goto out_flags;}
L4ff7d0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5240784u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5240787u);r4=p;}
{u32 x=7149152u,p=r4-4;ST(u32,4,p,x,5240789u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5240794u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5240800u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5240804u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5240805u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5240806u);r4=p;}
r0=LD(u32,4,(7721152u),5240807u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5240814u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5240818u);
ST(u32,4,(4294967280u+r5),r4,5240824u);
r1=1u;
{u32 t=5249728u,p=r4-4;ST(u32,4,p,5240837u,5240832u);r4=p;pc=t;goto out;}
L4ff805:steps+=5;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r6,5240841u);
ST(u32,4,(4294967292u+r5),0u,5240844u);
if(zf)goto L4ff81a;
L4ff815:steps+=2;
r0=LD(u32,4,(8u+r5),5240853u);
ST(u32,4,(0u+r6),r0,5240856u);
L4ff81a:steps+=3;
r0=(4u+r6);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ff826;
L4ff821:steps+=2;
r1=LD(u32,4,(12u+r5),5240865u);
ST(u32,4,(0u+r0),r1,5240868u);
L4ff826:steps+=4;
r7=LD(u32,4,(16u+r5),5240870u);
r2=(8u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5240876u);r4=p;}
{u32 t=5249808u,p=r4-4;ST(u32,4,p,5240882u,5240877u);r4=p;pc=t;goto out;}
L4ff832:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5240887u);
ST(u32,4,(0u+X->fs),r1,5240890u);
{u32 x=LD(u32,4,r4,5240897u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5240898u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5240899u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5240900u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5240903u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5240904u);r4+=16;goto out;}
L4ff84b:steps+=3;
r0=LD(u32,4,(4294967276u+r5),5240907u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5240910u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5240916u,5240911u);r4=p;pc=t;goto out;}
L4ff854:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5240919u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5240921u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5240928u,5240923u);r4=p;pc=t;goto out;}
L4ff860:steps+=1;
X->fpc=5240928u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ff870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5240944u:goto L4ff870;
case 5240994u:goto L4ff8a2;
case 5241031u:goto L4ff8c7;
case 5241053u:goto L4ff8dd;
case 5241076u:goto L4ff8f4;
default:goto out_flags;}
L4ff870:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5240944u);r4=p;}
{u32 x=7096504u,p=r4-4;ST(u32,4,p,x,5240946u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5240951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5240957u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5240961u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5240968u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5240973u);
r0=LD(u32,4,(8u+r1),5240979u);
r2=19884107u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ff8f4;
L4ff8a2:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5240994u);r4=p;}
{u32 x=7308960u,p=r4-4;ST(u32,4,p,x,5240996u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5241005u);
ST(u32,4,(32u+r4),0u,5241013u);
ST(u8,1,(16u+r4),0u,5241021u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5241031u,5241026u);r4=p;pc=t;goto out;}
L4ff8c7:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5241035u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5241040u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5241053u,5241048u);r4=p;pc=t;goto out;}
L4ff8dd:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5241053u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5241062u);r4=p;}
ST(u32,4,(40u+r4),7231132u,5241063u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5241076u,5241071u);r4=p;pc=t;goto out;}
L4ff8f4:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5241079u);
r1=LD(u32,4,(72u+r4),5241082u);
ST(u32,4,(0u+X->fs),r1,5241086u);
{u32 x=LD(u32,4,r4,5241093u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5241097u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ff910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5241104u:goto L4ff910;
case 5241123u:goto L4ff923;
case 5241127u:goto L4ff927;
case 5241132u:goto L4ff92c;
case 5241140u:goto L4ff934;
case 5241151u:goto L4ff93f;
case 5241155u:goto L4ff943;
case 5241160u:goto L4ff948;
case 5241166u:goto L4ff94e;
case 5241180u:goto L4ff95c;
case 5241232u:goto L4ff990;
case 5241236u:goto L4ff994;
case 5241242u:goto L4ff99a;
case 5241247u:goto L4ff99f;
case 5241253u:goto L4ff9a5;
case 5241262u:goto L4ff9ae;
case 5241275u:goto L4ff9bb;
case 5241285u:goto L4ff9c5;
default:goto out_flags;}
L4ff910:steps+=9;
r0=LD(u32,4,(4u+r7),5241104u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5241110u);r4=p;}
r3=LD(u32,4,(24u+r4),5241111u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5241117u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5241118u);r4=p;}
r6=LD(u32,4,(0u+r0),5241119u);
if(zf)goto L4ff927;
L4ff923:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ff92c;
L4ff927:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5241132u,5241127u);r4=p;pc=t;goto out;}
L4ff92c:steps+=3;
r5=LD(u32,4,(36u+r4),5241132u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ff990;
L4ff934:steps+=4;
r0=LD(u32,4,(40u+r4),5241140u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5241146u);
if(zf)goto L4ff943;
L4ff93f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ff948;
L4ff943:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5241160u,5241155u);r4=p;pc=t;goto out;}
L4ff948:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5241160u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ff990;
L4ff94e:steps+=5;
r1=LD(u32,4,(4u+r7),5241166u);
r2=LD(u32,4,(4u+r1),5241169u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5241172u);r4=p;}
r1=r7;
{u32 t=5511136u,p=r4-4;ST(u32,4,p,5241180u,5241175u);r4=p;pc=t;goto out;}
L4ff95c:steps+=17;
r0=LD(u32,4,(4u+r7),5241180u);
ST(u32,4,(4u+r0),r0,5241183u);
r0=LD(u32,4,(4u+r7),5241186u);
ST(u32,4,(8u+r7),0u,5241189u);
ST(u32,4,(0u+r0),r0,5241196u);
r0=LD(u32,4,(4u+r7),5241198u);
ST(u32,4,(8u+r0),r0,5241201u);
r0=LD(u32,4,(4u+r7),5241204u);
r1=LD(u32,4,(0u+r0),5241207u);
r0=LD(u32,4,(28u+r4),5241209u);
ST(u32,4,(4u+r0),r1,5241213u);
ST(u32,4,(0u+r0),r7,5241216u);
{u32 x=LD(u32,4,r4,5241218u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5241219u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5241220u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5241224u);r4+=24;goto out;}
L4ff990:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ff99a;
L4ff994:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5241236u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ff99f;
L4ff99a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5241247u,5241242u);r4=p;pc=t;goto out;}
L4ff99f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5241247u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ff9c5;
L4ff9a5:steps+=2;
r6=(32u+r4);
{u32 t=5648416u,p=r4-4;ST(u32,4,p,5241262u,5241257u);r4=p;pc=t;goto out;}
L4ff9ae:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5241262u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5241263u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5241268u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5241269u);r4=p;}
{u32 t=5246064u,p=r4-4;ST(u32,4,p,5241275u,5241270u);r4=p;pc=t;goto out;}
L4ff9bb:steps+=3;
r5=LD(u32,4,(36u+r4),5241275u);
r3=LD(u32,4,(32u+r4),5241279u);
{if(steps>=X->end){pc=5241232u;goto out_flags;}goto L4ff990;}
L4ff9c5:steps+=8;
r0=LD(u32,4,(28u+r4),5241285u);
{u32 x=LD(u32,4,r4,5241289u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5241290u);
{u32 x=LD(u32,4,r4,5241293u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5241294u);
{u32 x=LD(u32,4,r4,5241296u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5241300u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ff9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5241312u:goto L4ff9e0;
case 5241365u:goto L4ffa15;
case 5241389u:goto L4ffa2d;
case 5241436u:goto L4ffa5c;
case 5241451u:goto L4ffa6b;
case 5241473u:goto L4ffa81;
case 5241482u:goto L4ffa8a;
case 5241494u:goto L4ffa96;
default:goto out_flags;}
L4ff9e0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5241312u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5241315u);r4=p;}
{u32 x=7067729u,p=r4-4;ST(u32,4,p,x,5241317u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5241322u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5241328u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5241332u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5241333u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5241334u);r4=p;}
r0=LD(u32,4,(7721152u),5241335u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5241342u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5241346u);
ST(u32,4,(4294967280u+r5),r4,5241352u);
r1=1u;
{u32 t=4407744u,p=r4-4;ST(u32,4,p,5241365u,5241360u);r4=p;pc=t;goto out;}
L4ffa15:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,5241369u);
ST(u32,4,(4294967276u+r5),r6,5241372u);
ST(u32,4,(4294967272u+r5),r6,5241375u);
ST(u32,4,(4294967268u+r5),r6,5241378u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5241383u);
if(zf)goto L4ffa6b;
L4ffa2d:steps+=16;
r0=LD(u32,4,(8u+r5),5241389u);
r1=LD(u32,4,(12u+r5),5241392u);
r2=LD(u32,4,(16u+r5),5241395u);
ST(u32,4,(0u+r6),r0,5241398u);
r0=LD(u32,4,(20u+r5),5241400u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5241403u);r4=p;}
ST(u32,4,(4u+r6),r1,5241405u);
r7=(12u+r6);
ST(u32,4,(8u+r6),r2,5241411u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5241414u);r4=p;}
ST(u32,4,(24u+r7),15u,5241415u);
ST(u32,4,(20u+r7),r3,5241422u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5241425u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),5241428u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5241436u,5241431u);r4=p;pc=t;goto out;}
L4ffa5c:steps+=5;
r1=LD(u32,4,(20u+r5),5241436u);
r2=LD(u32,4,(28u+r1),5241439u);
ST(u32,4,(28u+r7),r2,5241442u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5241445u);
ST(u8,1,(45u+r6),((r3>>0)&255u),5241448u);
L4ffa6b:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5241453u);
ST(u32,4,(0u+X->fs),r1,5241456u);
{u32 x=LD(u32,4,r4,5241463u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5241464u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5241465u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5241466u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5241469u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5241470u);r4+=20;goto out;}
L4ffa81:steps+=3;
r0=LD(u32,4,(4294967276u+r5),5241473u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5241476u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5241482u,5241477u);r4=p;pc=t;goto out;}
L4ffa8a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5241487u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5241488u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5241494u,5241489u);r4=p;pc=t;goto out;}
L4ffa96:steps+=1;
X->fpc=5241494u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ffaa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5241504u:goto L4ffaa0;
case 5241523u:goto L4ffab3;
case 5241527u:goto L4ffab7;
case 5241532u:goto L4ffabc;
case 5241540u:goto L4ffac4;
case 5241551u:goto L4ffacf;
case 5241555u:goto L4ffad3;
case 5241560u:goto L4ffad8;
case 5241566u:goto L4ffade;
case 5241580u:goto L4ffaec;
case 5241632u:goto L4ffb20;
case 5241636u:goto L4ffb24;
case 5241642u:goto L4ffb2a;
case 5241647u:goto L4ffb2f;
case 5241653u:goto L4ffb35;
case 5241662u:goto L4ffb3e;
case 5241675u:goto L4ffb4b;
case 5241685u:goto L4ffb55;
default:goto out_flags;}
L4ffaa0:steps+=9;
r0=LD(u32,4,(4u+r7),5241504u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5241510u);r4=p;}
r3=LD(u32,4,(24u+r4),5241511u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5241517u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5241518u);r4=p;}
r6=LD(u32,4,(0u+r0),5241519u);
if(zf)goto L4ffab7;
L4ffab3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ffabc;
L4ffab7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5241532u,5241527u);r4=p;pc=t;goto out;}
L4ffabc:steps+=3;
r5=LD(u32,4,(36u+r4),5241532u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ffb20;
L4ffac4:steps+=4;
r0=LD(u32,4,(40u+r4),5241540u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5241546u);
if(zf)goto L4ffad3;
L4ffacf:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ffad8;
L4ffad3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5241560u,5241555u);r4=p;pc=t;goto out;}
L4ffad8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5241560u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ffb20;
L4ffade:steps+=5;
r1=LD(u32,4,(4u+r7),5241566u);
r2=LD(u32,4,(4u+r1),5241569u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5241572u);r4=p;}
r1=r7;
{u32 t=5648000u,p=r4-4;ST(u32,4,p,5241580u,5241575u);r4=p;pc=t;goto out;}
L4ffaec:steps+=17;
r0=LD(u32,4,(4u+r7),5241580u);
ST(u32,4,(4u+r0),r0,5241583u);
r0=LD(u32,4,(4u+r7),5241586u);
ST(u32,4,(8u+r7),0u,5241589u);
ST(u32,4,(0u+r0),r0,5241596u);
r0=LD(u32,4,(4u+r7),5241598u);
ST(u32,4,(8u+r0),r0,5241601u);
r0=LD(u32,4,(4u+r7),5241604u);
r1=LD(u32,4,(0u+r0),5241607u);
r0=LD(u32,4,(28u+r4),5241609u);
ST(u32,4,(4u+r0),r1,5241613u);
ST(u32,4,(0u+r0),r7,5241616u);
{u32 x=LD(u32,4,r4,5241618u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5241619u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5241620u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5241624u);r4+=24;goto out;}
L4ffb20:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ffb2a;
L4ffb24:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5241636u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ffb2f;
L4ffb2a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5241647u,5241642u);r4=p;pc=t;goto out;}
L4ffb2f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5241647u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ffb55;
L4ffb35:steps+=2;
r6=(32u+r4);
{u32 t=5648192u,p=r4-4;ST(u32,4,p,5241662u,5241657u);r4=p;pc=t;goto out;}
L4ffb3e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5241662u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5241663u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5241668u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5241669u);r4=p;}
{u32 t=5246848u,p=r4-4;ST(u32,4,p,5241675u,5241670u);r4=p;pc=t;goto out;}
L4ffb4b:steps+=3;
r5=LD(u32,4,(36u+r4),5241675u);
r3=LD(u32,4,(32u+r4),5241679u);
{if(steps>=X->end){pc=5241632u;goto out_flags;}goto L4ffb20;}
L4ffb55:steps+=8;
r0=LD(u32,4,(28u+r4),5241685u);
{u32 x=LD(u32,4,r4,5241689u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5241690u);
{u32 x=LD(u32,4,r4,5241693u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5241694u);
{u32 x=LD(u32,4,r4,5241696u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5241700u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ffb70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5241712u:goto L4ffb70;
case 5241775u:goto L4ffbaf;
case 5241794u:goto L4ffbc2;
case 5241805u:goto L4ffbcd;
case 5241808u:goto L4ffbd0;
case 5241826u:goto L4ffbe2;
case 5241840u:goto L4ffbf0;
case 5241843u:goto L4ffbf3;
case 5241866u:goto L4ffc0a;
case 5241878u:goto L4ffc16;
case 5241887u:goto L4ffc1f;
default:goto out_flags;}
L4ffb70:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5241712u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5241715u);r4=p;}
{u32 x=7062448u,p=r4-4;ST(u32,4,p,x,5241717u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5241722u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5241728u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5241732u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5241733u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5241734u);r4=p;}
r0=LD(u32,4,(7721152u),5241735u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5241742u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5241746u);
ST(u32,4,(4294967280u+r5),r4,5241752u);
r3=r1;
ST(u32,4,(4294967272u+r5),r3,5241757u);
r7=LD(u32,4,(8u+r5),5241760u);
{u32 x=LD(u8,1,(33u+r7),5241763u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),5241767u);
ST(u32,4,(4294967276u+r5),r0,5241770u);
if(!zf)goto L4ffbf3;
L4ffbaf:steps+=8;
r1=LD(u8,1,(32u+r7),5241775u);
r2=LD(u32,4,(12u+r5),5241779u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5241782u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5241783u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5241784u);r4=p;}
r6=(12u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5241788u);r4=p;}
{u32 t=5242032u,p=r4-4;ST(u32,4,p,5241794u,5241789u);r4=p;pc=t;goto out;}
L4ffbc2:steps+=4;
r6=r0;
r0=LD(u32,4,(4294967276u+r5),5241796u);
{u32 x=LD(u8,1,(33u+r0),5241799u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ffbd0;
L4ffbcd:steps+=1;
ST(u32,4,(4294967276u+r5),r6,5241805u);
L4ffbd0:steps+=6;
ST(u32,4,(4294967292u+r5),0u,5241808u);
r1=LD(u32,4,(0u+r7),5241815u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5241817u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5241818u);r4=p;}
r1=r3;
{u32 t=5241712u,p=r4-4;ST(u32,4,p,5241826u,5241821u);r4=p;pc=t;goto out;}
L4ffbe2:steps+=6;
ST(u32,4,(0u+r6),r0,5241826u);
r2=LD(u32,4,(8u+r7),5241828u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5241831u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5241832u);r4=p;}
r1=r3;
{u32 t=5241712u,p=r4-4;ST(u32,4,p,5241840u,5241835u);r4=p;pc=t;goto out;}
L4ffbf0:steps+=1;
ST(u32,4,(8u+r6),r0,5241840u);
L4ffbf3:steps+=10;
r0=LD(u32,4,(4294967276u+r5),5241843u);
r1=LD(u32,4,(4294967284u+r5),5241846u);
ST(u32,4,(0u+X->fs),r1,5241849u);
{u32 x=LD(u32,4,r4,5241856u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5241857u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5241858u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5241859u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5241862u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5241863u);r4+=12;goto out;}
L4ffc0a:steps+=4;
r0=LD(u32,4,(4294967276u+r5),5241866u);
r1=LD(u32,4,(4294967272u+r5),5241869u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5241872u);r4=p;}
{u32 t=5648000u,p=r4-4;ST(u32,4,p,5241878u,5241873u);r4=p;pc=t;goto out;}
L4ffc16:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5241878u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5241880u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5241887u,5241882u);r4=p;pc=t;goto out;}
L4ffc1f:steps+=1;
X->fpc=5241887u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ffc20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5241888u:goto L4ffc20;
case 5241904u:goto L4ffc30;
case 5241907u:goto L4ffc33;
case 5241925u:goto L4ffc45;
case 5241936u:goto L4ffc50;
case 5241943u:goto L4ffc57;
case 5241953u:goto L4ffc61;
default:goto out_flags;}
L4ffc20:steps+=6;
r0=LD(u32,4,(8u+r1),5241888u);
r2=LD(u32,4,(0u+r0),5241891u);
ST(u32,4,(8u+r1),r2,5241893u);
r2=LD(u32,4,(0u+r0),5241896u);
{u32 x=LD(u8,1,(33u+r2),5241898u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ffc33;
L4ffc30:steps+=1;
ST(u32,4,(4u+r2),r1,5241904u);
L4ffc33:steps+=6;
r2=LD(u32,4,(4u+r1),5241907u);
ST(u32,4,(4u+r0),r2,5241910u);
r2=LD(u32,4,(4u+r4),5241913u);
r2=LD(u32,4,(4u+r2),5241917u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5241920u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ffc50;
L4ffc45:steps+=4;
ST(u32,4,(4u+r2),r0,5241925u);
ST(u32,4,(0u+r0),r1,5241928u);
ST(u32,4,(4u+r1),r0,5241930u);
{pc=LD(u32,4,r4,5241933u);r4+=8;goto out;}
L4ffc50:steps+=3;
r2=LD(u32,4,(4u+r1),5241936u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5241939u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ffc61;
L4ffc57:steps+=4;
ST(u32,4,(0u+r2),r0,5241943u);
ST(u32,4,(0u+r0),r1,5241945u);
ST(u32,4,(4u+r1),r0,5241947u);
{pc=LD(u32,4,r4,5241950u);r4+=8;goto out;}
L4ffc61:steps+=4;
ST(u32,4,(8u+r2),r0,5241953u);
ST(u32,4,(0u+r0),r1,5241956u);
ST(u32,4,(4u+r1),r0,5241958u);
{pc=LD(u32,4,r4,5241961u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ffc70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5241968u:goto L4ffc70;
case 5241977u:goto L4ffc79;
case 5241984u:goto L4ffc80;
case 5241995u:goto L4ffc8b;
default:goto out_flags;}
L4ffc70:steps+=3;
r1=LD(u32,4,(8u+r0),5241968u);
{u32 x=LD(u8,1,(33u+r1),5241971u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ffc8b;
L4ffc79:steps+=1;
r4=(0u+r4);
L4ffc80:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5241986u);
{u32 x=LD(u8,1,(33u+r1),5241989u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5241984u;goto out_flags;}goto L4ffc80;}
L4ffc8b:steps+=1;
{pc=LD(u32,4,r4,5241995u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ffc90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5242000u:goto L4ffc90;
case 5242008u:goto L4ffc98;
case 5242018u:goto L4ffca2;
default:goto out_flags;}
L4ffc90:steps+=3;
r1=LD(u32,4,(0u+r0),5242000u);
{u32 x=LD(u8,1,(33u+r1),5242002u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ffca2;
L4ffc98:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5242010u);
{u32 x=LD(u8,1,(33u+r1),5242012u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5242008u;goto out_flags;}goto L4ffc98;}
L4ffca2:steps+=1;
{pc=LD(u32,4,r4,5242018u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ffcb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5242032u:goto L4ffcb0;
case 5242042u:goto L4ffcba;
case 5242046u:goto L4ffcbe;
case 5242106u:goto L4ffcfa;
default:goto out_flags;}
L4ffcb0:steps+=2;
r1=1u;
{u32 t=4223680u,p=r4-4;ST(u32,4,p,5242042u,5242037u);r4=p;pc=t;goto out;}
L4ffcba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ffcfa;
L4ffcbe:steps+=19;
r1=LD(u32,4,(4u+r4),5242046u);
r2=LD(u32,4,(8u+r4),5242050u);
ST(u32,4,(0u+r0),r1,5242054u);
r1=LD(u32,4,(12u+r4),5242056u);
ST(u32,4,(8u+r0),r1,5242060u);
ST(u32,4,(4u+r0),r2,5242063u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),5242066u)))<<0)&255u);
ST(u8,1,(12u+r0),((r2>>0)&255u),5242068u);
r1=LD(u32,4,(4u+r6),5242071u);
ST(u32,4,(16u+r0),r1,5242074u);
r2=LD(u32,4,(8u+r6),5242077u);
ST(u32,4,(20u+r0),r2,5242080u);
r1=LD(u32,4,(12u+r6),5242083u);
ST(u32,4,(24u+r0),r1,5242086u);
r2=LD(u32,4,(16u+r6),5242089u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r4),5242092u)))<<0)&255u);
ST(u32,4,(28u+r0),r2,5242096u);
ST(u8,1,(32u+r0),((r1>>0)&255u),5242099u);
ST(u8,1,(33u+r0),0u,5242102u);
L4ffcfa:steps+=1;
{pc=LD(u32,4,r4,5242106u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ffd00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5242112u:goto L4ffd00;
case 5242165u:goto L4ffd35;
case 5242181u:goto L4ffd45;
case 5242186u:goto L4ffd4a;
case 5242193u:goto L4ffd51;
case 5242198u:goto L4ffd56;
case 5242210u:goto L4ffd62;
case 5242235u:goto L4ffd7b;
case 5242244u:goto L4ffd84;
case 5242256u:goto L4ffd90;
default:goto out_flags;}
L4ffd00:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5242112u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5242115u);r4=p;}
{u32 x=7156736u,p=r4-4;ST(u32,4,p,x,5242117u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5242122u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5242128u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5242132u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5242133u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5242134u);r4=p;}
r0=LD(u32,4,(7721152u),5242135u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5242142u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5242146u);
ST(u32,4,(4294967280u+r5),r4,5242152u);
r1=1u;
{u32 t=4223680u,p=r4-4;ST(u32,4,p,5242165u,5242160u);r4=p;pc=t;goto out;}
L4ffd35:steps+=5;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r6,5242169u);
ST(u32,4,(4294967292u+r5),0u,5242172u);
if(zf)goto L4ffd4a;
L4ffd45:steps+=2;
r0=LD(u32,4,(8u+r5),5242181u);
ST(u32,4,(0u+r6),r0,5242184u);
L4ffd4a:steps+=3;
r0=(4u+r6);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ffd56;
L4ffd51:steps+=2;
r1=LD(u32,4,(12u+r5),5242193u);
ST(u32,4,(0u+r0),r1,5242196u);
L4ffd56:steps+=4;
r1=LD(u32,4,(16u+r5),5242198u);
r2=(8u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5242204u);r4=p;}
{u32 t=5249904u,p=r4-4;ST(u32,4,p,5242210u,5242205u);r4=p;pc=t;goto out;}
L4ffd62:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5242215u);
ST(u32,4,(0u+X->fs),r1,5242218u);
{u32 x=LD(u32,4,r4,5242225u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5242226u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5242227u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5242228u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5242231u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5242232u);r4+=16;goto out;}
L4ffd7b:steps+=3;
r0=LD(u32,4,(4294967276u+r5),5242235u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5242238u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5242244u,5242239u);r4=p;pc=t;goto out;}
L4ffd84:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5242247u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5242249u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5242256u,5242251u);r4=p;pc=t;goto out;}
L4ffd90:steps+=1;
X->fpc=5242256u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ffda0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5242272u:goto L4ffda0;
case 5242322u:goto L4ffdd2;
case 5242359u:goto L4ffdf7;
case 5242381u:goto L4ffe0d;
case 5242404u:goto L4ffe24;
default:goto out_flags;}
L4ffda0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5242272u);r4=p;}
{u32 x=7096456u,p=r4-4;ST(u32,4,p,x,5242274u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5242279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5242285u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5242289u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5242296u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5242301u);
r0=LD(u32,4,(8u+r1),5242307u);
r2=153391689u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ffe24;
L4ffdd2:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5242322u);r4=p;}
{u32 x=7308960u,p=r4-4;ST(u32,4,p,x,5242324u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5242333u);
ST(u32,4,(32u+r4),0u,5242341u);
ST(u8,1,(16u+r4),0u,5242349u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5242359u,5242354u);r4=p;pc=t;goto out;}
L4ffdf7:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5242363u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5242368u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5242381u,5242376u);r4=p;pc=t;goto out;}
L4ffe0d:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5242381u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5242390u);r4=p;}
ST(u32,4,(40u+r4),7231132u,5242391u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5242404u,5242399u);r4=p;pc=t;goto out;}
L4ffe24:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5242407u);
r1=LD(u32,4,(72u+r4),5242410u);
ST(u32,4,(0u+X->fs),r1,5242414u);
{u32 x=LD(u32,4,r4,5242421u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5242425u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
