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
u32 a2_f51bbe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5356512u:goto L51bbe0;
case 5356576u:goto L51bc20;
case 5356580u:goto L51bc24;
case 5356585u:goto L51bc29;
case 5356590u:goto L51bc2e;
case 5356599u:goto L51bc37;
case 5356603u:goto L51bc3b;
case 5356608u:goto L51bc40;
case 5356613u:goto L51bc45;
case 5356618u:goto L51bc4a;
case 5356635u:goto L51bc5b;
case 5356645u:goto L51bc65;
case 5356661u:goto L51bc75;
case 5356666u:goto L51bc7a;
case 5356673u:goto L51bc81;
case 5356684u:goto L51bc8c;
case 5356688u:goto L51bc90;
case 5356691u:goto L51bc93;
case 5356704u:goto L51bca0;
case 5356709u:goto L51bca5;
case 5356717u:goto L51bcad;
case 5356722u:goto L51bcb2;
case 5356733u:goto L51bcbd;
case 5356741u:goto L51bcc5;
case 5356752u:goto L51bcd0;
case 5356756u:goto L51bcd4;
case 5356765u:goto L51bcdd;
default:goto out_flags;}
L51bbe0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5356512u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5356515u);r4=p;}
{u32 x=7114160u,p=r4-4;ST(u32,4,p,x,5356517u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5356522u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5356528u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5356532u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5356533u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5356534u);r4=p;}
r0=LD(u32,4,(7721152u),5356535u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5356542u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5356546u);
ST(u32,4,(4294967280u+r5),r4,5356552u);
r3=LD(u32,4,(24u+r5),5356555u);
r7=LD(u32,4,(28u+r5),5356558u);
ST(u32,4,(4294967272u+r5),r3,5356561u);
ST(u32,4,(4294967276u+r5),r7,5356564u);
ST(u32,4,(4294967292u+r5),0u,5356567u);
r7=r7;
L51bc20:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51bc29;
L51bc24:steps+=2;
{u32 x=r3,y=(LD(u32,4,(32u+r5),5356580u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51bc2e;
L51bc29:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5356590u,5356585u);r4=p;pc=t;goto out;}
L51bc2e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r5),5356590u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51bcdd;
L51bc37:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51bc40;
L51bc3b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5356608u,5356603u);r4=p;pc=t;goto out;}
L51bc40:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5356608u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51bc4a;
L51bc45:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5356618u,5356613u);r4=p;pc=t;goto out;}
L51bc4a:steps+=7;
r0=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5356621u);r4=p;}
r0=LD(u32,4,(20u+r5),5356622u);
r1=LD(u32,4,(4u+r0),5356625u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5356628u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5356629u);r4=p;}
{u32 t=5346784u,p=r4-4;ST(u32,4,p,5356635u,5356630u);r4=p;pc=t;goto out;}
L51bc5b:steps+=3;
r1=LD(u32,4,(8u+r5),5356635u);
r6=r0;
{u32 t=5346944u,p=r4-4;ST(u32,4,p,5356645u,5356640u);r4=p;pc=t;goto out;}
L51bc65:steps+=6;
r2=LD(u32,4,(20u+r5),5356645u);
ST(u32,4,(4u+r2),r6,5356648u);
r0=LD(u32,4,(4u+r6),5356651u);
ST(u32,4,(0u+r0),r6,5356654u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),5356656u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51bc7a;
L51bc75:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5356666u,5356661u);r4=p;pc=t;goto out;}
L51bc7a:steps+=3;
r7=LD(u32,4,(0u+r7),5356666u);
ST(u32,4,(28u+r5),r7,5356668u);
{if(steps>=X->end){pc=5356576u;goto out_flags;}goto L51bc20;}
L51bc81:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=6622704u,p=r4-4;ST(u32,4,p,5356684u,5356679u);r4=p;pc=t;goto out;}
L51bc8c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51bcd4;
L51bc90:steps+=1;
r3=LD(u32,4,(8u+r5),5356688u);
L51bc93:steps+=5;
r6=LD(u32,4,(16u+r5),5356691u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(20u+r5),5356696u);
ST(u32,4,(36u+r5),r7,5356699u);
if(!zf)goto L51bca5;
L51bca0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5356709u,5356704u);r4=p;pc=t;goto out;}
L51bca5:steps+=3;
r7=LD(u32,4,(4u+r7),5356709u);
{u32 x=r7,y=(LD(u32,4,(4u+r6),5356712u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51bcb2;
L51bcad:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5356722u,5356717u);r4=p;pc=t;goto out;}
L51bcb2:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5356722u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5356723u);r4=p;}
r1=(4294967264u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5356727u);r4=p;}
{u32 t=5357136u,p=r4-4;ST(u32,4,p,5356733u,5356728u);r4=p;pc=t;goto out;}
L51bcbd:steps+=2;
r6=(4294967272u+r5);
{u32 t=4952992u,p=r4-4;ST(u32,4,p,5356741u,5356736u);r4=p;pc=t;goto out;}
L51bcc5:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=6622704u,p=r4-4;ST(u32,4,p,5356752u,5356747u);r4=p;pc=t;goto out;}
L51bcd0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5356691u;goto out_flags;}goto L51bc93;}
L51bcd4:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5356756u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5356758u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5356765u,5356760u);r4=p;pc=t;goto out;}
L51bcdd:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5356765u);
ST(u32,4,(0u+X->fs),r1,5356768u);
{u32 x=LD(u32,4,r4,5356775u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5356776u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5356777u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5356778u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5356781u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5356782u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51bd00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5356800u:goto L51bd00;
case 5356810u:goto L51bd0a;
case 5356816u:goto L51bd10;
case 5356834u:goto L51bd22;
case 5356850u:goto L51bd32;
case 5356854u:goto L51bd36;
case 5356856u:goto L51bd38;
default:goto out_flags;}
L51bd00:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5356800u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5356805u);r4=p;}
r7=r0;
if(zf)goto L51bd38;
L51bd0a:steps+=1;
r3=(0u+r3);
L51bd10:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5356816u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5356818u);r4=p;}
{u32 x=r6,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5356826u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5356834u,5356829u);r4=p;pc=t;goto out;}
L51bd22:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5356834u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5356836u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5356841u);r4=p;}
r1=(28u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5356850u,5356845u);r4=p;pc=t;goto out;}
L51bd32:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5356816u;goto out_flags;}goto L51bd10;}
L51bd36:steps+=1;
r0=r7;
L51bd38:steps+=3;
{u32 x=LD(u32,4,r4,5356856u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5356857u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5356858u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51bd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5356864u:goto L51bd40;
case 5356881u:goto L51bd51;
case 5356895u:goto L51bd5f;
case 5356913u:goto L51bd71;
case 5356917u:goto L51bd75;
case 5356919u:goto L51bd77;
default:goto out_flags;}
L51bd40:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5356864u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5356865u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5356866u);r4=p;}
r5=LD(u32,4,(16u+r4),5356867u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5356871u);r4=p;}
r6=r1;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5356876u);r4=p;}
r7=r0;
if(zf)goto L51bd77;
L51bd51:steps+=5;
{u32 x=r6,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5356887u);r4=p;}
r0=r7;
{u32 t=5353312u,p=r4-4;ST(u32,4,p,5356895u,5356890u);r4=p;pc=t;goto out;}
L51bd5f:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r6),5356895u)))<<0)&255u);
r1=(20u+r7);
r3=(20u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5356904u);r4=p;}
ST(u8,1,(16u+r7),((r0>>0)&255u),5356905u);
{u32 t=5353680u,p=r4-4;ST(u32,4,p,5356913u,5356908u);r4=p;pc=t;goto out;}
L51bd71:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5356881u;goto out_flags;}goto L51bd51;}
L51bd75:steps+=1;
r0=r7;
L51bd77:steps+=6;
{u32 x=LD(u32,4,r4,5356919u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5356920u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5356921u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5356922u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5356923u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5356924u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51bd80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5356928u:goto L51bd80;
case 5356945u:goto L51bd91;
case 5356955u:goto L51bd9b;
case 5356982u:goto L51bdb6;
case 5356986u:goto L51bdba;
case 5357005u:goto L51bdcd;
case 5357014u:goto L51bdd6;
case 5357026u:goto L51bde2;
case 5357032u:goto L51bde8;
default:goto out_flags;}
L51bd80:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5356931u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5356932u);r4=p;}
r5=LD(u32,4,(28u+r4),5356933u);
{u32 x=LD(u32,4,(24u+r4),5356937u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5356941u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5356942u);r4=p;}
if(zf)goto L51bde8;
L51bd91:steps+=3;
r7=LD(u32,4,(40u+r4),5356945u);
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(16u+r5);
L51bd9b:steps+=9;
r0=LD(u32,4,(40u+r4),5356955u);
{u32 x=r5,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5356965u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5356966u);r4=p;}
{u32 x=r6,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(48u+r4),r0,5356970u);
{u32 x=r7,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5354096u,p=r4-4;ST(u32,4,p,5356982u,5356977u);r4=p;pc=t;goto out;}
L51bdb6:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51bdd6;
L51bdba:steps+=9;
r0=LD(u32,4,(4u+r7),5356986u);
r1=LD(u32,4,(0u+r0),5356989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5356991u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5356992u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5356993u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5356994u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5356999u);r4=p;}
{u32 t=4835072u,p=r4-4;ST(u32,4,p,5357005u,5357000u);r4=p;pc=t;goto out;}
L51bdcd:steps+=3;
r3=r6;
r0=r7;
{u32 t=5350496u,p=r4-4;ST(u32,4,p,5357014u,5357009u);r4=p;pc=t;goto out;}
L51bdd6:steps+=4;
r1=(12u+r7);
r3=(12u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5357020u);r4=p;}
{u32 t=5354480u,p=r4-4;ST(u32,4,p,5357026u,5357021u);r4=p;pc=t;goto out;}
L51bde2:steps+=2;
{u32 x=r5,y=(LD(u32,4,(32u+r4),5357026u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5356955u;goto out_flags;}goto L51bd9b;}
L51bde8:steps+=7;
r0=LD(u32,4,(40u+r4),5357032u);
{u32 x=LD(u32,4,r4,5357036u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5357037u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5357038u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5357039u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5357043u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51be00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5357056u:goto L51be00;
case 5357070u:goto L51be0e;
case 5357072u:goto L51be10;
case 5357086u:goto L51be1e;
case 5357102u:goto L51be2e;
case 5357127u:goto L51be47;
case 5357129u:goto L51be49;
default:goto out_flags;}
L51be00:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5357056u);r4=p;}
r3=r0;
{u32 x=LD(u32,4,(8u+r4),5357059u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5357063u);r4=p;}
r5=LD(u32,4,(16u+r4),5357064u);
if(zf)goto L51be49;
L51be0e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5357070u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5357071u);r4=p;}
L51be10:steps+=5;
{u32 x=r3,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5357078u);r4=p;}
r0=r5;
{u32 t=5223264u,p=r4-4;ST(u32,4,p,5357086u,5357081u);r4=p;pc=t;goto out;}
L51be1e:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5357086u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5357088u);r4=p;}
r0=(12u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5357093u);r4=p;}
r1=(12u+r5);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5357102u,5357097u);r4=p;pc=t;goto out;}
L51be2e:steps+=8;
{u32 x=r3,y=(LD(u32,4,(20u+r4),5357102u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(40u+r3),5357106u);
ST(u32,4,(40u+r5),r1,5357109u);
r6=(44u+r3);
r7=(44u+r5);
r1=9u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5357123u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5357123u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=5357072u;goto out_flags;}goto L51be10;}
L51be47:steps+=2;
{u32 x=LD(u32,4,r4,5357127u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5357128u);r4+=4;r6=x;}
L51be49:steps+=4;
r0=r5;
{u32 x=LD(u32,4,r4,5357131u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5357132u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5357133u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51be50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5357136u:goto L51be50;
case 5357158u:goto L51be66;
case 5357163u:goto L51be6b;
case 5357168u:goto L51be70;
case 5357173u:goto L51be75;
case 5357180u:goto L51be7c;
case 5357200u:goto L51be90;
case 5357206u:goto L51be96;
case 5357213u:goto L51be9d;
default:goto out_flags;}
L51be50:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5357139u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5357140u);r4=p;}
r6=LD(u32,4,(28u+r4),5357141u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5357145u);r4=p;}
r7=LD(u32,4,(28u+r4),5357146u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,5357152u);
if(!zf)goto L51be6b;
L51be66:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5357163u,5357158u);r4=p;pc=t;goto out;}
L51be6b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5357163u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51be75;
L51be70:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5357173u,5357168u);r4=p;pc=t;goto out;}
L51be75:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5357173u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r6),5357176u);
if(zf)goto L51be9d;
L51be7c:steps+=7;
r0=LD(u32,4,(4u+r6),5357180u);
r1=r5;
ST(u32,4,(0u+r0),r1,5357185u);
r2=LD(u32,4,(0u+r6),5357187u);
r0=LD(u32,4,(4u+r6),5357189u);
ST(u32,4,(4u+r2),r0,5357192u);
{u32 t=5338448u,p=r4-4;ST(u32,4,p,5357200u,5357195u);r4=p;pc=t;goto out;}
L51be90:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5357200u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5357206u,5357201u);r4=p;pc=t;goto out;}
L51be96:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),5357209u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5357209u);}
L51be9d:steps+=8;
r0=LD(u32,4,(24u+r4),5357213u);
ST(u32,4,(0u+r0),r7,5357217u);
{u32 x=LD(u32,4,r4,5357219u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5357220u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5357221u);
{u32 x=LD(u32,4,r4,5357224u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5357228u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51beb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5357232u:goto L51beb0;
case 5357288u:goto L51bee8;
case 5357293u:goto L51beed;
case 5357307u:goto L51befb;
case 5357313u:goto L51bf01;
case 5357327u:goto L51bf0f;
case 5357337u:goto L51bf19;
case 5357344u:goto L51bf20;
case 5357349u:goto L51bf25;
case 5357356u:goto L51bf2c;
case 5357365u:goto L51bf35;
default:goto out_flags;}
L51beb0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5357232u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5357235u);r4=p;}
{u32 x=7094273u,p=r4-4;ST(u32,4,p,x,5357237u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5357242u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5357248u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5357252u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5357253u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5357254u);r4=p;}
r0=LD(u32,4,(7721152u),5357255u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5357262u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5357266u);
ST(u32,4,(4294967280u+r5),r4,5357272u);
r6=LD(u32,4,(12u+r5),5357275u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,5357282u);
ST(u32,4,(4294967292u+r5),r3,5357285u);
L51bee8:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),5357288u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51bf35;
L51beed:steps+=5;
ST(u32,4,(4294967272u+r5),r6,5357293u);
ST(u32,4,(4294967268u+r5),r6,5357296u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5357301u);
if(zf)goto L51bf01;
L51befb:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5357307u);r4=p;}
{u32 t=5348528u,p=r4-4;ST(u32,4,p,5357313u,5357308u);r4=p;pc=t;goto out;}
L51bf01:steps+=5;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),5357316u);
ST(u32,4,(12u+r5),r6,5357319u);
{u32 x=r7,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5357288u;goto out_flags;}goto L51bee8;}
L51bf0f:steps+=4;
r6=LD(u32,4,(4294967276u+r5),5357327u);
r7=LD(u32,4,(12u+r5),5357330u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51bf2c;
L51bf19:steps+=1;
r4=(0u+r4);
L51bf20:steps+=1;
{u32 t=4512944u,p=r4-4;ST(u32,4,p,5357349u,5357344u);r4=p;pc=t;goto out;}
L51bf25:steps+=3;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5357344u;goto out_flags;}goto L51bf20;}
L51bf2c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5357358u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5357359u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5357365u,5357360u);r4=p;pc=t;goto out;}
L51bf35:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5357367u);
ST(u32,4,(0u+X->fs),r1,5357370u);
{u32 x=LD(u32,4,r4,5357377u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5357378u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5357379u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5357380u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5357383u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5357384u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51bf50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5357392u:goto L51bf50;
case 5357448u:goto L51bf88;
case 5357453u:goto L51bf8d;
case 5357467u:goto L51bf9b;
case 5357473u:goto L51bfa1;
case 5357487u:goto L51bfaf;
case 5357497u:goto L51bfb9;
case 5357504u:goto L51bfc0;
case 5357509u:goto L51bfc5;
case 5357516u:goto L51bfcc;
case 5357525u:goto L51bfd5;
default:goto out_flags;}
L51bf50:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5357392u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5357395u);r4=p;}
{u32 x=7133313u,p=r4-4;ST(u32,4,p,x,5357397u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5357402u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5357408u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5357412u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5357413u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5357414u);r4=p;}
r0=LD(u32,4,(7721152u),5357415u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5357422u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5357426u);
ST(u32,4,(4294967280u+r5),r4,5357432u);
r6=LD(u32,4,(12u+r5),5357435u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,5357442u);
ST(u32,4,(4294967292u+r5),r3,5357445u);
L51bf88:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),5357448u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51bfd5;
L51bf8d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,5357453u);
ST(u32,4,(4294967268u+r5),r6,5357456u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5357461u);
if(zf)goto L51bfa1;
L51bf9b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5357467u);r4=p;}
{u32 t=5348656u,p=r4-4;ST(u32,4,p,5357473u,5357468u);r4=p;pc=t;goto out;}
L51bfa1:steps+=5;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),5357476u);
ST(u32,4,(12u+r5),r6,5357479u);
{u32 x=r7,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5357448u;goto out_flags;}goto L51bf88;}
L51bfaf:steps+=4;
r6=LD(u32,4,(4294967276u+r5),5357487u);
r7=LD(u32,4,(12u+r5),5357490u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51bfcc;
L51bfb9:steps+=1;
r4=(0u+r4);
L51bfc0:steps+=1;
{u32 t=5335360u,p=r4-4;ST(u32,4,p,5357509u,5357504u);r4=p;pc=t;goto out;}
L51bfc5:steps+=3;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5357504u;goto out_flags;}goto L51bfc0;}
L51bfcc:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5357518u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5357519u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5357525u,5357520u);r4=p;pc=t;goto out;}
L51bfd5:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5357527u);
ST(u32,4,(0u+X->fs),r1,5357530u);
{u32 x=LD(u32,4,r4,5357537u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5357538u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5357539u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5357540u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5357543u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5357544u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51bff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5357552u:goto L51bff0;
case 5357608u:goto L51c028;
case 5357613u:goto L51c02d;
case 5357627u:goto L51c03b;
case 5357635u:goto L51c043;
case 5357649u:goto L51c051;
case 5357659u:goto L51c05b;
case 5357664u:goto L51c060;
case 5357670u:goto L51c066;
case 5357677u:goto L51c06d;
case 5357686u:goto L51c076;
default:goto out_flags;}
L51bff0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5357552u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5357555u);r4=p;}
{u32 x=7148545u,p=r4-4;ST(u32,4,p,x,5357557u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5357562u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5357568u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5357572u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5357573u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5357574u);r4=p;}
r0=LD(u32,4,(7721152u),5357575u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5357582u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5357586u);
ST(u32,4,(4294967280u+r5),r4,5357592u);
r6=LD(u32,4,(12u+r5),5357595u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,5357602u);
ST(u32,4,(4294967292u+r5),r3,5357605u);
L51c028:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),5357608u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51c076;
L51c02d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,5357613u);
ST(u32,4,(4294967268u+r5),r6,5357616u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5357621u);
if(zf)goto L51c043;
L51c03b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5357627u);r4=p;}
r1=r7;
{u32 t=5348752u,p=r4-4;ST(u32,4,p,5357635u,5357630u);r4=p;pc=t;goto out;}
L51c043:steps+=5;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),5357638u);
ST(u32,4,(12u+r5),r6,5357641u);
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5357608u;goto out_flags;}goto L51c028;}
L51c051:steps+=4;
r6=LD(u32,4,(4294967276u+r5),5357649u);
r7=LD(u32,4,(12u+r5),5357652u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51c06d;
L51c05b:steps+=1;
goto L51c060;
L51c060:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5357664u);r4=p;}
{u32 t=5308656u,p=r4-4;ST(u32,4,p,5357670u,5357665u);r4=p;pc=t;goto out;}
L51c066:steps+=3;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5357664u;goto out_flags;}goto L51c060;}
L51c06d:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5357679u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5357680u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5357686u,5357681u);r4=p;pc=t;goto out;}
L51c076:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5357688u);
ST(u32,4,(0u+X->fs),r1,5357691u);
{u32 x=LD(u32,4,r4,5357698u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5357699u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5357700u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5357701u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5357704u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5357705u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5357712u:goto L51c090;
default:goto out_flags;}
L51c090:steps+=2;
{u32 x=LD(u32,4,(4u+r4),5357712u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r4),z,5357712u);}
{pc=5303488u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c0a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5357728u:goto L51c0a0;
default:goto out_flags;}
L51c0a0:steps+=2;
{u32 x=LD(u32,4,(4u+r4),5357728u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r4),z,5357728u);}
{pc=5303728u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5357744u:goto L51c0b0;
default:goto out_flags;}
L51c0b0:steps+=2;
{u32 x=LD(u32,4,(4u+r4),5357744u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r4),z,5357744u);}
{pc=5303712u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5357760u:goto L51c0c0;
case 5357811u:goto L51c0f3;
case 5357869u:goto L51c12d;
case 5357896u:goto L51c148;
case 5357915u:goto L51c15b;
case 5357930u:goto L51c16a;
case 5357937u:goto L51c171;
default:goto out_flags;}
L51c0c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5357760u);r4=p;}
{u32 x=7074156u,p=r4-4;ST(u32,4,p,x,5357762u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5357767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5357773u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5357777u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5357778u);r4=p;}
r0=LD(u32,4,(7721152u),5357779u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5357786u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5357791u);
r6=r1;
ST(u32,4,(16u+r4),r6,5357799u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5357805u);r4=p;}
{u32 t=6827905u,p=r4-4;ST(u32,4,p,5357811u,5357806u);r4=p;pc=t;goto out;}
L51c0f3:steps+=18;
ST(u32,4,(100u+r4),r3,5357811u);
r0=15u;
ST(u32,4,(28u+r6),r0,5357820u);
ST(u32,4,(24u+r6),r3,5357823u);
ST(u8,1,(8u+r6),((r3>>0)&255u),5357826u);
ST(u32,4,(56u+r6),r0,5357829u);
ST(u32,4,(52u+r6),r3,5357832u);
ST(u8,1,(36u+r6),((r3>>0)&255u),5357835u);
ST(u32,4,(84u+r6),r0,5357838u);
ST(u32,4,(80u+r6),r3,5357841u);
ST(u8,1,(64u+r6),((r3>>0)&255u),5357844u);
ST(u32,4,(112u+r6),r0,5357847u);
ST(u32,4,(108u+r6),r3,5357850u);
ST(u8,1,(92u+r6),((r3>>0)&255u),5357853u);
r1=LD(u32,4,(108u+r4),5357856u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(100u+r4),4u,5357862u);
if(!zf)goto L51c16a;
L51c12d:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5357869u);r4=p;}
{u32 x=7368196u,p=r4-4;ST(u32,4,p,x,5357870u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r0,5357879u);
ST(u32,4,(48u+r4),r3,5357883u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5357887u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5357896u,5357891u);r4=p;pc=t;goto out;}
L51c148:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5357900u);r4=p;}
r1=(52u+r4);
ST(u8,1,(104u+r4),5u,5357905u);
{u32 t=4838272u,p=r4-4;ST(u32,4,p,5357915u,5357910u);r4=p;pc=t;goto out;}
L51c15b:steps+=4;
{u32 x=7556580u,p=r4-4;ST(u32,4,p,x,5357915u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5357924u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5357930u,5357925u);r4=p;pc=t;goto out;}
L51c16a:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5357930u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5357931u);r4=p;}
{u32 t=6827743u,p=r4-4;ST(u32,4,p,5357937u,5357932u);r4=p;pc=t;goto out;}
L51c171:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
r1=LD(u32,4,(92u+r4),5357942u);
ST(u32,4,(0u+X->fs),r1,5357946u);
{u32 x=LD(u32,4,r4,5357953u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5357954u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5357955u);r4+=4;r3=x;}
{u32 x=r4,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5357959u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5357968u:goto L51c190;
case 5358025u:goto L51c1c9;
case 5358038u:goto L51c1d6;
case 5358047u:goto L51c1df;
case 5358050u:goto L51c1e2;
case 5358071u:goto L51c1f7;
case 5358080u:goto L51c200;
case 5358083u:goto L51c203;
case 5358097u:goto L51c211;
case 5358106u:goto L51c21a;
case 5358109u:goto L51c21d;
case 5358123u:goto L51c22b;
case 5358132u:goto L51c234;
case 5358135u:goto L51c237;
case 5358159u:goto L51c24f;
default:goto out_flags;}
L51c190:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5357968u);r4=p;}
{u32 x=7063972u,p=r4-4;ST(u32,4,p,x,5357970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5357975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5357981u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5357982u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5357983u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5357984u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5357985u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5357986u);r4=p;}
r0=LD(u32,4,(7721152u),5357987u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5357994u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5357999u);
r6=r1;
ST(u32,4,(20u+r4),r6,5358007u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5358011u);r4=p;}
ST(u32,4,(36u+r4),4u,5358012u);
{u32 t=6827554u,p=r4-4;ST(u32,4,p,5358025u,5358020u);r4=p;pc=t;goto out;}
L51c1c9:steps+=4;
r5=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(112u+r6),5358033u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51c1e2;
L51c1d6:steps+=3;
r0=LD(u32,4,(92u+r6),5358038u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5358041u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5358047u,5358042u);r4=p;pc=t;goto out;}
L51c1df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51c1e2:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=15u;
ST(u32,4,(112u+r6),r7,5358057u);
ST(u32,4,(108u+r6),r3,5358060u);
ST(u8,1,(92u+r6),((r3>>0)&255u),5358063u);
{u32 x=LD(u32,4,(84u+r6),5358066u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51c203;
L51c1f7:steps+=3;
r0=LD(u32,4,(64u+r6),5358071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5358074u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5358080u,5358075u);r4=p;pc=t;goto out;}
L51c200:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51c203:steps+=5;
ST(u32,4,(84u+r6),r7,5358083u);
ST(u32,4,(80u+r6),r3,5358086u);
ST(u8,1,(64u+r6),((r3>>0)&255u),5358089u);
{u32 x=LD(u32,4,(56u+r6),5358092u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51c21d;
L51c211:steps+=3;
r0=LD(u32,4,(36u+r6),5358097u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5358100u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5358106u,5358101u);r4=p;pc=t;goto out;}
L51c21a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51c21d:steps+=5;
ST(u32,4,(56u+r6),r7,5358109u);
ST(u32,4,(52u+r6),r3,5358112u);
ST(u8,1,(36u+r6),((r3>>0)&255u),5358115u);
{u32 x=LD(u32,4,(28u+r6),5358118u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51c237;
L51c22b:steps+=3;
r0=LD(u32,4,(8u+r6),5358123u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5358126u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5358132u,5358127u);r4=p;pc=t;goto out;}
L51c234:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51c237:steps+=6;
ST(u32,4,(28u+r6),r7,5358135u);
ST(u32,4,(24u+r6),r3,5358138u);
r1=r6;
ST(u8,1,(8u+r6),((r3>>0)&255u),5358143u);
ST(u32,4,(32u+r4),4294967295u,5358146u);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,5358159u,5358154u);r4=p;pc=t;goto out;}
L51c24f:steps+=9;
r1=LD(u32,4,(24u+r4),5358159u);
ST(u32,4,(0u+X->fs),r1,5358163u);
{u32 x=LD(u32,4,r4,5358170u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5358171u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5358172u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5358173u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5358174u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5358178u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5358192u:goto L51c270;
case 5358204u:goto L51c27c;
default:goto out_flags;}
L51c270:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5358198u);r4=p;}
{u32 t=6828227u,p=r4-4;ST(u32,4,p,5358204u,5358199u);r4=p;pc=t;goto out;}
L51c27c:steps+=12;
r1=LD(u32,4,(24u+r4),5358204u);
r2=LD(u32,4,(0u+r0),5358208u);
ST(u32,4,(0u+r1),r2,5358210u);
r2=LD(u32,4,(4u+r0),5358212u);
ST(u32,4,(4u+r1),r2,5358215u);
r2=LD(u32,4,(8u+r0),5358218u);
r0=LD(u32,4,(12u+r0),5358221u);
ST(u32,4,(8u+r1),r2,5358224u);
ST(u32,4,(12u+r1),r0,5358227u);
r0=r1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5358235u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5358240u:goto L51c2a0;
case 5358249u:goto L51c2a9;
case 5358260u:goto L51c2b4;
case 5358265u:goto L51c2b9;
case 5358280u:goto L51c2c8;
case 5358289u:goto L51c2d1;
default:goto out_flags;}
L51c2a0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5358240u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5358241u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(0u+r6),5358244u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51c2d1;
L51c2a9:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5358249u);r4=p;}
r1=(8u+r4);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,5358260u,5358255u);r4=p;pc=t;goto out;}
L51c2b4:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5358260u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51c2c8;
L51c2b9:steps+=4;
r0=LD(u32,4,(7781724u),5358265u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7781724u),r0,5358273u);
ST(u32,4,(0u+r6),r0,5358278u);
L51c2c8:steps+=2;
r1=(4u+r4);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,5358289u,5358284u);r4=p;pc=t;goto out;}
L51c2d1:steps+=4;
r0=LD(u32,4,(0u+r6),5358289u);
{u32 x=LD(u32,4,r4,5358291u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5358292u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5358293u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5358304u:goto L51c2e0;
case 5358319u:goto L51c2ef;
case 5358327u:goto L51c2f7;
case 5358333u:goto L51c2fd;
case 5358342u:goto L51c306;
default:goto out_flags;}
L51c2e0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5358304u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5358305u);r4=p;}
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5358308u);r4=p;}
r1=(8u+r4);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,5358319u,5358314u);r4=p;pc=t;goto out;}
L51c2ef:steps+=3;
r0=LD(u32,4,(4u+r6),5358319u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L51c2fd;
L51c2f7:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,5358330u);
L51c2fd:steps+=2;
r1=(4u+r4);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,5358342u,5358337u);r4=p;pc=t;goto out;}
L51c306:steps+=3;
{u32 x=LD(u32,4,r4,5358342u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5358343u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5358344u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5358352u:goto L51c310;
case 5358368u:goto L51c320;
case 5358375u:goto L51c327;
case 5358380u:goto L51c32c;
case 5358386u:goto L51c332;
case 5358406u:goto L51c346;
default:goto out_flags;}
L51c310:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5358352u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5358353u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5358354u);r4=p;}
r7=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5358357u);r4=p;}
r1=(12u+r4);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,5358368u,5358363u);r4=p;pc=t;goto out;}
L51c320:steps+=3;
r0=LD(u32,4,(4u+r7),5358368u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51c332;
L51c327:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L51c332;
L51c32c:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5358383u);
L51c332:steps+=7;
r6=LD(u32,4,(4u+r7),5358386u);
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r6=~(r6);
r1=(8u+r4);
{u32 x=r6,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6827938u,p=r4-4;ST(u32,4,p,5358406u,5358401u);r4=p;pc=t;goto out;}
L51c346:steps+=5;
{u32 x=LD(u32,4,r4,5358406u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5358409u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5358410u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5358411u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5358416u:goto L51c350;
case 5358424u:goto L51c358;
case 5358435u:goto L51c363;
case 5358442u:goto L51c36a;
case 5358447u:goto L51c36f;
case 5358453u:goto L51c375;
case 5358474u:goto L51c38a;
case 5358478u:goto L51c38e;
case 5358488u:goto L51c398;
case 5358489u:goto L51c399;
default:goto out_flags;}
L51c350:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5358416u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5358417u);r4=p;}
r7=LD(u32,4,(0u+r1),5358418u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51c399;
L51c358:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5358424u);r4=p;}
r1=(8u+r4);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,5358435u,5358430u);r4=p;pc=t;goto out;}
L51c363:steps+=3;
r0=LD(u32,4,(4u+r7),5358435u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51c375;
L51c36a:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L51c375;
L51c36f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5358450u);
L51c375:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5358453u);r4=p;}
r6=LD(u32,4,(4u+r7),5358454u);
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r6=~(r6);
r1=(8u+r4);
{u32 x=r6,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6827938u,p=r4-4;ST(u32,4,p,5358474u,5358469u);r4=p;pc=t;goto out;}
L51c38a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51c398;
L51c38e:steps+=5;
r0=LD(u32,4,(0u+r6),5358478u);
r2=LD(u32,4,(0u+r0),5358480u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5358482u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5358488u,5358486u);r4=p;pc=t;goto out;}
L51c398:steps+=1;
{u32 x=LD(u32,4,r4,5358488u);r4+=4;r6=x;}
L51c399:steps+=3;
{u32 x=LD(u32,4,r4,5358489u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5358490u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5358491u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5358496u:goto L51c3a0;
case 5358508u:goto L51c3ac;
case 5358518u:goto L51c3b6;
case 5358524u:goto L51c3bc;
case 5358529u:goto L51c3c1;
case 5358534u:goto L51c3c6;
case 5358544u:goto L51c3d0;
case 5358548u:goto L51c3d4;
case 5358550u:goto L51c3d6;
default:goto out_flags;}
L51c3a0:steps+=5;
r1=LD(u32,4,(0u+r1),5358496u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5358498u);r4=p;}
r6=LD(u32,4,(8u+r4),5358499u);
{u32 x=r6,y=(LD(u32,4,(12u+r1),5358503u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L51c3d0;
L51c3ac:steps+=4;
r0=LD(u32,4,(8u+r1),5358508u);
r0=LD(u32,4,(0u+r0+(r6<<2)),5358511u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51c3d6;
L51c3b6:steps+=2;
{u32 x=LD(u8,1,(20u+r1),5358518u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51c3d6;
L51c3bc:steps+=1;
{u32 t=6827291u,p=r4-4;ST(u32,4,p,5358529u,5358524u);r4=p;pc=t;goto out;}
L51c3c1:steps+=2;
{u32 x=r6,y=(LD(u32,4,(12u+r0),5358529u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L51c3d4;
L51c3c6:steps+=4;
r1=LD(u32,4,(8u+r0),5358534u);
r0=LD(u32,4,(0u+r1+(r6<<2)),5358537u);
{u32 x=LD(u32,4,r4,5358540u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5358541u);r4+=8;goto out;}
L51c3d0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=5358518u;goto out_flags;}goto L51c3b6;}
L51c3d4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51c3d6:steps+=2;
{u32 x=LD(u32,4,r4,5358550u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5358551u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5358560u:goto L51c3e0;
default:goto out_flags;}
L51c3e0:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5358565u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5358576u:goto L51c3f0;
default:goto out_flags;}
L51c3f0:steps+=2;
ST(u32,4,(0u+r1),7231196u,5358576u);
{pc=LD(u32,4,r4,5358582u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5358592u:goto L51c400;
case 5358696u:goto L51c468;
case 5358706u:goto L51c472;
case 5358741u:goto L51c495;
case 5358752u:goto L51c4a0;
case 5358759u:goto L51c4a7;
case 5358768u:goto L51c4b0;
case 5358770u:goto L51c4b2;
case 5358772u:goto L51c4b4;
case 5358781u:goto L51c4bd;
case 5358784u:goto L51c4c0;
case 5358801u:goto L51c4d1;
case 5358834u:goto L51c4f2;
default:goto out_flags;}
L51c400:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5358592u);r4=p;}
{u32 x=7094203u,p=r4-4;ST(u32,4,p,x,5358594u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5358599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5358605u);r4=p;}
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5358612u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(144u+r4),r0,5358619u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5358626u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5358627u);r4=p;}
r0=LD(u32,4,(7721152u),5358628u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5358635u);r4=p;}
r0=(164u+r4);
ST(u32,4,(0u+X->fs),r0,5358643u);
r0=LD(u32,4,(188u+r4),5358649u);
r6=r1;
ST(u32,4,(16u+r4),r6,5358658u);
ST(u32,4,(4u+r6),r0,5358662u);
ST(u32,4,(172u+r4),0u,5358665u);
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,5358676u);r4=p;}
r1=(40u+r4);
ST(u32,4,(0u+r6),7231372u,5358685u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,5358696u,5358691u);r4=p;pc=t;goto out;}
L51c468:steps+=3;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5358700u);r4=p;}
{u32 t=6828227u,p=r4-4;ST(u32,4,p,5358706u,5358701u);r4=p;pc=t;goto out;}
L51c472:steps+=11;
r2=LD(u32,4,(0u+r0),5358706u);
ST(u32,4,(8u+r6),r2,5358708u);
r1=LD(u32,4,(4u+r0),5358711u);
ST(u32,4,(12u+r6),r1,5358714u);
r2=LD(u32,4,(8u+r0),5358717u);
ST(u32,4,(16u+r6),r2,5358720u);
r0=LD(u32,4,(12u+r0),5358723u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(36u+r4);
ST(u32,4,(20u+r6),r0,5358733u);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,5358741u,5358736u);r4=p;pc=t;goto out;}
L51c495:steps+=3;
r7=LD(u32,4,(180u+r4),5358741u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51c4d1;
L51c4a0:steps+=3;
r0=LD(u32,4,(20u+r6),5358752u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L51c4b2;
L51c4a7:steps+=3;
r1=LD(u32,4,(16u+r6),5358759u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5358762u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,5358768u,5358763u);r4=p;pc=t;goto out;}
L51c4b0:steps+=1;
goto L51c4bd;
L51c4b2:steps+=1;
if(!(sf^of))goto L51c4c0;
L51c4b4:steps+=3;
r2=LD(u32,4,(16u+r6),5358772u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5358775u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5358781u,5358776u);r4=p;pc=t;goto out;}
L51c4bd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51c4c0:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(184u+r4),5358784u)))<<0)&255u);
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(16u+r6),r7,5358793u);
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,5358798u);
L51c4d1:steps+=9;
r0=r6;
r1=LD(u32,4,(164u+r4),5358803u);
ST(u32,4,(0u+X->fs),r1,5358810u);
{u32 x=LD(u32,4,r4,5358817u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5358818u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5358819u);r4+=4;r6=x;}
r1=LD(u32,4,(144u+r4),5358820u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5358834u,5358829u);r4=p;pc=t;goto out;}
L51c4f2:steps+=2;
{u32 x=r4,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5358840u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5358848u:goto L51c500;
case 5358890u:goto L51c52a;
case 5358895u:goto L51c52f;
case 5358902u:goto L51c536;
case 5358921u:goto L51c549;
case 5358934u:goto L51c556;
case 5358936u:goto L51c558;
case 5358938u:goto L51c55a;
case 5358940u:goto L51c55c;
default:goto out_flags;}
L51c500:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5358848u);r4=p;}
{u32 x=7114123u,p=r4-4;ST(u32,4,p,x,5358850u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5358855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5358861u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5358862u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5358863u);r4=p;}
r0=LD(u32,4,(7721152u),5358864u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5358871u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5358876u);
r6=LD(u32,4,(28u+r4),5358882u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51c55c;
L51c52a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5358890u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51c55c;
L51c52f:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5358895u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5358902u,5358897u);r4=p;pc=t;goto out;}
L51c536:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,5358905u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5358911u);
if(zf)goto L51c558;
L51c549:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5358921u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5358923u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5358925u);r4=p;}
r1=r0;
{u32 t=5358592u,p=r4-4;ST(u32,4,p,5358934u,5358929u);r4=p;pc=t;goto out;}
L51c556:steps+=1;
goto L51c55a;
L51c558:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51c55a:steps+=1;
ST(u32,4,(0u+r6),r0,5358938u);
L51c55c:steps+=7;
r0=2u;
r1=LD(u32,4,(12u+r4),5358945u);
ST(u32,4,(0u+X->fs),r1,5358949u);
{u32 x=LD(u32,4,r4,5358956u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5358957u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5358961u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5358976u:goto L51c580;
case 5358992u:goto L51c590;
default:goto out_flags;}
L51c580:steps+=6;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5358979u);r4=p;}
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5358984u);r4=p;}
r6=r1;
{u32 t=6828227u,p=r4-4;ST(u32,4,p,5358992u,5358987u);r4=p;pc=t;goto out;}
L51c590:steps+=12;
r1=LD(u32,4,(0u+r0),5358992u);
ST(u32,4,(8u+r6),r1,5358994u);
r2=LD(u32,4,(4u+r0),5358997u);
ST(u32,4,(12u+r6),r2,5359000u);
r1=LD(u32,4,(8u+r0),5359003u);
ST(u32,4,(16u+r6),r1,5359006u);
r2=LD(u32,4,(12u+r0),5359009u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r6),r2,5359015u);
{u32 x=LD(u32,4,r4,5359018u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5359022u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5359040u:goto L51c5c0;
case 5359055u:goto L51c5cf;
default:goto out_flags;}
L51c5c0:steps+=5;
r0=LD(u8,1,(4u+r4),5359040u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5359048u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5359049u);r4=p;}
{u32 t=6827956u,p=r4-4;ST(u32,4,p,5359055u,5359050u);r4=p;pc=t;goto out;}
L51c5cf:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5359058u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5359072u:goto L51c5e0;
case 5359086u:goto L51c5ee;
case 5359090u:goto L51c5f2;
case 5359100u:goto L51c5fc;
case 5359112u:goto L51c608;
case 5359113u:goto L51c609;
default:goto out_flags;}
L51c5e0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5359072u);r4=p;}
r3=LD(u32,4,(12u+r4),5359073u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5359077u);r4=p;}
r6=LD(u32,4,(12u+r4),5359078u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51c609;
L51c5ee:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5359086u);r4=p;}
r7=(8u+r1);
L51c5f2:steps+=4;
r0=LD(u8,1,(0u+r6),5359090u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5359093u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5359094u);r4=p;}
{u32 t=6827956u,p=r4-4;ST(u32,4,p,5359100u,5359095u);r4=p;pc=t;goto out;}
L51c5fc:steps+=5;
ST(u8,1,(0u+r6),((r0>>0)&255u),5359100u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5359090u;goto out_flags;}goto L51c5f2;}
L51c608:steps+=1;
{u32 x=LD(u32,4,r4,5359112u);r4+=4;r7=x;}
L51c609:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5359115u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5359116u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5359117u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5359120u:goto L51c610;
case 5359135u:goto L51c61f;
default:goto out_flags;}
L51c610:steps+=5;
r0=LD(u8,1,(4u+r4),5359120u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5359128u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5359129u);r4=p;}
{u32 t=6826924u,p=r4-4;ST(u32,4,p,5359135u,5359130u);r4=p;pc=t;goto out;}
L51c61f:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5359138u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5359152u:goto L51c630;
case 5359166u:goto L51c63e;
case 5359170u:goto L51c642;
case 5359180u:goto L51c64c;
case 5359192u:goto L51c658;
case 5359193u:goto L51c659;
case 5359200u:goto L51c660;
default:goto out_flags;}
L51c630:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5359152u);r4=p;}
r3=LD(u32,4,(12u+r4),5359153u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5359157u);r4=p;}
r6=LD(u32,4,(12u+r4),5359158u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51c659;
L51c63e:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5359166u);r4=p;}
r7=(8u+r1);
L51c642:steps+=4;
r0=LD(u8,1,(0u+r6),5359170u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5359173u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5359174u);r4=p;}
{u32 t=6826924u,p=r4-4;ST(u32,4,p,5359180u,5359175u);r4=p;pc=t;goto out;}
L51c64c:steps+=5;
ST(u8,1,(0u+r6),((r0>>0)&255u),5359180u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5359170u;goto out_flags;}goto L51c642;}
L51c658:steps+=1;
{u32 x=LD(u32,4,r4,5359192u);r4+=4;r7=x;}
L51c659:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5359195u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5359196u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5359197u);r4+=12;goto out;}
L51c660:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),5359200u)))<<0)&255u);
{pc=LD(u32,4,r4,5359204u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5359216u:goto L51c670;
case 5359245u:goto L51c68d;
default:goto out_flags;}
L51c670:steps+=14;
r0=LD(u32,4,(8u+r4),5359216u);
r2=LD(u32,4,(4u+r4),5359220u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5359224u);r4=p;}
r6=LD(u32,4,(0u+r1),5359225u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5359227u);r4=p;}
r7=r0;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5359232u);r4=p;}
r7=LD(u32,4,(24u+r4),5359233u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5359237u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5359238u);r4=p;}
r0=LD(u32,4,(28u+r6),5359239u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5359242u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5359245u,5359243u);r4=p;pc=t;goto out;}
L51c68d:steps+=3;
{u32 x=LD(u32,4,r4,5359245u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5359246u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5359247u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5359264u:goto L51c6a0;
case 5359288u:goto L51c6b8;
case 5359293u:goto L51c6bd;
case 5359306u:goto L51c6ca;
case 5359328u:goto L51c6e0;
default:goto out_flags;}
L51c6a0:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5359264u);r4=p;}
r3=LD(u32,4,(8u+r4),5359265u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5359269u);r4=p;}
r5=LD(u32,4,(24u+r4),5359270u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5359274u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5359275u);r4=p;}
r7=LD(u32,4,(24u+r4),5359276u);
r6=r7;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L51c6bd;
L51c6b8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5359293u,5359288u);r4=p;pc=t;goto out;}
L51c6bd:steps+=6;
r0=LD(u32,4,(28u+r4),5359293u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5359297u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5359298u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5359299u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5359300u);r4=p;}
{u32 t=6896660u,p=r4-4;ST(u32,4,p,5359306u,5359301u);r4=p;pc=t;goto out;}
L51c6ca:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,5359311u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5359312u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5359313u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5359314u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5359315u);r4+=20;goto out;}
L51c6e0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),5359328u)))<<0)&255u);
{pc=LD(u32,4,r4,5359332u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5359344u:goto L51c6f0;
case 5359378u:goto L51c712;
default:goto out_flags;}
L51c6f0:steps+=16;
r0=LD(u32,4,(8u+r4),5359344u);
r2=LD(u32,4,(4u+r4),5359348u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5359352u);r4=p;}
r6=LD(u32,4,(0u+r1),5359353u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5359355u);r4=p;}
r7=r0;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5359360u);r4=p;}
r7=LD(u32,4,(28u+r4),5359361u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5359365u);r4=p;}
r7=LD(u32,4,(28u+r4),5359366u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5359370u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5359371u);r4=p;}
r0=LD(u32,4,(40u+r6),5359372u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5359375u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5359378u,5359376u);r4=p;pc=t;goto out;}
L51c712:steps+=3;
{u32 x=LD(u32,4,r4,5359378u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5359379u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5359380u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5359392u:goto L51c720;
case 5359416u:goto L51c738;
case 5359421u:goto L51c73d;
case 5359434u:goto L51c74a;
default:goto out_flags;}
L51c720:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5359392u);r4=p;}
r3=LD(u32,4,(8u+r4),5359393u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5359397u);r4=p;}
r5=LD(u32,4,(28u+r4),5359398u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5359402u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5359403u);r4=p;}
r7=LD(u32,4,(24u+r4),5359404u);
r6=r7;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L51c73d;
L51c738:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5359421u,5359416u);r4=p;pc=t;goto out;}
L51c73d:steps+=6;
r0=LD(u32,4,(32u+r4),5359421u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5359425u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5359426u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5359427u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5359428u);r4=p;}
{u32 t=6896660u,p=r4-4;ST(u32,4,p,5359434u,5359429u);r4=p;pc=t;goto out;}
L51c74a:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,5359439u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5359440u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5359441u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5359442u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5359443u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5359456u:goto L51c760;
case 5359472u:goto L51c770;
case 5359481u:goto L51c779;
case 5359483u:goto L51c77b;
case 5359485u:goto L51c77d;
case 5359494u:goto L51c786;
case 5359497u:goto L51c789;
case 5359510u:goto L51c796;
case 5359516u:goto L51c79c;
case 5359519u:goto L51c79f;
default:goto out_flags;}
L51c760:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5359456u);r4=p;}
r6=r1;
r0=LD(u32,4,(20u+r6),5359459u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),7231372u,5359464u);
if(((sf^of)|zf))goto L51c77b;
L51c770:steps+=3;
r0=LD(u32,4,(16u+r6),5359472u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5359475u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,5359481u,5359476u);r4=p;pc=t;goto out;}
L51c779:steps+=1;
goto L51c786;
L51c77b:steps+=1;
if(!(sf^of))goto L51c789;
L51c77d:steps+=3;
r1=LD(u32,4,(16u+r6),5359485u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5359488u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5359494u,5359489u);r4=p;pc=t;goto out;}
L51c786:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51c789:steps+=3;
{u32 x=LD(u8,1,(8u+r4),5359497u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),7231196u,5359502u);
if(zf)goto L51c79f;
L51c796:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5359510u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5359516u,5359511u);r4=p;pc=t;goto out;}
L51c79c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51c79f:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5359521u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5359522u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5359536u:goto L51c7b0;
case 5359560u:goto L51c7c8;
case 5359568u:goto L51c7d0;
case 5359574u:goto L51c7d6;
case 5359583u:goto L51c7df;
default:goto out_flags;}
L51c7b0:steps+=9;
r0=LD(u32,4,(36u+r1),5359536u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5359539u);r4=p;}
r6=LD(u32,4,(0u+r0),5359540u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5359542u);r4=p;}
r7=LD(u32,4,(12u+r4),5359543u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5359547u);r4=p;}
r1=(16u+r4);
ST(u32,4,(0u+r7),r6,5359553u);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,5359560u,5359555u);r4=p;pc=t;goto out;}
L51c7c8:steps+=3;
r0=LD(u32,4,(4u+r6),5359560u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L51c7d6;
L51c7d0:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,5359571u);
L51c7d6:steps+=2;
r1=(12u+r4);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,5359583u,5359578u);r4=p;pc=t;goto out;}
L51c7df:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,5359585u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5359586u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5359587u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5359600u:goto L51c7f0;
case 5359645u:goto L51c81d;
case 5359652u:goto L51c824;
case 5359661u:goto L51c82d;
case 5359666u:goto L51c832;
case 5359673u:goto L51c839;
case 5359685u:goto L51c845;
case 5359693u:goto L51c84d;
case 5359699u:goto L51c853;
case 5359708u:goto L51c85c;
case 5359717u:goto L51c865;
default:goto out_flags;}
L51c7f0:steps+=17;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5359600u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5359601u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5359602u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5359603u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5359608u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5359609u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5359610u);r4=p;}
ST(u32,4,(36u+r6),r5,5359611u);
ST(u32,4,(12u+r6),r5,5359614u);
ST(u32,4,(16u+r6),513u,5359617u);
ST(u32,4,(20u+r6),6u,5359624u);
ST(u32,4,(24u+r6),r5,5359631u);
ST(u32,4,(28u+r6),r5,5359634u);
ST(u32,4,(32u+r6),r5,5359637u);
{u32 t=4838592u,p=r4-4;ST(u32,4,p,5359645u,5359640u);r4=p;pc=t;goto out;}
L51c81d:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5359645u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5359652u,5359647u);r4=p;pc=t;goto out;}
L51c824:steps+=4;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51c865;
L51c82d:steps+=1;
{u32 t=6827589u,p=r4-4;ST(u32,4,p,5359666u,5359661u);r4=p;pc=t;goto out;}
L51c832:steps+=2;
ST(u32,4,(0u+r7),r0,5359666u);
{u32 t=6827291u,p=r4-4;ST(u32,4,p,5359673u,5359668u);r4=p;pc=t;goto out;}
L51c839:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5359673u);r4=p;}
r1=(20u+r4);
r3=r0;
{u32 t=6827905u,p=r4-4;ST(u32,4,p,5359685u,5359680u);r4=p;pc=t;goto out;}
L51c845:steps+=3;
r0=LD(u32,4,(4u+r3),5359685u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L51c853;
L51c84d:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r3),r0,5359696u);
L51c853:steps+=2;
r1=(16u+r4);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,5359708u,5359703u);r4=p;pc=t;goto out;}
L51c85c:steps+=7;
ST(u32,4,(36u+r6),r7,5359708u);
{u32 x=LD(u32,4,r4,5359711u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5359712u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5359713u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5359714u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5359715u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5359716u);r4+=4;goto out;}
L51c865:steps+=7;
{u32 x=LD(u32,4,r4,5359717u);r4+=4;r7=x;}
ST(u32,4,(36u+r6),r5,5359718u);
{u32 x=LD(u32,4,r4,5359721u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5359722u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5359723u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5359724u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5359725u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5359728u:goto L51c870;
case 5359744u:goto L51c880;
default:goto out_flags;}
L51c870:steps+=5;
r0=LD(u32,4,(8u+r4),5359728u);
r1=(u32)(i32)(i8)(LD(u8,1,(4u+r4),5359732u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5359737u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5359738u);r4=p;}
{u32 t=6911065u,p=r4-4;ST(u32,4,p,5359744u,5359739u);r4=p;pc=t;goto out;}
L51c880:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5359757u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51c890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5359760u:goto L51c890;
case 5359824u:goto L51c8d0;
case 5360067u:goto L51c9c3;
case 5360105u:goto L51c9e9;
case 5360120u:goto L51c9f8;
case 5360143u:goto L51ca0f;
case 5360155u:goto L51ca1b;
case 5360165u:goto L51ca25;
case 5360168u:goto L51ca28;
case 5360183u:goto L51ca37;
case 5360198u:goto L51ca46;
case 5360208u:goto L51ca50;
case 5360224u:goto L51ca60;
case 5360230u:goto L51ca66;
case 5360232u:goto L51ca68;
case 5360234u:goto L51ca6a;
case 5360288u:goto L51caa0;
case 5360298u:goto L51caaa;
case 5360311u:goto L51cab7;
case 5360320u:goto L51cac0;
case 5360329u:goto L51cac9;
case 5360348u:goto L51cadc;
case 5360377u:goto L51caf9;
default:goto out_flags;}
L51c890:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5359760u);r4=p;}
{u32 x=7140953u,p=r4-4;ST(u32,4,p,x,5359762u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5359767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5359773u);r4=p;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5359777u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,5359784u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5359788u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5359789u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5359790u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5359791u);r4=p;}
r0=LD(u32,4,(7721152u),5359792u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5359799u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5359804u);
r5=LD(u32,4,(88u+r4),5359810u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5359814u);r4=p;}
ST(u32,4,(28u+r4),r5,5359815u);
{u32 t=5539216u,p=r4-4;ST(u32,4,p,5359824u,5359819u);r4=p;pc=t;goto out;}
L51c8d0:steps+=44;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(80u+r4),r3,5359826u);
ST(u32,4,(0u+r5),7369692u,5359830u);
ST(u32,4,(4u+r5),7370120u,5359837u);
r0=15u;
ST(u32,4,(1632u+r5),r0,5359849u);
ST(u32,4,(1628u+r5),r3,5359855u);
ST(u8,1,(1612u+r5),((r3>>0)&255u),5359861u);
ST(u32,4,(1660u+r5),r0,5359867u);
ST(u32,4,(1656u+r5),r3,5359873u);
ST(u8,1,(1640u+r5),((r3>>0)&255u),5359879u);
ST(u32,4,(1688u+r5),r0,5359885u);
ST(u32,4,(1684u+r5),r3,5359891u);
ST(u8,1,(1668u+r5),((r3>>0)&255u),5359897u);
ST(u32,4,(1716u+r5),r0,5359903u);
ST(u32,4,(1712u+r5),r3,5359909u);
ST(u8,1,(1696u+r5),((r3>>0)&255u),5359915u);
r1=(1724u+r5);
ST(u32,4,(24u+r1),r0,5359927u);
ST(u32,4,(20u+r1),r3,5359930u);
ST(u8,1,(4u+r1),((r3>>0)&255u),5359933u);
ST(u32,4,(1788u+r5),r0,5359936u);
ST(u32,4,(1784u+r5),r3,5359942u);
ST(u8,1,(1768u+r5),((r3>>0)&255u),5359948u);
ST(u32,4,(1816u+r5),r0,5359954u);
ST(u32,4,(1812u+r5),r3,5359960u);
ST(u8,1,(1796u+r5),((r3>>0)&255u),5359966u);
ST(u32,4,(1844u+r5),r0,5359972u);
ST(u32,4,(1840u+r5),r3,5359978u);
ST(u8,1,(1824u+r5),((r3>>0)&255u),5359984u);
ST(u32,4,(1872u+r5),r0,5359990u);
ST(u32,4,(1868u+r5),r3,5359996u);
ST(u8,1,(1852u+r5),((r3>>0)&255u),5360002u);
ST(u8,1,(80u+r4),9u,5360008u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5360013u);r4=p;}
{u32 x=7368212u,p=r4-4;ST(u32,4,p,x,5360015u);r4=p;}
ST(u32,4,(7893224u),r5,5360020u);
ST(u32,4,(1880u+r5),r3,5360026u);
ST(u32,4,(1884u+r5),r3,5360032u);
ST(u8,1,(1888u+r5),((r3>>0)&255u),5360038u);
ST(u8,1,(1876u+r5),((r3>>0)&255u),5360044u);
ST(u8,1,(1877u+r5),((r3>>0)&255u),5360050u);
ST(u32,4,(1720u+r5),r3,5360056u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5360067u,5360062u);r4=p;pc=t;goto out;}
L51c9c3:steps+=8;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5360067u);r4=p;}
r6=(1300u+r5);
{u32 x=7368220u,p=r4-4;ST(u32,4,p,x,5360075u);r4=p;}
r1=r6;
ST(u8,1,(1756u+r5),((r3>>0)&255u),5360082u);
ST(u8,1,(1757u+r5),((r3>>0)&255u),5360088u);
ST(u32,4,(1752u+r5),r3,5360094u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5360105u,5360100u);r4=p;pc=t;goto out;}
L51c9e9:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5360105u);r4=p;}
r7=7368228u;
r6=(32u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5360120u,5360115u);r4=p;pc=t;goto out;}
L51c9f8:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5360123u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5360125u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5360126u);r4=p;}
r1=(1328u+r5);
ST(u8,1,(92u+r4),10u,5360133u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5360143u,5360138u);r4=p;pc=t;goto out;}
L51ca0f:steps+=3;
ST(u8,1,(80u+r4),9u,5360143u);
{u32 x=LD(u32,4,(52u+r4),5360148u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51ca28;
L51ca1b:steps+=3;
r0=LD(u32,4,(32u+r4),5360155u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5360159u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5360165u,5360160u);r4=p;pc=t;goto out;}
L51ca25:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ca28:steps+=4;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5360168u);r4=p;}
{u32 x=7324780u,p=r4-4;ST(u32,4,p,x,5360170u);r4=p;}
r1=(12u+r5);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5360183u,5360178u);r4=p;pc=t;goto out;}
L51ca37:steps+=4;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5360183u);r4=p;}
{u32 x=7368236u,p=r4-4;ST(u32,4,p,x,5360185u);r4=p;}
r1=(40u+r5);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5360198u,5360193u);r4=p;pc=t;goto out;}
L51ca46:steps+=2;
{u32 x=1356u,p=r4-4;ST(u32,4,p,x,5360198u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5360208u,5360203u);r4=p;pc=t;goto out;}
L51ca50:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,5360211u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(80u+r4),11u,5360217u);
if(zf)goto L51ca68;
L51ca60:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5360224u);r4=p;}
{u32 t=5422880u,p=r4-4;ST(u32,4,p,5360230u,5360225u);r4=p;pc=t;goto out;}
L51ca66:steps+=1;
goto L51ca6a;
L51ca68:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51ca6a:steps+=13;
ST(u8,1,(80u+r4),9u,5360234u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5360239u);r4=p;}
ST(u32,4,(1600u+r5),r0,5360241u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(60u+r4);
{u32 x=7297720u,p=r4-4;ST(u32,4,p,x,5360253u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5360258u);r4=p;}
ST(u32,4,(1604u+r5),r3,5360259u);
ST(u8,1,(284u+r5),((r3>>0)&255u),5360265u);
ST(u8,1,(68u+r4),((r3>>0)&255u),5360271u);
ST(u32,4,(69u+r4),r0,5360275u);
ST(u32,4,(73u+r4),r0,5360279u);
{u32 t=6912032u,p=r4-4;ST(u32,4,p,5360288u,5360283u);r4=p;pc=t;goto out;}
L51caa0:steps+=3;
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5360292u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,5360298u,5360293u);r4=p;pc=t;goto out;}
L51caaa:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1760u+r5),r0,5360303u);
if(zf)goto L51cadc;
L51cab7:steps+=3;
r0=7297728u;
r2=(1u+r0);

L51cac0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5360320u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5360320u;goto out_flags;}goto L51cac0;}
L51cac9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5360331u);r4=p;}
{u32 x=7297728u,p=r4-4;ST(u32,4,p,x,5360332u);r4=p;}
r1=(1764u+r5);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5360348u,5360343u);r4=p;pc=t;goto out;}
L51cadc:steps+=11;
r0=r5;
r1=LD(u32,4,(72u+r4),5360350u);
ST(u32,4,(0u+X->fs),r1,5360354u);
{u32 x=LD(u32,4,r4,5360361u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5360362u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5360363u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5360364u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5360365u);r4+=4;r3=x;}
r1=LD(u32,4,(48u+r4),5360366u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5360377u,5360372u);r4=p;pc=t;goto out;}
L51caf9:steps+=2;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5360380u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51cb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5360384u:goto L51cb00;
case 5360392u:goto L51cb08;
case 5360399u:goto L51cb0f;
case 5360405u:goto L51cb15;
case 5360408u:goto L51cb18;
default:goto out_flags;}
L51cb00:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5360384u);r4=p;}
r6=r1;
{u32 t=5360416u,p=r4-4;ST(u32,4,p,5360392u,5360387u);r4=p;pc=t;goto out;}
L51cb08:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5360392u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51cb18;
L51cb0f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5360399u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5360405u,5360400u);r4=p;pc=t;goto out;}
L51cb15:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51cb18:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5360410u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5360411u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51cb20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5360416u:goto L51cb20;
case 5360492u:goto L51cb6c;
case 5360500u:goto L51cb74;
case 5360510u:goto L51cb7e;
case 5360519u:goto L51cb87;
case 5360532u:goto L51cb94;
case 5360544u:goto L51cba0;
case 5360547u:goto L51cba3;
case 5360578u:goto L51cbc2;
case 5360590u:goto L51cbce;
case 5360593u:goto L51cbd1;
case 5360619u:goto L51cbeb;
case 5360631u:goto L51cbf7;
case 5360634u:goto L51cbfa;
case 5360660u:goto L51cc14;
case 5360672u:goto L51cc20;
case 5360675u:goto L51cc23;
case 5360701u:goto L51cc3d;
case 5360713u:goto L51cc49;
case 5360716u:goto L51cc4c;
case 5360742u:goto L51cc66;
case 5360754u:goto L51cc72;
case 5360757u:goto L51cc75;
case 5360783u:goto L51cc8f;
case 5360795u:goto L51cc9b;
case 5360798u:goto L51cc9e;
case 5360824u:goto L51ccb8;
case 5360836u:goto L51ccc4;
case 5360839u:goto L51ccc7;
case 5360865u:goto L51cce1;
case 5360877u:goto L51cced;
case 5360880u:goto L51ccf0;
case 5360913u:goto L51cd11;
default:goto out_flags;}
L51cb20:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5360416u);r4=p;}
{u32 x=7140758u,p=r4-4;ST(u32,4,p,x,5360418u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5360423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5360429u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5360430u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5360431u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5360432u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5360433u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5360434u);r4=p;}
r0=LD(u32,4,(7721152u),5360435u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5360442u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5360447u);
r6=r1;
ST(u32,4,(20u+r4),r6,5360455u);
ST(u32,4,(0u+r6),7369692u,5360459u);
ST(u32,4,(4u+r6),7370120u,5360465u);
ST(u32,4,(32u+r4),9u,5360472u);
r1=LD(u32,4,(1604u+r6),5360480u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51cb74;
L51cb6c:steps+=4;
r0=LD(u32,4,(0u+r1),5360492u);
r2=LD(u32,4,(0u+r0),5360494u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5360496u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5360500u,5360498u);r4=p;pc=t;goto out;}
L51cb74:steps+=3;
r1=LD(u32,4,(1600u+r6),5360500u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51cb87;
L51cb7e:steps+=4;
r0=LD(u32,4,(0u+r1),5360510u);
r2=LD(u32,4,(4u+r0),5360512u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5360515u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5360519u,5360517u);r4=p;pc=t;goto out;}
L51cb87:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(1872u+r6),5360524u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51cba3;
L51cb94:steps+=3;
r0=LD(u32,4,(1852u+r6),5360532u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5360538u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5360544u,5360539u);r4=p;pc=t;goto out;}
L51cba0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51cba3:steps+=6;
r7=15u;
ST(u32,4,(1872u+r6),r7,5360552u);
ST(u32,4,(1868u+r6),r3,5360558u);
ST(u8,1,(1852u+r6),((r3>>0)&255u),5360564u);
{u32 x=LD(u32,4,(1844u+r6),5360570u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51cbd1;
L51cbc2:steps+=3;
r0=LD(u32,4,(1824u+r6),5360578u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5360584u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5360590u,5360585u);r4=p;pc=t;goto out;}
L51cbce:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51cbd1:steps+=5;
ST(u32,4,(1844u+r6),r7,5360593u);
ST(u32,4,(1840u+r6),r3,5360599u);
ST(u8,1,(1824u+r6),((r3>>0)&255u),5360605u);
{u32 x=LD(u32,4,(1816u+r6),5360611u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51cbfa;
L51cbeb:steps+=3;
r0=LD(u32,4,(1796u+r6),5360619u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5360625u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5360631u,5360626u);r4=p;pc=t;goto out;}
L51cbf7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51cbfa:steps+=5;
ST(u32,4,(1816u+r6),r7,5360634u);
ST(u32,4,(1812u+r6),r3,5360640u);
ST(u8,1,(1796u+r6),((r3>>0)&255u),5360646u);
{u32 x=LD(u32,4,(1788u+r6),5360652u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51cc23;
L51cc14:steps+=3;
r0=LD(u32,4,(1768u+r6),5360660u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5360666u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5360672u,5360667u);r4=p;pc=t;goto out;}
L51cc20:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51cc23:steps+=5;
ST(u32,4,(1788u+r6),r7,5360675u);
ST(u32,4,(1784u+r6),r3,5360681u);
ST(u8,1,(1768u+r6),((r3>>0)&255u),5360687u);
{u32 x=LD(u32,4,(1748u+r6),5360693u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51cc4c;
L51cc3d:steps+=3;
r0=LD(u32,4,(1728u+r6),5360701u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5360707u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5360713u,5360708u);r4=p;pc=t;goto out;}
L51cc49:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51cc4c:steps+=5;
ST(u32,4,(1748u+r6),r7,5360716u);
ST(u32,4,(1744u+r6),r3,5360722u);
ST(u8,1,(1728u+r6),((r3>>0)&255u),5360728u);
{u32 x=LD(u32,4,(1716u+r6),5360734u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51cc75;
L51cc66:steps+=3;
r0=LD(u32,4,(1696u+r6),5360742u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5360748u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5360754u,5360749u);r4=p;pc=t;goto out;}
L51cc72:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51cc75:steps+=5;
ST(u32,4,(1716u+r6),r7,5360757u);
ST(u32,4,(1712u+r6),r3,5360763u);
ST(u8,1,(1696u+r6),((r3>>0)&255u),5360769u);
{u32 x=LD(u32,4,(1688u+r6),5360775u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51cc9e;
L51cc8f:steps+=3;
r0=LD(u32,4,(1668u+r6),5360783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5360789u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5360795u,5360790u);r4=p;pc=t;goto out;}
L51cc9b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51cc9e:steps+=5;
ST(u32,4,(1688u+r6),r7,5360798u);
ST(u32,4,(1684u+r6),r3,5360804u);
ST(u8,1,(1668u+r6),((r3>>0)&255u),5360810u);
{u32 x=LD(u32,4,(1660u+r6),5360816u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51ccc7;
L51ccb8:steps+=3;
r0=LD(u32,4,(1640u+r6),5360824u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5360830u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5360836u,5360831u);r4=p;pc=t;goto out;}
L51ccc4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ccc7:steps+=5;
ST(u32,4,(1660u+r6),r7,5360839u);
ST(u32,4,(1656u+r6),r3,5360845u);
ST(u8,1,(1640u+r6),((r3>>0)&255u),5360851u);
{u32 x=LD(u32,4,(1632u+r6),5360857u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51ccf0;
L51cce1:steps+=3;
r0=LD(u32,4,(1612u+r6),5360865u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5360871u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5360877u,5360872u);r4=p;pc=t;goto out;}
L51cced:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ccf0:steps+=6;
ST(u32,4,(1632u+r6),r7,5360880u);
ST(u32,4,(1628u+r6),r3,5360886u);
r1=r6;
ST(u8,1,(1612u+r6),((r3>>0)&255u),5360894u);
ST(u32,4,(32u+r4),4294967295u,5360900u);
{u32 t=5542992u,p=r4-4;ST(u32,4,p,5360913u,5360908u);r4=p;pc=t;goto out;}
L51cd11:steps+=9;
r1=LD(u32,4,(24u+r4),5360913u);
ST(u32,4,(0u+X->fs),r1,5360917u);
{u32 x=LD(u32,4,r4,5360924u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5360925u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5360926u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5360927u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5360928u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5360932u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51cd30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5360944u:goto L51cd30;
case 5361060u:goto L51cda4;
case 5361081u:goto L51cdb9;
case 5361100u:goto L51cdcc;
case 5361110u:goto L51cdd6;
case 5361113u:goto L51cdd9;
case 5361155u:goto L51ce03;
case 5361177u:goto L51ce19;
case 5361183u:goto L51ce1f;
case 5361193u:goto L51ce29;
case 5361196u:goto L51ce2c;
case 5361244u:goto L51ce5c;
case 5361246u:goto L51ce5e;
case 5361251u:goto L51ce63;
case 5361261u:goto L51ce6d;
case 5361266u:goto L51ce72;
case 5361269u:goto L51ce75;
case 5361275u:goto L51ce7b;
case 5361289u:goto L51ce89;
case 5361299u:goto L51ce93;
case 5361306u:goto L51ce9a;
case 5361325u:goto L51cead;
case 5361330u:goto L51ceb2;
case 5361335u:goto L51ceb7;
case 5361340u:goto L51cebc;
case 5361345u:goto L51cec1;
case 5361350u:goto L51cec6;
case 5361353u:goto L51cec9;
case 5361362u:goto L51ced2;
case 5361366u:goto L51ced6;
case 5361372u:goto L51cedc;
case 5361388u:goto L51ceec;
case 5361397u:goto L51cef5;
case 5361423u:goto L51cf0f;
case 5361428u:goto L51cf14;
case 5361442u:goto L51cf22;
case 5361497u:goto L51cf59;
case 5361508u:goto L51cf64;
case 5361510u:goto L51cf66;
case 5361515u:goto L51cf6b;
case 5361522u:goto L51cf72;
case 5361543u:goto L51cf87;
case 5361550u:goto L51cf8e;
case 5361554u:goto L51cf92;
case 5361559u:goto L51cf97;
case 5361575u:goto L51cfa7;
case 5361582u:goto L51cfae;
case 5361592u:goto L51cfb8;
case 5361612u:goto L51cfcc;
case 5361631u:goto L51cfdf;
case 5361655u:goto L51cff7;
case 5361671u:goto L51d007;
case 5361693u:goto L51d01d;
case 5361732u:goto L51d044;
case 5361748u:goto L51d054;
case 5361762u:goto L51d062;
case 5361771u:goto L51d06b;
case 5361780u:goto L51d074;
case 5361794u:goto L51d082;
case 5361807u:goto L51d08f;
case 5361810u:goto L51d092;
case 5361848u:goto L51d0b8;
case 5361861u:goto L51d0c5;
case 5361864u:goto L51d0c8;
case 5361895u:goto L51d0e7;
case 5361904u:goto L51d0f0;
case 5361939u:goto L51d113;
default:goto out_flags;}
L51cd30:steps+=30;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5360944u);r4=p;}
{u32 x=7094143u,p=r4-4;ST(u32,4,p,x,5360946u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5360951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5360957u);r4=p;}
{u32 x=r4,y=(196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5360964u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(192u+r4),r0,5360971u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5360978u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5360979u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5360980u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5360981u);r4=p;}
r0=LD(u32,4,(7721152u),5360982u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5360989u);r4=p;}
r0=(216u+r4);
ST(u32,4,(0u+X->fs),r0,5360997u);
r0=LD(u32,4,(232u+r4),5361003u);
r5=LD(u32,4,(236u+r4),5361010u);
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5361017u);r4=p;}
ST(u32,4,(36u+r4),r1,5361019u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=15u;
{u32 x=7368252u,p=r4-4;ST(u32,4,p,x,5361030u);r4=p;}
r1=(48u+r4);
ST(u32,4,(36u+r4),r0,5361039u);
ST(u32,4,(72u+r4),r6,5361043u);
ST(u32,4,(68u+r4),r3,5361047u);
ST(u8,1,(52u+r4),((r3>>0)&255u),5361051u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5361060u,5361055u);r4=p;pc=t;goto out;}
L51cda4:steps+=5;
r2=(40u+r4);
ST(u32,4,(224u+r4),r3,5361064u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5361071u);r4=p;}
r3=(100u+r4);
{u32 t=6101488u,p=r4-4;ST(u32,4,p,5361081u,5361076u);r4=p;pc=t;goto out;}
L51cdb9:steps+=4;
r7=16u;
ST(u8,1,(224u+r4),2u,5361086u);
{u32 x=LD(u32,4,(64u+r4),5361094u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51cdd9;
L51cdcc:steps+=3;
r0=LD(u32,4,(44u+r4),5361100u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5361104u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5361110u,5361105u);r4=p;pc=t;goto out;}
L51cdd6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51cdd9:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5361115u);r4=p;}
{u32 x=7368280u,p=r4-4;ST(u32,4,p,x,5361117u);r4=p;}
r1=(76u+r4);
ST(u32,4,(72u+r4),r6,5361126u);
ST(u32,4,(68u+r4),r0,5361130u);
ST(u8,1,(52u+r4),((r0>>0)&255u),5361134u);
ST(u32,4,(100u+r4),r6,5361138u);
ST(u32,4,(96u+r4),r0,5361142u);
ST(u8,1,(80u+r4),((r0>>0)&255u),5361146u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5361155u,5361150u);r4=p;pc=t;goto out;}
L51ce03:steps+=5;
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5361159u);r4=p;}
r3=(44u+r4);
ST(u8,1,(228u+r4),3u,5361164u);
{u32 t=6101488u,p=r4-4;ST(u32,4,p,5361177u,5361172u);r4=p;pc=t;goto out;}
L51ce19:steps+=2;
{u32 x=LD(u32,4,(92u+r4),5361177u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51ce2c;
L51ce1f:steps+=3;
r2=LD(u32,4,(72u+r4),5361183u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5361187u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5361193u,5361188u);r4=p;pc=t;goto out;}
L51ce29:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ce2c:steps+=9;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(208u+r4),r6,5361198u);
ST(u32,4,(204u+r4),r7,5361205u);
ST(u8,1,(188u+r4),0u,5361212u);
ST(u8,1,(224u+r4),6u,5361220u);
r0=LD(u32,4,(20u+r5),5361228u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),0u,5361233u);
if(!cf)goto L51cf22;
L51ce5c:steps+=1;
if((cf|zf))goto L51ce63;
L51ce5e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5361251u,5361246u);r4=p;pc=t;goto out;}
L51ce63:steps+=3;
r3=16u;
{u32 x=LD(u32,4,(24u+r5),5361256u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51ce72;
L51ce6d:steps+=2;
r0=LD(u32,4,(4u+r5),5361261u);
goto L51ce75;
L51ce72:steps+=1;
r0=(4u+r5);
L51ce75:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r7<<0)),5361269u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51ce93;
L51ce7b:steps+=2;
{u32 x=LD(u32,4,(204u+r4),5361275u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51cf14;
L51ce89:steps+=2;
ST(u8,1,(27u+r4),1u,5361289u);
goto L51cf14;
L51ce93:steps+=2;
{u32 x=LD(u8,1,(27u+r4),5361299u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ceb2;
L51ce9a:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5361306u);r4=p;}
{u32 x=7314436u,p=r4-4;ST(u32,4,p,x,5361308u);r4=p;}
r1=(192u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5361325u,5361320u);r4=p;pc=t;goto out;}
L51cead:steps+=1;
ST(u8,1,(27u+r4),0u,5361325u);
L51ceb2:steps+=2;
{u32 x=r7,y=(LD(u32,4,(20u+r5),5361330u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51cebc;
L51ceb7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5361340u,5361335u);r4=p;pc=t;goto out;}
L51cebc:steps+=2;
{u32 x=LD(u32,4,(24u+r5),5361340u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51cec6;
L51cec1:steps+=2;
r0=LD(u32,4,(4u+r5),5361345u);
goto L51cec9;
L51cec6:steps+=1;
r0=(4u+r5);
L51cec9:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r7<<0)),5361353u)))<<0)&255u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(r0&4294967040u)|((((u32)(128u))<<0)&255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L51ced2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51cedc;
L51ced6:steps+=1;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(7297449u+r1),5361366u)))<<0)&255u);
L51cedc:steps+=5;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(0u+r6+(r6<<0));
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(7297448u+r1),5361378u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5361362u;goto out_flags;}goto L51ced2;}
L51ceec:steps+=3;
r0=(u32)(i32)(i8)(((r2>>0)&255u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5361391u);r4=p;}
{u32 t=6905258u,p=r4-4;ST(u32,4,p,5361397u,5361392u);r4=p;pc=t;goto out;}
L51cef5:steps+=7;
ST(u8,1,(40u+r4),((r0>>0)&255u),5361397u);
r1=LD(u32,4,(40u+r4),5361401u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5361408u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5361409u);r4=p;}
r1=(192u+r4);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5361423u,5361418u);r4=p;pc=t;goto out;}
L51cf0f:steps+=1;
r6=15u;
L51cf14:steps+=4;
r0=LD(u32,4,(20u+r5),5361428u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5361251u;goto out_flags;}goto L51ce63;}
L51cf22:steps+=12;
ST(u32,4,(180u+r4),r6,5361442u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(176u+r4),r6,5361451u);
ST(u8,1,(160u+r4),0u,5361458u);
r2=LD(u32,4,(28u+r4),5361466u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5361470u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5361472u);r4=p;}
{u32 x=r2,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5361476u);r4=p;}
r1=(168u+r4);
ST(u8,1,(236u+r4),7u,5361484u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5361497u,5361492u);r4=p;pc=t;goto out;}
L51cf59:steps+=3;
r0=LD(u32,4,(176u+r4),5361497u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L51cfcc;
L51cf64:steps+=1;
if((cf|zf))goto L51cf72;
L51cf66:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5361515u,5361510u);r4=p;pc=t;goto out;}
L51cf6b:steps+=1;
r0=LD(u32,4,(176u+r4),5361515u);
L51cf72:steps+=4;
r3=LD(u32,4,(160u+r4),5361522u);
r7=16u;
{u32 x=LD(u32,4,(180u+r4),5361534u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L51cf8e;
L51cf87:steps+=1;
r3=(160u+r4);
L51cf8e:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51cf97;
L51cf92:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5361559u,5361554u);r4=p;pc=t;goto out;}
L51cf97:steps+=3;
{u32 x=LD(u32,4,(180u+r4),5361559u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(160u+r4),5361566u);
if(!cf)goto L51cfae;
L51cfa7:steps+=1;
r7=(160u+r4);
L51cfae:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r3+(r6<<0)),5361582u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5361586u);r4=p;}
{u32 t=6905258u,p=r4-4;ST(u32,4,p,5361592u,5361587u);r4=p;pc=t;goto out;}
L51cfb8:steps+=6;
ST(u8,1,(0u+r7+(r6<<0)),((r0>>0)&255u),5361592u);
r0=LD(u32,4,(180u+r4),5361595u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5361522u;goto out_flags;}goto L51cf72;}
L51cfcc:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5361612u);r4=p;}
{u32 x=7314440u,p=r4-4;ST(u32,4,p,x,5361614u);r4=p;}
r1=(192u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5361631u,5361626u);r4=p;pc=t;goto out;}
L51cfdf:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5361631u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5361633u);r4=p;}
r1=(164u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5361642u);r4=p;}
r1=(196u+r4);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5361655u,5361650u);r4=p;pc=t;goto out;}
L51cff7:steps+=3;
r0=(184u+r4);
r1=(116u+r4);
{u32 t=6106544u,p=r4-4;ST(u32,4,p,5361671u,5361666u);r4=p;pc=t;goto out;}
L51d007:steps+=5;
r3=LD(u32,4,(32u+r4),5361671u);
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5361679u);r4=p;}
ST(u8,1,(228u+r4),8u,5361680u);
{u32 t=6106624u,p=r4-4;ST(u32,4,p,5361693u,5361688u);r4=p;pc=t;goto out;}
L51d01d:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5361700u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5361705u);r4=p;}
r2=(144u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5361713u);r4=p;}
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5361718u);r4=p;}
ST(u8,1,(240u+r4),9u,5361719u);
{u32 t=6105840u,p=r4-4;ST(u32,4,p,5361732u,5361727u);r4=p;pc=t;goto out;}
L51d044:steps+=3;
r1=(116u+r4);
r0=(136u+r4);
{u32 t=6103232u,p=r4-4;ST(u32,4,p,5361748u,5361743u);r4=p;pc=t;goto out;}
L51d054:steps+=3;
r1=(136u+r4);
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=6101728u,p=r4-4;ST(u32,4,p,5361762u,5361757u);r4=p;pc=t;goto out;}
L51d062:steps+=2;
r1=(68u+r4);
{u32 t=6101728u,p=r4-4;ST(u32,4,p,5361771u,5361766u);r4=p;pc=t;goto out;}
L51d06b:steps+=2;
r1=(116u+r4);
{u32 t=6101728u,p=r4-4;ST(u32,4,p,5361780u,5361775u);r4=p;pc=t;goto out;}
L51d074:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(180u+r4),5361785u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51d092;
L51d082:steps+=3;
r1=LD(u32,4,(160u+r4),5361794u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5361801u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5361807u,5361802u);r4=p;pc=t;goto out;}
L51d08f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51d092:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(208u+r4),5361812u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=15u;
ST(u32,4,(180u+r4),r5,5361824u);
ST(u32,4,(176u+r4),r6,5361831u);
ST(u8,1,(160u+r4),0u,5361838u);
if(cf)goto L51d0c8;
L51d0b8:steps+=3;
r2=LD(u32,4,(188u+r4),5361848u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5361855u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5361861u,5361856u);r4=p;pc=t;goto out;}
L51d0c5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51d0c8:steps+=5;
r1=(40u+r4);
ST(u32,4,(208u+r4),r5,5361868u);
ST(u32,4,(204u+r4),r6,5361875u);
ST(u8,1,(188u+r4),0u,5361882u);
{u32 t=6101728u,p=r4-4;ST(u32,4,p,5361895u,5361890u);r4=p;pc=t;goto out;}
L51d0e7:steps+=2;
r1=(96u+r4);
{u32 t=6101728u,p=r4-4;ST(u32,4,p,5361904u,5361899u);r4=p;pc=t;goto out;}
L51d0f0:steps+=11;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(216u+r4),5361906u);
ST(u32,4,(0u+X->fs),r1,5361913u);
{u32 x=LD(u32,4,r4,5361920u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5361921u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5361922u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5361923u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5361924u);r4+=4;r3=x;}
r1=LD(u32,4,(192u+r4),5361925u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5361939u,5361934u);r4=p;pc=t;goto out;}
L51d113:steps+=2;
{u32 x=r4,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5361945u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51d120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5361952u:goto L51d120;
case 5361959u:goto L51d127;
case 5361969u:goto L51d131;
case 5361972u:goto L51d134;
case 5361997u:goto L51d14d;
case 5362007u:goto L51d157;
case 5362008u:goto L51d158;
default:goto out_flags;}
L51d120:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5361952u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51d134;
L51d127:steps+=3;
r0=LD(u32,4,(8u+r4),5361959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5361963u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5361969u,5361964u);r4=p;pc=t;goto out;}
L51d131:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51d134:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r4),5361974u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),15u,5361979u);
ST(u32,4,(24u+r4),r0,5361987u);
ST(u8,1,(8u+r4),((r0>>0)&255u),5361991u);
if(cf)goto L51d158;
L51d14d:steps+=3;
r1=LD(u32,4,(36u+r4),5361997u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5362001u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5362007u,5362002u);r4=p;pc=t;goto out;}
L51d157:steps+=1;
{u32 x=LD(u32,4,r4,5362007u);r4+=4;r1=x;}
L51d158:steps+=1;
{pc=LD(u32,4,r4,5362008u);r4+=60;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51d160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5362016u:goto L51d160;
case 5362040u:goto L51d178;
case 5362121u:goto L51d1c9;
case 5362129u:goto L51d1d1;
case 5362168u:goto L51d1f8;
case 5362184u:goto L51d208;
case 5362205u:goto L51d21d;
case 5362215u:goto L51d227;
case 5362220u:goto L51d22c;
case 5362223u:goto L51d22f;
case 5362230u:goto L51d236;
case 5362244u:goto L51d244;
case 5362253u:goto L51d24d;
case 5362266u:goto L51d25a;
case 5362269u:goto L51d25d;
case 5362299u:goto L51d27b;
case 5362309u:goto L51d285;
case 5362312u:goto L51d288;
case 5362342u:goto L51d2a6;
case 5362352u:goto L51d2b0;
case 5362357u:goto L51d2b5;
case 5362376u:goto L51d2c8;
case 5362381u:goto L51d2cd;
case 5362391u:goto L51d2d7;
case 5362400u:goto L51d2e0;
case 5362412u:goto L51d2ec;
case 5362422u:goto L51d2f6;
case 5362432u:goto L51d300;
case 5362442u:goto L51d30a;
case 5362452u:goto L51d314;
case 5362462u:goto L51d31e;
case 5362506u:goto L51d34a;
case 5362519u:goto L51d357;
case 5362534u:goto L51d366;
case 5362546u:goto L51d372;
case 5362576u:goto L51d390;
case 5362591u:goto L51d39f;
case 5362603u:goto L51d3ab;
case 5362633u:goto L51d3c9;
case 5362648u:goto L51d3d8;
case 5362660u:goto L51d3e4;
case 5362690u:goto L51d402;
case 5362705u:goto L51d411;
case 5362717u:goto L51d41d;
case 5362731u:goto L51d42b;
case 5362739u:goto L51d433;
case 5362752u:goto L51d440;
case 5362761u:goto L51d449;
case 5362776u:goto L51d458;
case 5362778u:goto L51d45a;
case 5362784u:goto L51d460;
case 5362789u:goto L51d465;
case 5362792u:goto L51d468;
case 5362807u:goto L51d477;
case 5362814u:goto L51d47e;
case 5362818u:goto L51d482;
case 5362831u:goto L51d48f;
case 5362846u:goto L51d49e;
case 5362863u:goto L51d4af;
case 5362869u:goto L51d4b5;
case 5362872u:goto L51d4b8;
case 5362890u:goto L51d4ca;
case 5362918u:goto L51d4e6;
case 5362936u:goto L51d4f8;
case 5362946u:goto L51d502;
case 5362949u:goto L51d505;
case 5362972u:goto L51d51c;
case 5362986u:goto L51d52a;
case 5362993u:goto L51d531;
case 5363017u:goto L51d549;
case 5363025u:goto L51d551;
case 5363080u:goto L51d588;
case 5363084u:goto L51d58c;
case 5363105u:goto L51d5a1;
case 5363114u:goto L51d5aa;
case 5363134u:goto L51d5be;
case 5363178u:goto L51d5ea;
case 5363182u:goto L51d5ee;
case 5363203u:goto L51d603;
case 5363212u:goto L51d60c;
case 5363232u:goto L51d620;
case 5363269u:goto L51d645;
case 5363273u:goto L51d649;
case 5363283u:goto L51d653;
case 5363320u:goto L51d678;
case 5363324u:goto L51d67c;
case 5363334u:goto L51d686;
case 5363345u:goto L51d691;
case 5363354u:goto L51d69a;
case 5363367u:goto L51d6a7;
case 5363370u:goto L51d6aa;
case 5363403u:goto L51d6cb;
case 5363412u:goto L51d6d4;
case 5363429u:goto L51d6e5;
case 5363446u:goto L51d6f6;
case 5363474u:goto L51d712;
default:goto out_flags;}
L51d160:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5362016u);r4=p;}
{u32 x=7094012u,p=r4-4;ST(u32,4,p,x,5362018u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5362023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5362029u);r4=p;}
r0=197552u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,5362040u,5362035u);r4=p;pc=t;goto out;}
L51d178:steps+=20;
r0=LD(u32,4,(7721152u),5362040u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(197544u+r4),r0,5362047u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5362054u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5362055u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5362056u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5362057u);r4=p;}
r0=LD(u32,4,(7721152u),5362058u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5362065u);r4=p;}
r0=(197572u+r4);
ST(u32,4,(0u+X->fs),r0,5362073u);
r0=LD(u32,4,(197592u+r4),5362079u);
r3=LD(u32,4,(197588u+r4),5362086u);
ST(u32,4,(56u+r4),r0,5362093u);
r0=LD(u32,4,(197596u+r4),5362097u);
ST(u32,4,(60u+r4),r1,5362104u);
ST(u32,4,(64u+r4),r2,5362108u);
ST(u32,4,(52u+r4),r0,5362112u);
{u32 t=5446112u,p=r4-4;ST(u32,4,p,5362121u,5362116u);r4=p;pc=t;goto out;}
L51d1c9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51d2b5;
L51d1d1:steps+=9;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5362129u);r4=p;}
r7=15u;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7356096u,p=r4-4;ST(u32,4,p,x,5362138u);r4=p;}
r1=(104u+r4);
ST(u32,4,(128u+r4),r7,5362147u);
ST(u32,4,(124u+r4),r6,5362154u);
ST(u8,1,(108u+r4),0u,5362158u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5362168u,5362163u);r4=p;pc=t;goto out;}
L51d1f8:steps+=3;
ST(u32,4,(197580u+r4),r6,5362168u);
r6=(68u+r4);
{u32 t=5446288u,p=r4-4;ST(u32,4,p,5362184u,5362179u);r4=p;pc=t;goto out;}
L51d208:steps+=4;
r2=(96u+r4);
r6=(124u+r4);
ST(u8,1,(197580u+r4),1u,5362192u);
{u32 t=5450112u,p=r4-4;ST(u32,4,p,5362205u,5362200u);r4=p;pc=t;goto out;}
L51d21d:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(24u+r0),5362210u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51d22c;
L51d227:steps+=2;
r1=LD(u32,4,(4u+r0),5362215u);
goto L51d22f;
L51d22c:steps+=1;
r1=(4u+r0);
L51d22f:steps+=1;
r2=(180u+r4);
L51d236:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5362230u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),5362232u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5362230u;goto out_flags;}goto L51d236;}
L51d244:steps+=2;
{u32 x=LD(u32,4,(148u+r4),5362244u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51d25d;
L51d24d:steps+=3;
r1=LD(u32,4,(128u+r4),5362253u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5362260u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5362266u,5362261u);r4=p;pc=t;goto out;}
L51d25a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51d25d:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(92u+r4),5362271u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r7,5362275u);
ST(u32,4,(144u+r4),r6,5362282u);
ST(u8,1,(128u+r4),0u,5362289u);
if(cf)goto L51d288;
L51d27b:steps+=3;
r2=LD(u32,4,(72u+r4),5362299u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5362303u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5362309u,5362304u);r4=p;pc=t;goto out;}
L51d285:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51d288:steps+=6;
ST(u32,4,(197580u+r4),4294967295u,5362312u);
{u32 x=LD(u32,4,(120u+r4),5362323u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r7,5362327u);
ST(u32,4,(88u+r4),r6,5362331u);
ST(u8,1,(72u+r4),0u,5362335u);
if(cf)goto L51d2cd;
L51d2a6:steps+=3;
r0=LD(u32,4,(100u+r4),5362342u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5362346u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5362352u,5362347u);r4=p;pc=t;goto out;}
L51d2b0:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L51d2cd;
L51d2b5:steps+=4;
{u32 x=260u,p=r4-4;ST(u32,4,p,x,5362357u);r4=p;}
r1=(184u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5362369u);r4=p;}
{u32 t=LD(u32,4,(7229796u),5362370u),p=r4-4;ST(u32,4,p,5362376u,5362370u);r4=p;pc=t;goto out;}
L51d2c8:steps+=1;
r5=16u;
L51d2cd:steps+=2;
r0=(180u+r4);
r2=(1u+r0);
L51d2d7:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5362391u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5362391u;goto out_flags;}goto L51d2d7;}
L51d2e0:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(179u+r4+(r0<<0)),5362402u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51d30a;
L51d2ec:steps+=2;
r7=(180u+r4);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L51d2f6:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r7),5362422u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5362422u;goto out_flags;}goto L51d2f6;}
L51d300:steps+=2;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(7357052u),5362432u)))<<0)&65535u);
ST(u16,2,(0u+r7),((r2>>0)&65535u),5362439u);
L51d30a:steps+=2;
r0=(180u+r4);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51d314:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r0),5362452u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5362452u;goto out_flags;}goto L51d314;}
L51d31e:steps+=10;
r1=LD(u32,4,(7368284u),5362462u);
r2=LD(u32,4,(7368288u),5362468u);
ST(u32,4,(0u+r0),r1,5362474u);
r1=LD(u32,4,(7368292u),5362476u);
ST(u32,4,(4u+r0),r2,5362482u);
r2=(180u+r4);
{u32 x=7353056u,p=r4-4;ST(u32,4,p,x,5362492u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5362497u);r4=p;}
ST(u32,4,(8u+r0),r1,5362498u);
{u32 t=6902215u,p=r4-4;ST(u32,4,p,5362506u,5362501u);r4=p;pc=t;goto out;}
L51d34a:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51d4b8;
L51d357:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5362519u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5362520u);r4=p;}
r0=(32u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5362526u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5362528u);r4=p;}
{u32 t=6904951u,p=r4-4;ST(u32,4,p,5362534u,5362529u);r4=p;pc=t;goto out;}
L51d366:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51d4af;
L51d372:steps+=8;
r0=LD(u16,2,(24u+r4),5362546u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5362551u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5362552u);r4=p;}
r1=(964u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5362560u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5362562u);r4=p;}
ST(u8,1,(972u+r4+(r0<<0)),0u,5362563u);
{u32 t=6904951u,p=r4-4;ST(u32,4,p,5362576u,5362571u);r4=p;pc=t;goto out;}
L51d390:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5362576u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5362577u);r4=p;}
r2=(48u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5362583u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5362585u);r4=p;}
{u32 t=6904951u,p=r4-4;ST(u32,4,p,5362591u,5362586u);r4=p;pc=t;goto out;}
L51d39f:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51d4af;
L51d3ab:steps+=8;
r0=LD(u16,2,(24u+r4),5362603u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5362608u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5362609u);r4=p;}
ST(u8,1,(66500u+r4+(r0<<0)),0u,5362610u);
r0=(66500u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5362625u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5362627u);r4=p;}
{u32 t=6904951u,p=r4-4;ST(u32,4,p,5362633u,5362628u);r4=p;pc=t;goto out;}
L51d3c9:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5362633u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5362634u);r4=p;}
r1=(48u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5362640u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5362642u);r4=p;}
{u32 t=6904951u,p=r4-4;ST(u32,4,p,5362648u,5362643u);r4=p;pc=t;goto out;}
L51d3d8:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51d4af;
L51d3e4:steps+=8;
r0=LD(u16,2,(24u+r4),5362660u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5362665u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5362666u);r4=p;}
r2=(132036u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5362674u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5362676u);r4=p;}
ST(u8,1,(132044u+r4+(r0<<0)),0u,5362677u);
{u32 t=6904951u,p=r4-4;ST(u32,4,p,5362690u,5362685u);r4=p;pc=t;goto out;}
L51d402:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5362690u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5362691u);r4=p;}
r0=(68u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5362697u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5362699u);r4=p;}
{u32 t=6904951u,p=r4-4;ST(u32,4,p,5362705u,5362700u);r4=p;pc=t;goto out;}
L51d411:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51d4af;
L51d41d:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5362717u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5362718u);r4=p;}
r1=(48u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5362723u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5362725u);r4=p;}
{u32 t=6904951u,p=r4-4;ST(u32,4,p,5362731u,5362726u);r4=p;pc=t;goto out;}
L51d42b:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51d4af;
L51d433:steps+=3;
r0=(956u+r4);
r2=(1u+r0);
r1=(0u+r1);
L51d440:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5362752u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5362752u;goto out_flags;}goto L51d440;}
L51d449:steps+=7;
r7=LD(u32,4,(88u+r3),5362761u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
r1=r7;
if(cf)goto L51d45a;
L51d458:steps+=1;
r1=r5;
L51d45a:steps+=2;
{u32 x=LD(u32,4,(92u+r3),5362778u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51d465;
L51d460:steps+=2;
r0=LD(u32,4,(72u+r3),5362784u);
goto L51d468;
L51d465:steps+=1;
r0=(72u+r3);
L51d468:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5362792u);r4=p;}
r2=(960u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5362800u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5362801u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,5362807u,5362802u);r4=p;pc=t;goto out;}
L51d477:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51d48f;
L51d47e:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51d48f;
L51d482:steps+=4;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51d6d4;
L51d48f:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5362831u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5362832u);r4=p;}
r0=(32u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5362838u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5362840u);r4=p;}
{u32 t=6904951u,p=r4-4;ST(u32,4,p,5362846u,5362841u);r4=p;pc=t;goto out;}
L51d49e:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=16u;
if(zf){if(steps>=X->end){pc=5362546u;goto out_flags;}goto L51d372;}
L51d4af:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5362863u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,5362869u,5362864u);r4=p;pc=t;goto out;}
L51d4b5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51d4b8:steps+=5;
{u32 x=r3,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5362875u);r4=p;}
r7=7359788u;
r6=(72u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5362890u,5362885u);r4=p;pc=t;goto out;}
L51d4ca:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=(152u+r4);
ST(u32,4,(197580u+r4),2u,5362902u);
{u32 t=5451712u,p=r4-4;ST(u32,4,p,5362918u,5362913u);r4=p;pc=t;goto out;}
L51d4e6:steps+=4;
r3=4u;
ST(u8,1,(197580u+r4),((r3>>0)&255u),5362923u);
{u32 x=LD(u32,4,(92u+r4),5362930u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51d505;
L51d4f8:steps+=3;
r1=LD(u32,4,(72u+r4),5362936u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5362940u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5362946u,5362941u);r4=p;pc=t;goto out;}
L51d502:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51d505:steps+=6;
{u32 x=LD(u32,4,(176u+r4),5362949u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(156u+r4),5362956u);
ST(u32,4,(92u+r4),15u,5362963u);
ST(u32,4,(88u+r4),0u,5362971u);
ST(u8,1,(72u+r4),0u,5362979u);
if(!cf)goto L51d531;
goto L51d52a;
L51d51c:steps+=6;
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),5362975u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5362975u);}
{u32 x=LD(u8,1,(0u+r0),5362977u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5362977u);}
ST(u8,1,(72u+r4),0u,5362979u);
if(!cf)goto L51d531;
L51d52a:steps+=1;
r0=(156u+r4);
L51d531:steps+=7;
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5362997u);r4=p;}
{u32 x=131078u,p=r4-4;ST(u32,4,p,x,5362998u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5363003u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363005u);r4=p;}
{u32 x=2147483650u,p=r4-4;ST(u32,4,p,x,5363006u);r4=p;}
{u32 t=LD(u32,4,(7229452u),5363011u),p=r4-4;ST(u32,4,p,5363017u,5363011u);r4=p;pc=t;goto out;}
L51d549:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51d691;
L51d551:steps+=15;
r6=LD(u32,4,(7229468u),5363025u);
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363035u);r4=p;}
r0=LD(u32,4,(40u+r4),5363036u);
r1=(704u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5363047u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5363052u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5363053u);r4=p;}
{u32 x=7368296u,p=r4-4;ST(u32,4,p,x,5363055u);r4=p;}
r7=256u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363065u);r4=p;}
ST(u32,4,(56u+r4),1u,5363066u);
ST(u32,4,(52u+r4),r7,5363074u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5363080u,5363078u);r4=p;pc=t;goto out;}
L51d588:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51d5be;
L51d58c:steps+=4;
r1=LD(u32,4,(28u+r4),5363084u);
ST(u8,1,(700u+r4+(r1<<0)),((r0>>0)&255u),5363088u);
r0=(700u+r4);
r2=(1u+r0);
L51d5a1:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5363105u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5363105u;goto out_flags;}goto L51d5a1;}
L51d5aa:steps+=6;
r1=LD(u32,4,(56u+r4),5363114u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363120u);r4=p;}
r2=(704u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5363128u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5363134u,5363129u);r4=p;pc=t;goto out;}
L51d5be:steps+=13;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363138u);r4=p;}
r0=LD(u32,4,(40u+r4),5363139u);
r1=(448u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5363150u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5363155u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5363156u);r4=p;}
{u32 x=7368304u,p=r4-4;ST(u32,4,p,x,5363158u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363163u);r4=p;}
ST(u32,4,(56u+r4),1u,5363164u);
ST(u32,4,(52u+r4),r7,5363172u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5363178u,5363176u);r4=p;pc=t;goto out;}
L51d5ea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51d620;
L51d5ee:steps+=4;
r1=LD(u32,4,(28u+r4),5363182u);
ST(u8,1,(444u+r4+(r1<<0)),((r0>>0)&255u),5363186u);
r0=(444u+r4);
r2=(1u+r0);
L51d603:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5363203u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5363203u;goto out_flags;}goto L51d603;}
L51d60c:steps+=6;
r1=LD(u32,4,(60u+r4),5363212u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363218u);r4=p;}
r2=(448u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5363226u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5363232u,5363227u);r4=p;pc=t;goto out;}
L51d620:steps+=13;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363236u);r4=p;}
r0=LD(u32,4,(40u+r4),5363237u);
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5363245u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5363250u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5363251u);r4=p;}
{u32 x=7368312u,p=r4-4;ST(u32,4,p,x,5363253u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363258u);r4=p;}
ST(u32,4,(56u+r4),r3,5363259u);
ST(u32,4,(52u+r4),r3,5363263u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5363269u,5363267u);r4=p;pc=t;goto out;}
L51d645:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51d653;
L51d649:steps+=3;
r1=LD(u32,4,(48u+r4),5363273u);
r2=LD(u32,4,(64u+r4),5363277u);
ST(u32,4,(0u+r2),r1,5363281u);
L51d653:steps+=13;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363287u);r4=p;}
r0=LD(u32,4,(40u+r4),5363288u);
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5363296u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5363301u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5363302u);r4=p;}
{u32 x=7368324u,p=r4-4;ST(u32,4,p,x,5363304u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363309u);r4=p;}
ST(u32,4,(56u+r4),r3,5363310u);
ST(u32,4,(52u+r4),r3,5363314u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5363320u,5363318u);r4=p;pc=t;goto out;}
L51d678:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51d686;
L51d67c:steps+=3;
r1=LD(u32,4,(48u+r4),5363324u);
r2=LD(u32,4,(52u+r4),5363328u);
ST(u32,4,(0u+r2),r1,5363332u);
L51d686:steps+=3;
r0=LD(u32,4,(36u+r4),5363334u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363338u);r4=p;}
{u32 t=LD(u32,4,(7229460u),5363339u),p=r4-4;ST(u32,4,p,5363345u,5363339u);r4=p;pc=t;goto out;}
L51d691:steps+=2;
{u32 x=LD(u32,4,(176u+r4),5363345u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51d6aa;
L51d69a:steps+=3;
r1=LD(u32,4,(156u+r4),5363354u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5363361u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5363367u,5363362u);r4=p;pc=t;goto out;}
L51d6a7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51d6aa:steps+=10;
r1=LD(u32,4,(197572u+r4),5363370u);
ST(u32,4,(0u+X->fs),r1,5363377u);
{u32 x=LD(u32,4,r4,5363384u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5363385u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5363386u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5363387u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5363388u);r4+=4;r3=x;}
r1=LD(u32,4,(197544u+r4),5363389u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5363403u,5363398u);r4=p;pc=t;goto out;}
L51d6cb:steps+=2;
{u32 x=r4,y=(197564u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5363409u);r4+=16;goto out;}
L51d6d4:steps+=4;
r1=(66492u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5363419u);r4=p;}
r1=LD(u32,4,(60u+r4),5363420u);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,5363429u,5363424u);r4=p;pc=t;goto out;}
L51d6e5:steps+=4;
r1=LD(u32,4,(60u+r4),5363429u);
r2=(132028u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5363440u);r4=p;}
{u32 t=4201200u,p=r4-4;ST(u32,4,p,5363446u,5363441u);r4=p;pc=t;goto out;}
L51d6f6:steps+=8;
r0=(u32)(i32)(i16)(LD(u16,2,(44u+r4),5363446u));
r1=LD(u32,4,(64u+r4),5363451u);
r2=(u32)(i32)(i16)(LD(u16,2,(40u+r4),5363455u));
ST(u32,4,(0u+r1),r0,5363460u);
r0=LD(u32,4,(52u+r4),5363462u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5363466u);r4=p;}
ST(u32,4,(0u+r0),r2,5363467u);
{u32 t=6901895u,p=r4-4;ST(u32,4,p,5363474u,5363469u);r4=p;pc=t;goto out;}
L51d712:steps+=1;
{if(steps>=X->end){pc=5363367u;goto out_flags;}goto L51d6a7;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51d720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5363488u:goto L51d720;
case 5363565u:goto L51d76d;
case 5363606u:goto L51d796;
case 5363654u:goto L51d7c6;
case 5363658u:goto L51d7ca;
case 5363669u:goto L51d7d5;
case 5363674u:goto L51d7da;
case 5363692u:goto L51d7ec;
case 5363702u:goto L51d7f6;
case 5363705u:goto L51d7f9;
case 5363712u:goto L51d800;
case 5363734u:goto L51d816;
case 5363743u:goto L51d81f;
case 5363765u:goto L51d835;
case 5363802u:goto L51d85a;
case 5363829u:goto L51d875;
case 5363856u:goto L51d890;
case 5363877u:goto L51d8a5;
case 5363900u:goto L51d8bc;
case 5363910u:goto L51d8c6;
case 5363923u:goto L51d8d3;
case 5363926u:goto L51d8d6;
case 5363962u:goto L51d8fa;
case 5363972u:goto L51d904;
case 5363975u:goto L51d907;
case 5363998u:goto L51d91e;
case 5364008u:goto L51d928;
case 5364011u:goto L51d92b;
case 5364048u:goto L51d950;
case 5364058u:goto L51d95a;
case 5364061u:goto L51d95d;
case 5364098u:goto L51d982;
case 5364149u:goto L51d9b5;
case 5364153u:goto L51d9b9;
case 5364165u:goto L51d9c5;
case 5364170u:goto L51d9ca;
case 5364188u:goto L51d9dc;
case 5364198u:goto L51d9e6;
case 5364201u:goto L51d9e9;
case 5364208u:goto L51d9f0;
case 5364230u:goto L51da06;
case 5364239u:goto L51da0f;
case 5364261u:goto L51da25;
case 5364271u:goto L51da2f;
case 5364292u:goto L51da44;
case 5364321u:goto L51da61;
case 5364349u:goto L51da7d;
case 5364376u:goto L51da98;
case 5364386u:goto L51daa2;
case 5364396u:goto L51daac;
case 5364399u:goto L51daaf;
case 5364432u:goto L51dad0;
case 5364442u:goto L51dada;
case 5364445u:goto L51dadd;
case 5364479u:goto L51daff;
case 5364492u:goto L51db0c;
case 5364495u:goto L51db0f;
case 5364532u:goto L51db34;
case 5364583u:goto L51db67;
case 5364587u:goto L51db6b;
case 5364599u:goto L51db77;
case 5364604u:goto L51db7c;
case 5364622u:goto L51db8e;
case 5364632u:goto L51db98;
case 5364635u:goto L51db9b;
case 5364642u:goto L51dba2;
case 5364664u:goto L51dbb8;
case 5364673u:goto L51dbc1;
case 5364695u:goto L51dbd7;
case 5364732u:goto L51dbfc;
case 5364783u:goto L51dc2f;
case 5364787u:goto L51dc33;
case 5364799u:goto L51dc3f;
case 5364804u:goto L51dc44;
case 5364822u:goto L51dc56;
case 5364832u:goto L51dc60;
case 5364835u:goto L51dc63;
case 5364842u:goto L51dc6a;
case 5364864u:goto L51dc80;
case 5364873u:goto L51dc89;
case 5364892u:goto L51dc9c;
case 5364929u:goto L51dcc1;
case 5364977u:goto L51dcf1;
case 5364981u:goto L51dcf5;
case 5364993u:goto L51dd01;
case 5364998u:goto L51dd06;
case 5365016u:goto L51dd18;
case 5365026u:goto L51dd22;
case 5365029u:goto L51dd25;
case 5365036u:goto L51dd2c;
case 5365049u:goto L51dd39;
case 5365086u:goto L51dd5e;
case 5365134u:goto L51dd8e;
case 5365138u:goto L51dd92;
case 5365150u:goto L51dd9e;
case 5365155u:goto L51dda3;
case 5365173u:goto L51ddb5;
case 5365183u:goto L51ddbf;
case 5365186u:goto L51ddc2;
case 5365193u:goto L51ddc9;
case 5365203u:goto L51ddd3;
case 5365232u:goto L51ddf0;
case 5365260u:goto L51de0c;
case 5365282u:goto L51de22;
case 5365292u:goto L51de2c;
case 5365295u:goto L51de2f;
case 5365302u:goto L51de36;
case 5365311u:goto L51de3f;
case 5365340u:goto L51de5c;
case 5365388u:goto L51de8c;
case 5365392u:goto L51de90;
case 5365404u:goto L51de9c;
case 5365409u:goto L51dea1;
case 5365416u:goto L51dea8;
case 5365426u:goto L51deb2;
case 5365429u:goto L51deb5;
case 5365436u:goto L51debc;
case 5365448u:goto L51dec8;
case 5365458u:goto L51ded2;
case 5365465u:goto L51ded9;
case 5365471u:goto L51dedf;
case 5365573u:goto L51df45;
case 5365615u:goto L51df6f;
case 5365639u:goto L51df87;
case 5365654u:goto L51df96;
case 5365693u:goto L51dfbd;
case 5365720u:goto L51dfd8;
case 5365747u:goto L51dff3;
case 5365765u:goto L51e005;
case 5365791u:goto L51e01f;
case 5365801u:goto L51e029;
case 5365811u:goto L51e033;
case 5365814u:goto L51e036;
case 5365845u:goto L51e055;
case 5365855u:goto L51e05f;
case 5365858u:goto L51e062;
case 5365881u:goto L51e079;
case 5365894u:goto L51e086;
case 5365897u:goto L51e089;
case 5365934u:goto L51e0ae;
case 5365944u:goto L51e0b8;
case 5365947u:goto L51e0bb;
case 5365976u:goto L51e0d8;
case 5366003u:goto L51e0f3;
case 5366024u:goto L51e108;
case 5366034u:goto L51e112;
case 5366037u:goto L51e115;
case 5366082u:goto L51e142;
case 5366110u:goto L51e15e;
case 5366143u:goto L51e17f;
case 5366164u:goto L51e194;
case 5366188u:goto L51e1ac;
case 5366198u:goto L51e1b6;
case 5366211u:goto L51e1c3;
case 5366214u:goto L51e1c6;
case 5366255u:goto L51e1ef;
case 5366268u:goto L51e1fc;
case 5366271u:goto L51e1ff;
case 5366302u:goto L51e21e;
case 5366315u:goto L51e22b;
case 5366318u:goto L51e22e;
case 5366349u:goto L51e24d;
case 5366362u:goto L51e25a;
case 5366365u:goto L51e25d;
case 5366374u:goto L51e266;
case 5366387u:goto L51e273;
case 5366390u:goto L51e276;
case 5366421u:goto L51e295;
case 5366434u:goto L51e2a2;
case 5366437u:goto L51e2a5;
case 5366469u:goto L51e2c5;
default:goto out_flags;}
L51d720:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5363488u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5363494u);r4=p;}
{u32 x=7148479u,p=r4-4;ST(u32,4,p,x,5363496u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5363501u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363507u);r4=p;}
{u32 x=r4,y=(1352u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5363514u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1344u+r4),r0,5363521u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5363528u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5363529u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5363530u);r4=p;}
r0=LD(u32,4,(7721152u),5363531u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363538u);r4=p;}
r0=(1368u+r4);
ST(u32,4,(0u+X->fs),r0,5363546u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r1;
ST(u32,4,(32u+r4),r6,5363556u);
{u32 t=5568208u,p=r4-4;ST(u32,4,p,5363565u,5363560u);r4=p;pc=t;goto out;}
L51d76d:steps+=8;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5363565u);r4=p;}
{u32 x=7368340u,p=r4-4;ST(u32,4,p,x,5363567u);r4=p;}
r1=(44u+r4);
ST(u32,4,(32u+r4),1023u,5363576u);
ST(u32,4,(68u+r4),15u,5363584u);
ST(u32,4,(64u+r4),r6,5363592u);
ST(u8,1,(48u+r4),0u,5363596u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5363606u,5363601u);r4=p;pc=t;goto out;}
L51d796:steps+=12;
{u32 x=2147483650u,p=r4-4;ST(u32,4,p,x,5363606u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363615u);r4=p;}
r1=(44u+r4);
ST(u32,4,(1384u+r4),r6,5363620u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5363627u);r4=p;}
r6=1u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5363633u);r4=p;}
r2=(40u+r4);
r1=(348u+r4);
ST(u32,4,(48u+r4),r6,5363645u);
{u32 t=5566928u,p=r4-4;ST(u32,4,p,5363654u,5363649u);r4=p;pc=t;goto out;}
L51d7c6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51d7d5;
L51d7ca:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5363658u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),1u,5363662u);
if(zf)goto L51d7da;
L51d7d5:steps+=1;
ST(u8,1,(23u+r4),0u,5363669u);
L51d7da:steps+=3;
ST(u32,4,(1376u+r4),4294967295u,5363674u);
{u32 x=LD(u32,4,(60u+r4),5363685u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51d7f9;
L51d7ec:steps+=3;
r2=LD(u32,4,(40u+r4),5363692u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5363696u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5363702u,5363697u);r4=p;pc=t;goto out;}
L51d7f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51d7f9:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5363705u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51d835;
L51d800:steps+=4;
r0=LD(u32,4,(24u+r4),5363712u);
ST(u8,1,(332u+r4+(r0<<0)),0u,5363716u);
r0=(332u+r4);
r2=(1u+r0);
L51d816:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5363734u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5363734u;goto out_flags;}goto L51d816;}
L51d81f:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363745u);r4=p;}
r1=(336u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5363753u);r4=p;}
r1=(1664u+r3);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5363765u,5363760u);r4=p;pc=t;goto out;}
L51d835:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5363765u);r4=p;}
{u32 x=7368340u,p=r4-4;ST(u32,4,p,x,5363767u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,5363776u);
ST(u32,4,(64u+r4),0u,5363784u);
ST(u8,1,(48u+r4),0u,5363792u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5363802u,5363797u);r4=p;pc=t;goto out;}
L51d85a:steps+=5;
r7=(1664u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5363808u);r4=p;}
r6=(112u+r4);
ST(u32,4,(1380u+r4),1u,5363813u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5363829u,5363824u);r4=p;pc=t;goto out;}
L51d875:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363832u);r4=p;}
r1=(40u+r4);
r6=(84u+r4);
r0=r3;
ST(u8,1,(1380u+r4),2u,5363843u);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5363856u,5363851u);r4=p;pc=t;goto out;}
L51d890:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363856u);r4=p;}
r6=(140u+r4);
ST(u8,1,(1380u+r4),3u,5363864u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5363877u,5363872u);r4=p;pc=t;goto out;}
L51d8a5:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5363880u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5363882u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363884u);r4=p;}
r1=r7;
ST(u8,1,(1388u+r4),4u,5363887u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5363900u,5363895u);r4=p;pc=t;goto out;}
L51d8bc:steps+=2;
{u32 x=LD(u32,4,(160u+r4),5363900u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51d8d6;
L51d8c6:steps+=3;
r2=LD(u32,4,(140u+r4),5363910u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5363917u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5363923u,5363918u);r4=p;pc=t;goto out;}
L51d8d3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51d8d6:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(104u+r4),5363928u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(160u+r4),r7,5363938u);
ST(u32,4,(156u+r4),r6,5363945u);
ST(u8,1,(140u+r4),0u,5363952u);
if(cf)goto L51d907;
L51d8fa:steps+=3;
r0=LD(u32,4,(84u+r4),5363962u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5363966u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5363972u,5363967u);r4=p;pc=t;goto out;}
L51d904:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51d907:steps+=5;
{u32 x=LD(u32,4,(132u+r4),5363975u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r7,5363983u);
ST(u32,4,(100u+r4),r6,5363987u);
ST(u8,1,(84u+r4),0u,5363991u);
if(cf)goto L51d92b;
L51d91e:steps+=3;
r1=LD(u32,4,(112u+r4),5363998u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5364002u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5364008u,5364003u);r4=p;pc=t;goto out;}
L51d928:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51d92b:steps+=6;
ST(u32,4,(1376u+r4),4294967295u,5364011u);
{u32 x=LD(u32,4,(60u+r4),5364022u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r7,5364027u);
ST(u32,4,(128u+r4),r6,5364034u);
ST(u8,1,(112u+r4),0u,5364041u);
if(cf)goto L51d95d;
L51d950:steps+=3;
r2=LD(u32,4,(40u+r4),5364048u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5364052u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5364058u,5364053u);r4=p;pc=t;goto out;}
L51d95a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51d95d:steps+=8;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5364061u);r4=p;}
{u32 x=7368348u,p=r4-4;ST(u32,4,p,x,5364063u);r4=p;}
r1=(44u+r4);
ST(u32,4,(32u+r4),1023u,5364072u);
ST(u32,4,(68u+r4),r7,5364080u);
ST(u32,4,(64u+r4),r6,5364084u);
ST(u8,1,(48u+r4),0u,5364088u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5364098u,5364093u);r4=p;pc=t;goto out;}
L51d982:steps+=11;
{u32 x=2147483650u,p=r4-4;ST(u32,4,p,x,5364098u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5364107u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5364112u);r4=p;}
ST(u32,4,(1388u+r4),5u,5364113u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5364124u);r4=p;}
r2=(40u+r4);
r1=(348u+r4);
ST(u32,4,(48u+r4),2u,5364136u);
{u32 t=5566928u,p=r4-4;ST(u32,4,p,5364149u,5364144u);r4=p;pc=t;goto out;}
L51d9b5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51d9c5;
L51d9b9:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5364153u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),1u,5364158u);
if(zf)goto L51d9ca;
L51d9c5:steps+=1;
ST(u8,1,(23u+r4),0u,5364165u);
L51d9ca:steps+=3;
ST(u32,4,(1376u+r4),4294967295u,5364170u);
{u32 x=LD(u32,4,(60u+r4),5364181u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51d9e9;
L51d9dc:steps+=3;
r2=LD(u32,4,(40u+r4),5364188u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5364192u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5364198u,5364193u);r4=p;pc=t;goto out;}
L51d9e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51d9e9:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5364201u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51da2f;
L51d9f0:steps+=4;
r0=LD(u32,4,(24u+r4),5364208u);
ST(u8,1,(332u+r4+(r0<<0)),0u,5364212u);
r0=(332u+r4);
r2=(1u+r0);
L51da06:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5364230u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5364230u;goto out_flags;}goto L51da06;}
L51da0f:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5364241u);r4=p;}
r2=(336u+r4);
r1=(892u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5364255u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5364261u,5364256u);r4=p;pc=t;goto out;}
L51da25:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(15u+r7);
goto L51db0f;
L51da2f:steps+=5;
r0=(68u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5364274u);r4=p;}
r7=7368364u;
r6=(140u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5364292u,5364287u);r4=p;pc=t;goto out;}
L51da44:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5364295u);r4=p;}
r7=7320772u;
r6=(84u+r4);
ST(u32,4,(1380u+r4),6u,5364305u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5364321u,5364316u);r4=p;pc=t;goto out;}
L51da61:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(1664u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5364330u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5364331u);r4=p;}
r6=(116u+r4);
ST(u8,1,(1384u+r4),7u,5364336u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5364349u,5364344u);r4=p;pc=t;goto out;}
L51da7d:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5364352u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5364354u);r4=p;}
r1=(892u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5364362u);r4=p;}
ST(u8,1,(1388u+r4),8u,5364363u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5364376u,5364371u);r4=p;pc=t;goto out;}
L51da98:steps+=2;
{u32 x=LD(u32,4,(132u+r4),5364376u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51daaf;
L51daa2:steps+=3;
r1=LD(u32,4,(112u+r4),5364386u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5364390u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5364396u,5364391u);r4=p;pc=t;goto out;}
L51daac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51daaf:steps+=7;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(104u+r4),5364401u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(132u+r4),r6,5364411u);
ST(u32,4,(128u+r4),r7,5364418u);
ST(u8,1,(112u+r4),0u,5364425u);
if(cf)goto L51dadd;
L51dad0:steps+=3;
r2=LD(u32,4,(84u+r4),5364432u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5364436u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5364442u,5364437u);r4=p;pc=t;goto out;}
L51dada:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51dadd:steps+=6;
ST(u32,4,(1376u+r4),4294967295u,5364445u);
{u32 x=LD(u32,4,(160u+r4),5364456u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r6,5364464u);
ST(u32,4,(100u+r4),r7,5364468u);
ST(u8,1,(84u+r4),0u,5364472u);
if(cf)goto L51db0f;
L51daff:steps+=3;
r0=LD(u32,4,(140u+r4),5364479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5364486u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5364492u,5364487u);r4=p;pc=t;goto out;}
L51db0c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51db0f:steps+=8;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5364495u);r4=p;}
{u32 x=7368408u,p=r4-4;ST(u32,4,p,x,5364497u);r4=p;}
r1=(44u+r4);
ST(u32,4,(32u+r4),1023u,5364506u);
ST(u32,4,(68u+r4),r6,5364514u);
ST(u32,4,(64u+r4),r7,5364518u);
ST(u8,1,(48u+r4),0u,5364522u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5364532u,5364527u);r4=p;pc=t;goto out;}
L51db34:steps+=11;
{u32 x=2147483650u,p=r4-4;ST(u32,4,p,x,5364532u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5364541u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5364546u);r4=p;}
ST(u32,4,(1388u+r4),9u,5364547u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5364558u);r4=p;}
r2=(40u+r4);
r1=(348u+r4);
ST(u32,4,(48u+r4),4u,5364570u);
{u32 t=5566928u,p=r4-4;ST(u32,4,p,5364583u,5364578u);r4=p;pc=t;goto out;}
L51db67:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51db77;
L51db6b:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5364587u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),1u,5364592u);
if(zf)goto L51db7c;
L51db77:steps+=1;
ST(u8,1,(23u+r4),0u,5364599u);
L51db7c:steps+=3;
ST(u32,4,(1376u+r4),4294967295u,5364604u);
{u32 x=LD(u32,4,(60u+r4),5364615u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51db9b;
L51db8e:steps+=3;
r0=LD(u32,4,(40u+r4),5364622u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5364626u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5364632u,5364627u);r4=p;pc=t;goto out;}
L51db98:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51db9b:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5364635u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51dbd7;
L51dba2:steps+=4;
r1=LD(u32,4,(24u+r4),5364642u);
r0=(332u+r4);
ST(u8,1,(332u+r4+(r1<<0)),0u,5364653u);
r2=(1u+r0);
L51dbb8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5364664u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5364664u;goto out_flags;}goto L51dbb8;}
L51dbc1:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5364675u);r4=p;}
r2=(336u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5364683u);r4=p;}
r1=(1692u+r3);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5364695u,5364690u);r4=p;pc=t;goto out;}
L51dbd7:steps+=8;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5364695u);r4=p;}
{u32 x=7368420u,p=r4-4;ST(u32,4,p,x,5364697u);r4=p;}
r1=(44u+r4);
ST(u32,4,(32u+r4),1023u,5364706u);
ST(u32,4,(68u+r4),r6,5364714u);
ST(u32,4,(64u+r4),r7,5364718u);
ST(u8,1,(48u+r4),0u,5364722u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5364732u,5364727u);r4=p;pc=t;goto out;}
L51dbfc:steps+=11;
{u32 x=2147483650u,p=r4-4;ST(u32,4,p,x,5364732u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5364741u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5364746u);r4=p;}
ST(u32,4,(1388u+r4),10u,5364747u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5364758u);r4=p;}
r2=(40u+r4);
r1=(348u+r4);
ST(u32,4,(48u+r4),8u,5364770u);
{u32 t=5566928u,p=r4-4;ST(u32,4,p,5364783u,5364778u);r4=p;pc=t;goto out;}
L51dc2f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51dc3f;
L51dc33:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5364787u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),1u,5364792u);
if(zf)goto L51dc44;
L51dc3f:steps+=1;
ST(u8,1,(23u+r4),0u,5364799u);
L51dc44:steps+=3;
ST(u32,4,(1376u+r4),4294967295u,5364804u);
{u32 x=LD(u32,4,(60u+r4),5364815u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51dc63;
L51dc56:steps+=3;
r2=LD(u32,4,(40u+r4),5364822u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5364826u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5364832u,5364827u);r4=p;pc=t;goto out;}
L51dc60:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51dc63:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5364835u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51dc9c;
L51dc6a:steps+=4;
r0=LD(u32,4,(24u+r4),5364842u);
ST(u8,1,(332u+r4+(r0<<0)),0u,5364846u);
r0=(332u+r4);
r2=(1u+r0);
L51dc80:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5364864u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5364864u;goto out_flags;}goto L51dc80;}
L51dc89:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5364875u);r4=p;}
r1=(336u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5364883u);r4=p;}
r1=(40u+r3);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5364892u,5364887u);r4=p;pc=t;goto out;}
L51dc9c:steps+=8;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5364892u);r4=p;}
{u32 x=7368432u,p=r4-4;ST(u32,4,p,x,5364894u);r4=p;}
r1=(44u+r4);
ST(u32,4,(32u+r4),4u,5364903u);
ST(u32,4,(68u+r4),r6,5364911u);
ST(u32,4,(64u+r4),r7,5364915u);
ST(u8,1,(48u+r4),0u,5364919u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5364929u,5364924u);r4=p;pc=t;goto out;}
L51dcc1:steps+=11;
{u32 x=2147483650u,p=r4-4;ST(u32,4,p,x,5364929u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5364938u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5364943u);r4=p;}
ST(u32,4,(1388u+r4),11u,5364944u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5364955u);r4=p;}
r2=(40u+r4);
r1=(80u+r4);
ST(u32,4,(48u+r4),16u,5364964u);
{u32 t=5566928u,p=r4-4;ST(u32,4,p,5364977u,5364972u);r4=p;pc=t;goto out;}
L51dcf1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51dd01;
L51dcf5:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5364981u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),1u,5364986u);
if(zf)goto L51dd06;
L51dd01:steps+=1;
ST(u8,1,(23u+r4),0u,5364993u);
L51dd06:steps+=3;
ST(u32,4,(1376u+r4),4294967295u,5364998u);
{u32 x=LD(u32,4,(60u+r4),5365009u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51dd25;
L51dd18:steps+=3;
r1=LD(u32,4,(40u+r4),5365016u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5365020u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5365026u,5365021u);r4=p;pc=t;goto out;}
L51dd22:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51dd25:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5365029u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51dd39;
L51dd2c:steps+=3;
{u32 x=LD(u32,4,(64u+r4),5365036u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(1757u+r3),((r2>>0)&255u),5365043u);
L51dd39:steps+=8;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5365049u);r4=p;}
{u32 x=7368444u,p=r4-4;ST(u32,4,p,x,5365051u);r4=p;}
r1=(44u+r4);
ST(u32,4,(32u+r4),4u,5365060u);
ST(u32,4,(68u+r4),r6,5365068u);
ST(u32,4,(64u+r4),r7,5365072u);
ST(u8,1,(48u+r4),0u,5365076u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5365086u,5365081u);r4=p;pc=t;goto out;}
L51dd5e:steps+=11;
{u32 x=2147483650u,p=r4-4;ST(u32,4,p,x,5365086u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5365095u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5365100u);r4=p;}
ST(u32,4,(1388u+r4),12u,5365101u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5365112u);r4=p;}
r2=(40u+r4);
r1=(80u+r4);
ST(u32,4,(48u+r4),32u,5365121u);
{u32 t=5566928u,p=r4-4;ST(u32,4,p,5365134u,5365129u);r4=p;pc=t;goto out;}
L51dd8e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51dd9e;
L51dd92:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5365138u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),1u,5365143u);
if(zf)goto L51dda3;
L51dd9e:steps+=1;
ST(u8,1,(23u+r4),0u,5365150u);
L51dda3:steps+=3;
ST(u32,4,(1376u+r4),4294967295u,5365155u);
{u32 x=LD(u32,4,(60u+r4),5365166u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51ddc2;
L51ddb5:steps+=3;
r2=LD(u32,4,(40u+r4),5365173u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5365177u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5365183u,5365178u);r4=p;pc=t;goto out;}
L51ddbf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ddc2:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5365186u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ddd3;
L51ddc9:steps+=2;
r0=LD(u32,4,(64u+r4),5365193u);
ST(u32,4,(1720u+r3),r0,5365197u);
L51ddd3:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,5365203u);r4=p;}
{u32 x=7368456u,p=r4-4;ST(u32,4,p,x,5365205u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r6,5365214u);
ST(u32,4,(64u+r4),r7,5365218u);
ST(u8,1,(48u+r4),0u,5365222u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5365232u,5365227u);r4=p;pc=t;goto out;}
L51ddf0:steps+=7;
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5365236u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5365241u);r4=p;}
r2=r3;
ST(u32,4,(1384u+r4),13u,5365244u);
{u32 t=5568080u,p=r4-4;ST(u32,4,p,5365260u,5365255u);r4=p;pc=t;goto out;}
L51de0c:steps+=4;
ST(u32,4,(1376u+r4),4294967295u,5365260u);
{u32 x=LD(u32,4,(60u+r4),5365271u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),5365276u);
if(cf)goto L51de2f;
L51de22:steps+=3;
r0=LD(u32,4,(40u+r4),5365282u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5365286u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5365292u,5365287u);r4=p;pc=t;goto out;}
L51de2c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51de2f:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5365295u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51de3f;
L51de36:steps+=2;
r1=LD(u32,4,(64u+r4),5365302u);
goto L51ded9;
L51de3f:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,5365311u);r4=p;}
{u32 x=7368456u,p=r4-4;ST(u32,4,p,x,5365313u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r6,5365322u);
ST(u32,4,(64u+r4),r7,5365326u);
ST(u8,1,(48u+r4),0u,5365330u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5365340u,5365335u);r4=p;pc=t;goto out;}
L51de5c:steps+=11;
{u32 x=2147483650u,p=r4-4;ST(u32,4,p,x,5365340u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5365349u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5365354u);r4=p;}
ST(u32,4,(1388u+r4),14u,5365355u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5365366u);r4=p;}
r2=(40u+r4);
r1=(80u+r4);
ST(u32,4,(48u+r4),64u,5365375u);
{u32 t=5566928u,p=r4-4;ST(u32,4,p,5365388u,5365383u);r4=p;pc=t;goto out;}
L51de8c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51de9c;
L51de90:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5365392u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),1u,5365397u);
if(zf)goto L51dea1;
L51de9c:steps+=1;
ST(u8,1,(23u+r4),0u,5365404u);
L51dea1:steps+=2;
{u32 x=LD(u32,4,(60u+r4),5365409u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51deb5;
L51dea8:steps+=3;
r1=LD(u32,4,(40u+r4),5365416u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5365420u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5365426u,5365421u);r4=p;pc=t;goto out;}
L51deb2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51deb5:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5365429u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51dec8;
L51debc:steps+=3;
r2=LD(u32,4,(64u+r4),5365436u);
ST(u32,4,(1752u+r3),r2,5365440u);
goto L51dedf;
L51dec8:steps+=3;
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5365452u);r4=p;}
{u32 t=6902552u,p=r4-4;ST(u32,4,p,5365458u,5365453u);r4=p;pc=t;goto out;}
L51ded2:steps+=2;
r1=LD(u32,4,(72u+r4),5365458u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ded9:steps+=1;
ST(u32,4,(1752u+r3),r1,5365465u);
L51dedf:steps+=19;
r0=15u;
ST(u32,4,(328u+r4),r0,5365476u);
ST(u32,4,(324u+r4),r7,5365483u);
ST(u8,1,(308u+r4),0u,5365490u);
ST(u32,4,(1376u+r4),r0,5365498u);
ST(u32,4,(300u+r4),r0,5365505u);
ST(u32,4,(296u+r4),r7,5365512u);
ST(u8,1,(280u+r4),0u,5365519u);
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5365531u);r4=p;}
r0=(308u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5365539u);r4=p;}
ST(u8,1,(1384u+r4),16u,5365540u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5365548u);r4=p;}
r2=(44u+r4);
r1=(288u+r4);
ST(u32,4,(44u+r4),r7,5365560u);
ST(u32,4,(80u+r4),r7,5365564u);
{u32 t=5362016u,p=r4-4;ST(u32,4,p,5365573u,5365568u);r4=p;pc=t;goto out;}
L51df45:steps+=10;
r1=LD(u32,4,(32u+r4),5365573u);
r2=LD(u32,4,(68u+r4),5365577u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5365581u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5365583u);r4=p;}
r0=(312u+r4);
ST(u32,4,(1880u+r3),r1,5365591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5365597u);r4=p;}
r1=(1792u+r3);
ST(u32,4,(1884u+r3),r2,5365604u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5365615u,5365610u);r4=p;pc=t;goto out;}
L51df6f:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5365615u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5365617u);r4=p;}
r1=(284u+r4);
r6=(1848u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5365631u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5365639u,5365634u);r4=p;pc=t;goto out;}
L51df87:steps+=5;
r2=(1820u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5365645u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5365646u);r4=p;}
r1=r6;
{u32 t=5360944u,p=r4-4;ST(u32,4,p,5365654u,5365649u);r4=p;pc=t;goto out;}
L51df96:steps+=8;
{u32 x=LD(u8,1,(1876u+r3),5365654u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1876u+r3),z,5365654u);}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5365660u);r4=p;}
{u32 x=7368348u,p=r4-4;ST(u32,4,p,x,5365662u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,5365671u);
ST(u32,4,(64u+r4),r7,5365679u);
ST(u8,1,(48u+r4),0u,5365683u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5365693u,5365688u);r4=p;pc=t;goto out;}
L51dfbd:steps+=5;
r0=(892u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5365699u);r4=p;}
r6=(140u+r4);
ST(u8,1,(1380u+r4),17u,5365707u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5365720u,5365715u);r4=p;pc=t;goto out;}
L51dfd8:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5365723u);r4=p;}
r1=(40u+r4);
r6=(84u+r4);
r0=r3;
ST(u8,1,(1380u+r4),18u,5365734u);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5365747u,5365742u);r4=p;pc=t;goto out;}
L51dff3:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5365747u);r4=p;}
r6=(112u+r4);
ST(u8,1,(1380u+r4),19u,5365752u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5365765u,5365760u);r4=p;pc=t;goto out;}
L51e005:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5365768u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5365770u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5365771u);r4=p;}
r1=(892u+r3);
ST(u8,1,(1388u+r4),20u,5365778u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5365791u,5365786u);r4=p;pc=t;goto out;}
L51e01f:steps+=2;
{u32 x=LD(u32,4,(132u+r4),5365791u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51e036;
L51e029:steps+=3;
r0=LD(u32,4,(112u+r4),5365801u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5365805u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5365811u,5365806u);r4=p;pc=t;goto out;}
L51e033:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51e036:steps+=6;
{u32 x=LD(u32,4,(104u+r4),5365814u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(132u+r4),r6,5365824u);
ST(u32,4,(128u+r4),r7,5365831u);
ST(u8,1,(112u+r4),0u,5365838u);
if(cf)goto L51e062;
L51e055:steps+=3;
r1=LD(u32,4,(84u+r4),5365845u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5365849u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5365855u,5365850u);r4=p;pc=t;goto out;}
L51e05f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51e062:steps+=5;
{u32 x=LD(u32,4,(160u+r4),5365858u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r6,5365866u);
ST(u32,4,(100u+r4),r7,5365870u);
ST(u8,1,(84u+r4),0u,5365874u);
if(cf)goto L51e089;
L51e079:steps+=3;
r2=LD(u32,4,(140u+r4),5365881u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5365888u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5365894u,5365889u);r4=p;pc=t;goto out;}
L51e086:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51e089:steps+=6;
ST(u8,1,(1376u+r4),16u,5365897u);
{u32 x=LD(u32,4,(60u+r4),5365905u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r6,5365910u);
ST(u32,4,(156u+r4),r7,5365917u);
ST(u8,1,(140u+r4),0u,5365924u);
if(cf)goto L51e0bb;
L51e0ae:steps+=3;
r0=LD(u32,4,(40u+r4),5365934u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5365938u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5365944u,5365939u);r4=p;pc=t;goto out;}
L51e0b8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51e0bb:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5365947u);r4=p;}
{u32 x=7368432u,p=r4-4;ST(u32,4,p,x,5365949u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r6,5365958u);
ST(u32,4,(64u+r4),r7,5365962u);
ST(u8,1,(48u+r4),0u,5365966u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5365976u,5365971u);r4=p;pc=t;goto out;}
L51e0d8:steps+=6;
ST(u8,1,(1376u+r4),21u,5365976u);
r1=LD(u8,1,(1757u+r3),5365984u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5365991u);r4=p;}
r1=(40u+r4);
r0=r3;
{u32 t=5602800u,p=r4-4;ST(u32,4,p,5366003u,5365998u);r4=p;pc=t;goto out;}
L51e0f3:steps+=4;
ST(u8,1,(1376u+r4),16u,5366003u);
{u32 x=LD(u32,4,(60u+r4),5366011u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(1757u+r3),((r0>>0)&255u),5366016u);
if(cf)goto L51e115;
L51e108:steps+=3;
r2=LD(u32,4,(40u+r4),5366024u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5366028u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5366034u,5366029u);r4=p;pc=t;goto out;}
L51e112:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51e115:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5366037u);r4=p;}
{u32 x=7368420u,p=r4-4;ST(u32,4,p,x,5366039u);r4=p;}
r1=(172u+r4);
ST(u32,4,(196u+r4),15u,5366051u);
ST(u32,4,(192u+r4),r7,5366062u);
ST(u8,1,(176u+r4),0u,5366069u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5366082u,5366077u);r4=p;pc=t;goto out;}
L51e142:steps+=6;
r0=(40u+r3);
ST(u8,1,(1376u+r4),22u,5366085u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5366093u);r4=p;}
r6=(252u+r4);
ST(u32,4,(72u+r4),r0,5366101u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5366110u,5366105u);r4=p;pc=t;goto out;}
L51e15e:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5366113u);r4=p;}
r1=(168u+r4);
r6=(224u+r4);
r0=r3;
ST(u8,1,(1380u+r4),23u,5366130u);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5366143u,5366138u);r4=p;pc=t;goto out;}
L51e17f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5366143u);r4=p;}
r6=(196u+r4);
ST(u8,1,(1380u+r4),24u,5366151u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5366164u,5366159u);r4=p;pc=t;goto out;}
L51e194:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5366167u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5366169u);r4=p;}
ST(u8,1,(1384u+r4),25u,5366170u);
r1=LD(u32,4,(76u+r4),5366178u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5366182u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5366188u,5366183u);r4=p;pc=t;goto out;}
L51e1ac:steps+=2;
{u32 x=LD(u32,4,(216u+r4),5366188u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51e1c6;
L51e1b6:steps+=3;
r0=LD(u32,4,(196u+r4),5366198u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5366205u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5366211u,5366206u);r4=p;pc=t;goto out;}
L51e1c3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51e1c6:steps+=7;
r6=16u;
{u32 x=LD(u32,4,(244u+r4),5366219u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=15u;
ST(u32,4,(216u+r4),r3,5366231u);
ST(u32,4,(212u+r4),r7,5366238u);
ST(u8,1,(196u+r4),0u,5366245u);
if(cf)goto L51e1ff;
L51e1ef:steps+=3;
r1=LD(u32,4,(224u+r4),5366255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5366262u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5366268u,5366263u);r4=p;pc=t;goto out;}
L51e1fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51e1ff:steps+=5;
{u32 x=LD(u32,4,(272u+r4),5366271u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(244u+r4),r3,5366278u);
ST(u32,4,(240u+r4),r7,5366285u);
ST(u8,1,(224u+r4),0u,5366292u);
if(cf)goto L51e22e;
L51e21e:steps+=3;
r2=LD(u32,4,(252u+r4),5366302u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5366309u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5366315u,5366310u);r4=p;pc=t;goto out;}
L51e22b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51e22e:steps+=5;
{u32 x=LD(u32,4,(188u+r4),5366318u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(272u+r4),r3,5366325u);
ST(u32,4,(268u+r4),r7,5366332u);
ST(u8,1,(252u+r4),0u,5366339u);
if(cf)goto L51e25d;
L51e24d:steps+=3;
r0=LD(u32,4,(168u+r4),5366349u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5366356u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5366362u,5366357u);r4=p;pc=t;goto out;}
L51e25a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51e25d:steps+=2;
{u32 x=LD(u32,4,(300u+r4),5366365u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51e276;
L51e266:steps+=3;
r1=LD(u32,4,(280u+r4),5366374u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5366381u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5366387u,5366382u);r4=p;pc=t;goto out;}
L51e273:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51e276:steps+=5;
{u32 x=LD(u32,4,(328u+r4),5366390u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(300u+r4),r3,5366397u);
ST(u32,4,(296u+r4),r7,5366404u);
ST(u8,1,(280u+r4),0u,5366411u);
if(cf)goto L51e2a5;
L51e295:steps+=3;
r2=LD(u32,4,(308u+r4),5366421u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5366428u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5366434u,5366429u);r4=p;pc=t;goto out;}
L51e2a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51e2a5:steps+=9;
r1=LD(u32,4,(1368u+r4),5366437u);
ST(u32,4,(0u+X->fs),r1,5366444u);
{u32 x=LD(u32,4,r4,5366451u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5366452u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5366453u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5366454u);r4+=4;r3=x;}
r1=LD(u32,4,(1344u+r4),5366455u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5366469u,5366464u);r4=p;pc=t;goto out;}
L51e2c5:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5366471u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5366472u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51e2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5366480u:goto L51e2d0;
case 5366525u:goto L51e2fd;
case 5366560u:goto L51e320;
case 5366582u:goto L51e336;
case 5366597u:goto L51e345;
case 5366607u:goto L51e34f;
case 5366610u:goto L51e352;
case 5366632u:goto L51e368;
case 5366640u:goto L51e370;
case 5366648u:goto L51e378;
case 5366669u:goto L51e38d;
case 5366702u:goto L51e3ae;
case 5366743u:goto L51e3d7;
case 5366756u:goto L51e3e4;
default:goto out_flags;}
L51e2d0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5366480u);r4=p;}
{u32 x=7133264u,p=r4-4;ST(u32,4,p,x,5366482u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5366487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5366493u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5366497u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5366498u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5366499u);r4=p;}
r0=LD(u32,4,(7721152u),5366500u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5366507u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,5366512u);
r6=r1;
{u32 t=5563344u,p=r4-4;ST(u32,4,p,5366525u,5366520u);r4=p;pc=t;goto out;}
L51e2fd:steps+=9;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,5366525u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=15u;
{u32 x=7368456u,p=r4-4;ST(u32,4,p,x,5366534u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r7,5366543u);
ST(u32,4,(52u+r4),r3,5366547u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5366551u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5366560u,5366555u);r4=p;pc=t;goto out;}
L51e320:steps+=6;
ST(u32,4,(60u+r4),r3,5366560u);
r0=LD(u32,4,(1752u+r6),5366564u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5366570u);r4=p;}
r3=(28u+r4);
r1=r6;
{u32 t=5563280u,p=r4-4;ST(u32,4,p,5366582u,5366577u);r4=p;pc=t;goto out;}
L51e336:steps+=3;
ST(u32,4,(60u+r4),4294967295u,5366582u);
{u32 x=LD(u32,4,(48u+r4),5366590u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51e352;
L51e345:steps+=3;
r1=LD(u32,4,(28u+r4),5366597u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5366601u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5366607u,5366602u);r4=p;pc=t;goto out;}
L51e34f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51e352:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(1840u+r6),5366612u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,5366618u);
ST(u32,4,(44u+r4),r3,5366622u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5366626u);
if(!zf)goto L51e38d;
L51e368:steps+=2;
{u32 x=LD(u32,4,(1812u+r6),5366632u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51e38d;
L51e370:steps+=2;
{u32 x=LD(u32,4,(1868u+r6),5366640u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51e38d;
L51e378:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5366648u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5366650u);r4=p;}
r2=(1792u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5366657u);r4=p;}
r1=(1820u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5366669u,5366664u);r4=p;pc=t;goto out;}
L51e38d:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,5366674u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5366678u);r4=p;}
r0=(1848u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5366686u);r4=p;}
ST(u32,4,(24u+r1),r7,5366687u);
ST(u32,4,(20u+r1),r3,5366690u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5366693u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),5366694u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5366702u,5366697u);r4=p;pc=t;goto out;}
L51e3ae:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(76u+r4),r4,5366707u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5366711u);r4=p;}
ST(u32,4,(120u+r4),1u,5366713u);
r0=(1820u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5366727u);r4=p;}
ST(u32,4,(24u+r1),r7,5366728u);
ST(u32,4,(20u+r1),r3,5366731u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5366734u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),5366735u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5366743u,5366738u);r4=p;pc=t;goto out;}
L51e3d7:steps+=2;
ST(u32,4,(116u+r4),4294967295u,5366743u);
{u32 t=5361952u,p=r4-4;ST(u32,4,p,5366756u,5366751u);r4=p;pc=t;goto out;}
L51e3e4:steps+=8;
r1=LD(u32,4,(52u+r4),5366756u);
ST(u32,4,(0u+X->fs),r1,5366760u);
{u32 x=LD(u32,4,r4,5366767u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5366768u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5366769u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5366770u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5366774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51e400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5366784u:goto L51e400;
case 5366815u:goto L51e41f;
case 5366873u:goto L51e459;
case 5366878u:goto L51e45e;
case 5366881u:goto L51e461;
case 5366894u:goto L51e46e;
case 5366912u:goto L51e480;
case 5366935u:goto L51e497;
case 5366959u:goto L51e4af;
case 5366969u:goto L51e4b9;
case 5366988u:goto L51e4cc;
case 5366998u:goto L51e4d6;
case 5367008u:goto L51e4e0;
case 5367010u:goto L51e4e2;
case 5367043u:goto L51e503;
case 5367075u:goto L51e523;
case 5367097u:goto L51e539;
case 5367107u:goto L51e543;
case 5367110u:goto L51e546;
case 5367126u:goto L51e556;
case 5367133u:goto L51e55d;
case 5367140u:goto L51e564;
case 5367149u:goto L51e56d;
case 5367162u:goto L51e57a;
case 5367165u:goto L51e57d;
case 5367180u:goto L51e58c;
case 5367188u:goto L51e594;
case 5367195u:goto L51e59b;
case 5367197u:goto L51e59d;
case 5367207u:goto L51e5a7;
case 5367215u:goto L51e5af;
case 5367241u:goto L51e5c9;
case 5367273u:goto L51e5e9;
case 5367280u:goto L51e5f0;
case 5367296u:goto L51e600;
case 5367317u:goto L51e615;
case 5367337u:goto L51e629;
case 5367362u:goto L51e642;
case 5367374u:goto L51e64e;
case 5367387u:goto L51e65b;
case 5367390u:goto L51e65e;
case 5367439u:goto L51e68f;
case 5367459u:goto L51e6a3;
case 5367469u:goto L51e6ad;
case 5367492u:goto L51e6c4;
case 5367494u:goto L51e6c6;
case 5367499u:goto L51e6cb;
case 5367512u:goto L51e6d8;
case 5367531u:goto L51e6eb;
case 5367559u:goto L51e707;
case 5367568u:goto L51e710;
case 5367588u:goto L51e724;
case 5367618u:goto L51e742;
case 5367635u:goto L51e753;
case 5367645u:goto L51e75d;
case 5367648u:goto L51e760;
case 5367677u:goto L51e77d;
case 5367684u:goto L51e784;
case 5367698u:goto L51e792;
case 5367712u:goto L51e7a0;
case 5367727u:goto L51e7af;
case 5367739u:goto L51e7bb;
case 5367744u:goto L51e7c0;
case 5367749u:goto L51e7c5;
case 5367760u:goto L51e7d0;
case 5367771u:goto L51e7db;
case 5367774u:goto L51e7de;
case 5367782u:goto L51e7e6;
case 5367800u:goto L51e7f8;
case 5367813u:goto L51e805;
case 5367816u:goto L51e808;
case 5367837u:goto L51e81d;
case 5367857u:goto L51e831;
case 5367885u:goto L51e84d;
case 5367901u:goto L51e85d;
case 5367914u:goto L51e86a;
case 5367917u:goto L51e86d;
case 5367967u:goto L51e89f;
case 5367992u:goto L51e8b8;
case 5368004u:goto L51e8c4;
case 5368017u:goto L51e8d1;
case 5368020u:goto L51e8d4;
case 5368073u:goto L51e909;
case 5368093u:goto L51e91d;
case 5368098u:goto L51e922;
case 5368130u:goto L51e942;
case 5368144u:goto L51e950;
case 5368157u:goto L51e95d;
case 5368169u:goto L51e969;
default:goto out_flags;}
L51e400:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5366784u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5366790u);r4=p;}
{u32 x=7140573u,p=r4-4;ST(u32,4,p,x,5366792u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5366797u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5366803u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5366804u);r4=p;}
r0=4804u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,5366815u,5366810u);r4=p;pc=t;goto out;}
L51e41f:steps+=17;
r0=LD(u32,4,(7721152u),5366815u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4800u+r4),r0,5366822u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5366829u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5366830u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5366831u);r4=p;}
r0=LD(u32,4,(7721152u),5366832u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5366839u);r4=p;}
r0=(4824u+r4);
ST(u32,4,(0u+X->fs),r0,5366847u);
r0=LD(u32,4,(8u+r5),5366853u);
{u32 x=LD(u32,4,(24u+r0),5366856u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r1,5366860u);
r1=LD(u32,4,(12u+r5),5366864u);
ST(u32,4,(48u+r4),r1,5366867u);
if(cf)goto L51e45e;
L51e459:steps+=2;
r0=LD(u32,4,(4u+r0),5366873u);
goto L51e461;
L51e45e:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51e461:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5366881u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5366883u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5366888u);r4=p;}
{u32 t=5380400u,p=r4-4;ST(u32,4,p,5366894u,5366889u);r4=p;pc=t;goto out;}
L51e46e:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4832u+r4),r7,5366896u);
{u32 x=LD(u32,4,(140u+r4),5366903u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51e4b9;
L51e480:steps+=3;
r1=(144u+r4);
ST(u32,4,(4832u+r4),4294967295u,5366919u);
{u32 t=5380624u,p=r4-4;ST(u32,4,p,5366935u,5366930u);r4=p;pc=t;goto out;}
L51e497:steps+=4;
r0=(144u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5366942u);r4=p;}
ST(u32,4,(148u+r4),7231204u,5366943u);
{u32 t=6828955u,p=r4-4;ST(u32,4,p,5366959u,5366954u);r4=p;pc=t;goto out;}
L51e4af:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L51e922;
L51e4b9:steps+=4;
r1=(396u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5366976u);r4=p;}
{u32 x=7368480u,p=r4-4;ST(u32,4,p,x,5366977u);r4=p;}
{u32 t=LD(u32,4,(7229664u),5366982u),p=r4-4;ST(u32,4,p,5366988u,5366982u);r4=p;pc=t;goto out;}
L51e4cc:steps+=3;
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51e59d;
L51e4d6:steps+=1;
goto L51e4e2;
L51e4e0:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L51e4e2:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5367010u);r4=p;}
{u32 x=7368496u,p=r4-4;ST(u32,4,p,x,5367012u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,5367021u);
ST(u32,4,(44u+r4),r7,5367029u);
ST(u8,1,(28u+r4),0u,5367033u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5367043u,5367038u);r4=p;pc=t;goto out;}
L51e503:steps+=6;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5367047u);r4=p;}
r7=(444u+r4);
r6=(344u+r4);
ST(u8,1,(4836u+r4),1u,5367062u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5367075u,5367070u);r4=p;pc=t;goto out;}
L51e523:steps+=5;
r6=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4832u+r4),0u,5367083u);
{u32 x=LD(u32,4,(40u+r4),5367091u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51e546;
L51e539:steps+=3;
r0=LD(u32,4,(20u+r4),5367097u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5367101u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5367107u,5367102u);r4=p;pc=t;goto out;}
L51e543:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51e546:steps+=3;
{u32 x=LD(u32,4,(364u+r4),5367110u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(344u+r4),5367117u);
if(!cf)goto L51e55d;
L51e556:steps+=1;
r0=(344u+r4);
L51e55d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5367133u);r4=p;}
{u32 t=LD(u32,4,(7229800u),5367134u),p=r4-4;ST(u32,4,p,5367140u,5367134u);r4=p;pc=t;goto out;}
L51e564:steps+=2;
{u32 x=LD(u32,4,(364u+r4),5367140u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51e57d;
L51e56d:steps+=3;
r1=LD(u32,4,(344u+r4),5367149u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5367156u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5367162u,5367157u);r4=p;pc=t;goto out;}
L51e57a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51e57d:steps+=4;
r2=(396u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5367172u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5367173u);r4=p;}
{u32 t=LD(u32,4,(7229756u),5367174u),p=r4-4;ST(u32,4,p,5367180u,5367174u);r4=p;pc=t;goto out;}
L51e58c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5367008u;goto out_flags;}goto L51e4e0;}
L51e594:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5367188u);r4=p;}
{u32 t=LD(u32,4,(7229760u),5367189u),p=r4-4;ST(u32,4,p,5367195u,5367189u);r4=p;pc=t;goto out;}
L51e59b:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L51e59d:steps+=2;
{u32 x=7368504u,p=r4-4;ST(u32,4,p,x,5367197u);r4=p;}
{u32 t=6916121u,p=r4-4;ST(u32,4,p,5367207u,5367202u);r4=p;pc=t;goto out;}
L51e5a7:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6898443u,p=r4-4;ST(u32,4,p,5367215u,5367210u);r4=p;pc=t;goto out;}
L51e5af:steps+=7;
r2=(u32)((i32)r0>>31);
r1=10000u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5367221u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5367221u;}LOAD_REGS;LOAD_FLAGS;
r6=(368u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5367230u);r4=p;}
{u32 x=7368512u,p=r4-4;ST(u32,4,p,x,5367231u);r4=p;}
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5367241u,5367236u);r4=p;pc=t;goto out;}
L51e5c9:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4832u+r4),2u,5367244u);
r0=LD(u32,4,(372u+r4),5367252u);
r3=16u;
{u32 x=LD(u32,4,(392u+r4),5367264u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L51e5f0;
L51e5e9:steps+=1;
r0=(372u+r4);
L51e5f0:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5367280u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5367282u);r4=p;}
r2=(204u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5367290u);r4=p;}
{u32 t=5380400u,p=r4-4;ST(u32,4,p,5367296u,5367291u);r4=p;pc=t;goto out;}
L51e600:steps+=3;
ST(u8,1,(4832u+r4),3u,5367296u);
{u32 x=LD(u32,4,(284u+r4),5367304u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51e6ad;
L51e615:steps+=3;
r1=(288u+r4);
ST(u8,1,(4832u+r4),2u,5367324u);
{u32 t=5380624u,p=r4-4;ST(u32,4,p,5367337u,5367332u);r4=p;pc=t;goto out;}
L51e629:steps+=5;
r0=(288u+r4);
r6=7231204u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5367349u);r4=p;}
ST(u32,4,(292u+r4),r6,5367350u);
{u32 t=6828955u,p=r4-4;ST(u32,4,p,5367362u,5367357u);r4=p;pc=t;goto out;}
L51e642:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(392u+r4),5367365u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51e65e;
L51e64e:steps+=3;
r1=LD(u32,4,(372u+r4),5367374u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5367381u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5367387u,5367382u);r4=p;pc=t;goto out;}
L51e65b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51e65e:steps+=6;
r1=(144u+r4);
ST(u32,4,(392u+r4),15u,5367397u);
ST(u32,4,(388u+r4),r7,5367408u);
ST(u8,1,(372u+r4),0u,5367415u);
ST(u32,4,(4832u+r4),4294967295u,5367423u);
{u32 t=5380624u,p=r4-4;ST(u32,4,p,5367439u,5367434u);r4=p;pc=t;goto out;}
L51e68f:steps+=4;
r2=(144u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5367446u);r4=p;}
ST(u32,4,(148u+r4),r6,5367447u);
{u32 t=6828955u,p=r4-4;ST(u32,4,p,5367459u,5367454u);r4=p;pc=t;goto out;}
L51e6a3:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L51e922;
L51e6ad:steps+=6;
r0=LD(u32,4,(52u+r4),5367469u);
r1=LD(u32,4,(4u+r0),5367473u);
r1=LD(u32,4,(60u+r4+(r1<<0)),5367476u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51e81d;
L51e6c4:steps+=1;
goto L51e6cb;
L51e6c6:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(16u+r7);
L51e6cb:steps+=4;
r1=LD(u32,4,(0u+r0),5367499u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5367501u);r4=p;}
r1=(56u+r4+(r1<<0));
{u32 t=5384032u,p=r4-4;ST(u32,4,p,5367512u,5367507u);r4=p;pc=t;goto out;}
L51e6d8:steps+=6;
r2=(716u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5367519u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5367520u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5367525u);r4=p;}
{u32 t=5384304u,p=r4-4;ST(u32,4,p,5367531u,5367526u);r4=p;pc=t;goto out;}
L51e6eb:steps+=6;
r6=15u;
r0=(716u+r4);
ST(u32,4,(40u+r4),r6,5367543u);
ST(u32,4,(36u+r4),r7,5367547u);
ST(u8,1,(20u+r4),0u,5367551u);
r2=(1u+r0);
L51e707:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5367559u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5367559u;goto out_flags;}goto L51e707;}
L51e710:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5367570u);r4=p;}
r1=(720u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5367578u);r4=p;}
r1=(24u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5367588u,5367583u);r4=p;pc=t;goto out;}
L51e724:steps+=7;
r1=LD(u32,4,(48u+r4),5367588u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5367596u);r4=p;}
r0=(344u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5367604u);r4=p;}
ST(u8,1,(4840u+r4),4u,5367605u);
{u32 t=5452432u,p=r4-4;ST(u32,4,p,5367618u,5367613u);r4=p;pc=t;goto out;}
L51e742:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4832u+r4),6u,5367621u);
{u32 x=LD(u32,4,(40u+r4),5367629u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51e760;
L51e753:steps+=3;
r1=LD(u32,4,(20u+r4),5367635u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5367639u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5367645u,5367640u);r4=p;pc=t;goto out;}
L51e75d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51e760:steps+=6;
{u32 x=LD(u32,4,(364u+r4),5367648u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(344u+r4),5367655u);
ST(u32,4,(40u+r4),r6,5367662u);
ST(u32,4,(36u+r4),r7,5367666u);
ST(u8,1,(20u+r4),0u,5367670u);
if(!cf)goto L51e784;
L51e77d:steps+=1;
r0=(344u+r4);
L51e784:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5367684u);r4=p;}
r2=(208u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5367692u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5367698u,5367693u);r4=p;pc=t;goto out;}
L51e792:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5367703u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5367712u,5367707u);r4=p;pc=t;goto out;}
L51e7a0:steps+=5;
r0=LD(u32,4,(0u+r6),5367712u);
r1=LD(u32,4,(4u+r0),5367714u);
{u32 x=LD(u8,1,(8u+r1+(r6<<0)),5367717u),y=(6u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r6<<0));
if(!zf)goto L51e7c5;
L51e7af:steps+=5;
r0=LD(u32,4,(40u+r0),5367727u);
r2=LD(u32,4,(0u+r0),5367730u);
r1=r0;
r0=LD(u32,4,(48u+r2),5367734u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5367739u,5367737u);r4=p;pc=t;goto out;}
L51e7bb:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51e7c5;
L51e7c0:steps+=1;
r7=4u;
L51e7c5:steps+=5;
r1=LD(u32,4,(0u+r6),5367749u);
r1=LD(u32,4,(4u+r1),5367751u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51e7e6;
L51e7d0:steps+=4;
r0=LD(u32,4,(8u+r1),5367760u);
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5367765u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51e7de;
L51e7db:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51e7de:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5367774u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5367776u);r4=p;}
{u32 t=4838592u,p=r4-4;ST(u32,4,p,5367782u,5367777u);r4=p;pc=t;goto out;}
L51e7e6:steps+=3;
ST(u8,1,(4832u+r4),3u,5367782u);
{u32 x=LD(u32,4,(364u+r4),5367790u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51e808;
L51e7f8:steps+=3;
r2=LD(u32,4,(344u+r4),5367800u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5367807u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5367813u,5367808u);r4=p;pc=t;goto out;}
L51e805:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51e808:steps+=5;
r0=LD(u32,4,(52u+r4),5367816u);
r1=LD(u32,4,(4u+r0),5367820u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(60u+r4+(r1<<0)),5367826u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5367494u;goto out_flags;}goto L51e6c6;}
L51e81d:steps+=4;
r2=(368u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5367844u);r4=p;}
r7=(344u+r4);
{u32 t=5450000u,p=r4-4;ST(u32,4,p,5367857u,5367852u);r4=p;pc=t;goto out;}
L51e831:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(44u+r4),5367860u);
ST(u8,1,(4832u+r4),7u,5367864u);
r2=LD(u32,4,(0u+r1),5367872u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5367874u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5367876u);r4=p;}
r0=LD(u32,4,(148u+r2),5367877u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5367885u,5367883u);r4=p;pc=t;goto out;}
L51e84d:steps+=4;
r7=16u;
{u32 x=LD(u32,4,(364u+r4),5367890u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L51e86d;
L51e85d:steps+=3;
r1=LD(u32,4,(344u+r4),5367901u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5367908u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5367914u,5367909u);r4=p;pc=t;goto out;}
L51e86a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51e86d:steps+=6;
r1=(288u+r4);
ST(u32,4,(364u+r4),15u,5367924u);
ST(u32,4,(360u+r4),0u,5367935u);
ST(u8,1,(344u+r4),0u,5367946u);
ST(u8,1,(4832u+r4),2u,5367954u);
{u32 t=5380624u,p=r4-4;ST(u32,4,p,5367967u,5367962u);r4=p;pc=t;goto out;}
L51e89f:steps+=5;
r2=(288u+r4);
r6=7231204u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5367979u);r4=p;}
ST(u32,4,(292u+r4),r6,5367980u);
{u32 t=6828955u,p=r4-4;ST(u32,4,p,5367992u,5367987u);r4=p;pc=t;goto out;}
L51e8b8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(392u+r4),5367995u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51e8d4;
L51e8c4:steps+=3;
r0=LD(u32,4,(372u+r4),5368004u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5368011u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5368017u,5368012u);r4=p;pc=t;goto out;}
L51e8d1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51e8d4:steps+=6;
r1=(144u+r4);
ST(u32,4,(392u+r4),15u,5368027u);
ST(u32,4,(388u+r4),0u,5368038u);
ST(u8,1,(372u+r4),0u,5368049u);
ST(u32,4,(4832u+r4),4294967295u,5368057u);
{u32 t=5380624u,p=r4-4;ST(u32,4,p,5368073u,5368068u);r4=p;pc=t;goto out;}
L51e909:steps+=4;
r1=(144u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5368080u);r4=p;}
ST(u32,4,(148u+r4),r6,5368081u);
{u32 t=6828955u,p=r4-4;ST(u32,4,p,5368093u,5368088u);r4=p;pc=t;goto out;}
L51e91d:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
L51e922:steps+=9;
r1=LD(u32,4,(4824u+r4),5368098u);
ST(u32,4,(0u+X->fs),r1,5368105u);
{u32 x=LD(u32,4,r4,5368112u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5368113u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5368114u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5368115u);r4+=4;r3=x;}
r1=LD(u32,4,(4800u+r4),5368116u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5368130u,5368125u);r4=p;pc=t;goto out;}
L51e942:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5368132u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5368133u);r4+=12;goto out;}
L51e950:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5368144u);r4=p;}
r6=r0;
{u32 x=r6,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r6;
{u32 t=5380624u,p=r4-4;ST(u32,4,p,5368157u,5368152u);r4=p;pc=t;goto out;}
L51e95d:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5368157u);r4=p;}
ST(u32,4,(0u+r6),7231204u,5368158u);
{u32 t=6828955u,p=r4-4;ST(u32,4,p,5368169u,5368164u);r4=p;pc=t;goto out;}
L51e969:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5368172u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5368173u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51e970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5368176u:goto L51e970;
case 5368255u:goto L51e9bf;
case 5368340u:goto L51ea14;
case 5368373u:goto L51ea35;
case 5368397u:goto L51ea4d;
case 5368408u:goto L51ea58;
case 5368418u:goto L51ea62;
case 5368421u:goto L51ea65;
case 5368439u:goto L51ea77;
case 5368449u:goto L51ea81;
case 5368452u:goto L51ea84;
case 5368481u:goto L51eaa1;
case 5368494u:goto L51eaae;
case 5368497u:goto L51eab1;
case 5368537u:goto L51ead9;
case 5368567u:goto L51eaf7;
case 5368591u:goto L51eb0f;
case 5368597u:goto L51eb15;
case 5368607u:goto L51eb1f;
case 5368610u:goto L51eb22;
case 5368628u:goto L51eb34;
case 5368638u:goto L51eb3e;
case 5368641u:goto L51eb41;
case 5368670u:goto L51eb5e;
case 5368683u:goto L51eb6b;
case 5368686u:goto L51eb6e;
case 5368726u:goto L51eb96;
case 5368759u:goto L51ebb7;
case 5368783u:goto L51ebcf;
case 5368789u:goto L51ebd5;
case 5368799u:goto L51ebdf;
case 5368802u:goto L51ebe2;
case 5368820u:goto L51ebf4;
case 5368830u:goto L51ebfe;
case 5368833u:goto L51ec01;
case 5368862u:goto L51ec1e;
case 5368875u:goto L51ec2b;
case 5368878u:goto L51ec2e;
case 5368918u:goto L51ec56;
case 5368951u:goto L51ec77;
case 5368975u:goto L51ec8f;
case 5368981u:goto L51ec95;
case 5368991u:goto L51ec9f;
case 5368994u:goto L51eca2;
case 5369012u:goto L51ecb4;
case 5369022u:goto L51ecbe;
case 5369025u:goto L51ecc1;
case 5369054u:goto L51ecde;
case 5369067u:goto L51eceb;
case 5369070u:goto L51ecee;
case 5369110u:goto L51ed16;
case 5369143u:goto L51ed37;
case 5369167u:goto L51ed4f;
case 5369173u:goto L51ed55;
case 5369183u:goto L51ed5f;
case 5369186u:goto L51ed62;
case 5369204u:goto L51ed74;
case 5369214u:goto L51ed7e;
case 5369217u:goto L51ed81;
case 5369246u:goto L51ed9e;
case 5369259u:goto L51edab;
case 5369262u:goto L51edae;
case 5369302u:goto L51edd6;
case 5369338u:goto L51edfa;
case 5369368u:goto L51ee18;
case 5369392u:goto L51ee30;
case 5369398u:goto L51ee36;
case 5369408u:goto L51ee40;
case 5369411u:goto L51ee43;
case 5369429u:goto L51ee55;
case 5369439u:goto L51ee5f;
case 5369442u:goto L51ee62;
case 5369463u:goto L51ee77;
case 5369476u:goto L51ee84;
case 5369479u:goto L51ee87;
case 5369517u:goto L51eead;
case 5369530u:goto L51eeba;
case 5369533u:goto L51eebd;
case 5369573u:goto L51eee5;
case 5369609u:goto L51ef09;
case 5369639u:goto L51ef27;
case 5369663u:goto L51ef3f;
case 5369669u:goto L51ef45;
case 5369679u:goto L51ef4f;
case 5369682u:goto L51ef52;
case 5369700u:goto L51ef64;
case 5369710u:goto L51ef6e;
case 5369713u:goto L51ef71;
case 5369734u:goto L51ef86;
case 5369747u:goto L51ef93;
case 5369750u:goto L51ef96;
case 5369788u:goto L51efbc;
case 5369801u:goto L51efc9;
case 5369804u:goto L51efcc;
case 5369844u:goto L51eff4;
case 5369880u:goto L51f018;
case 5369910u:goto L51f036;
case 5369934u:goto L51f04e;
case 5369940u:goto L51f054;
case 5369950u:goto L51f05e;
case 5369953u:goto L51f061;
case 5369971u:goto L51f073;
case 5369981u:goto L51f07d;
case 5369984u:goto L51f080;
case 5370005u:goto L51f095;
case 5370018u:goto L51f0a2;
case 5370021u:goto L51f0a5;
case 5370059u:goto L51f0cb;
case 5370072u:goto L51f0d8;
case 5370075u:goto L51f0db;
case 5370092u:goto L51f0ec;
case 5370097u:goto L51f0f1;
case 5370128u:goto L51f110;
case 5370137u:goto L51f119;
case 5370153u:goto L51f129;
case 5370201u:goto L51f159;
case 5370235u:goto L51f17b;
case 5370259u:goto L51f193;
case 5370265u:goto L51f199;
case 5370275u:goto L51f1a3;
case 5370278u:goto L51f1a6;
case 5370296u:goto L51f1b8;
case 5370306u:goto L51f1c2;
case 5370309u:goto L51f1c5;
case 5370330u:goto L51f1da;
case 5370343u:goto L51f1e7;
case 5370346u:goto L51f1ea;
case 5370376u:goto L51f208;
case 5370389u:goto L51f215;
case 5370392u:goto L51f218;
case 5370448u:goto L51f250;
case 5370456u:goto L51f258;
case 5370467u:goto L51f263;
case 5370478u:goto L51f26e;
case 5370483u:goto L51f273;
case 5370491u:goto L51f27b;
case 5370495u:goto L51f27f;
case 5370500u:goto L51f284;
case 5370505u:goto L51f289;
case 5370510u:goto L51f28e;
case 5370554u:goto L51f2ba;
case 5370567u:goto L51f2c7;
case 5370572u:goto L51f2cc;
case 5370616u:goto L51f2f8;
case 5370646u:goto L51f316;
case 5370678u:goto L51f336;
case 5370707u:goto L51f353;
case 5370733u:goto L51f36d;
case 5370755u:goto L51f383;
case 5370784u:goto L51f3a0;
case 5370811u:goto L51f3bb;
case 5370821u:goto L51f3c5;
case 5370834u:goto L51f3d2;
case 5370837u:goto L51f3d5;
case 5370877u:goto L51f3fd;
case 5370890u:goto L51f40a;
case 5370893u:goto L51f40d;
case 5370923u:goto L51f42b;
case 5370936u:goto L51f438;
case 5370939u:goto L51f43b;
case 5370969u:goto L51f459;
case 5370982u:goto L51f466;
case 5370985u:goto L51f469;
case 5371015u:goto L51f487;
case 5371025u:goto L51f491;
case 5371028u:goto L51f494;
case 5371052u:goto L51f4ac;
case 5371062u:goto L51f4b6;
case 5371065u:goto L51f4b9;
case 5371074u:goto L51f4c2;
case 5371083u:goto L51f4cb;
case 5371096u:goto L51f4d8;
case 5371099u:goto L51f4db;
case 5371141u:goto L51f505;
case 5371154u:goto L51f512;
case 5371162u:goto L51f51a;
case 5371176u:goto L51f528;
case 5371207u:goto L51f547;
case 5371231u:goto L51f55f;
case 5371240u:goto L51f568;
case 5371262u:goto L51f57e;
case 5371272u:goto L51f588;
case 5371275u:goto L51f58b;
case 5371289u:goto L51f599;
case 5371312u:goto L51f5b0;
case 5371333u:goto L51f5c5;
case 5371343u:goto L51f5cf;
case 5371346u:goto L51f5d2;
case 5371356u:goto L51f5dc;
case 5371373u:goto L51f5ed;
case 5371406u:goto L51f60e;
case 5371419u:goto L51f61b;
case 5371432u:goto L51f628;
case 5371435u:goto L51f62b;
case 5371470u:goto L51f64e;
case 5371483u:goto L51f65b;
case 5371486u:goto L51f65e;
case 5371495u:goto L51f667;
case 5371515u:goto L51f67b;
case 5371528u:goto L51f688;
case 5371541u:goto L51f695;
case 5371544u:goto L51f698;
case 5371555u:goto L51f6a3;
case 5371585u:goto L51f6c1;
case 5371608u:goto L51f6d8;
case 5371645u:goto L51f6fd;
default:goto out_flags;}
L51e970:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5368176u);r4=p;}
{u32 x=7114062u,p=r4-4;ST(u32,4,p,x,5368178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5368183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5368189u);r4=p;}
{u32 x=r4,y=(316u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5368196u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(312u+r4),r0,5368203u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5368210u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5368211u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5368212u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5368213u);r4=p;}
r0=LD(u32,4,(7721152u),5368214u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5368221u);r4=p;}
r0=(336u+r4);
ST(u32,4,(0u+X->fs),r0,5368229u);
r6=r1;
ST(u32,4,(92u+r4),r6,5368237u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(344u+r4),r3,5368243u);
{u32 t=4732192u,p=r4-4;ST(u32,4,p,5368255u,5368250u);r4=p;pc=t;goto out;}
L51e9bf:steps+=18;
ST(u32,4,(84u+r4),r0,5368255u);
ST(u8,1,(69u+r0),1u,5368259u);
r0=LD(u32,4,(84u+r4),5368263u);
ST(u32,4,(4u+r0),r0,5368267u);
r0=LD(u32,4,(84u+r4),5368270u);
ST(u32,4,(0u+r0),r0,5368274u);
r0=LD(u32,4,(84u+r4),5368276u);
ST(u32,4,(8u+r0),r0,5368280u);
ST(u32,4,(88u+r4),r3,5368283u);
ST(u8,1,(344u+r4),1u,5368287u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5368295u);r4=p;}
r7=15u;
{u32 x=7368532u,p=r4-4;ST(u32,4,p,x,5368302u);r4=p;}
r1=(256u+r4);
ST(u32,4,(280u+r4),r7,5368314u);
ST(u32,4,(276u+r4),r3,5368321u);
ST(u8,1,(260u+r4),((r3>>0)&255u),5368328u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5368340u,5368335u);r4=p;pc=t;goto out;}
L51ea14:steps+=8;
r0=(1724u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5368346u);r4=p;}
r1=(252u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5368354u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5368359u);r4=p;}
ST(u8,1,(356u+r4),2u,5368360u);
{u32 t=4730208u,p=r4-4;ST(u32,4,p,5368373u,5368368u);r4=p;pc=t;goto out;}
L51ea35:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5368373u);r4=p;}
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5368378u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5368383u);r4=p;}
ST(u8,1,(356u+r4),3u,5368384u);
{u32 t=4730336u,p=r4-4;ST(u32,4,p,5368397u,5368392u);r4=p;pc=t;goto out;}
L51ea4d:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(76u+r4),5368402u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51ea65;
L51ea58:steps+=3;
r2=LD(u32,4,(56u+r4),5368408u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5368412u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5368418u,5368413u);r4=p;pc=t;goto out;}
L51ea62:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ea65:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5368421u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r7,5368425u);
ST(u32,4,(72u+r4),r3,5368429u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5368433u);
if(cf)goto L51ea84;
L51ea77:steps+=3;
r0=LD(u32,4,(28u+r4),5368439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5368443u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5368449u,5368444u);r4=p;pc=t;goto out;}
L51ea81:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ea84:steps+=6;
ST(u8,1,(344u+r4),1u,5368452u);
{u32 x=LD(u32,4,(272u+r4),5368460u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,5368467u);
ST(u32,4,(44u+r4),r3,5368471u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5368475u);
if(cf)goto L51eab1;
L51eaa1:steps+=3;
r1=LD(u32,4,(252u+r4),5368481u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5368488u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5368494u,5368489u);r4=p;pc=t;goto out;}
L51eaae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51eab1:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5368497u);r4=p;}
{u32 x=7318704u,p=r4-4;ST(u32,4,p,x,5368499u);r4=p;}
r1=(256u+r4);
ST(u32,4,(280u+r4),r7,5368511u);
ST(u32,4,(276u+r4),r3,5368518u);
ST(u8,1,(260u+r4),((r3>>0)&255u),5368525u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5368537u,5368532u);r4=p;pc=t;goto out;}
L51ead9:steps+=8;
r2=(68u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5368540u);r4=p;}
r0=(252u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5368548u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5368553u);r4=p;}
ST(u8,1,(356u+r4),4u,5368554u);
{u32 t=4730208u,p=r4-4;ST(u32,4,p,5368567u,5368562u);r4=p;pc=t;goto out;}
L51eaf7:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5368567u);r4=p;}
r2=(100u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5368572u);r4=p;}
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5368577u);r4=p;}
ST(u8,1,(356u+r4),5u,5368578u);
{u32 t=4730336u,p=r4-4;ST(u32,4,p,5368591u,5368586u);r4=p;pc=t;goto out;}
L51eb0f:steps+=2;
{u32 x=LD(u32,4,(76u+r4),5368591u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51eb22;
L51eb15:steps+=3;
r1=LD(u32,4,(56u+r4),5368597u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5368601u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5368607u,5368602u);r4=p;pc=t;goto out;}
L51eb1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51eb22:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5368610u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r7,5368614u);
ST(u32,4,(72u+r4),r3,5368618u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5368622u);
if(cf)goto L51eb41;
L51eb34:steps+=3;
r2=LD(u32,4,(28u+r4),5368628u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5368632u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5368638u,5368633u);r4=p;pc=t;goto out;}
L51eb3e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51eb41:steps+=6;
ST(u8,1,(344u+r4),1u,5368641u);
{u32 x=LD(u32,4,(272u+r4),5368649u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,5368656u);
ST(u32,4,(44u+r4),r3,5368660u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5368664u);
if(cf)goto L51eb6e;
L51eb5e:steps+=3;
r0=LD(u32,4,(252u+r4),5368670u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5368677u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5368683u,5368678u);r4=p;pc=t;goto out;}
L51eb6b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51eb6e:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5368686u);r4=p;}
{u32 x=7359668u,p=r4-4;ST(u32,4,p,x,5368688u);r4=p;}
r1=(256u+r4);
ST(u32,4,(280u+r4),r7,5368700u);
ST(u32,4,(276u+r4),r3,5368707u);
ST(u8,1,(260u+r4),((r3>>0)&255u),5368714u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5368726u,5368721u);r4=p;pc=t;goto out;}
L51eb96:steps+=8;
r1=(920u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5368732u);r4=p;}
r2=(252u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5368740u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5368745u);r4=p;}
ST(u8,1,(356u+r4),6u,5368746u);
{u32 t=4730208u,p=r4-4;ST(u32,4,p,5368759u,5368754u);r4=p;pc=t;goto out;}
L51ebb7:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5368759u);r4=p;}
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5368764u);r4=p;}
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5368769u);r4=p;}
ST(u8,1,(356u+r4),7u,5368770u);
{u32 t=4730336u,p=r4-4;ST(u32,4,p,5368783u,5368778u);r4=p;pc=t;goto out;}
L51ebcf:steps+=2;
{u32 x=LD(u32,4,(76u+r4),5368783u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51ebe2;
L51ebd5:steps+=3;
r0=LD(u32,4,(56u+r4),5368789u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5368793u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5368799u,5368794u);r4=p;pc=t;goto out;}
L51ebdf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ebe2:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5368802u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r7,5368806u);
ST(u32,4,(72u+r4),r3,5368810u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5368814u);
if(cf)goto L51ec01;
L51ebf4:steps+=3;
r1=LD(u32,4,(28u+r4),5368820u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5368824u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5368830u,5368825u);r4=p;pc=t;goto out;}
L51ebfe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ec01:steps+=6;
ST(u8,1,(344u+r4),1u,5368833u);
{u32 x=LD(u32,4,(272u+r4),5368841u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,5368848u);
ST(u32,4,(44u+r4),r3,5368852u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5368856u);
if(cf)goto L51ec2e;
L51ec1e:steps+=3;
r2=LD(u32,4,(252u+r4),5368862u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5368869u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5368875u,5368870u);r4=p;pc=t;goto out;}
L51ec2b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ec2e:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5368878u);r4=p;}
{u32 x=7368408u,p=r4-4;ST(u32,4,p,x,5368880u);r4=p;}
r1=(256u+r4);
ST(u32,4,(280u+r4),r7,5368892u);
ST(u32,4,(276u+r4),r3,5368899u);
ST(u8,1,(260u+r4),((r3>>0)&255u),5368906u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5368918u,5368913u);r4=p;pc=t;goto out;}
L51ec56:steps+=8;
r0=(1692u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5368924u);r4=p;}
r1=(252u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5368932u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5368937u);r4=p;}
ST(u8,1,(356u+r4),8u,5368938u);
{u32 t=4730208u,p=r4-4;ST(u32,4,p,5368951u,5368946u);r4=p;pc=t;goto out;}
L51ec77:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5368951u);r4=p;}
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5368956u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5368961u);r4=p;}
ST(u8,1,(356u+r4),9u,5368962u);
{u32 t=4730336u,p=r4-4;ST(u32,4,p,5368975u,5368970u);r4=p;pc=t;goto out;}
L51ec8f:steps+=2;
{u32 x=LD(u32,4,(76u+r4),5368975u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51eca2;
L51ec95:steps+=3;
r2=LD(u32,4,(56u+r4),5368981u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5368985u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5368991u,5368986u);r4=p;pc=t;goto out;}
L51ec9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51eca2:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5368994u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r7,5368998u);
ST(u32,4,(72u+r4),r3,5369002u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5369006u);
if(cf)goto L51ecc1;
L51ecb4:steps+=3;
r0=LD(u32,4,(28u+r4),5369012u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369016u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5369022u,5369017u);r4=p;pc=t;goto out;}
L51ecbe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ecc1:steps+=6;
ST(u8,1,(344u+r4),1u,5369025u);
{u32 x=LD(u32,4,(272u+r4),5369033u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,5369040u);
ST(u32,4,(44u+r4),r3,5369044u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5369048u);
if(cf)goto L51ecee;
L51ecde:steps+=3;
r1=LD(u32,4,(252u+r4),5369054u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5369061u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5369067u,5369062u);r4=p;pc=t;goto out;}
L51eceb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ecee:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5369070u);r4=p;}
{u32 x=7368340u,p=r4-4;ST(u32,4,p,x,5369072u);r4=p;}
r1=(256u+r4);
ST(u32,4,(280u+r4),r7,5369084u);
ST(u32,4,(276u+r4),r3,5369091u);
ST(u8,1,(260u+r4),((r3>>0)&255u),5369098u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5369110u,5369105u);r4=p;pc=t;goto out;}
L51ed16:steps+=8;
{u32 x=r6,y=(1664u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5369116u);r4=p;}
r2=(252u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5369124u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369129u);r4=p;}
ST(u8,1,(356u+r4),10u,5369130u);
{u32 t=4730208u,p=r4-4;ST(u32,4,p,5369143u,5369138u);r4=p;pc=t;goto out;}
L51ed37:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369143u);r4=p;}
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5369148u);r4=p;}
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5369153u);r4=p;}
ST(u8,1,(356u+r4),11u,5369154u);
{u32 t=4730336u,p=r4-4;ST(u32,4,p,5369167u,5369162u);r4=p;pc=t;goto out;}
L51ed4f:steps+=2;
{u32 x=LD(u32,4,(76u+r4),5369167u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51ed62;
L51ed55:steps+=3;
r0=LD(u32,4,(56u+r4),5369173u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369177u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5369183u,5369178u);r4=p;pc=t;goto out;}
L51ed5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ed62:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5369186u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r7,5369190u);
ST(u32,4,(72u+r4),r3,5369194u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5369198u);
if(cf)goto L51ed81;
L51ed74:steps+=3;
r1=LD(u32,4,(28u+r4),5369204u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5369208u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5369214u,5369209u);r4=p;pc=t;goto out;}
L51ed7e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ed81:steps+=6;
ST(u8,1,(344u+r4),1u,5369217u);
{u32 x=LD(u32,4,(272u+r4),5369225u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,5369232u);
ST(u32,4,(44u+r4),r3,5369236u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5369240u);
if(cf)goto L51edae;
L51ed9e:steps+=3;
r2=LD(u32,4,(252u+r4),5369246u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5369253u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5369259u,5369254u);r4=p;pc=t;goto out;}
L51edab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51edae:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5369262u);r4=p;}
{u32 x=7368444u,p=r4-4;ST(u32,4,p,x,5369264u);r4=p;}
r1=(256u+r4);
ST(u32,4,(280u+r4),r7,5369276u);
ST(u32,4,(276u+r4),r3,5369283u);
ST(u8,1,(260u+r4),((r3>>0)&255u),5369290u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5369302u,5369297u);r4=p;pc=t;goto out;}
L51edd6:steps+=7;
r0=LD(u32,4,(92u+r4),5369302u);
ST(u8,1,(344u+r4),12u,5369306u);
r1=LD(u32,4,(1720u+r0),5369314u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5369320u);r4=p;}
{u32 x=7324264u,p=r4-4;ST(u32,4,p,x,5369321u);r4=p;}
r6=(284u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5369338u,5369333u);r4=p;pc=t;goto out;}
L51edfa:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369341u);r4=p;}
r2=(252u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5369349u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369354u);r4=p;}
ST(u8,1,(356u+r4),13u,5369355u);
{u32 t=4730208u,p=r4-4;ST(u32,4,p,5369368u,5369363u);r4=p;pc=t;goto out;}
L51ee18:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369368u);r4=p;}
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5369373u);r4=p;}
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5369378u);r4=p;}
ST(u8,1,(356u+r4),14u,5369379u);
{u32 t=4730336u,p=r4-4;ST(u32,4,p,5369392u,5369387u);r4=p;pc=t;goto out;}
L51ee30:steps+=2;
{u32 x=LD(u32,4,(76u+r4),5369392u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51ee43;
L51ee36:steps+=3;
r0=LD(u32,4,(56u+r4),5369398u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369402u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5369408u,5369403u);r4=p;pc=t;goto out;}
L51ee40:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ee43:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5369411u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r7,5369415u);
ST(u32,4,(72u+r4),r3,5369419u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5369423u);
if(cf)goto L51ee62;
L51ee55:steps+=3;
r1=LD(u32,4,(28u+r4),5369429u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5369433u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5369439u,5369434u);r4=p;pc=t;goto out;}
L51ee5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ee62:steps+=5;
{u32 x=LD(u32,4,(300u+r4),5369442u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,5369449u);
ST(u32,4,(44u+r4),r3,5369453u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5369457u);
if(cf)goto L51ee87;
L51ee77:steps+=3;
r2=LD(u32,4,(280u+r4),5369463u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5369470u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5369476u,5369471u);r4=p;pc=t;goto out;}
L51ee84:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ee87:steps+=6;
ST(u8,1,(344u+r4),1u,5369479u);
{u32 x=LD(u32,4,(272u+r4),5369487u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(300u+r4),r7,5369494u);
ST(u32,4,(296u+r4),r3,5369501u);
ST(u8,1,(280u+r4),((r3>>0)&255u),5369508u);
if(cf)goto L51eebd;
L51eead:steps+=3;
r0=LD(u32,4,(252u+r4),5369517u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369524u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5369530u,5369525u);r4=p;pc=t;goto out;}
L51eeba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51eebd:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5369533u);r4=p;}
{u32 x=7368312u,p=r4-4;ST(u32,4,p,x,5369535u);r4=p;}
r1=(256u+r4);
ST(u32,4,(280u+r4),r7,5369547u);
ST(u32,4,(276u+r4),r3,5369554u);
ST(u8,1,(260u+r4),((r3>>0)&255u),5369561u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5369573u,5369568u);r4=p;pc=t;goto out;}
L51eee5:steps+=7;
r1=LD(u32,4,(92u+r4),5369573u);
ST(u8,1,(344u+r4),15u,5369577u);
r2=LD(u32,4,(1880u+r1),5369585u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5369591u);r4=p;}
{u32 x=7324264u,p=r4-4;ST(u32,4,p,x,5369592u);r4=p;}
r6=(284u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5369609u,5369604u);r4=p;pc=t;goto out;}
L51ef09:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369612u);r4=p;}
r0=(252u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369620u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5369625u);r4=p;}
ST(u8,1,(356u+r4),16u,5369626u);
{u32 t=4730208u,p=r4-4;ST(u32,4,p,5369639u,5369634u);r4=p;pc=t;goto out;}
L51ef27:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369639u);r4=p;}
r2=(100u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5369644u);r4=p;}
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369649u);r4=p;}
ST(u8,1,(356u+r4),17u,5369650u);
{u32 t=4730336u,p=r4-4;ST(u32,4,p,5369663u,5369658u);r4=p;pc=t;goto out;}
L51ef3f:steps+=2;
{u32 x=LD(u32,4,(76u+r4),5369663u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51ef52;
L51ef45:steps+=3;
r1=LD(u32,4,(56u+r4),5369669u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5369673u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5369679u,5369674u);r4=p;pc=t;goto out;}
L51ef4f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ef52:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5369682u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r7,5369686u);
ST(u32,4,(72u+r4),r3,5369690u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5369694u);
if(cf)goto L51ef71;
L51ef64:steps+=3;
r2=LD(u32,4,(28u+r4),5369700u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5369704u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5369710u,5369705u);r4=p;pc=t;goto out;}
L51ef6e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ef71:steps+=5;
{u32 x=LD(u32,4,(300u+r4),5369713u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,5369720u);
ST(u32,4,(44u+r4),r3,5369724u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5369728u);
if(cf)goto L51ef96;
L51ef86:steps+=3;
r0=LD(u32,4,(280u+r4),5369734u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369741u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5369747u,5369742u);r4=p;pc=t;goto out;}
L51ef93:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ef96:steps+=6;
ST(u8,1,(344u+r4),1u,5369750u);
{u32 x=LD(u32,4,(272u+r4),5369758u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(300u+r4),r7,5369765u);
ST(u32,4,(296u+r4),r3,5369772u);
ST(u8,1,(280u+r4),((r3>>0)&255u),5369779u);
if(cf)goto L51efcc;
L51efbc:steps+=3;
r1=LD(u32,4,(252u+r4),5369788u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5369795u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5369801u,5369796u);r4=p;pc=t;goto out;}
L51efc9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51efcc:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,5369804u);r4=p;}
{u32 x=7368324u,p=r4-4;ST(u32,4,p,x,5369806u);r4=p;}
r1=(256u+r4);
ST(u32,4,(280u+r4),r7,5369818u);
ST(u32,4,(276u+r4),r3,5369825u);
ST(u8,1,(260u+r4),((r3>>0)&255u),5369832u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5369844u,5369839u);r4=p;pc=t;goto out;}
L51eff4:steps+=7;
r2=LD(u32,4,(92u+r4),5369844u);
ST(u8,1,(344u+r4),18u,5369848u);
r0=LD(u32,4,(1884u+r2),5369856u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369862u);r4=p;}
{u32 x=7324264u,p=r4-4;ST(u32,4,p,x,5369863u);r4=p;}
r6=(284u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5369880u,5369875u);r4=p;pc=t;goto out;}
L51f018:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369883u);r4=p;}
r1=(252u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5369891u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5369896u);r4=p;}
ST(u8,1,(356u+r4),19u,5369897u);
{u32 t=4730208u,p=r4-4;ST(u32,4,p,5369910u,5369905u);r4=p;pc=t;goto out;}
L51f036:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369910u);r4=p;}
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369915u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5369920u);r4=p;}
ST(u8,1,(356u+r4),20u,5369921u);
{u32 t=4730336u,p=r4-4;ST(u32,4,p,5369934u,5369929u);r4=p;pc=t;goto out;}
L51f04e:steps+=2;
{u32 x=LD(u32,4,(76u+r4),5369934u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51f061;
L51f054:steps+=3;
r2=LD(u32,4,(56u+r4),5369940u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5369944u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5369950u,5369945u);r4=p;pc=t;goto out;}
L51f05e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51f061:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5369953u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r7,5369957u);
ST(u32,4,(72u+r4),r3,5369961u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5369965u);
if(cf)goto L51f080;
L51f073:steps+=3;
r0=LD(u32,4,(28u+r4),5369971u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5369975u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5369981u,5369976u);r4=p;pc=t;goto out;}
L51f07d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51f080:steps+=5;
{u32 x=LD(u32,4,(300u+r4),5369984u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,5369991u);
ST(u32,4,(44u+r4),r3,5369995u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5369999u);
if(cf)goto L51f0a5;
L51f095:steps+=3;
r1=LD(u32,4,(280u+r4),5370005u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5370012u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5370018u,5370013u);r4=p;pc=t;goto out;}
L51f0a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51f0a5:steps+=6;
ST(u8,1,(344u+r4),1u,5370021u);
{u32 x=LD(u32,4,(272u+r4),5370029u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(300u+r4),r7,5370036u);
ST(u32,4,(296u+r4),r3,5370043u);
ST(u8,1,(280u+r4),((r3>>0)&255u),5370050u);
if(cf)goto L51f0db;
L51f0cb:steps+=3;
r2=LD(u32,4,(252u+r4),5370059u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5370066u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5370072u,5370067u);r4=p;pc=t;goto out;}
L51f0d8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51f0db:steps+=4;
r0=LD(u32,4,(92u+r4),5370075u);
{u32 x=LD(u8,1,(1888u+r0),5370079u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=7306544u;
if(!zf)goto L51f0f1;
L51f0ec:steps+=1;
r6=7306560u;
L51f0f1:steps+=6;
r0=r6;
ST(u32,4,(272u+r4),r7,5370099u);
ST(u32,4,(268u+r4),r3,5370106u);
ST(u8,1,(252u+r4),((r3>>0)&255u),5370113u);
r2=(1u+r0);
goto L51f110;
L51f110:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5370128u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5370128u;goto out_flags;}goto L51f110;}
L51f119:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5370139u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5370140u);r4=p;}
r1=(256u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5370153u,5370148u);r4=p;pc=t;goto out;}
L51f129:steps+=8;
ST(u8,1,(344u+r4),21u,5370153u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5370161u);r4=p;}
{u32 x=7368536u,p=r4-4;ST(u32,4,p,x,5370163u);r4=p;}
r1=(284u+r4);
ST(u32,4,(308u+r4),r7,5370175u);
ST(u32,4,(304u+r4),r3,5370182u);
ST(u8,1,(288u+r4),((r3>>0)&255u),5370189u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5370201u,5370196u);r4=p;pc=t;goto out;}
L51f159:steps+=8;
r1=(248u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5370208u);r4=p;}
r2=(280u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5370216u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5370221u);r4=p;}
ST(u8,1,(356u+r4),22u,5370222u);
{u32 t=4730208u,p=r4-4;ST(u32,4,p,5370235u,5370230u);r4=p;pc=t;goto out;}
L51f17b:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5370235u);r4=p;}
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5370240u);r4=p;}
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5370245u);r4=p;}
ST(u8,1,(356u+r4),23u,5370246u);
{u32 t=4730336u,p=r4-4;ST(u32,4,p,5370259u,5370254u);r4=p;pc=t;goto out;}
L51f193:steps+=2;
{u32 x=LD(u32,4,(76u+r4),5370259u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51f1a6;
L51f199:steps+=3;
r0=LD(u32,4,(56u+r4),5370265u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5370269u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5370275u,5370270u);r4=p;pc=t;goto out;}
L51f1a3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51f1a6:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5370278u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r7,5370282u);
ST(u32,4,(72u+r4),r3,5370286u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5370290u);
if(cf)goto L51f1c5;
L51f1b8:steps+=3;
r1=LD(u32,4,(28u+r4),5370296u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5370300u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5370306u,5370301u);r4=p;pc=t;goto out;}
L51f1c2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51f1c5:steps+=5;
{u32 x=LD(u32,4,(300u+r4),5370309u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,5370316u);
ST(u32,4,(44u+r4),r3,5370320u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5370324u);
if(cf)goto L51f1ea;
L51f1da:steps+=3;
r2=LD(u32,4,(280u+r4),5370330u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5370337u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5370343u,5370338u);r4=p;pc=t;goto out;}
L51f1e7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51f1ea:steps+=5;
{u32 x=LD(u32,4,(272u+r4),5370346u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(300u+r4),r7,5370353u);
ST(u32,4,(296u+r4),r3,5370360u);
ST(u8,1,(280u+r4),((r3>>0)&255u),5370367u);
if(cf)goto L51f218;
L51f208:steps+=3;
r0=LD(u32,4,(252u+r4),5370376u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5370383u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5370389u,5370384u);r4=p;pc=t;goto out;}
L51f215:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51f218:steps+=10;
ST(u32,4,(328u+r4),r7,5370392u);
ST(u32,4,(324u+r4),r3,5370399u);
ST(u8,1,(308u+r4),((r3>>0)&255u),5370406u);
ST(u8,1,(344u+r4),24u,5370413u);
r1=LD(u32,4,(356u+r4),5370421u);
r5=LD(u32,4,(0u+r1),5370428u);
r7=(352u+r4);
ST(u32,4,(100u+r4),r5,5370437u);
ST(u32,4,(96u+r4),r7,5370441u);
goto L51f258;
L51f250:steps+=2;
r7=LD(u32,4,(96u+r4),5370448u);
r5=LD(u32,4,(100u+r4),5370452u);
L51f258:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(356u+r4),5370458u);
if(zf)goto L51f26e;
L51f263:steps+=3;
r2=(352u+r4);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51f273;
L51f26e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5370483u,5370478u);r4=p;pc=t;goto out;}
L51f273:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51f51a;
L51f27b:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51f284;
L51f27f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5370500u,5370495u);r4=p;pc=t;goto out;}
L51f284:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r7),5370500u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51f28e;
L51f289:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5370510u,5370505u);r4=p;pc=t;goto out;}
L51f28e:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5370510u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5370512u);r4=p;}
r6=(12u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5370516u);r4=p;}
r1=(260u+r4);
ST(u32,4,(284u+r4),15u,5370524u);
ST(u32,4,(280u+r4),r3,5370535u);
ST(u8,1,(264u+r4),((r3>>0)&255u),5370542u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5370554u,5370549u);r4=p;pc=t;goto out;}
L51f2ba:steps+=3;
ST(u8,1,(344u+r4),25u,5370554u);
{u32 x=r5,y=(LD(u32,4,(4u+r7),5370562u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51f2cc;
L51f2c7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5370572u,5370567u);r4=p;pc=t;goto out;}
L51f2cc:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5370572u);r4=p;}
r0=(28u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5370577u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5370578u);r4=p;}
r1=(288u+r4);
ST(u32,4,(312u+r4),15u,5370586u);
ST(u32,4,(308u+r4),r3,5370597u);
ST(u8,1,(292u+r4),((r3>>0)&255u),5370604u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5370616u,5370611u);r4=p;pc=t;goto out;}
L51f2f8:steps+=6;
ST(u8,1,(344u+r4),26u,5370616u);
r0=LD(u32,4,(296u+r4),5370624u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5370631u);r4=p;}
{u32 x=7368548u,p=r4-4;ST(u32,4,p,x,5370632u);r4=p;}
r6=(32u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5370646u,5370641u);r4=p;pc=t;goto out;}
L51f316:steps+=7;
r5=r0;
ST(u8,1,(352u+r4),27u,5370648u);
r1=LD(u32,4,(276u+r4),5370656u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5370663u);r4=p;}
{u32 x=7368548u,p=r4-4;ST(u32,4,p,x,5370664u);r4=p;}
r6=(124u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5370678u,5370673u);r4=p;pc=t;goto out;}
L51f336:steps+=6;
r2=(264u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5370685u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5370686u);r4=p;}
r6=(188u+r4);
ST(u8,1,(368u+r4),28u,5370694u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5370707u,5370702u);r4=p;pc=t;goto out;}
L51f353:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5370707u);r4=p;}
r7=7306584u;
r6=(220u+r4);
ST(u8,1,(372u+r4),29u,5370720u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5370733u,5370728u);r4=p;pc=t;goto out;}
L51f36d:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5370733u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5370734u);r4=p;}
r6=(256u+r4);
ST(u8,1,(380u+r4),30u,5370742u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5370755u,5370750u);r4=p;pc=t;goto out;}
L51f383:steps+=6;
r1=(312u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5370762u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5370763u);r4=p;}
r6=(180u+r4);
ST(u8,1,(388u+r4),31u,5370771u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5370784u,5370779u);r4=p;pc=t;goto out;}
L51f3a0:steps+=7;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5370787u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5370789u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5370790u);r4=p;}
r1=(316u+r4);
ST(u8,1,(356u+r4),32u,5370798u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5370811u,5370806u);r4=p;pc=t;goto out;}
L51f3bb:steps+=2;
{u32 x=LD(u32,4,(160u+r4),5370811u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51f3d5;
L51f3c5:steps+=3;
r2=LD(u32,4,(140u+r4),5370821u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5370828u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5370834u,5370829u);r4=p;pc=t;goto out;}
L51f3d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51f3d5:steps+=7;
r7=16u;
{u32 x=LD(u32,4,(244u+r4),5370842u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=15u;
ST(u32,4,(160u+r4),r5,5370854u);
ST(u32,4,(156u+r4),r3,5370861u);
ST(u8,1,(140u+r4),((r3>>0)&255u),5370868u);
if(cf)goto L51f40d;
L51f3fd:steps+=3;
r0=LD(u32,4,(224u+r4),5370877u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5370884u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5370890u,5370885u);r4=p;pc=t;goto out;}
L51f40a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51f40d:steps+=5;
{u32 x=LD(u32,4,(216u+r4),5370893u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(244u+r4),r5,5370900u);
ST(u32,4,(240u+r4),r3,5370907u);
ST(u8,1,(224u+r4),((r3>>0)&255u),5370914u);
if(cf)goto L51f43b;
L51f42b:steps+=3;
r1=LD(u32,4,(196u+r4),5370923u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5370930u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5370936u,5370931u);r4=p;pc=t;goto out;}
L51f438:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51f43b:steps+=5;
{u32 x=LD(u32,4,(188u+r4),5370939u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r4),r5,5370946u);
ST(u32,4,(212u+r4),r3,5370953u);
ST(u8,1,(196u+r4),((r3>>0)&255u),5370960u);
if(cf)goto L51f469;
L51f459:steps+=3;
r2=LD(u32,4,(168u+r4),5370969u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5370976u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5370982u,5370977u);r4=p;pc=t;goto out;}
L51f466:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51f469:steps+=5;
{u32 x=LD(u32,4,(132u+r4),5370985u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(188u+r4),r5,5370992u);
ST(u32,4,(184u+r4),r3,5370999u);
ST(u8,1,(168u+r4),((r3>>0)&255u),5371006u);
if(cf)goto L51f494;
L51f487:steps+=3;
r0=LD(u32,4,(112u+r4),5371015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371019u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5371025u,5371020u);r4=p;pc=t;goto out;}
L51f491:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51f494:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5371028u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r5,5371032u);
ST(u32,4,(128u+r4),r3,5371039u);
ST(u8,1,(112u+r4),((r3>>0)&255u),5371046u);
if(cf)goto L51f4b9;
L51f4ac:steps+=3;
r1=LD(u32,4,(28u+r4),5371052u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5371056u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5371062u,5371057u);r4=p;pc=t;goto out;}
L51f4b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51f4b9:steps+=2;
r6=(96u+r4);
{u32 t=4732592u,p=r4-4;ST(u32,4,p,5371074u,5371069u);r4=p;pc=t;goto out;}
L51f4c2:steps+=2;
{u32 x=LD(u32,4,(300u+r4),5371074u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51f4db;
L51f4cb:steps+=3;
r2=LD(u32,4,(280u+r4),5371083u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5371090u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5371096u,5371091u);r4=p;pc=t;goto out;}
L51f4d8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51f4db:steps+=6;
ST(u8,1,(344u+r4),24u,5371099u);
{u32 x=LD(u32,4,(272u+r4),5371107u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(300u+r4),r5,5371114u);
ST(u32,4,(296u+r4),r3,5371121u);
ST(u8,1,(280u+r4),((r3>>0)&255u),5371128u);
if(cf){if(steps>=X->end){pc=5370448u;goto out_flags;}goto L51f250;}
L51f505:steps+=3;
r0=LD(u32,4,(252u+r4),5371141u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371148u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5371154u,5371149u);r4=p;pc=t;goto out;}
L51f512:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5370448u;goto out_flags;}goto L51f250;}
L51f51a:steps+=3;
{u32 x=7368556u,p=r4-4;ST(u32,4,p,x,5371162u);r4=p;}
r1=(112u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5371176u,5371171u);r4=p;pc=t;goto out;}
L51f528:steps+=8;
r1=(304u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5371183u);r4=p;}
r2=(112u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5371188u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371193u);r4=p;}
ST(u8,1,(356u+r4),33u,5371194u);
{u32 t=4730208u,p=r4-4;ST(u32,4,p,5371207u,5371202u);r4=p;pc=t;goto out;}
L51f547:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371207u);r4=p;}
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5371212u);r4=p;}
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5371217u);r4=p;}
ST(u8,1,(356u+r4),34u,5371218u);
{u32 t=4730336u,p=r4-4;ST(u32,4,p,5371231u,5371226u);r4=p;pc=t;goto out;}
L51f55f:steps+=2;
r6=(24u+r4);
{u32 t=4512944u,p=r4-4;ST(u32,4,p,5371240u,5371235u);r4=p;pc=t;goto out;}
L51f568:steps+=4;
r7=16u;
ST(u8,1,(344u+r4),24u,5371245u);
{u32 x=LD(u32,4,(132u+r4),5371253u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51f58b;
L51f57e:steps+=3;
r0=LD(u32,4,(112u+r4),5371262u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371266u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5371272u,5371267u);r4=p;pc=t;goto out;}
L51f588:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51f58b:steps+=3;
{u32 x=7368564u,p=r4-4;ST(u32,4,p,x,5371275u);r4=p;}
r1=(112u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5371289u,5371284u);r4=p;pc=t;goto out;}
L51f599:steps+=5;
r6=LD(u32,4,(92u+r4),5371289u);
r0=(108u+r4);
r1=r6;
ST(u8,1,(344u+r4),35u,5371299u);
{u32 t=5571616u,p=r4-4;ST(u32,4,p,5371312u,5371307u);r4=p;pc=t;goto out;}
L51f5b0:steps+=4;
ST(u8,1,(344u+r4),24u,5371312u);
{u32 x=LD(u32,4,(132u+r4),5371320u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),5371327u);
if(cf)goto L51f5d2;
L51f5c5:steps+=3;
r1=LD(u32,4,(112u+r4),5371333u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5371337u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5371343u,5371338u);r4=p;pc=t;goto out;}
L51f5cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51f5d2:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5371346u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51f667;
L51f5dc:steps+=3;
{u32 x=7368564u,p=r4-4;ST(u32,4,p,x,5371356u);r4=p;}
r1=(252u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5371373u,5371368u);r4=p;pc=t;goto out;}
L51f5ed:steps+=9;
r0=(80u+r4);
ST(u8,1,(344u+r4),36u,5371377u);
r2=LD(u32,4,(0u+r6),5371385u);
r2=LD(u32,4,(412u+r2),5371387u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371393u);r4=p;}
r1=(252u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5371401u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5371406u,5371404u);r4=p;pc=t;goto out;}
L51f60e:steps+=3;
{u32 x=LD(u32,4,(272u+r4),5371406u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),5371413u);
if(cf)goto L51f62b;
L51f61b:steps+=3;
r0=LD(u32,4,(252u+r4),5371419u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371426u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5371432u,5371427u);r4=p;pc=t;goto out;}
L51f628:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51f62b:steps+=6;
{u32 x=LD(u32,4,(328u+r4),5371435u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(272u+r4),r6,5371447u);
ST(u32,4,(268u+r4),r3,5371454u);
ST(u8,1,(252u+r4),((r3>>0)&255u),5371461u);
if(cf)goto L51f65e;
L51f64e:steps+=3;
r1=LD(u32,4,(308u+r4),5371470u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5371477u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5371483u,5371478u);r4=p;pc=t;goto out;}
L51f65b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51f65e:steps+=2;
ST(u32,4,(328u+r4),r6,5371486u);
goto L51f6a3;
L51f667:steps+=7;
r2=LD(u32,4,(0u+r6),5371495u);
r2=LD(u32,4,(148u+r2),5371497u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5371503u);r4=p;}
r0=(892u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371510u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5371515u,5371513u);r4=p;pc=t;goto out;}
L51f67b:steps+=3;
{u32 x=LD(u32,4,(328u+r4),5371515u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),5371522u);
if(cf)goto L51f698;
L51f688:steps+=3;
r0=LD(u32,4,(308u+r4),5371528u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371535u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5371541u,5371536u);r4=p;pc=t;goto out;}
L51f695:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51f698:steps+=1;
ST(u32,4,(328u+r4),15u,5371544u);
L51f6a3:steps+=5;
r0=(80u+r4);
ST(u32,4,(324u+r4),r3,5371559u);
ST(u8,1,(308u+r4),((r3>>0)&255u),5371566u);
ST(u8,1,(344u+r4),((r3>>0)&255u),5371573u);
{u32 t=4730144u,p=r4-4;ST(u32,4,p,5371585u,5371580u);r4=p;pc=t;goto out;}
L51f6c1:steps+=3;
r0=(352u+r4);
ST(u32,4,(344u+r4),4294967295u,5371592u);
{u32 t=4730144u,p=r4-4;ST(u32,4,p,5371608u,5371603u);r4=p;pc=t;goto out;}
L51f6d8:steps+=11;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(23u+r4),5371608u)))<<0)&255u);
r1=LD(u32,4,(336u+r4),5371612u);
ST(u32,4,(0u+X->fs),r1,5371619u);
{u32 x=LD(u32,4,r4,5371626u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5371627u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5371628u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5371629u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5371630u);r4+=4;r3=x;}
r1=LD(u32,4,(312u+r4),5371631u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5371645u,5371640u);r4=p;pc=t;goto out;}
L51f6fd:steps+=2;
{u32 x=r4,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5371651u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51f710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5371664u:goto L51f710;
case 5371679u:goto L51f71f;
case 5371686u:goto L51f726;
case 5371696u:goto L51f730;
case 5371709u:goto L51f73d;
case 5371718u:goto L51f746;
case 5371736u:goto L51f758;
case 5371738u:goto L51f75a;
case 5371746u:goto L51f762;
case 5371753u:goto L51f769;
default:goto out_flags;}
L51f710:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5371667u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(1757u+r6),5371670u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51f726;
L51f71f:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5371681u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5371685u);r4+=4;goto out;}
L51f726:steps+=3;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371690u);r4=p;}
{u32 t=6902552u,p=r4-4;ST(u32,4,p,5371696u,5371691u);r4=p;pc=t;goto out;}
L51f730:steps+=4;
r0=LD(u32,4,(1752u+r6),5371696u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51f769;
L51f73d:steps+=2;
{u32 x=LD(u8,1,(1282u+r6),5371709u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51f769;
L51f746:steps+=7;
r1=LD(u32,4,(4u+r4),5371718u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8u+r4),5371726u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L51f769;
L51f758:steps+=1;
if((sf^of))goto L51f762;
L51f75a:steps+=2;
{u32 x=r1,y=(604800u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L51f769;
L51f762:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5371748u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5371752u);r4+=4;goto out;}
L51f769:steps+=4;
r0=1u;
{u32 x=LD(u32,4,r4,5371758u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5371762u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51f780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5371776u:goto L51f780;
case 5371792u:goto L51f790;
default:goto out_flags;}
L51f780:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5371779u);r4=p;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371784u);r4=p;}
r6=r1;
{u32 t=6902552u,p=r4-4;ST(u32,4,p,5371792u,5371787u);r4=p;pc=t;goto out;}
L51f790:steps+=6;
r1=LD(u32,4,(8u+r4),5371792u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(1752u+r6),r1,5371799u);
{u32 x=LD(u32,4,r4,5371805u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5371809u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51f7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5371824u:goto L51f7b0;
case 5371837u:goto L51f7bd;
case 5371846u:goto L51f7c6;
case 5371853u:goto L51f7cd;
default:goto out_flags;}
L51f7b0:steps+=5;
r0=LD(u32,4,(4u+r4),5371824u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5371828u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371829u);r4=p;}
r6=r1;
{u32 t=5549968u,p=r4-4;ST(u32,4,p,5371837u,5371832u);r4=p;pc=t;goto out;}
L51f7bd:steps+=2;
{u32 x=LD(u8,1,(1005u+r6),5371837u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51f7cd;
L51f7c6:steps+=1;
ST(u8,1,(1756u+r6),1u,5371846u);
L51f7cd:steps+=2;
{u32 x=LD(u32,4,r4,5371853u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5371854u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51f7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5371872u:goto L51f7e0;
case 5371916u:goto L51f80c;
case 5371974u:goto L51f846;
case 5371986u:goto L51f852;
case 5372005u:goto L51f865;
default:goto out_flags;}
L51f7e0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5371872u);r4=p;}
{u32 x=7126824u,p=r4-4;ST(u32,4,p,x,5371874u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5371879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371885u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5371889u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5371890u);r4=p;}
r0=LD(u32,4,(7721152u),5371891u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371898u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,5371903u);
r6=r1;
{u32 t=4732192u,p=r4-4;ST(u32,4,p,5371916u,5371911u);r4=p;pc=t;goto out;}
L51f80c:steps+=18;
ST(u32,4,(20u+r4),r0,5371916u);
ST(u8,1,(69u+r0),1u,5371920u);
r0=LD(u32,4,(20u+r4),5371924u);
ST(u32,4,(4u+r0),r0,5371928u);
r0=LD(u32,4,(20u+r4),5371931u);
ST(u32,4,(0u+r0),r0,5371935u);
r0=LD(u32,4,(20u+r4),5371937u);
ST(u32,4,(8u+r0),r0,5371941u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5371946u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,5371953u);
ST(u32,4,(24u+r4),r4,5371957u);
r0=r4;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5371967u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5371968u);r4=p;}
{u32 t=5227120u,p=r4-4;ST(u32,4,p,5371974u,5371969u);r4=p;pc=t;goto out;}
L51f846:steps+=4;
r2=LD(u32,4,(0u+r6),5371974u);
r0=LD(u32,4,(408u+r2),5371976u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5371986u,5371984u);r4=p;pc=t;goto out;}
L51f852:steps+=4;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r0=(16u+r4);
ST(u32,4,(36u+r4),4294967295u,5371992u);
{u32 t=4730144u,p=r4-4;ST(u32,4,p,5372005u,5372000u);r4=p;pc=t;goto out;}
L51f865:steps+=8;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(28u+r4),5372007u);
ST(u32,4,(0u+X->fs),r1,5372011u);
{u32 x=LD(u32,4,r4,5372018u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5372019u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5372020u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5372024u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51f880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5372032u:goto L51f880;
case 5372114u:goto L51f8d2;
case 5372121u:goto L51f8d9;
case 5372136u:goto L51f8e8;
case 5372149u:goto L51f8f5;
case 5372154u:goto L51f8fa;
case 5372157u:goto L51f8fd;
case 5372168u:goto L51f908;
case 5372182u:goto L51f916;
case 5372192u:goto L51f920;
case 5372195u:goto L51f923;
case 5372227u:goto L51f943;
case 5372234u:goto L51f94a;
case 5372252u:goto L51f95c;
case 5372266u:goto L51f96a;
case 5372276u:goto L51f974;
case 5372285u:goto L51f97d;
case 5372331u:goto L51f9ab;
case 5372344u:goto L51f9b8;
case 5372387u:goto L51f9e3;
case 5372392u:goto L51f9e8;
case 5372396u:goto L51f9ec;
case 5372400u:goto L51f9f0;
case 5372407u:goto L51f9f7;
case 5372426u:goto L51fa0a;
case 5372437u:goto L51fa15;
case 5372444u:goto L51fa1c;
case 5372462u:goto L51fa2e;
case 5372469u:goto L51fa35;
case 5372473u:goto L51fa39;
case 5372478u:goto L51fa3e;
case 5372509u:goto L51fa5d;
case 5372530u:goto L51fa72;
case 5372549u:goto L51fa85;
case 5372559u:goto L51fa8f;
case 5372562u:goto L51fa92;
case 5372604u:goto L51fabc;
case 5372626u:goto L51fad2;
case 5372640u:goto L51fae0;
case 5372650u:goto L51faea;
case 5372653u:goto L51faed;
case 5372686u:goto L51fb0e;
case 5372700u:goto L51fb1c;
case 5372736u:goto L51fb40;
case 5372745u:goto L51fb49;
case 5372765u:goto L51fb5d;
case 5372787u:goto L51fb73;
case 5372802u:goto L51fb82;
case 5372812u:goto L51fb8c;
case 5372815u:goto L51fb8f;
case 5372857u:goto L51fbb9;
case 5372876u:goto L51fbcc;
case 5372890u:goto L51fbda;
case 5372899u:goto L51fbe3;
case 5372911u:goto L51fbef;
case 5372920u:goto L51fbf8;
case 5372929u:goto L51fc01;
case 5372931u:goto L51fc03;
case 5372964u:goto L51fc24;
default:goto out_flags;}
L51f880:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5372032u);r4=p;}
{u32 x=7113655u,p=r4-4;ST(u32,4,p,x,5372034u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5372039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5372045u);r4=p;}
{u32 x=r4,y=(204u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5372052u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(200u+r4),r0,5372059u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5372066u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5372067u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5372068u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5372069u);r4=p;}
r0=LD(u32,4,(7721152u),5372070u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5372077u);r4=p;}
r0=(224u+r4);
ST(u32,4,(0u+X->fs),r0,5372085u);
{u32 x=LD(u8,1,(243u+r1),5372091u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(240u+r4),5372098u);
r0=LD(u32,4,(244u+r4),5372105u);
if(zf)goto L51f8d9;
L51f8d2:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L51fc03;
L51f8d9:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5372121u);r4=p;}
r7=7368580u;
r6=(116u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5372136u,5372131u);r4=p;pc=t;goto out;}
L51f8e8:steps+=4;
r6=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5372144u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51f8fa;
L51f8f5:steps+=2;
r0=LD(u32,4,(4u+r0),5372149u);
goto L51f8fd;
L51f8fa:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51f8fd:steps+=3;
{u32 x=7353056u,p=r4-4;ST(u32,4,p,x,5372157u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5372162u);r4=p;}
{u32 t=6902215u,p=r4-4;ST(u32,4,p,5372168u,5372163u);r4=p;pc=t;goto out;}
L51f908:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(136u+r4),5372171u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(cf)goto L51f923;
L51f916:steps+=3;
r0=LD(u32,4,(116u+r4),5372182u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5372186u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5372192u,5372187u);r4=p;pc=t;goto out;}
L51f920:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51f923:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(136u+r4),r6,5372202u);
ST(u32,4,(132u+r4),0u,5372209u);
ST(u8,1,(116u+r4),0u,5372220u);
if(!zf)goto L51f94a;
L51f943:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L51fc03;
L51f94a:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5372234u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5372235u);r4=p;}
r1=(200u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5372244u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5372246u);r4=p;}
{u32 t=6904951u,p=r4-4;ST(u32,4,p,5372252u,5372247u);r4=p;pc=t;goto out;}
L51f95c:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5372252u);r4=p;}
ST(u8,1,(236u+r4),0u,5372253u);
{u32 t=6901895u,p=r4-4;ST(u32,4,p,5372266u,5372261u);r4=p;pc=t;goto out;}
L51f96a:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
{u32 t=5679824u,p=r4-4;ST(u32,4,p,5372276u,5372271u);r4=p;pc=t;goto out;}
L51f974:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5372279u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5372285u,5372280u);r4=p;pc=t;goto out;}
L51f97d:steps+=10;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5372285u);r4=p;}
r5=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(188u+r4);
{u32 x=7297800u,p=r4-4;ST(u32,4,p,x,5372298u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5372303u);r4=p;}
ST(u8,1,(196u+r4),0u,5372304u);
ST(u32,4,(197u+r4),r0,5372312u);
ST(u32,4,(201u+r4),r0,5372319u);
{u32 t=6912032u,p=r4-4;ST(u32,4,p,5372331u,5372326u);r4=p;pc=t;goto out;}
L51f9ab:steps+=3;
r0=(196u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5372338u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,5372344u,5372339u);r4=p;pc=t;goto out;}
L51f9b8:steps+=13;
ST(u8,1,(0u+r5),((r0>>0)&255u),5372344u);
r1=r0;
r2=r0;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u8,1,(1u+r5),((r1>>0)&255u),5372354u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(24u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u8,1,(2u+r5),((r2>>0)&255u),5372363u);
ST(u8,1,(3u+r5),((r0>>0)&255u),5372366u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
ST(u32,4,(24u+r4),4u,5372374u);
{u32 t=5678400u,p=r4-4;ST(u32,4,p,5372387u,5372382u);r4=p;pc=t;goto out;}
L51f9e3:steps+=1;
{u32 t=5679840u,p=r4-4;ST(u32,4,p,5372392u,5372387u);r4=p;pc=t;goto out;}
L51f9e8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51fa3e;
L51f9ec:steps+=1;
r4=(0u+r4);
L51f9f0:steps+=2;
r6=r3;
{u32 t=6653584u,p=r4-4;ST(u32,4,p,5372407u,5372402u);r4=p;pc=t;goto out;}
L51f9f7:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5372407u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5372408u);r4=p;}
ST(u8,1,(31u+r4),((r0>>0)&255u),5372410u);
r0=(31u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5372418u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5372420u);r4=p;}
{u32 t=6904951u,p=r4-4;ST(u32,4,p,5372426u,5372421u);r4=p;pc=t;goto out;}
L51fa0a:steps+=3;
r1=LD(u8,1,(39u+r4),5372426u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5372431u);r4=p;}
{u32 t=6907125u,p=r4-4;ST(u32,4,p,5372437u,5372432u);r4=p;pc=t;goto out;}
L51fa15:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51fa2e;
L51fa1c:steps+=5;
r0=LD(u32,4,(24u+r4),5372444u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(23u+r4),5372448u)))<<0)&255u);
ST(u8,1,(0u+r0+(r5<<0)),((r2>>0)&255u),5372452u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5372458u);
L51fa2e:steps+=2;
r0=r3;
{u32 t=5679840u,p=r4-4;ST(u32,4,p,5372469u,5372464u);r4=p;pc=t;goto out;}
L51fa35:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5372400u;goto out_flags;}goto L51f9f0;}
L51fa39:steps+=1;
r6=15u;
L51fa3e:steps+=8;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5372478u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=7368588u,p=r4-4;ST(u32,4,p,x,5372482u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),r6,5372491u);
ST(u32,4,(84u+r4),r7,5372495u);
ST(u8,1,(68u+r4),0u,5372499u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5372509u,5372504u);r4=p;pc=t;goto out;}
L51fa5d:steps+=5;
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5372513u);r4=p;}
r3=(116u+r4);
ST(u32,4,(236u+r4),r7,5372518u);
{u32 t=6101488u,p=r4-4;ST(u32,4,p,5372530u,5372525u);r4=p;pc=t;goto out;}
L51fa72:steps+=4;
r7=16u;
ST(u8,1,(232u+r4),2u,5372535u);
{u32 x=LD(u32,4,(80u+r4),5372543u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51fa92;
L51fa85:steps+=3;
r1=LD(u32,4,(60u+r4),5372549u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5372553u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5372559u,5372554u);r4=p;pc=t;goto out;}
L51fa8f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51fa92:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5372564u);r4=p;}
{u32 x=7368280u,p=r4-4;ST(u32,4,p,x,5372566u);r4=p;}
r1=(36u+r4);
ST(u32,4,(88u+r4),r6,5372575u);
ST(u32,4,(84u+r4),r0,5372579u);
ST(u8,1,(68u+r4),((r0>>0)&255u),5372583u);
ST(u32,4,(60u+r4),r6,5372587u);
ST(u32,4,(56u+r4),r0,5372591u);
ST(u8,1,(40u+r4),((r0>>0)&255u),5372595u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5372604u,5372599u);r4=p;pc=t;goto out;}
L51fabc:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5372608u);r4=p;}
r3=(60u+r4);
ST(u8,1,(236u+r4),3u,5372613u);
{u32 t=6101488u,p=r4-4;ST(u32,4,p,5372626u,5372621u);r4=p;pc=t;goto out;}
L51fad2:steps+=3;
ST(u8,1,(232u+r4),5u,5372626u);
{u32 x=LD(u32,4,(52u+r4),5372634u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51faed;
L51fae0:steps+=3;
r0=LD(u32,4,(32u+r4),5372640u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5372644u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5372650u,5372645u);r4=p;pc=t;goto out;}
L51faea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51faed:steps+=9;
r1=LD(u32,4,(24u+r4),5372653u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5372659u);r4=p;}
r2=r5;
r7=(164u+r4);
ST(u32,4,(56u+r4),r6,5372669u);
ST(u32,4,(52u+r4),r3,5372673u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5372677u);
{u32 t=6106272u,p=r4-4;ST(u32,4,p,5372686u,5372681u);r4=p;pc=t;goto out;}
L51fb0e:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5372686u);r4=p;}
ST(u8,1,(240u+r4),6u,5372687u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5372700u,5372695u);r4=p;pc=t;goto out;}
L51fb1c:steps+=8;
r6=15u;
r0=(200u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(108u+r4),r6,5372715u);
ST(u32,4,(104u+r4),r3,5372719u);
ST(u8,1,(88u+r4),((r3>>0)&255u),5372723u);
r2=(1u+r0);
r3=(0u+r3);
L51fb40:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5372736u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5372736u;goto out_flags;}goto L51fb40;}
L51fb49:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5372747u);r4=p;}
r2=(196u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5372755u);r4=p;}
r1=(92u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5372765u,5372760u);r4=p;pc=t;goto out;}
L51fb5d:steps+=5;
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5372769u);r4=p;}
r3=(32u+r4);
ST(u8,1,(236u+r4),7u,5372774u);
{u32 t=6101488u,p=r4-4;ST(u32,4,p,5372787u,5372782u);r4=p;pc=t;goto out;}
L51fb73:steps+=3;
ST(u8,1,(232u+r4),9u,5372787u);
{u32 x=LD(u32,4,(108u+r4),5372795u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51fb8f;
L51fb82:steps+=3;
r1=LD(u32,4,(88u+r4),5372802u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5372806u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5372812u,5372807u);r4=p;pc=t;goto out;}
L51fb8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51fb8f:steps+=13;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(112u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5372821u);r4=p;}
ST(u32,4,(108u+r4),r0,5372822u);
ST(u8,1,(92u+r4),((r0>>0)&255u),5372826u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5372834u);r4=p;}
r1=(148u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5372842u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5372847u);r4=p;}
ST(u32,4,(124u+r4),r6,5372848u);
{u32 t=6105840u,p=r4-4;ST(u32,4,p,5372857u,5372852u);r4=p;pc=t;goto out;}
L51fbb9:steps+=3;
r1=(160u+r4);
r0=(140u+r4);
{u32 t=6103232u,p=r4-4;ST(u32,4,p,5372876u,5372871u);r4=p;pc=t;goto out;}
L51fbcc:steps+=3;
r1=(140u+r4);
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=6101728u,p=r4-4;ST(u32,4,p,5372890u,5372885u);r4=p;pc=t;goto out;}
L51fbda:steps+=2;
r1=(28u+r4);
{u32 t=6101728u,p=r4-4;ST(u32,4,p,5372899u,5372894u);r4=p;pc=t;goto out;}
L51fbe3:steps+=2;
r1=(160u+r4);
{u32 t=6101728u,p=r4-4;ST(u32,4,p,5372911u,5372906u);r4=p;pc=t;goto out;}
L51fbef:steps+=2;
r1=(56u+r4);
{u32 t=6101728u,p=r4-4;ST(u32,4,p,5372920u,5372915u);r4=p;pc=t;goto out;}
L51fbf8:steps+=2;
r1=(112u+r4);
{u32 t=6101728u,p=r4-4;ST(u32,4,p,5372929u,5372924u);r4=p;pc=t;goto out;}
L51fc01:steps+=1;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
L51fc03:steps+=10;
r1=LD(u32,4,(224u+r4),5372931u);
ST(u32,4,(0u+X->fs),r1,5372938u);
{u32 x=LD(u32,4,r4,5372945u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5372946u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5372947u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5372948u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5372949u);r4+=4;r3=x;}
r1=LD(u32,4,(200u+r4),5372950u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5372964u,5372959u);r4=p;pc=t;goto out;}
L51fc24:steps+=2;
{u32 x=r4,y=(216u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5372970u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51fc30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5372976u:goto L51fc30;
case 5372995u:goto L51fc43;
case 5373004u:goto L51fc4c;
case 5373015u:goto L51fc57;
case 5373019u:goto L51fc5b;
case 5373024u:goto L51fc60;
case 5373031u:goto L51fc67;
case 5373036u:goto L51fc6c;
case 5373038u:goto L51fc6e;
case 5373049u:goto L51fc79;
default:goto out_flags;}
L51fc30:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5372976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5372982u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5372983u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(1756u+r6),5372986u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51fc79;
L51fc43:steps+=2;
{u32 x=LD(u8,1,(1876u+r6),5372995u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51fc5b;
L51fc4c:steps+=2;
r0=LD(u32,4,(1600u+r6),5373004u);
{u32 t=5430176u,p=r4-4;ST(u32,4,p,5373015u,5373010u);r4=p;pc=t;goto out;}
L51fc57:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51fc79;
L51fc5b:steps+=1;
{u32 t=5445904u,p=r4-4;ST(u32,4,p,5373024u,5373019u);r4=p;pc=t;goto out;}
L51fc60:steps+=2;
{u32 x=r0,y=(2147483649u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L51fc6c;
L51fc67:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51fc6c:steps+=1;
if(!zf)goto L51fc79;
L51fc6e:steps+=2;
r1=LD(u32,4,(1600u+r6),5373038u);
{u32 t=5430272u,p=r4-4;ST(u32,4,p,5373049u,5373044u);r4=p;pc=t;goto out;}
L51fc79:steps+=4;
{u32 x=LD(u32,4,r4,5373049u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5373052u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5373053u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51fc80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5373056u:goto L51fc80;
case 5373110u:goto L51fcb6;
case 5373133u:goto L51fccd;
case 5373148u:goto L51fcdc;
case 5373158u:goto L51fce6;
case 5373161u:goto L51fce9;
case 5373194u:goto L51fd0a;
default:goto out_flags;}
L51fc80:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5373056u);r4=p;}
{u32 x=7147992u,p=r4-4;ST(u32,4,p,x,5373058u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5373063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5373069u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5373073u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5373074u);r4=p;}
r0=LD(u32,4,(7721152u),5373075u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5373082u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5373087u);
r7=r1;
r0=LD(u32,4,(1600u+r7),5373095u);
r6=(12u+r4);
{u32 t=5429616u,p=r4-4;ST(u32,4,p,5373110u,5373105u);r4=p;pc=t;goto out;}
L51fcb6:steps+=7;
ST(u32,4,(48u+r4),0u,5373110u);
r2=LD(u32,4,(0u+r7),5373118u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5373120u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5373122u);r4=p;}
r0=LD(u32,4,(148u+r2),5373123u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5373133u,5373131u);r4=p;pc=t;goto out;}
L51fccd:steps+=3;
ST(u32,4,(48u+r4),4294967295u,5373133u);
{u32 x=LD(u32,4,(36u+r4),5373141u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51fce9;
L51fcdc:steps+=3;
r1=LD(u32,4,(16u+r4),5373148u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5373152u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5373158u,5373153u);r4=p;pc=t;goto out;}
L51fce6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51fce9:steps+=7;
r2=LD(u32,4,(0u+r7),5373161u);
r0=LD(u32,4,(168u+r2),5373163u);
r1=r7;
ST(u32,4,(36u+r4),15u,5373171u);
ST(u32,4,(32u+r4),0u,5373179u);
ST(u8,1,(16u+r4),0u,5373187u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5373194u,5373192u);r4=p;pc=t;goto out;}
L51fd0a:steps+=7;
r1=LD(u32,4,(40u+r4),5373194u);
ST(u32,4,(0u+X->fs),r1,5373198u);
{u32 x=LD(u32,4,r4,5373205u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5373206u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5373207u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5373211u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51fd20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5373216u:goto L51fd20;
case 5373312u:goto L51fd80;
case 5373320u:goto L51fd88;
case 5373344u:goto L51fda0;
case 5373364u:goto L51fdb4;
case 5373397u:goto L51fdd5;
case 5373423u:goto L51fdef;
case 5373446u:goto L51fe06;
case 5373471u:goto L51fe1f;
case 5373497u:goto L51fe39;
case 5373523u:goto L51fe53;
case 5373549u:goto L51fe6d;
case 5373575u:goto L51fe87;
case 5373601u:goto L51fea1;
case 5373629u:goto L51febd;
case 5373646u:goto L51fece;
case 5373659u:goto L51fedb;
case 5373662u:goto L51fede;
case 5373694u:goto L51fefe;
case 5373704u:goto L51ff08;
case 5373707u:goto L51ff0b;
case 5373728u:goto L51ff20;
case 5373741u:goto L51ff2d;
case 5373744u:goto L51ff30;
case 5373774u:goto L51ff4e;
case 5373787u:goto L51ff5b;
case 5373790u:goto L51ff5e;
case 5373820u:goto L51ff7c;
case 5373833u:goto L51ff89;
case 5373836u:goto L51ff8c;
case 5373863u:goto L51ffa7;
case 5373873u:goto L51ffb1;
case 5373876u:goto L51ffb4;
case 5373894u:goto L51ffc6;
case 5373904u:goto L51ffd0;
case 5373907u:goto L51ffd3;
case 5373928u:goto L51ffe8;
case 5373938u:goto L51fff2;
case 5373941u:goto L51fff5;
case 5373968u:goto L520010;
case 5373981u:goto L52001d;
case 5373984u:goto L520020;
case 5374014u:goto L52003e;
case 5374027u:goto L52004b;
case 5374030u:goto L52004e;
case 5374060u:goto L52006c;
case 5374073u:goto L520079;
case 5374076u:goto L52007c;
case 5374092u:goto L52008c;
case 5374099u:goto L520093;
case 5374114u:goto L5200a2;
case 5374122u:goto L5200aa;
case 5374141u:goto L5200bd;
case 5374145u:goto L5200c1;
case 5374151u:goto L5200c7;
case 5374156u:goto L5200cc;
case 5374159u:goto L5200cf;
case 5374164u:goto L5200d4;
case 5374173u:goto L5200dd;
case 5374188u:goto L5200ec;
case 5374190u:goto L5200ee;
case 5374199u:goto L5200f7;
case 5374232u:goto L520118;
default:goto out_flags;}
L51fd20:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5373216u);r4=p;}
{u32 x=7133200u,p=r4-4;ST(u32,4,p,x,5373218u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5373223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5373229u);r4=p;}
{u32 x=r4,y=(344u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5373236u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(340u+r4),r0,5373243u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5373250u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5373251u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5373252u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5373253u);r4=p;}
r0=LD(u32,4,(7721152u),5373254u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5373261u);r4=p;}
r0=(364u+r4);
ST(u32,4,(0u+X->fs),r0,5373269u);
r6=LD(u32,4,(380u+r4),5373275u);
r0=LD(u32,4,(20u+r6),5373282u);
r7=LD(u32,4,(384u+r4),5373285u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5373292u);r4=p;}
{u32 x=7368616u,p=r4-4;ST(u32,4,p,x,5373294u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5373299u);r4=p;}
r5=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5373304u);r4=p;}
r1=r6;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5373312u,5373307u);r4=p;pc=t;goto out;}
L51fd80:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5200aa;
L51fd88:steps+=5;
r1=LD(u32,4,(1760u+r5),5373320u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5373326u);r4=p;}
{u32 x=7324264u,p=r4-4;ST(u32,4,p,x,5373327u);r4=p;}
r6=(312u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5373344u,5373339u);r4=p;pc=t;goto out;}
L51fda0:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5373344u);r4=p;}
r6=(232u+r4);
ST(u32,4,(384u+r4),r3,5373352u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5373364u,5373359u);r4=p;pc=t;goto out;}
L51fdb4:steps+=7;
ST(u32,4,(32u+r4),r0,5373364u);
r2=(68u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5373371u);r4=p;}
r7=7368668u;
r6=(180u+r4);
ST(u8,1,(388u+r4),1u,5373384u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5373397u,5373392u);r4=p;pc=t;goto out;}
L51fdd5:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5373397u);r4=p;}
r7=7322784u;
r6=(128u+r4);
ST(u8,1,(392u+r4),2u,5373410u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5373423u,5373418u);r4=p;pc=t;goto out;}
L51fdef:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5373423u);r4=p;}
r7=7368656u;
r6=(76u+r4);
ST(u8,1,(396u+r4),3u,5373433u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5373446u,5373441u);r4=p;pc=t;goto out;}
L51fe06:steps+=6;
r1=(920u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5373452u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5373453u);r4=p;}
r6=(56u+r4);
ST(u8,1,(404u+r4),4u,5373458u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5373471u,5373466u);r4=p;pc=t;goto out;}
L51fe1f:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5373471u);r4=p;}
r7=7322784u;
r6=(284u+r4);
ST(u8,1,(408u+r4),5u,5373484u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5373497u,5373492u);r4=p;pc=t;goto out;}
L51fe39:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5373497u);r4=p;}
r7=7368644u;
r6=(176u+r4);
ST(u8,1,(412u+r4),6u,5373510u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5373523u,5373518u);r4=p;pc=t;goto out;}
L51fe53:steps+=6;
r2=LD(u32,4,(60u+r4),5373523u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5373527u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5373528u);r4=p;}
r6=(324u+r4);
ST(u8,1,(420u+r4),7u,5373536u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5373549u,5373544u);r4=p;pc=t;goto out;}
L51fe6d:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5373549u);r4=p;}
r7=7322784u;
r6=(132u+r4);
ST(u8,1,(424u+r4),8u,5373562u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5373575u,5373570u);r4=p;pc=t;goto out;}
L51fe87:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5373575u);r4=p;}
r7=7368628u;
r6=(248u+r4);
ST(u8,1,(428u+r4),9u,5373588u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5373601u,5373596u);r4=p;pc=t;goto out;}
L51fea1:steps+=6;
r1=(1764u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5373607u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5373608u);r4=p;}
r6=(396u+r4);
ST(u8,1,(436u+r4),10u,5373616u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5373629u,5373624u);r4=p;pc=t;goto out;}
L51febd:steps+=4;
r6=16u;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(216u+r4),5373637u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51fede;
L51fece:steps+=3;
r2=LD(u32,4,(196u+r4),5373646u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5373653u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5373659u,5373654u);r4=p;pc=t;goto out;}
L51fedb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51fede:steps+=6;
{u32 x=LD(u32,4,(104u+r4),5373662u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(216u+r4),r7,5373671u);
ST(u32,4,(212u+r4),r3,5373678u);
ST(u8,1,(196u+r4),((r3>>0)&255u),5373685u);
if(cf)goto L51ff0b;
L51fefe:steps+=3;
r0=LD(u32,4,(84u+r4),5373694u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5373698u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5373704u,5373699u);r4=p;pc=t;goto out;}
L51ff08:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ff0b:steps+=5;
{u32 x=LD(u32,4,(300u+r4),5373707u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r7,5373714u);
ST(u32,4,(100u+r4),r3,5373718u);
ST(u8,1,(84u+r4),((r3>>0)&255u),5373722u);
if(cf)goto L51ff30;
L51ff20:steps+=3;
r1=LD(u32,4,(280u+r4),5373728u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5373735u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5373741u,5373736u);r4=p;pc=t;goto out;}
L51ff2d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ff30:steps+=5;
{u32 x=LD(u32,4,(160u+r4),5373744u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(300u+r4),r7,5373751u);
ST(u32,4,(296u+r4),r3,5373758u);
ST(u8,1,(280u+r4),((r3>>0)&255u),5373765u);
if(cf)goto L51ff5e;
L51ff4e:steps+=3;
r2=LD(u32,4,(140u+r4),5373774u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5373781u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5373787u,5373782u);r4=p;pc=t;goto out;}
L51ff5b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ff5e:steps+=5;
{u32 x=LD(u32,4,(272u+r4),5373790u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r7,5373797u);
ST(u32,4,(156u+r4),r3,5373804u);
ST(u8,1,(140u+r4),((r3>>0)&255u),5373811u);
if(cf)goto L51ff8c;
L51ff7c:steps+=3;
r0=LD(u32,4,(252u+r4),5373820u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5373827u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5373833u,5373828u);r4=p;pc=t;goto out;}
L51ff89:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ff8c:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5373836u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(272u+r4),r7,5373840u);
ST(u32,4,(268u+r4),r3,5373847u);
ST(u8,1,(252u+r4),((r3>>0)&255u),5373854u);
if(cf)goto L51ffb4;
L51ffa7:steps+=3;
r1=LD(u32,4,(28u+r4),5373863u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5373867u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5373873u,5373868u);r4=p;pc=t;goto out;}
L51ffb1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ffb4:steps+=5;
{u32 x=LD(u32,4,(76u+r4),5373876u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,5373880u);
ST(u32,4,(44u+r4),r3,5373884u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5373888u);
if(cf)goto L51ffd3;
L51ffc6:steps+=3;
r2=LD(u32,4,(56u+r4),5373894u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5373898u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5373904u,5373899u);r4=p;pc=t;goto out;}
L51ffd0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ffd3:steps+=5;
{u32 x=LD(u32,4,(132u+r4),5373907u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r7,5373914u);
ST(u32,4,(72u+r4),r3,5373918u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5373922u);
if(cf)goto L51fff5;
L51ffe8:steps+=3;
r0=LD(u32,4,(112u+r4),5373928u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5373932u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5373938u,5373933u);r4=p;pc=t;goto out;}
L51fff2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51fff5:steps+=5;
{u32 x=LD(u32,4,(188u+r4),5373941u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r7,5373948u);
ST(u32,4,(128u+r4),r3,5373955u);
ST(u8,1,(112u+r4),((r3>>0)&255u),5373962u);
if(cf)goto L520020;
L520010:steps+=3;
r1=LD(u32,4,(168u+r4),5373968u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5373975u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5373981u,5373976u);r4=p;pc=t;goto out;}
L52001d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520020:steps+=5;
{u32 x=LD(u32,4,(244u+r4),5373984u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(188u+r4),r7,5373991u);
ST(u32,4,(184u+r4),r3,5373998u);
ST(u8,1,(168u+r4),((r3>>0)&255u),5374005u);
if(cf)goto L52004e;
L52003e:steps+=3;
r2=LD(u32,4,(224u+r4),5374014u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5374021u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5374027u,5374022u);r4=p;pc=t;goto out;}
L52004b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52004e:steps+=5;
{u32 x=LD(u32,4,(328u+r4),5374030u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(244u+r4),r7,5374037u);
ST(u32,4,(240u+r4),r3,5374044u);
ST(u8,1,(224u+r4),((r3>>0)&255u),5374051u);
if(cf)goto L52007c;
L52006c:steps+=3;
r0=LD(u32,4,(308u+r4),5374060u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5374067u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5374073u,5374068u);r4=p;pc=t;goto out;}
L520079:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52007c:steps+=3;
{u32 x=LD(u32,4,(356u+r4),5374076u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(336u+r4),5374083u);
if(!cf)goto L520093;
L52008c:steps+=1;
r0=(336u+r4);
L520093:steps+=5;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5374099u);r4=p;}
{u32 x=7368680u,p=r4-4;ST(u32,4,p,x,5374101u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5374106u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5374107u);r4=p;}
{u32 t=LD(u32,4,(7230300u),5374108u),p=r4-4;ST(u32,4,p,5374114u,5374108u);r4=p;pc=t;goto out;}
L5200a2:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5374114u);r4=p;}
r7=r5;
{u32 t=5573568u,p=r4-4;ST(u32,4,p,5374122u,5374117u);r4=p;pc=t;goto out;}
L5200aa:steps+=7;
r1=LD(u32,4,(20u+r6),5374122u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5374125u);r4=p;}
{u32 x=7368696u,p=r4-4;ST(u32,4,p,x,5374127u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5374132u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5374133u);r4=p;}
r1=r6;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5374141u,5374136u);r4=p;pc=t;goto out;}
L5200bd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5200ee;
L5200c1:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5374145u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5200cc;
L5200c7:steps+=2;
r7=LD(u32,4,(4u+r7),5374151u);
goto L5200cf;
L5200cc:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5200cf:steps+=2;
r0=r7;
r2=(1u+r0);
L5200d4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5374164u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5374164u;goto out_flags;}goto L5200d4;}
L5200dd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5374175u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5374176u);r4=p;}
r1=(1608u+r5);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5374188u,5374183u);r4=p;pc=t;goto out;}
L5200ec:steps+=1;
goto L5200f7;
L5200ee:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5374190u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5374191u);r4=p;}
r1=r5;
{u32 t=5605648u,p=r4-4;ST(u32,4,p,5374199u,5374194u);r4=p;pc=t;goto out;}
L5200f7:steps+=10;
r1=LD(u32,4,(364u+r4),5374199u);
ST(u32,4,(0u+X->fs),r1,5374206u);
{u32 x=LD(u32,4,r4,5374213u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5374214u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5374215u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5374216u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5374217u);r4+=4;r3=x;}
r1=LD(u32,4,(340u+r4),5374218u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5374232u,5374227u);r4=p;pc=t;goto out;}
L520118:steps+=2;
{u32 x=r4,y=(356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5374238u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f520130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5374256u:goto L520130;
case 5374366u:goto L52019e;
case 5374390u:goto L5201b6;
case 5374434u:goto L5201e2;
case 5374443u:goto L5201eb;
case 5374463u:goto L5201ff;
case 5374486u:goto L520216;
case 5374512u:goto L520230;
case 5374538u:goto L52024a;
case 5374561u:goto L520261;
case 5374587u:goto L52027b;
case 5374610u:goto L520292;
case 5374636u:goto L5202ac;
case 5374662u:goto L5202c6;
case 5374690u:goto L5202e2;
case 5374713u:goto L5202f9;
case 5374738u:goto L520312;
case 5374751u:goto L52031f;
case 5374754u:goto L520322;
case 5374789u:goto L520345;
case 5374802u:goto L520352;
case 5374805u:goto L520355;
case 5374835u:goto L520373;
case 5374848u:goto L520380;
case 5374851u:goto L520383;
case 5374878u:goto L52039e;
case 5374888u:goto L5203a8;
case 5374891u:goto L5203ab;
case 5374912u:goto L5203c0;
case 5374925u:goto L5203cd;
case 5374928u:goto L5203d0;
case 5374955u:goto L5203eb;
case 5374965u:goto L5203f5;
case 5374968u:goto L5203f8;
case 5374989u:goto L52040d;
case 5374999u:goto L520417;
case 5375002u:goto L52041a;
case 5375029u:goto L520435;
case 5375042u:goto L520442;
case 5375045u:goto L520445;
case 5375075u:goto L520463;
case 5375088u:goto L520470;
case 5375091u:goto L520473;
case 5375118u:goto L52048e;
case 5375128u:goto L520498;
case 5375131u:goto L52049b;
case 5375159u:goto L5204b7;
case 5375172u:goto L5204c4;
case 5375175u:goto L5204c7;
case 5375208u:goto L5204e8;
case 5375232u:goto L520500;
case 5375261u:goto L52051d;
case 5375287u:goto L520537;
case 5375301u:goto L520545;
case 5375314u:goto L520552;
case 5375317u:goto L520555;
case 5375351u:goto L520577;
case 5375364u:goto L520584;
case 5375367u:goto L520587;
case 5375371u:goto L52058b;
case 5375375u:goto L52058f;
case 5375408u:goto L5205b0;
default:goto out_flags;}
L520130:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5374256u);r4=p;}
{u32 x=7113528u,p=r4-4;ST(u32,4,p,x,5374258u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5374263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5374269u);r4=p;}
{u32 x=r4,y=(396u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5374276u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(392u+r4),r0,5374283u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5374290u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5374291u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5374292u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5374293u);r4=p;}
r0=LD(u32,4,(7721152u),5374294u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5374301u);r4=p;}
r0=(416u+r4);
ST(u32,4,(0u+X->fs),r0,5374309u);
r0=LD(u32,4,(432u+r4),5374315u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(424u+r4),r3,5374324u);
r5=r1;
ST(u32,4,(28u+r4),r3,5374333u);
r1=LD(u32,4,(1880u+r5),5374337u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5374343u);r4=p;}
r2=(400u+r4);
{u32 x=7324264u,p=r4-4;ST(u32,4,p,x,5374351u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5374356u);r4=p;}
ST(u32,4,(32u+r4),r0,5374357u);
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5374366u,5374361u);r4=p;pc=t;goto out;}
L52019e:steps+=5;
r0=LD(u32,4,(1760u+r5),5374366u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5374372u);r4=p;}
{u32 x=7324264u,p=r4-4;ST(u32,4,p,x,5374373u);r4=p;}
r6=(360u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5374390u,5374385u);r4=p;pc=t;goto out;}
L5201b6:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,5374393u);
ST(u32,4,(424u+r4),1u,5374397u);
r0=(396u+r4);
ST(u32,4,(56u+r4),15u,5374415u);
ST(u32,4,(52u+r4),r3,5374423u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5374427u);
r6=(1u+r0);
L5201e2:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5374434u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5374434u;goto out_flags;}goto L5201e2;}
L5201eb:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5374445u);r4=p;}
r1=(400u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5374453u);r4=p;}
r1=(40u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5374463u,5374458u);r4=p;pc=t;goto out;}
L5201ff:steps+=5;
r2=(284u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5374470u);r4=p;}
r1=r5;
ST(u8,1,(428u+r4),2u,5374473u);
{u32 t=5571904u,p=r4-4;ST(u32,4,p,5374486u,5374481u);r4=p;pc=t;goto out;}
L520216:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5374486u);r4=p;}
r7=7368708u;
r6=(176u+r4);
ST(u8,1,(428u+r4),3u,5374499u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5374512u,5374507u);r4=p;pc=t;goto out;}
L520230:steps+=6;
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5374516u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5374517u);r4=p;}
r6=(128u+r4);
ST(u8,1,(436u+r4),4u,5374525u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5374538u,5374533u);r4=p;pc=t;goto out;}
L52024a:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5374538u);r4=p;}
r7=7322784u;
r6=(104u+r4);
ST(u8,1,(440u+r4),5u,5374548u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5374561u,5374556u);r4=p;pc=t;goto out;}
L520261:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5374561u);r4=p;}
r7=7368644u;
r6=(220u+r4);
ST(u8,1,(444u+r4),6u,5374574u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5374587u,5374582u);r4=p;pc=t;goto out;}
L52027b:steps+=6;
r2=LD(u32,4,(44u+r4),5374587u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5374591u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5374592u);r4=p;}
r6=(88u+r4);
ST(u8,1,(452u+r4),7u,5374597u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5374610u,5374605u);r4=p;pc=t;goto out;}
L520292:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5374610u);r4=p;}
r7=7322784u;
r6=(344u+r4);
ST(u8,1,(456u+r4),8u,5374623u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5374636u,5374631u);r4=p;pc=t;goto out;}
L5202ac:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5374636u);r4=p;}
r7=7368628u;
r6=(180u+r4);
ST(u8,1,(460u+r4),9u,5374649u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5374662u,5374657u);r4=p;pc=t;goto out;}
L5202c6:steps+=6;
r1=(1764u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5374668u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5374669u);r4=p;}
r6=(272u+r4);
ST(u8,1,(468u+r4),10u,5374677u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5374690u,5374685u);r4=p;pc=t;goto out;}
L5202e2:steps+=5;
ST(u8,1,(468u+r4),11u,5374690u);
r6=LD(u32,4,(64u+r4),5374698u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5374702u);r4=p;}
r7=7322784u;
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5374713u,5374708u);r4=p;pc=t;goto out;}
L5202f9:steps+=5;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=16u;
{u32 x=LD(u32,4,(252u+r4),5374721u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),1u,5374728u);
if(cf)goto L520322;
L520312:steps+=3;
r2=LD(u32,4,(232u+r4),5374738u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5374745u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5374751u,5374746u);r4=p;pc=t;goto out;}
L52031f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520322:steps+=6;
{u32 x=LD(u32,4,(168u+r4),5374754u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(252u+r4),r7,5374766u);
ST(u32,4,(248u+r4),r3,5374773u);
ST(u8,1,(232u+r4),((r3>>0)&255u),5374780u);
if(cf)goto L520355;
L520345:steps+=3;
r0=LD(u32,4,(148u+r4),5374789u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5374796u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5374802u,5374797u);r4=p;pc=t;goto out;}
L520352:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520355:steps+=5;
{u32 x=LD(u32,4,(336u+r4),5374805u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r7,5374812u);
ST(u32,4,(164u+r4),r3,5374819u);
ST(u8,1,(148u+r4),((r3>>0)&255u),5374826u);
if(cf)goto L520383;
L520373:steps+=3;
r1=LD(u32,4,(316u+r4),5374835u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5374842u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5374848u,5374843u);r4=p;pc=t;goto out;}
L520380:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520383:steps+=5;
{u32 x=LD(u32,4,(84u+r4),5374851u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(336u+r4),r7,5374855u);
ST(u32,4,(332u+r4),r3,5374862u);
ST(u8,1,(316u+r4),((r3>>0)&255u),5374869u);
if(cf)goto L5203ab;
L52039e:steps+=3;
r2=LD(u32,4,(64u+r4),5374878u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5374882u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5374888u,5374883u);r4=p;pc=t;goto out;}
L5203a8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5203ab:steps+=5;
{u32 x=LD(u32,4,(224u+r4),5374891u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r7,5374898u);
ST(u32,4,(80u+r4),r3,5374902u);
ST(u8,1,(64u+r4),((r3>>0)&255u),5374906u);
if(cf)goto L5203d0;
L5203c0:steps+=3;
r0=LD(u32,4,(204u+r4),5374912u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5374919u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5374925u,5374920u);r4=p;pc=t;goto out;}
L5203cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5203d0:steps+=5;
{u32 x=LD(u32,4,(112u+r4),5374928u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(224u+r4),r7,5374932u);
ST(u32,4,(220u+r4),r3,5374939u);
ST(u8,1,(204u+r4),((r3>>0)&255u),5374946u);
if(cf)goto L5203f8;
L5203eb:steps+=3;
r1=LD(u32,4,(92u+r4),5374955u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5374959u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5374965u,5374960u);r4=p;pc=t;goto out;}
L5203f5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5203f8:steps+=5;
{u32 x=LD(u32,4,(140u+r4),5374968u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r7,5374975u);
ST(u32,4,(108u+r4),r3,5374979u);
ST(u8,1,(92u+r4),((r3>>0)&255u),5374983u);
if(cf)goto L52041a;
L52040d:steps+=3;
r2=LD(u32,4,(120u+r4),5374989u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5374993u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5374999u,5374994u);r4=p;pc=t;goto out;}
L520417:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52041a:steps+=5;
{u32 x=LD(u32,4,(196u+r4),5375002u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r7,5375009u);
ST(u32,4,(136u+r4),r3,5375016u);
ST(u8,1,(120u+r4),((r3>>0)&255u),5375023u);
if(cf)goto L520445;
L520435:steps+=3;
r0=LD(u32,4,(176u+r4),5375029u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5375036u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5375042u,5375037u);r4=p;pc=t;goto out;}
L520442:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520445:steps+=5;
{u32 x=LD(u32,4,(308u+r4),5375045u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(196u+r4),r7,5375052u);
ST(u32,4,(192u+r4),r3,5375059u);
ST(u8,1,(176u+r4),((r3>>0)&255u),5375066u);
if(cf)goto L520473;
L520463:steps+=3;
r1=LD(u32,4,(288u+r4),5375075u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5375082u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5375088u,5375083u);r4=p;pc=t;goto out;}
L520470:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520473:steps+=5;
{u32 x=LD(u32,4,(56u+r4),5375091u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(308u+r4),r7,5375095u);
ST(u32,4,(304u+r4),r3,5375102u);
ST(u8,1,(288u+r4),((r3>>0)&255u),5375109u);
if(cf)goto L52049b;
L52048e:steps+=3;
r2=LD(u32,4,(36u+r4),5375118u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5375122u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5375128u,5375123u);r4=p;pc=t;goto out;}
L520498:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52049b:steps+=6;
ST(u8,1,(424u+r4),((r3>>0)&255u),5375131u);
{u32 x=LD(u32,4,(364u+r4),5375138u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r7,5375145u);
ST(u32,4,(52u+r4),r3,5375149u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5375153u);
if(cf)goto L5204c7;
L5204b7:steps+=3;
r0=LD(u32,4,(344u+r4),5375159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5375166u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5375172u,5375167u);r4=p;pc=t;goto out;}
L5204c4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5204c7:steps+=5;
{u32 x=LD(u32,4,(1684u+r5),5375175u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(364u+r4),r7,5375181u);
ST(u32,4,(360u+r4),r3,5375188u);
ST(u8,1,(344u+r4),((r3>>0)&255u),5375195u);
if(zf)goto L52058b;
L5204e8:steps+=5;
{u32 x=r5,y=(1664u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5375214u);r4=p;}
r7=7368724u;
r6=(372u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5375232u,5375227u);r4=p;pc=t;goto out;}
L520500:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5375232u);r4=p;}
r7=7322784u;
r6=(264u+r4);
ST(u32,4,(432u+r4),12u,5375245u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5375261u,5375256u);r4=p;pc=t;goto out;}
L52051d:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5375264u);r4=p;}
ST(u8,1,(428u+r4),13u,5375266u);
r6=LD(u32,4,(24u+r4),5375274u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5375278u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5375279u);r4=p;}
r1=r6;
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5375287u,5375282u);r4=p;pc=t;goto out;}
L520537:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(280u+r4),5375292u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L520555;
L520545:steps+=3;
r1=LD(u32,4,(260u+r4),5375301u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5375308u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5375314u,5375309u);r4=p;pc=t;goto out;}
L520552:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520555:steps+=5;
{u32 x=LD(u32,4,(392u+r4),5375317u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(280u+r4),15u,5375324u);
ST(u32,4,(276u+r4),r3,5375335u);
ST(u8,1,(260u+r4),((r3>>0)&255u),5375342u);
if(cf)goto L520587;
L520577:steps+=3;
r2=LD(u32,4,(372u+r4),5375351u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5375358u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5375364u,5375359u);r4=p;pc=t;goto out;}
L520584:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520587:steps+=2;
r0=r6;
goto L52058f;
L52058b:steps+=1;
r0=LD(u32,4,(20u+r4),5375371u);
L52058f:steps+=10;
r1=LD(u32,4,(416u+r4),5375375u);
ST(u32,4,(0u+X->fs),r1,5375382u);
{u32 x=LD(u32,4,r4,5375389u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5375390u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5375391u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5375392u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5375393u);r4+=4;r3=x;}
r1=LD(u32,4,(392u+r4),5375394u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5375408u,5375403u);r4=p;pc=t;goto out;}
L5205b0:steps+=2;
{u32 x=r4,y=(408u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5375414u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5205c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5375424u:goto L5205c0;
case 5375514u:goto L52061a;
case 5375546u:goto L52063a;
case 5375569u:goto L520651;
case 5375583u:goto L52065f;
case 5375596u:goto L52066c;
case 5375599u:goto L52066f;
case 5375633u:goto L520691;
case 5375643u:goto L52069b;
case 5375646u:goto L52069e;
case 5375685u:goto L5206c5;
case 5375695u:goto L5206cf;
case 5375698u:goto L5206d2;
case 5375730u:goto L5206f2;
case 5375765u:goto L520715;
case 5375792u:goto L520730;
case 5375815u:goto L520747;
case 5375821u:goto L52074d;
case 5375831u:goto L520757;
case 5375834u:goto L52075a;
case 5375857u:goto L520771;
case 5375867u:goto L52077b;
case 5375870u:goto L52077e;
case 5375891u:goto L520793;
case 5375901u:goto L52079d;
case 5375904u:goto L5207a0;
case 5375939u:goto L5207c3;
case 5375949u:goto L5207cd;
case 5375952u:goto L5207d0;
case 5375980u:goto L5207ec;
case 5376017u:goto L520811;
case 5376040u:goto L520828;
case 5376046u:goto L52082e;
case 5376056u:goto L520838;
case 5376059u:goto L52083b;
case 5376077u:goto L52084d;
case 5376087u:goto L520857;
case 5376090u:goto L52085a;
case 5376119u:goto L520877;
case 5376129u:goto L520881;
case 5376132u:goto L520884;
case 5376172u:goto L5208ac;
case 5376215u:goto L5208d7;
case 5376238u:goto L5208ee;
case 5376247u:goto L5208f7;
case 5376260u:goto L520904;
case 5376263u:goto L520907;
case 5376293u:goto L520925;
case 5376306u:goto L520932;
case 5376309u:goto L520935;
case 5376339u:goto L520953;
case 5376352u:goto L520960;
case 5376355u:goto L520963;
default:goto out_flags;}
L5205c0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5375424u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5375430u);r4=p;}
{u32 x=7113325u,p=r4-4;ST(u32,4,p,x,5375432u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5375437u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5375443u);r4=p;}
{u32 x=r4,y=(248u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5375450u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5375451u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5375452u);r4=p;}
r0=LD(u32,4,(7721152u),5375453u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5375460u);r4=p;}
r0=(264u+r4);
ST(u32,4,(0u+X->fs),r0,5375468u);
r6=r1;
ST(u32,4,(48u+r4),r6,5375476u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5375480u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7368736u,p=r4-4;ST(u32,4,p,x,5375484u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5375493u);
ST(u32,4,(48u+r4),r3,5375501u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5375505u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5375514u,5375509u);r4=p;pc=t;goto out;}
L52061a:steps+=8;
r0=(1792u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5375520u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5375525u);r4=p;}
r2=(128u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5375533u);r4=p;}
ST(u32,4,(284u+r4),r3,5375534u);
{u32 t=4730208u,p=r4-4;ST(u32,4,p,5375546u,5375541u);r4=p;pc=t;goto out;}
L52063a:steps+=7;
r1=LD(u32,4,(8u+r5),5375546u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5375549u);r4=p;}
r0=(112u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5375554u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5375555u);r4=p;}
ST(u8,1,(284u+r4),1u,5375556u);
{u32 t=4730336u,p=r4-4;ST(u32,4,p,5375569u,5375564u);r4=p;pc=t;goto out;}
L520651:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(172u+r4),5375574u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52066f;
L52065f:steps+=3;
r2=LD(u32,4,(152u+r4),5375583u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5375590u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5375596u,5375591u);r4=p;pc=t;goto out;}
L52066c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52066f:steps+=5;
{u32 x=LD(u32,4,(144u+r4),5375599u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(172u+r4),15u,5375606u);
ST(u32,4,(168u+r4),r3,5375617u);
ST(u8,1,(152u+r4),((r3>>0)&255u),5375624u);
if(cf)goto L52069e;
L520691:steps+=3;
r0=LD(u32,4,(124u+r4),5375633u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5375637u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5375643u,5375638u);r4=p;pc=t;goto out;}
L52069b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52069e:steps+=6;
ST(u32,4,(272u+r4),4294967295u,5375646u);
{u32 x=LD(u32,4,(44u+r4),5375657u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),15u,5375661u);
ST(u32,4,(140u+r4),r3,5375672u);
ST(u8,1,(124u+r4),((r3>>0)&255u),5375679u);
if(cf)goto L5206d2;
L5206c5:steps+=3;
r1=LD(u32,4,(24u+r4),5375685u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5375689u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5375695u,5375690u);r4=p;pc=t;goto out;}
L5206cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5206d2:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5375698u);r4=p;}
{u32 x=7368748u,p=r4-4;ST(u32,4,p,x,5375700u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5375709u);
ST(u32,4,(48u+r4),r3,5375717u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5375721u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5375730u,5375725u);r4=p;pc=t;goto out;}
L5206f2:steps+=6;
ST(u32,4,(272u+r4),2u,5375730u);
r2=LD(u32,4,(1760u+r6),5375741u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5375747u);r4=p;}
{u32 x=7324264u,p=r4-4;ST(u32,4,p,x,5375748u);r4=p;}
r6=(128u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5375765u,5375760u);r4=p;pc=t;goto out;}
L520715:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5375768u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5375773u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5375778u);r4=p;}
ST(u8,1,(284u+r4),3u,5375779u);
{u32 t=4730208u,p=r4-4;ST(u32,4,p,5375792u,5375787u);r4=p;pc=t;goto out;}
L520730:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5375792u);r4=p;}
r0=LD(u32,4,(8u+r5),5375793u);
r2=(112u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5375800u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5375801u);r4=p;}
ST(u8,1,(284u+r4),4u,5375802u);
{u32 t=4730336u,p=r4-4;ST(u32,4,p,5375815u,5375810u);r4=p;pc=t;goto out;}
L520747:steps+=2;
{u32 x=LD(u32,4,(104u+r4),5375815u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52075a;
L52074d:steps+=3;
r1=LD(u32,4,(84u+r4),5375821u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5375825u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5375831u,5375826u);r4=p;pc=t;goto out;}
L520757:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52075a:steps+=6;
{u32 x=LD(u32,4,(76u+r4),5375834u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(104u+r4),r6,5375843u);
ST(u32,4,(100u+r4),r3,5375847u);
ST(u8,1,(84u+r4),((r3>>0)&255u),5375851u);
if(cf)goto L52077e;
L520771:steps+=3;
r2=LD(u32,4,(56u+r4),5375857u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5375861u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5375867u,5375862u);r4=p;pc=t;goto out;}
L52077b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52077e:steps+=5;
{u32 x=LD(u32,4,(144u+r4),5375870u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r6,5375877u);
ST(u32,4,(72u+r4),r3,5375881u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5375885u);
if(cf)goto L5207a0;
L520793:steps+=3;
r0=LD(u32,4,(124u+r4),5375891u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5375895u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5375901u,5375896u);r4=p;pc=t;goto out;}
L52079d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5207a0:steps+=6;
ST(u32,4,(272u+r4),4294967295u,5375904u);
{u32 x=LD(u32,4,(44u+r4),5375915u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r6,5375919u);
ST(u32,4,(140u+r4),r3,5375926u);
ST(u8,1,(124u+r4),((r3>>0)&255u),5375933u);
if(cf)goto L5207d0;
L5207c3:steps+=3;
r1=LD(u32,4,(24u+r4),5375939u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5375943u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5375949u,5375944u);r4=p;pc=t;goto out;}
L5207cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5207d0:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5375952u);r4=p;}
{u32 x=7368760u,p=r4-4;ST(u32,4,p,x,5375954u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r6,5375963u);
ST(u32,4,(48u+r4),r3,5375967u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5375971u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5375980u,5375975u);r4=p;pc=t;goto out;}
L5207ec:steps+=9;
r2=LD(u32,4,(48u+r4),5375980u);
{u32 x=r2,y=(1764u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5375990u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5375995u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5376000u);r4=p;}
ST(u32,4,(284u+r4),5u,5376001u);
{u32 t=4730208u,p=r4-4;ST(u32,4,p,5376017u,5376012u);r4=p;pc=t;goto out;}
L520811:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5376017u);r4=p;}
r0=LD(u32,4,(8u+r5),5376018u);
r2=(112u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5376025u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5376026u);r4=p;}
ST(u8,1,(284u+r4),6u,5376027u);
{u32 t=4730336u,p=r4-4;ST(u32,4,p,5376040u,5376035u);r4=p;pc=t;goto out;}
L520828:steps+=2;
{u32 x=LD(u32,4,(104u+r4),5376040u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52083b;
L52082e:steps+=3;
r1=LD(u32,4,(84u+r4),5376046u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5376050u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5376056u,5376051u);r4=p;pc=t;goto out;}
L520838:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52083b:steps+=5;
{u32 x=LD(u32,4,(76u+r4),5376059u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r6,5376063u);
ST(u32,4,(100u+r4),r3,5376067u);
ST(u8,1,(84u+r4),((r3>>0)&255u),5376071u);
if(cf)goto L52085a;
L52084d:steps+=3;
r2=LD(u32,4,(56u+r4),5376077u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5376081u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5376087u,5376082u);r4=p;pc=t;goto out;}
L520857:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52085a:steps+=6;
ST(u32,4,(272u+r4),4294967295u,5376090u);
{u32 x=LD(u32,4,(44u+r4),5376101u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r6,5376105u);
ST(u32,4,(72u+r4),r3,5376109u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5376113u);
if(cf)goto L520884;
L520877:steps+=3;
r0=LD(u32,4,(24u+r4),5376119u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5376123u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5376129u,5376124u);r4=p;pc=t;goto out;}
L520881:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520884:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5376132u);r4=p;}
{u32 x=7368772u,p=r4-4;ST(u32,4,p,x,5376134u);r4=p;}
r1=(184u+r4);
ST(u32,4,(208u+r4),r6,5376146u);
ST(u32,4,(204u+r4),r3,5376153u);
ST(u8,1,(188u+r4),((r3>>0)&255u),5376160u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5376172u,5376167u);r4=p;pc=t;goto out;}
L5208ac:steps+=9;
r1=LD(u32,4,(48u+r4),5376172u);
{u32 x=r1,y=(1664u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5376182u);r4=p;}
r2=(180u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5376190u);r4=p;}
r0=(212u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5376198u);r4=p;}
ST(u32,4,(284u+r4),7u,5376199u);
{u32 t=4730208u,p=r4-4;ST(u32,4,p,5376215u,5376210u);r4=p;pc=t;goto out;}
L5208d7:steps+=7;
r2=LD(u32,4,(8u+r5),5376215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5376218u);r4=p;}
r1=(112u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5376223u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5376224u);r4=p;}
ST(u8,1,(284u+r4),8u,5376225u);
{u32 t=4730336u,p=r4-4;ST(u32,4,p,5376238u,5376233u);r4=p;pc=t;goto out;}
L5208ee:steps+=2;
{u32 x=LD(u32,4,(256u+r4),5376238u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L520907;
L5208f7:steps+=3;
r0=LD(u32,4,(236u+r4),5376247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5376254u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5376260u,5376255u);r4=p;pc=t;goto out;}
L520904:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520907:steps+=5;
{u32 x=LD(u32,4,(228u+r4),5376263u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(256u+r4),r6,5376270u);
ST(u32,4,(252u+r4),r3,5376277u);
ST(u8,1,(236u+r4),((r3>>0)&255u),5376284u);
if(cf)goto L520935;
L520925:steps+=3;
r1=LD(u32,4,(208u+r4),5376293u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5376300u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5376306u,5376301u);r4=p;pc=t;goto out;}
L520932:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520935:steps+=5;
{u32 x=LD(u32,4,(200u+r4),5376309u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(228u+r4),r6,5376316u);
ST(u32,4,(224u+r4),r3,5376323u);
ST(u8,1,(208u+r4),((r3>>0)&255u),5376330u);
if(cf)goto L520963;
L520953:steps+=3;
r2=LD(u32,4,(180u+r4),5376339u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5376346u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5376352u,5376347u);r4=p;pc=t;goto out;}
L520960:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L520963:steps+=9;
r1=LD(u32,4,(264u+r4),5376355u);
ST(u32,4,(0u+X->fs),r1,5376362u);
{u32 x=LD(u32,4,r4,5376369u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5376370u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5376371u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5376372u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5376375u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5376376u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
