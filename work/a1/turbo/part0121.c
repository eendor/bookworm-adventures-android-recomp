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
u32 a1_f6375a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6518176u:goto L6375a0;
case 6518223u:goto L6375cf;
case 6518226u:goto L6375d2;
case 6518234u:goto L6375da;
case 6518241u:goto L6375e1;
case 6518252u:goto L6375ec;
case 6518267u:goto L6375fb;
case 6518283u:goto L63760b;
case 6518299u:goto L63761b;
case 6518314u:goto L63762a;
case 6518321u:goto L637631;
case 6518326u:goto L637636;
case 6518355u:goto L637653;
case 6518363u:goto L63765b;
case 6518368u:goto L637660;
case 6518377u:goto L637669;
case 6518384u:goto L637670;
case 6518390u:goto L637676;
case 6518397u:goto L63767d;
case 6518408u:goto L637688;
case 6518415u:goto L63768f;
default:goto out_flags;}
L6375a0:steps+=18;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6518176u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6518177u);r4=p;}
r5=LD(u32,4,(16u+r4),6518178u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6518182u);r4=p;}
r6=LD(u32,4,(16u+r4),6518183u);
r0=LD(u32,4,(0u+r6),6518187u);
r3=LD(u32,4,(380u+r6),6518189u);
ST(u32,4,(20u+r0),121u,6518195u);
r1=LD(u32,4,(0u+r6),6518202u);
ST(u32,4,(24u+r1),r3,6518204u);
r2=LD(u32,4,(0u+r6),6518207u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6518209u);r4=p;}
ST(u32,4,(28u+r2),r5,6518210u);
r0=LD(u32,4,(0u+r6),6518213u);
r1=LD(u32,4,(4u+r0),6518215u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6518218u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6518220u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6518223u,6518221u);r4=p;pc=t;goto out;}
L6375cf:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6375d2:steps+=2;
{u32 x=r3,y=(192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6375e1;
L6375da:steps+=2;
r7=2u;
goto L637636;
L6375e1:steps+=3;
r2=(4294967088u+r3);
{u32 x=r2,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L637631;
L6375ec:steps+=5;
r0=(1u+r5);
{u32 x=r0,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L637631;
L6375fb:steps+=5;
r1=(2u+r5);
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L637631;
L63760b:steps+=5;
r2=(4294967295u+r5);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6518234u;goto out_flags;}goto L6375da;}
L63761b:steps+=5;
r0=(4294967294u+r5);
{u32 x=r0,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6518234u;goto out_flags;}goto L6375da;}
L63762a:steps+=2;
r7=1u;
goto L637636;
L637631:steps+=1;
r7=3u;
L637636:steps+=11;
r1=LD(u32,4,(0u+r6),6518326u);
ST(u32,4,(20u+r1),97u,6518328u);
r2=LD(u32,4,(0u+r6),6518335u);
ST(u32,4,(24u+r2),r3,6518337u);
r0=LD(u32,4,(0u+r6),6518340u);
ST(u32,4,(28u+r0),r7,6518342u);
r1=LD(u32,4,(0u+r6),6518345u);
r2=LD(u32,4,(4u+r1),6518347u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6518350u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6518352u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6518355u,6518353u);r4=p;pc=t;goto out;}
L637653:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L63768f;
L63765b:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L637670;
L637660:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6518226u;goto out_flags;}goto L6375d2;}
L637669:steps+=6;
{u32 x=LD(u32,4,r4,6518377u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6518378u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6518379u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6518382u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6518383u);r4+=4;goto out;}
L637670:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6518384u);r4=p;}
{u32 t=6516656u,p=r4-4;ST(u32,4,p,6518390u,6518385u);r4=p;pc=t;goto out;}
L637676:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L637688;
L63767d:steps+=2;
r3=LD(u32,4,(380u+r6),6518397u);
{if(steps>=X->end){pc=6518226u;goto out_flags;}goto L6375d2;}
L637688:steps+=6;
{u32 x=LD(u32,4,r4,6518408u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6518409u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6518410u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6518413u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6518414u);r4+=4;goto out;}
L63768f:steps+=7;
{u32 x=LD(u32,4,r4,6518415u);r4+=4;r7=x;}
ST(u32,4,(380u+r6),0u,6518416u);
{u32 x=LD(u32,4,r4,6518426u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6518427u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6518430u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6518431u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6376a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6518432u:goto L6376a0;
default:goto out_flags;}
L6376a0:steps+=11;
r1=LD(u32,4,(4u+r4),6518432u);
r0=LD(u32,4,(404u+r1),6518436u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(196u+r1),r2,6518444u);
ST(u32,4,(124u+r1),r2,6518450u);
ST(u32,4,(380u+r1),r2,6518453u);
ST(u8,1,(12u+r0),((r2>>0)&255u),6518459u);
ST(u8,1,(13u+r0),((r2>>0)&255u),6518462u);
ST(u32,4,(20u+r0),r2,6518465u);
ST(u32,4,(160u+r0),r2,6518468u);
{pc=LD(u32,4,r4,6518474u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6376d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6518480u:goto L6376d0;
case 6518495u:goto L6376df;
case 6518560u:goto L637720;
case 6518581u:goto L637735;
case 6518598u:goto L637746;
case 6518630u:goto L637766;
case 6518634u:goto L63776a;
case 6518647u:goto L637777;
case 6518652u:goto L63777c;
case 6518673u:goto L637791;
case 6518681u:goto L637799;
case 6518686u:goto L63779e;
case 6518707u:goto L6377b3;
case 6518720u:goto L6377c0;
case 6518728u:goto L6377c8;
case 6518733u:goto L6377cd;
case 6518741u:goto L6377d5;
case 6518749u:goto L6377dd;
case 6518757u:goto L6377e5;
case 6518765u:goto L6377ed;
case 6518781u:goto L6377fd;
case 6518802u:goto L637812;
case 6518834u:goto L637832;
case 6518847u:goto L63783f;
case 6518855u:goto L637847;
case 6518876u:goto L63785c;
default:goto out_flags;}
L6376d0:steps+=6;
r0=LD(u32,4,(4u+r6),6518480u);
r1=LD(u32,4,(0u+r0),6518483u);
{u32 x=168u,p=r4-4;ST(u32,4,p,x,6518485u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6518490u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6518492u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6518495u,6518493u);r4=p;pc=t;goto out;}
L6376df:steps+=10;
ST(u32,4,(404u+r6),r0,6518495u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r0),6518432u,6518504u);
ST(u32,4,(4u+r0),6517136u,6518510u);
ST(u32,4,(8u+r0),6518032u,6518517u);
ST(u32,4,(24u+r0),6516480u,6518524u);
ST(u32,4,(92u+r0),0u,6518531u);
r1=(96u+r0);
r2=16u;
goto L637720;
L637720:steps+=5;
ST(u32,4,(4294967228u+r1),6516480u,6518560u);
ST(u32,4,(0u+r1),0u,6518567u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6518560u;goto out_flags;}goto L637720;}
L637735:steps+=5;
r1=6515440u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6518586u);r4=p;}
ST(u32,4,(28u+r0),r1,6518587u);
ST(u32,4,(84u+r0),r1,6518590u);
{u32 t=6518432u,p=r4-4;ST(u32,4,p,6518598u,6518593u);r4=p;pc=t;goto out;}
L637746:steps+=2;
{u32 x=LD(u32,4,r4,6518598u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6518599u);r4+=4;goto out;}
L637766:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6377b3;
L63776a:steps+=3;
{u32 x=r2,y=(224u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=6515856u;
if(!zf)goto L637791;
L637777:steps+=2;
{u32 x=r1,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6377ed;
L63777c:steps+=5;
r1=14u;
ST(u32,4,(4294966428u+r7+(r2<<2)),r0,6518657u);
ST(u32,4,(4294966496u+r7+(r2<<2)),r1,6518664u);
{u32 x=LD(u32,4,r4,6518671u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6518672u);r4+=4;goto out;}
L637791:steps+=2;
{u32 x=r2,y=(238u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6377cd;
L637799:steps+=2;
{u32 x=r1,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6377ed;
L63779e:steps+=5;
r1=12u;
ST(u32,4,(4294966428u+r7+(r2<<2)),r0,6518691u);
ST(u32,4,(4294966496u+r7+(r2<<2)),r1,6518698u);
{u32 x=LD(u32,4,r4,6518705u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6518706u);r4+=4;goto out;}
L6377b3:steps+=3;
{u32 x=r2,y=(224u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=6516480u;
if(zf)goto L6377c8;
L6377c0:steps+=2;
{u32 x=r2,y=(238u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6377cd;
L6377c8:steps+=1;
r0=6515440u;
L6377cd:steps+=2;
{u32 x=r2,y=(254u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6377dd;
L6377d5:steps+=4;
ST(u32,4,(24u+r7),r0,6518741u);
ST(u32,4,(92u+r7),r1,6518744u);
{u32 x=LD(u32,4,r4,6518747u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6518748u);r4+=4;goto out;}
L6377dd:steps+=2;
{u32 x=r2,y=(224u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6377fd;
L6377e5:steps+=2;
{u32 x=r2,y=(239u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6377fd;
L6377ed:steps+=4;
ST(u32,4,(4294966428u+r7+(r2<<2)),r0,6518765u);
ST(u32,4,(4294966496u+r7+(r2<<2)),r1,6518772u);
{u32 x=LD(u32,4,r4,6518779u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6518780u);r4+=4;goto out;}
L6377fd:steps+=8;
r1=LD(u32,4,(0u+r6),6518781u);
ST(u32,4,(20u+r1),68u,6518783u);
r0=LD(u32,4,(0u+r6),6518790u);
ST(u32,4,(24u+r0),r2,6518792u);
r1=LD(u32,4,(0u+r6),6518795u);
r2=LD(u32,4,(0u+r1),6518797u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6518799u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6518802u,6518800u);r4=p;pc=t;goto out;}
L637812:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6518805u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6518806u);r4+=4;goto out;}
L637832:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6518834u);r4=p;}
r7=(4294967072u+r1);
{u32 x=r7,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6518844u);r4+=4;r7=x;}
if(!(cf|zf))goto L637847;
L63783f:steps+=2;
ST(u32,4,(4294966428u+r2+(r1<<2)),r6,6518847u);
{pc=LD(u32,4,r4,6518854u);r4+=4;goto out;}
L637847:steps+=8;
r2=LD(u32,4,(0u+r0),6518855u);
ST(u32,4,(20u+r2),68u,6518857u);
r2=LD(u32,4,(0u+r0),6518864u);
ST(u32,4,(24u+r2),r1,6518866u);
r1=LD(u32,4,(0u+r0),6518869u);
r2=LD(u32,4,(0u+r1),6518871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6518873u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6518876u,6518874u);r4=p;pc=t;goto out;}
L63785c:steps+=2;
{u32 x=LD(u32,4,r4,6518876u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6518877u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f637860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6518880u:goto L637860;
case 6518912u:goto L637880;
case 6518948u:goto L6378a4;
case 6518976u:goto L6378c0;
default:goto out_flags;}
L637860:steps+=2;
{u32 x=LD(u32,4,(112u+r0),6518880u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6518880u);}
{pc=LD(u32,4,r4,6518884u);r4+=4;goto out;}
L637880:steps+=1;
{pc=LD(u32,4,r4,6518912u);r4+=4;goto out;}
L6378a4:steps+=1;
{pc=LD(u32,4,r4,6518948u);r4+=4;goto out;}
L6378c0:steps+=1;
{pc=LD(u32,4,r4,6518976u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6378d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6518992u:goto L6378d0;
default:goto out_flags;}
L6378d0:steps+=6;
{u32 x=LD(u32,4,(112u+r0),6518992u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6518992u);}
r2=LD(u32,4,(0u+r1),6518996u);
ST(u32,4,(385u+r0),r2,6518998u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4u+r1),6519004u)))<<0)&255u);
ST(u8,1,(389u+r0),((r1>>0)&255u),6519007u);
{pc=LD(u32,4,r4,6519013u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6378f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6519024u:goto L6378f0;
case 6519033u:goto L6378f9;
case 6519043u:goto L637903;
default:goto out_flags;}
L6378f0:steps+=2;
{u32 x=LD(u8,1,(291u+r0),6519024u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L637903;
L6378f9:steps+=3;
{u32 x=LD(u32,4,(112u+r0),6519033u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6519033u);}
r0=7u;
{pc=LD(u32,4,r4,6519042u);r4+=4;goto out;}
L637903:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,6519048u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f637910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6519056u:goto L637910;
case 6519090u:goto L637932;
case 6519097u:goto L637939;
case 6519101u:goto L63793d;
case 6519110u:goto L637946;
case 6519117u:goto L63794d;
default:goto out_flags;}
L637910:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(294u+r0),6519056u)))<<0)&255u);
{u32 x=LD(u32,4,(112u+r0),6519062u),y=(32768u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6519062u);}
{u32 x=LD(u32,4,(108u+r0),6519069u),y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r0),z,6519069u);}
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(302u+r0),255u,6519079u);
if(!zf)goto L637939;
L637932:steps+=1;
ST(u8,1,(299u+r0),4u,6519090u);
L637939:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63794d;
L63793d:steps+=2;
{u32 x=LD(u8,1,(295u+r0),6519101u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63794d;
L637946:steps+=1;
ST(u8,1,(299u+r0),2u,6519110u);
L63794d:steps+=1;
{pc=LD(u32,4,r4,6519117u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f637950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6519120u:goto L637950;
default:goto out_flags;}
L637950:steps+=2;
{u32 x=LD(u32,4,(112u+r0),6519120u),y=(131072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6519120u);}
{pc=LD(u32,4,r4,6519127u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f637960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6519136u:goto L637960;
default:goto out_flags;}
L637960:steps+=2;
{u32 x=LD(u32,4,(112u+r0),6519136u),y=(524288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6519136u);}
{pc=LD(u32,4,r4,6519143u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f637970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6519152u:goto L637970;
default:goto out_flags;}
L637970:steps+=2;
{u32 x=LD(u32,4,(112u+r0),6519152u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6519152u);}
{pc=LD(u32,4,r4,6519156u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f637980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6519168u:goto L637980;
case 6519174u:goto L637986;
case 6519180u:goto L63798c;
case 6519187u:goto L637993;
case 6519201u:goto L6379a1;
default:goto out_flags;}
L637980:steps+=2;
{u32 x=LD(u8,1,(9u+r1),6519168u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6379a1;
L637986:steps+=2;
{u32 x=LD(u8,1,(8u+r1),6519174u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6379a1;
L63798c:steps+=3;
r1=LD(u32,4,(4u+r1),6519180u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6379a1;
L637993:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6519187u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(~(((r2>>0)&255u))))<<0)&255u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6519191u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6519187u;goto out_flags;}goto L637993;}
L6379a1:steps+=1;
{pc=LD(u32,4,r4,6519201u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6379b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6519216u:goto L6379b0;
case 6519222u:goto L6379b6;
case 6519233u:goto L6379c1;
case 6519236u:goto L6379c4;
case 6519254u:goto L6379d6;
case 6519255u:goto L6379d7;
default:goto out_flags;}
L6379b0:steps+=2;
{u32 x=LD(u8,1,(9u+r2),6519216u),y=(16u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6379d7;
L6379b6:steps+=4;
r1=LD(u8,1,(10u+r2),6519222u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r2),6519226u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6379d7;
L6379c1:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6519233u);r4=p;}
r6=r1;
L6379c4:steps+=7;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6519236u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r0),6519238u)))<<0)&255u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6519241u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6519243u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6519236u;goto out_flags;}goto L6379c4;}
L6379d6:steps+=1;
{u32 x=LD(u32,4,r4,6519254u);r4+=4;r6=x;}
L6379d7:steps+=1;
{pc=LD(u32,4,r4,6519255u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6379e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6519264u:goto L6379e0;
case 6519272u:goto L6379e8;
case 6519283u:goto L6379f3;
case 6519290u:goto L6379fa;
case 6519295u:goto L6379ff;
case 6519302u:goto L637a06;
case 6519307u:goto L637a0b;
case 6519312u:goto L637a10;
case 6519316u:goto L637a14;
case 6519331u:goto L637a23;
case 6519332u:goto L637a24;
default:goto out_flags;}
L6379e0:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(9u+r1),6519264u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L637a24;
L6379e8:steps+=5;
r1=LD(u32,4,(4u+r1),6519272u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6519280u);r4=p;}
if(!zf)goto L6379fa;
L6379f3:steps+=2;
r6=8485624u;
goto L637a10;
L6379fa:steps+=2;
{u32 x=((r2>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L637a06;
L6379ff:steps+=2;
r6=8485880u;
goto L637a10;
L637a06:steps+=2;
{u32 x=((r2>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L637a23;
L637a0b:steps+=1;
r6=8486136u;
L637a10:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L637a23;
L637a14:steps+=6;
r2=LD(u8,1,(0u+r0),6519316u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r6<<0)),6519319u)))<<0)&255u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6519322u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6519316u;goto out_flags;}goto L637a14;}
L637a23:steps+=1;
{u32 x=LD(u32,4,r4,6519331u);r4+=4;r6=x;}
L637a24:steps+=1;
{pc=LD(u32,4,r4,6519332u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f637a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6519344u:goto L637a30;
case 6519375u:goto L637a4f;
case 6519385u:goto L637a59;
case 6519389u:goto L637a5d;
case 6519400u:goto L637a68;
case 6519408u:goto L637a70;
case 6519448u:goto L637a98;
case 6519471u:goto L637aaf;
case 6519475u:goto L637ab3;
case 6519477u:goto L637ab5;
case 6519521u:goto L637ae1;
case 6519544u:goto L637af8;
case 6519548u:goto L637afc;
case 6519563u:goto L637b0b;
case 6519568u:goto L637b10;
case 6519646u:goto L637b5e;
case 6519648u:goto L637b60;
case 6519652u:goto L637b64;
case 6519654u:goto L637b66;
case 6519736u:goto L637bb8;
case 6519761u:goto L637bd1;
case 6519770u:goto L637bda;
case 6519777u:goto L637be1;
case 6519781u:goto L637be5;
case 6519785u:goto L637be9;
case 6519792u:goto L637bf0;
case 6519807u:goto L637bff;
case 6519826u:goto L637c12;
case 6519830u:goto L637c16;
case 6519832u:goto L637c18;
case 6519851u:goto L637c2b;
case 6519870u:goto L637c3e;
case 6519874u:goto L637c42;
case 6519885u:goto L637c4d;
case 6519888u:goto L637c50;
case 6519916u:goto L637c6c;
case 6519918u:goto L637c6e;
case 6519922u:goto L637c72;
case 6519924u:goto L637c74;
case 6519956u:goto L637c94;
case 6519974u:goto L637ca6;
default:goto out_flags;}
L637a30:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6519344u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(12u+r4),6519345u)))<<0)&255u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6519349u);r4=p;}
r5=LD(u32,4,(12u+r4),6519350u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(10u+r5),6519354u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6519360u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6519363u);r4=p;}
r7=LD(u32,4,(0u+r5),6519364u);
r1=r6;
if(!zf)goto L637bd1;
L637a4f:steps+=2;
{u32 x=LD(u8,1,(9u+r5),6519375u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L637af8;
L637a59:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L637aaf;
L637a5d:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(3u+r6);
r0=(4u+r6);
if((cf|zf))goto L637ae1;
L637a68:steps+=2;
r6=(4294967295u+r7);
goto L637a70;
L637a70:steps+=14;
r1=LD(u8,1,(0u+r0),6519408u);
ST(u8,1,(0u+r2),((r1>>0)&255u),6519411u);
r1=LD(u8,1,(1u+r0),6519413u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(0u+r2),((r1>>0)&255u),6519423u);
r1=LD(u8,1,(1u+r0),6519425u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(0u+r2),((r1>>0)&255u),6519435u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6519408u;goto out_flags;}goto L637a70;}
L637a98:steps+=10;
{u32 x=LD(u8,1,(8u+r5),6519448u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(8u+r5),z,6519448u);}
r0=(0u+r7+(r7<<1));
{u32 x=LD(u32,4,r4,6519455u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6519456u);r4+=4;r6=x;}
ST(u8,1,(11u+r5),24u,6519457u);
ST(u32,4,(4u+r5),r0,6519461u);
ST(u8,1,(10u+r5),3u,6519464u);
{u32 x=LD(u32,4,r4,6519468u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6519469u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6519470u);r4+=4;goto out;}
L637aaf:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L637ae1;
L637ab3:steps+=1;
r6=r7;
L637ab5:steps+=15;
r2=LD(u8,1,(1u+r0),6519477u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6519484u);
r2=LD(u8,1,(1u+r0),6519486u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6519496u);
r2=LD(u8,1,(1u+r0),6519498u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6519508u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6519477u;goto out_flags;}goto L637ab5;}
L637ae1:steps+=10;
{u32 x=LD(u8,1,(8u+r5),6519521u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(8u+r5),z,6519521u);}
r0=(0u+r7+(r7<<1));
{u32 x=LD(u32,4,r4,6519528u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6519529u);r4+=4;r6=x;}
ST(u8,1,(11u+r5),24u,6519530u);
ST(u32,4,(4u+r5),r0,6519534u);
ST(u8,1,(10u+r5),3u,6519537u);
{u32 x=LD(u32,4,r4,6519541u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6519542u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6519543u);r4+=4;goto out;}
L637af8:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L637b60;
L637afc:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(8u+r6);
r0=(6u+r6);
if((cf|zf))goto L637bb8;
L637b0b:steps+=2;
r6=(4294967295u+r7);
r7=r7;
L637b10:steps+=26;
r1=LD(u8,1,(0u+r2),6519568u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6519571u);
r1=LD(u8,1,(1u+r2),6519573u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(1u+r0),((r1>>0)&255u),6519580u);
r1=LD(u8,1,(1u+r2),6519583u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(1u+r0),((r1>>0)&255u),6519593u);
r1=LD(u8,1,(1u+r2),6519596u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r1>>0)&255u),6519609u);
r1=LD(u8,1,(1u+r2),6519611u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r1>>0)&255u),6519621u);
r1=LD(u8,1,(1u+r2),6519623u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r1>>0)&255u),6519633u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6519568u;goto out_flags;}goto L637b10;}
L637b5e:steps+=1;
goto L637bb8;
L637b60:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L637bb8;
L637b64:steps+=1;
r6=r7;
L637b66:steps+=27;
r2=LD(u8,1,(2u+r0),6519654u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6519658u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(1u+r0),6519663u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(1u+r1),((r2>>0)&255u),6519670u);
r2=LD(u8,1,(1u+r0),6519673u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(1u+r1),((r2>>0)&255u),6519683u);
r2=LD(u8,1,(1u+r0),6519686u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6519699u);
r2=LD(u8,1,(1u+r0),6519701u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6519711u);
r2=LD(u8,1,(1u+r0),6519713u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6519723u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6519654u;goto out_flags;}goto L637b66;}
L637bb8:steps+=11;
r0=(0u+r7+(r7<<1));
{u32 x=LD(u32,4,r4,6519739u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(8u+r5),6519742u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(8u+r5),z,6519742u);}
{u32 x=LD(u32,4,r4,6519746u);r4+=4;r6=x;}
ST(u8,1,(11u+r5),48u,6519747u);
ST(u32,4,(4u+r5),r0,6519751u);
ST(u8,1,(10u+r5),3u,6519754u);
{u32 x=LD(u32,4,r4,6519758u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6519759u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6519760u);r4+=4;goto out;}
L637bd1:steps+=2;
{u32 x=((r2>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L637ca6;
L637bda:steps+=3;
r2=(r2&4294967040u)|((((u32)(8u))<<0)&255u);
{u32 x=LD(u8,1,(9u+r5),6519772u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L637c3e;
L637be1:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L637c12;
L637be5:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L637c2b;
L637be9:steps+=2;
r6=r7;
goto L637bf0;
L637bf0:steps+=6;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6519792u)))<<0)&255u);
ST(u8,1,(0u+r1),((r3>>0)&255u),6519794u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6519792u;goto out_flags;}goto L637bf0;}
L637bff:steps+=9;
{u32 x=LD(u8,1,(8u+r5),6519807u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(8u+r5),z,6519807u);}
ST(u32,4,(4u+r5),r7,6519811u);
{u32 x=LD(u32,4,r4,6519814u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6519815u);r4+=4;r6=x;}
ST(u8,1,(11u+r5),((r2>>0)&255u),6519816u);
ST(u8,1,(10u+r5),1u,6519819u);
{u32 x=LD(u32,4,r4,6519823u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6519824u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6519825u);r4+=4;goto out;}
L637c12:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L637c2b;
L637c16:steps+=1;
r6=r7;
L637c18:steps+=7;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r0),6519832u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6519838u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6519832u;goto out_flags;}goto L637c18;}
L637c2b:steps+=9;
{u32 x=LD(u8,1,(8u+r5),6519851u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(8u+r5),z,6519851u);}
ST(u32,4,(4u+r5),r7,6519855u);
{u32 x=LD(u32,4,r4,6519858u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6519859u);r4+=4;r6=x;}
ST(u8,1,(11u+r5),((r2>>0)&255u),6519860u);
ST(u8,1,(10u+r5),1u,6519863u);
{u32 x=LD(u32,4,r4,6519867u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6519868u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6519869u);r4+=4;goto out;}
L637c3e:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L637c6e;
L637c42:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4u+r6);
r0=(2u+r6);
if((cf|zf))goto L637c94;
L637c4d:steps+=1;
r6=(4294967295u+r7);
L637c50:steps+=10;
r1=LD(u8,1,(0u+r2),6519888u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6519891u);
r1=LD(u8,1,(1u+r2),6519893u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r1>>0)&255u),6519903u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6519888u;goto out_flags;}goto L637c50;}
L637c6c:steps+=1;
goto L637c94;
L637c6e:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L637c94;
L637c72:steps+=1;
r6=r7;
L637c74:steps+=11;
r2=LD(u8,1,(2u+r0),6519924u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6519931u);
r2=LD(u8,1,(1u+r0),6519933u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6519943u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6519924u;goto out_flags;}goto L637c74;}
L637c94:steps+=5;
{u32 x=LD(u8,1,(8u+r5),6519956u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(8u+r5),z,6519956u);}
r0=(0u+r7+(r7<<0));
ST(u8,1,(11u+r5),16u,6519963u);
ST(u32,4,(4u+r5),r0,6519967u);
ST(u8,1,(10u+r5),1u,6519970u);
L637ca6:steps+=5;
{u32 x=LD(u32,4,r4,6519974u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6519975u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6519976u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6519977u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6519978u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f637cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6519984u:goto L637cb0;
case 6519997u:goto L637cbd;
case 6520008u:goto L637cc8;
case 6520013u:goto L637ccd;
case 6520021u:goto L637cd5;
case 6520023u:goto L637cd7;
case 6520041u:goto L637ce9;
case 6520044u:goto L637cec;
case 6520053u:goto L637cf5;
case 6520061u:goto L637cfd;
case 6520064u:goto L637d00;
case 6520082u:goto L637d12;
case 6520085u:goto L637d15;
case 6520090u:goto L637d1a;
case 6520095u:goto L637d1f;
case 6520099u:goto L637d23;
case 6520112u:goto L637d30;
case 6520144u:goto L637d50;
case 6520147u:goto L637d53;
case 6520152u:goto L637d58;
case 6520156u:goto L637d5c;
case 6520161u:goto L637d61;
case 6520193u:goto L637d81;
case 6520194u:goto L637d82;
default:goto out_flags;}
L637cb0:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6519984u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(8u+r2),6519985u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L637d82;
L637cbd:steps+=5;
r1=LD(u32,4,(0u+r2),6519997u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(9u+r2),6519999u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6520005u);r4=p;}
if(!zf)goto L637d15;
L637cc8:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L637cec;
L637ccd:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L637d81;
L637cd5:steps+=1;
r6=r1;
L637cd7:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6520023u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(2u+r0),6520025u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6520028u);
ST(u8,1,(2u+r0),((r2>>0)&255u),6520030u);
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6520023u;goto out_flags;}goto L637cd7;}
L637ce9:steps+=3;
{u32 x=LD(u32,4,r4,6520041u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6520042u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6520043u);r4+=4;goto out;}
L637cec:steps+=2;
{u32 x=((r3>>0)&255u),y=(6u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L637d81;
L637cf5:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L637d81;
L637cfd:steps+=2;
r6=r1;

L637d00:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6520064u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(2u+r0),6520066u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6520069u);
ST(u8,1,(2u+r0),((r2>>0)&255u),6520071u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6520064u;goto out_flags;}goto L637d00;}
L637d12:steps+=3;
{u32 x=LD(u32,4,r4,6520082u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6520083u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6520084u);r4+=4;goto out;}
L637d15:steps+=2;
{u32 x=((r2>>0)&255u),y=(16u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L637d81;
L637d1a:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L637d53;
L637d1f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L637d81;
L637d23:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r1;
goto L637d30;
L637d30:steps+=11;
r2=LD(u8,1,(3u+r0),6520112u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r0),6520116u)))<<0)&255u);
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6520119u);
r2=LD(u8,1,(4u+r0),6520122u);
ST(u8,1,(3u+r0),((r1>>0)&255u),6520126u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6520129u)))<<0)&255u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6520131u);
ST(u8,1,(4u+r0),((r1>>0)&255u),6520133u);
{u32 x=r0,y=(6u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6520112u;goto out_flags;}goto L637d30;}
L637d50:steps+=3;
{u32 x=LD(u32,4,r4,6520144u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6520145u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6520146u);r4+=4;goto out;}
L637d53:steps+=2;
{u32 x=((r3>>0)&255u),y=(6u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L637d81;
L637d58:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L637d81;
L637d5c:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r1;
L637d61:steps+=11;
r2=LD(u8,1,(3u+r0),6520161u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r0),6520165u)))<<0)&255u);
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6520168u);
r2=LD(u8,1,(4u+r0),6520171u);
ST(u8,1,(3u+r0),((r1>>0)&255u),6520175u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6520178u)))<<0)&255u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6520180u);
ST(u8,1,(4u+r0),((r1>>0)&255u),6520182u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6520161u;goto out_flags;}goto L637d61;}
L637d81:steps+=1;
{u32 x=LD(u32,4,r4,6520193u);r4+=4;r6=x;}
L637d82:steps+=2;
{u32 x=LD(u32,4,r4,6520194u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6520195u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f637d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6520208u:goto L637d90;
default:goto out_flags;}
L637d90:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4u+r4),6520208u)))<<0)&255u);
ST(u32,4,(96u+r0),r1,6520212u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r4),6520215u)))<<0)&255u);
ST(u8,1,(100u+r0),((r2>>0)&255u),6520219u);
ST(u8,1,(101u+r0),((r1>>0)&255u),6520222u);
{pc=LD(u32,4,r4,6520225u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f637db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6520240u:goto L637db0;
default:goto out_flags;}
L637db0:steps+=2;
r0=LD(u32,4,(96u+r0),6520240u);
{pc=LD(u32,4,r4,6520243u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f637dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6520256u:goto L637dc0;
case 6520269u:goto L637dcd;
case 6520293u:goto L637de5;
case 6520296u:goto L637de8;
case 6520303u:goto L637def;
case 6520310u:goto L637df6;
case 6520314u:goto L637dfa;
case 6520323u:goto L637e03;
case 6520355u:goto L637e23;
case 6520362u:goto L637e2a;
case 6520369u:goto L637e31;
case 6520376u:goto L637e38;
case 6520381u:goto L637e3d;
case 6520421u:goto L637e65;
case 6520428u:goto L637e6c;
case 6520435u:goto L637e73;
case 6520442u:goto L637e7a;
case 6520447u:goto L637e7f;
case 6520487u:goto L637ea7;
case 6520494u:goto L637eae;
case 6520501u:goto L637eb5;
case 6520508u:goto L637ebc;
case 6520513u:goto L637ec1;
case 6520554u:goto L637eea;
case 6520561u:goto L637ef1;
case 6520568u:goto L637ef8;
case 6520575u:goto L637eff;
case 6520580u:goto L637f04;
case 6520607u:goto L637f1f;
default:goto out_flags;}
L637dc0:steps+=6;
{u32 x=LD(u32,4,(20u+r3),6520256u),y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6520260u);r4=p;}
r5=LD(u32,4,(8u+r4),6520261u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6520265u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6520266u);r4=p;}
if(zf)goto L637de8;
L637dcd:steps+=9;
r0=LD(u32,4,(0u+r3),6520269u);
ST(u32,4,(20u+r0),20u,6520271u);
r1=LD(u32,4,(0u+r3),6520278u);
r2=LD(u32,4,(20u+r3),6520280u);
ST(u32,4,(24u+r1),r2,6520283u);
r0=LD(u32,4,(0u+r3),6520286u);
r1=LD(u32,4,(0u+r0),6520288u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6520290u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6520293u,6520291u);r4=p;pc=t;goto out;}
L637de5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L637de8:steps+=2;
{u32 x=LD(u32,4,(72u+r3+(r5<<2)),6520296u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L637dfa;
L637def:steps+=2;
r0=r3;
{u32 t=6523824u,p=r4-4;ST(u32,4,p,6520310u,6520305u);r4=p;pc=t;goto out;}
L637df6:steps+=1;
ST(u32,4,(72u+r3+(r5<<2)),r0,6520310u);
L637dfa:steps+=3;
r7=LD(u32,4,(20u+r4),6520314u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L637e03:steps+=11;
r1=LD(u32,4,(4294967288u+r7),6520323u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),6520326u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(50u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1374389535u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6520339u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6520339u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L637e2a;
L637e23:steps+=2;
r0=1u;
goto L637e3d;
L637e2a:steps+=2;
{u32 x=r0,y=(32767u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L637e38;
L637e31:steps+=2;
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L637e3d;
L637e38:steps+=1;
r0=255u;
L637e3d:steps+=13;
r2=LD(u32,4,(72u+r3+(r5<<2)),6520381u);
ST(u16,2,(0u+r6+(r2<<0)),((r0>>0)&65535u),6520385u);
r1=LD(u32,4,(4294967292u+r7),6520389u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),6520392u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(50u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1374389535u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6520405u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6520405u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L637e6c;
L637e65:steps+=2;
r0=1u;
goto L637e7f;
L637e6c:steps+=2;
{u32 x=r0,y=(32767u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L637e7a;
L637e73:steps+=2;
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L637e7f;
L637e7a:steps+=1;
r0=255u;
L637e7f:steps+=13;
r1=LD(u32,4,(72u+r3+(r5<<2)),6520447u);
ST(u16,2,(2u+r1+(r6<<0)),((r0>>0)&65535u),6520451u);
r1=LD(u32,4,(0u+r7),6520456u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),6520458u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(50u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1374389535u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6520471u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6520471u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L637eae;
L637ea7:steps+=2;
r0=1u;
goto L637ec1;
L637eae:steps+=2;
{u32 x=r0,y=(32767u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L637ebc;
L637eb5:steps+=2;
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L637ec1;
L637ebc:steps+=1;
r0=255u;
L637ec1:steps+=13;
r2=LD(u32,4,(72u+r3+(r5<<2)),6520513u);
ST(u16,2,(4u+r2+(r6<<0)),((r0>>0)&65535u),6520517u);
r1=LD(u32,4,(4u+r7),6520522u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),6520525u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(50u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1374389535u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6520538u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6520538u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L637ef1;
L637eea:steps+=2;
r0=1u;
goto L637f04;
L637ef1:steps+=2;
{u32 x=r0,y=(32767u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L637eff;
L637ef8:steps+=2;
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L637f04;
L637eff:steps+=1;
r0=255u;
L637f04:steps+=6;
r1=LD(u32,4,(72u+r3+(r5<<2)),6520580u);
ST(u16,2,(6u+r6+(r1<<0)),((r0>>0)&65535u),6520584u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6520323u;goto out_flags;}goto L637e03;}
L637f1f:steps+=6;
r2=LD(u32,4,(72u+r3+(r5<<2)),6520607u);
{u32 x=LD(u32,4,r4,6520611u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6520612u);r4+=4;r6=x;}
ST(u8,1,(128u+r2),0u,6520613u);
{u32 x=LD(u32,4,r4,6520620u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6520621u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f637f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6520624u:goto L637f30;
case 6520640u:goto L637f40;
case 6520653u:goto L637f4d;
default:goto out_flags;}
L637f30:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6520624u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6520625u);r4=p;}
{u32 x=8032688u,p=r4-4;ST(u32,4,p,x,6520626u);r4=p;}
r3=r0;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6520633u);r4=p;}
{u32 t=6520256u,p=r4-4;ST(u32,4,p,6520640u,6520635u);r4=p;pc=t;goto out;}
L637f40:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6520640u);r4=p;}
{u32 x=8032944u,p=r4-4;ST(u32,4,p,x,6520641u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6520646u);r4=p;}
{u32 t=6520256u,p=r4-4;ST(u32,4,p,6520653u,6520648u);r4=p;pc=t;goto out;}
L637f4d:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6520656u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6520657u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f637f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6520672u:goto L637f60;
default:goto out_flags;}
L637f60:steps+=2;
r0=50u;
{pc=LD(u32,4,r4,6520677u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f637f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6520688u:goto L637f70;
case 6520694u:goto L637f76;
case 6520705u:goto L637f81;
default:goto out_flags;}
L637f70:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6520688u);r4=p;}
{u32 t=6520672u,p=r4-4;ST(u32,4,p,6520694u,6520689u);r4=p;pc=t;goto out;}
L637f76:steps+=3;
r6=r0;
r0=LD(u32,4,(8u+r4),6520696u);
{u32 t=6520624u,p=r4-4;ST(u32,4,p,6520705u,6520700u);r4=p;pc=t;goto out;}
L637f81:steps+=2;
{u32 x=LD(u32,4,r4,6520705u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6520706u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f637f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6520720u:goto L637f90;
case 6520734u:goto L637f9e;
case 6520741u:goto L637fa5;
case 6520743u:goto L637fa7;
case 6520784u:goto L637fd0;
case 6520816u:goto L637ff0;
case 6520821u:goto L637ff5;
case 6520829u:goto L637ffd;
case 6520847u:goto L63800f;
case 6520850u:goto L638012;
case 6520867u:goto L638023;
default:goto out_flags;}
L637f90:steps+=7;
{u32 x=LD(u32,4,(0u+r3),6520720u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6520723u);r4=p;}
r5=LD(u32,4,(8u+r4),6520724u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6520728u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6520729u);r4=p;}
r6=r0;
if(!zf)goto L637fa7;
L637f9e:steps+=2;
r0=r5;
{u32 t=6523856u,p=r4-4;ST(u32,4,p,6520741u,6520736u);r4=p;pc=t;goto out;}
L637fa5:steps+=1;
ST(u32,4,(0u+r3),r0,6520741u);
L637fa7:steps+=15;
r0=LD(u32,4,(0u+r3),6520743u);
r1=LD(u32,4,(0u+r6),6520745u);
ST(u32,4,(0u+r0),r1,6520747u);
r2=LD(u32,4,(4u+r6),6520749u);
ST(u32,4,(4u+r0),r2,6520752u);
r1=LD(u32,4,(8u+r6),6520755u);
ST(u32,4,(8u+r0),r1,6520758u);
r2=LD(u32,4,(12u+r6),6520761u);
ST(u32,4,(12u+r0),r2,6520764u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r6),6520767u)))<<0)&255u);
ST(u8,1,(16u+r0),((r1>>0)&255u),6520770u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(3u+r6);
r1=4u;

L637fd0:steps+=11;
r6=LD(u8,1,(4294967295u+r0),6520784u);
r2=LD(u8,1,(4294967294u+r0),6520788u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u8,1,(1u+r0),6520794u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u8,1,(0u+r0),6520800u);
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(0u+r6+(r2<<0));
if(!zf){if(steps>=X->end){pc=6520784u;goto out_flags;}goto L637fd0;}
L637ff0:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L637ffd;
L637ff5:steps+=2;
{u32 x=r7,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L638012;
L637ffd:steps+=6;
r0=LD(u32,4,(0u+r5),6520829u);
ST(u32,4,(20u+r0),8u,6520832u);
r1=LD(u32,4,(0u+r5),6520839u);
r2=LD(u32,4,(0u+r1),6520842u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6520844u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6520847u,6520845u);r4=p;pc=t;goto out;}
L63800f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L638012:steps+=7;
r0=LD(u32,4,(20u+r4),6520850u);
r1=LD(u32,4,(0u+r3),6520854u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6520856u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6520857u);r4=p;}
{u32 x=r1,y=(17u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6520861u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6520867u,6520862u);r4=p;pc=t;goto out;}
L638023:steps+=7;
r2=LD(u32,4,(0u+r3),6520867u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6520872u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6520873u);r4+=4;r6=x;}
ST(u8,1,(273u+r2),0u,6520874u);
{u32 x=LD(u32,4,r4,6520881u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6520882u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f638040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6520896u:goto L638040;
case 6520916u:goto L638054;
case 6520935u:goto L638067;
case 6520954u:goto L63807a;
case 6520973u:goto L63808d;
default:goto out_flags;}
L638040:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6520896u);r4=p;}
{u32 x=7992300u,p=r4-4;ST(u32,4,p,x,6520897u);r4=p;}
r3=(88u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6520905u);r4=p;}
r0=7991892u;
{u32 t=6520720u,p=r4-4;ST(u32,4,p,6520916u,6520911u);r4=p;pc=t;goto out;}
L638054:steps+=5;
{u32 x=8033200u,p=r4-4;ST(u32,4,p,x,6520916u);r4=p;}
r3=(104u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6520924u);r4=p;}
r0=7995476u;
{u32 t=6520720u,p=r4-4;ST(u32,4,p,6520935u,6520930u);r4=p;pc=t;goto out;}
L638067:steps+=5;
{u32 x=7994644u,p=r4-4;ST(u32,4,p,x,6520935u);r4=p;}
r3=(92u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6520943u);r4=p;}
r0=7993084u;
{u32 t=6520720u,p=r4-4;ST(u32,4,p,6520954u,6520949u);r4=p;pc=t;goto out;}
L63807a:steps+=5;
{u32 x=8033368u,p=r4-4;ST(u32,4,p,x,6520954u);r4=p;}
r3=(108u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6520962u);r4=p;}
r0=7995692u;
{u32 t=6520720u,p=r4-4;ST(u32,4,p,6520973u,6520968u);r4=p;pc=t;goto out;}
L63808d:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6520976u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6520977u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6380a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6520992u:goto L6380a0;
case 6521002u:goto L6380aa;
case 6521026u:goto L6380c2;
case 6521029u:goto L6380c5;
case 6521036u:goto L6380cc;
case 6521050u:goto L6380da;
case 6521056u:goto L6380e0;
case 6521069u:goto L6380ed;
case 6521077u:goto L6380f5;
case 6521093u:goto L638105;
case 6521108u:goto L638114;
case 6521144u:goto L638138;
case 6521150u:goto L63813e;
case 6521232u:goto L638190;
case 6521240u:goto L638198;
case 6521247u:goto L63819f;
case 6521257u:goto L6381a9;
case 6521267u:goto L6381b3;
case 6521277u:goto L6381bd;
case 6521287u:goto L6381c7;
case 6521294u:goto L6381ce;
case 6521310u:goto L6381de;
default:goto out_flags;}
L6380a0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6520992u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6520993u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(20u+r6),6520996u),y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6380c5;
L6380aa:steps+=9;
r0=LD(u32,4,(0u+r6),6521002u);
ST(u32,4,(20u+r0),20u,6521004u);
r1=LD(u32,4,(0u+r6),6521011u);
r2=LD(u32,4,(20u+r6),6521013u);
ST(u32,4,(24u+r1),r2,6521016u);
r0=LD(u32,4,(0u+r6),6521019u);
r1=LD(u32,4,(0u+r0),6521021u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6521023u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6521026u,6521024u);r4=p;pc=t;goto out;}
L6380c2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6380c5:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(68u+r6),6521031u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6380e0;
L6380cc:steps+=6;
r2=LD(u32,4,(4u+r6),6521036u);
r0=LD(u32,4,(0u+r2),6521039u);
{u32 x=840u,p=r4-4;ST(u32,4,p,x,6521041u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6521046u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6521047u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6521050u,6521048u);r4=p;pc=t;goto out;}
L6380da:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(68u+r6),r0,6521053u);
L6380e0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6521056u);r4=p;}
ST(u32,4,(56u+r6),8u,6521057u);
{u32 t=6520688u,p=r4-4;ST(u32,4,p,6521069u,6521064u);r4=p;pc=t;goto out;}
L6380ed:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6520896u,p=r4-4;ST(u32,4,p,6521077u,6521072u);r4=p;pc=t;goto out;}
L6380f5:steps+=3;
r0=(136u+r6);
r1=16u;
r2=1u;
L638105:steps+=6;
ST(u8,1,(4294967280u+r0),((r3>>0)&255u),6521093u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6521096u);
ST(u8,1,(16u+r0),5u,6521098u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6521093u;goto out_flags;}goto L638105;}
L638114:steps+=7;
{u32 x=LD(u32,4,(56u+r6),6521108u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(172u+r6),r3,6521112u);
ST(u32,4,(168u+r6),r3,6521118u);
ST(u8,1,(176u+r6),((r3>>0)&255u),6521124u);
ST(u8,1,(177u+r6),((r3>>0)&255u),6521130u);
ST(u8,1,(178u+r6),((r3>>0)&255u),6521136u);
if(((sf^of)|zf))goto L63813e;
L638138:steps+=1;
ST(u8,1,(178u+r6),((r2>>0)&255u),6521144u);
L63813e:steps+=14;
ST(u8,1,(179u+r6),((r3>>0)&255u),6521150u);
ST(u32,4,(180u+r6),r3,6521156u);
ST(u32,4,(184u+r6),r3,6521162u);
ST(u32,4,(188u+r6),r3,6521168u);
ST(u32,4,(192u+r6),r3,6521174u);
ST(u8,1,(199u+r6),((r3>>0)&255u),6521180u);
ST(u8,1,(197u+r6),((r2>>0)&255u),6521186u);
ST(u8,1,(198u+r6),((r2>>0)&255u),6521192u);
ST(u16,2,(200u+r6),((r2>>0)&65535u),6521198u);
ST(u16,2,(202u+r6),((r2>>0)&65535u),6521205u);
r1=r6;
{u32 x=LD(u32,4,r4,6521214u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6521215u);r4+=4;r3=x;}
goto L638190;
L638190:steps+=3;
r0=LD(u32,4,(40u+r1),6521232u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6381ce;
L638198:steps+=1;
{pc=LD(u32,4,(6521312u+(r0<<2)),6521240u);if(steps>=X->end)goto out_flags;goto dispatch;}
L63819f:steps+=2;
r0=1u;
{pc=6521344u;goto out_flags;}
L6381a9:steps+=2;
r0=3u;
{pc=6521344u;goto out_flags;}
L6381b3:steps+=2;
r0=4u;
{pc=6521344u;goto out_flags;}
L6381bd:steps+=2;
r0=5u;
{pc=6521344u;goto out_flags;}
L6381c7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=6521344u;goto out_flags;}
L6381ce:steps+=6;
r0=LD(u32,4,(0u+r1),6521294u);
ST(u32,4,(20u+r0),9u,6521296u);
r2=LD(u32,4,(0u+r1),6521303u);
r0=LD(u32,4,(0u+r2),6521305u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6521307u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6521310u,6521308u);r4=p;pc=t;goto out;}
L6381de:steps+=2;
{u32 x=LD(u32,4,r4,6521310u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6521311u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f638200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6521344u:goto L638200;
case 6521357u:goto L63820d;
case 6521381u:goto L638225;
case 6521384u:goto L638228;
case 6521408u:goto L638240;
case 6521448u:goto L638268;
case 6521553u:goto L6382d1;
case 6521655u:goto L638337;
case 6521790u:goto L6383be;
case 6521922u:goto L638442;
case 6521937u:goto L638451;
case 6521942u:goto L638456;
case 6521975u:goto L638477;
case 6521978u:goto L63847a;
case 6521987u:goto L638483;
case 6521989u:goto L638485;
case 6522021u:goto L6384a5;
case 6522025u:goto L6384a9;
default:goto out_flags;}
L638200:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6521344u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6521345u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(20u+r6),6521348u),y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6521352u);r4=p;}
r7=r0;
if(zf)goto L638228;
L63820d:steps+=9;
r0=LD(u32,4,(0u+r6),6521357u);
ST(u32,4,(20u+r0),20u,6521359u);
r1=LD(u32,4,(0u+r6),6521366u);
r2=LD(u32,4,(20u+r6),6521368u);
ST(u32,4,(24u+r1),r2,6521371u);
r0=LD(u32,4,(0u+r6),6521374u);
r1=LD(u32,4,(0u+r0),6521376u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6521378u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6521381u,6521379u);r4=p;pc=t;goto out;}
L638225:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L638228:steps+=4;
ST(u32,4,(64u+r6),r7,6521384u);
ST(u8,1,(196u+r6),0u,6521387u);
ST(u8,1,(204u+r6),0u,6521394u);
{pc=LD(u32,4,(6522032u+(r7<<2)),6521401u);if(steps>=X->end)goto out_flags;goto dispatch;}
L638240:steps+=15;
r3=1u;
ST(u8,1,(196u+r6),((r3>>0)&255u),6521413u);
ST(u32,4,(60u+r6),r3,6521419u);
r6=LD(u32,4,(68u+r6),6521422u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6521427u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),r3,6521428u);
ST(u32,4,(8u+r6),r3,6521430u);
ST(u32,4,(12u+r6),r3,6521433u);
ST(u32,4,(16u+r6),r0,6521436u);
ST(u32,4,(20u+r6),r0,6521439u);
ST(u32,4,(24u+r6),r0,6521442u);
{u32 x=LD(u32,4,r4,6521445u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6521446u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6521447u);r4+=4;goto out;}
L638268:steps+=31;
r0=LD(u32,4,(68u+r6),6521448u);
ST(u32,4,(60u+r6),3u,6521451u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=1u;
ST(u8,1,(204u+r6),((r3>>0)&255u),6521465u);
ST(u32,4,(8u+r0),r3,6521471u);
ST(u32,4,(12u+r0),r3,6521474u);
ST(u32,4,(0u+r0),82u,6521477u);
ST(u32,4,(16u+r0),r1,6521483u);
ST(u32,4,(20u+r0),r1,6521486u);
ST(u32,4,(24u+r0),r1,6521489u);
r0=LD(u32,4,(68u+r6),6521492u);
{u32 x=r0,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r3,6521498u);
ST(u32,4,(12u+r0),r3,6521501u);
ST(u32,4,(0u+r0),71u,6521504u);
ST(u32,4,(16u+r0),r1,6521510u);
ST(u32,4,(20u+r0),r1,6521513u);
ST(u32,4,(24u+r0),r1,6521516u);
r6=LD(u32,4,(68u+r6),6521519u);
{u32 x=r6,y=(168u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,r4,6521528u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r3,6521529u);
ST(u32,4,(12u+r6),r3,6521532u);
ST(u32,4,(0u+r6),66u,6521535u);
ST(u32,4,(16u+r6),r1,6521541u);
ST(u32,4,(20u+r6),r1,6521544u);
ST(u32,4,(24u+r6),r1,6521547u);
{u32 x=LD(u32,4,r4,6521550u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6521551u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6521552u);r4+=4;goto out;}
L6382d1:steps+=32;
r0=LD(u32,4,(68u+r6),6521553u);
ST(u32,4,(60u+r6),3u,6521556u);
r3=1u;
ST(u8,1,(196u+r6),((r3>>0)&255u),6521568u);
ST(u32,4,(0u+r0),r3,6521574u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r0),r1,6521578u);
ST(u32,4,(20u+r0),r1,6521581u);
ST(u32,4,(24u+r0),r1,6521584u);
r2=2u;
ST(u32,4,(8u+r0),r2,6521592u);
ST(u32,4,(12u+r0),r2,6521595u);
r0=LD(u32,4,(68u+r6),6521598u);
{u32 x=r0,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r3,6521604u);
ST(u32,4,(12u+r0),r3,6521607u);
ST(u32,4,(16u+r0),r3,6521610u);
ST(u32,4,(20u+r0),r3,6521613u);
ST(u32,4,(24u+r0),r3,6521616u);
ST(u32,4,(0u+r0),r2,6521619u);
r6=LD(u32,4,(68u+r6),6521621u);
{u32 x=r6,y=(168u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,r4,6521630u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r3,6521631u);
ST(u32,4,(12u+r6),r3,6521634u);
ST(u32,4,(16u+r6),r3,6521637u);
ST(u32,4,(20u+r6),r3,6521640u);
ST(u32,4,(24u+r6),r3,6521643u);
ST(u32,4,(0u+r6),3u,6521646u);
{u32 x=LD(u32,4,r4,6521652u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6521653u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6521654u);r4+=4;goto out;}
L638337:steps+=39;
r0=LD(u32,4,(68u+r6),6521655u);
ST(u32,4,(60u+r6),4u,6521658u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=1u;
ST(u8,1,(204u+r6),((r3>>0)&255u),6521672u);
ST(u32,4,(8u+r0),r3,6521678u);
ST(u32,4,(12u+r0),r3,6521681u);
ST(u32,4,(0u+r0),67u,6521684u);
ST(u32,4,(16u+r0),r1,6521690u);
ST(u32,4,(20u+r0),r1,6521693u);
ST(u32,4,(24u+r0),r1,6521696u);
r0=LD(u32,4,(68u+r6),6521699u);
ST(u32,4,(92u+r0),r3,6521702u);
ST(u32,4,(96u+r0),r3,6521705u);
ST(u32,4,(84u+r0),77u,6521708u);
ST(u32,4,(100u+r0),r1,6521715u);
ST(u32,4,(104u+r0),r1,6521718u);
ST(u32,4,(108u+r0),r1,6521721u);
{u32 x=r0,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(68u+r6),6521727u);
{u32 x=r0,y=(168u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r3,6521735u);
ST(u32,4,(12u+r0),r3,6521738u);
ST(u32,4,(0u+r0),89u,6521741u);
ST(u32,4,(16u+r0),r1,6521747u);
ST(u32,4,(20u+r0),r1,6521750u);
ST(u32,4,(24u+r0),r1,6521753u);
r6=LD(u32,4,(68u+r6),6521756u);
{u32 x=r6,y=(252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,r4,6521765u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r3,6521766u);
ST(u32,4,(12u+r6),r3,6521769u);
ST(u32,4,(0u+r6),75u,6521772u);
ST(u32,4,(16u+r6),r1,6521778u);
ST(u32,4,(20u+r6),r1,6521781u);
ST(u32,4,(24u+r6),r1,6521784u);
{u32 x=LD(u32,4,r4,6521787u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6521788u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6521789u);r4+=4;goto out;}
L6383be:steps+=40;
r0=LD(u32,4,(68u+r6),6521790u);
ST(u32,4,(60u+r6),4u,6521793u);
r3=1u;
ST(u8,1,(204u+r6),((r3>>0)&255u),6521805u);
ST(u32,4,(0u+r0),r3,6521811u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r0),r1,6521815u);
ST(u32,4,(20u+r0),r1,6521818u);
ST(u32,4,(24u+r0),r1,6521821u);
r2=2u;
ST(u32,4,(8u+r0),r2,6521829u);
ST(u32,4,(12u+r0),r2,6521832u);
r0=LD(u32,4,(68u+r6),6521835u);
ST(u32,4,(92u+r0),r3,6521838u);
ST(u32,4,(96u+r0),r3,6521841u);
ST(u32,4,(100u+r0),r3,6521844u);
ST(u32,4,(104u+r0),r3,6521847u);
ST(u32,4,(108u+r0),r3,6521850u);
ST(u32,4,(84u+r0),r2,6521853u);
{u32 x=r0,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(68u+r6),6521859u);
{u32 x=r0,y=(168u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r3,6521867u);
ST(u32,4,(12u+r0),r3,6521870u);
ST(u32,4,(16u+r0),r3,6521873u);
ST(u32,4,(20u+r0),r3,6521876u);
ST(u32,4,(24u+r0),r3,6521879u);
ST(u32,4,(0u+r0),3u,6521882u);
r6=LD(u32,4,(68u+r6),6521888u);
{u32 x=r6,y=(252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,r4,6521897u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),4u,6521898u);
ST(u32,4,(8u+r6),r2,6521904u);
ST(u32,4,(12u+r6),r2,6521907u);
ST(u32,4,(16u+r6),r1,6521910u);
ST(u32,4,(20u+r6),r1,6521913u);
ST(u32,4,(24u+r6),r1,6521916u);
{u32 x=LD(u32,4,r4,6521919u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6521920u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6521921u);r4+=4;goto out;}
L638442:steps+=5;
r0=LD(u32,4,(36u+r6),6521922u);
r3=1u;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r6),r0,6521932u);
if((sf^of))goto L638456;
L638451:steps+=2;
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63847a;
L638456:steps+=11;
r2=LD(u32,4,(0u+r6),6521942u);
ST(u32,4,(20u+r2),26u,6521944u);
r0=LD(u32,4,(0u+r6),6521951u);
r1=LD(u32,4,(60u+r6),6521953u);
ST(u32,4,(24u+r0),r1,6521956u);
r2=LD(u32,4,(0u+r6),6521959u);
ST(u32,4,(28u+r2),10u,6521961u);
r0=LD(u32,4,(0u+r6),6521968u);
r1=LD(u32,4,(0u+r0),6521970u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6521972u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6521975u,6521973u);r4=p;pc=t;goto out;}
L638477:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63847a:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(60u+r6),6521982u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6384a9;
L638483:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L638485:steps+=12;
r0=LD(u32,4,(68u+r6),6521989u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,6521994u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r0),r3,6521998u);
ST(u32,4,(12u+r0),r3,6522001u);
ST(u32,4,(16u+r0),r7,6522004u);
ST(u32,4,(20u+r0),r7,6522007u);
ST(u32,4,(24u+r0),r7,6522010u);
{u32 x=r2,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(LD(u32,4,(60u+r6),6522016u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6521989u;goto out_flags;}goto L638485;}
L6384a5:steps+=4;
{u32 x=LD(u32,4,r4,6522021u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6522022u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6522023u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6522024u);r4+=4;goto out;}
L6384a9:steps+=4;
{u32 x=LD(u32,4,r4,6522025u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6522026u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6522027u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6522028u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6384d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6522064u:goto L6384d0;
default:goto out_flags;}
L6384d0:steps+=11;
ST(u32,4,(4u+r0),r1,6522064u);
r1=LD(u32,4,(4u+r4),6522067u);
ST(u32,4,(20u+r0),r2,6522071u);
r2=LD(u32,4,(8u+r4),6522074u);
ST(u32,4,(24u+r0),r1,6522078u);
r1=LD(u32,4,(12u+r4),6522081u);
ST(u32,4,(0u+r0),1u,6522085u);
ST(u32,4,(28u+r0),r2,6522091u);
ST(u32,4,(32u+r0),r1,6522094u);
{u32 x=r0,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6522100u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f638500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6522112u:goto L638500;
case 6522127u:goto L63850f;
case 6522128u:goto L638510;
case 6522159u:goto L63852f;
default:goto out_flags;}
L638500:steps+=6;
r0=LD(u32,4,(4u+r4),6522112u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6522120u);r4=p;}
r5=LD(u32,4,(12u+r4),6522121u);
if(((sf^of)|zf))goto L63852f;
L63850f:steps+=1;

L638510:steps+=10;
ST(u32,4,(4u+r0),r1,6522128u);
ST(u32,4,(0u+r0),1u,6522131u);
ST(u32,4,(20u+r0),r5,6522137u);
ST(u32,4,(24u+r0),r3,6522140u);
ST(u32,4,(28u+r0),r7,6522143u);
ST(u32,4,(32u+r0),r6,6522146u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6522128u;goto out_flags;}goto L638510;}
L63852f:steps+=2;
{u32 x=LD(u32,4,r4,6522159u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6522160u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f638540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6522176u:goto L638540;
case 6522190u:goto L63854e;
case 6522198u:goto L638556;
case 6522208u:goto L638560;
case 6522220u:goto L63856c;
case 6522247u:goto L638587;
case 6522257u:goto L638591;
default:goto out_flags;}
L638540:steps+=7;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6522179u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6522180u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6522181u);r4=p;}
r7=LD(u32,4,(16u+r4),6522182u);
r6=r1;
if(!((sf^of)|zf))goto L638587;
L63854e:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),r2,6522194u);
if(((sf^of)|zf))goto L63856c;
L638556:steps+=2;
r3=(4u+r0);
r4=(0u+r4);
L638560:steps+=5;
ST(u32,4,(0u+r3),r1,6522208u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6522208u;goto out_flags;}goto L638560;}
L63856c:steps+=9;
ST(u32,4,(28u+r0),r7,6522220u);
{u32 x=LD(u32,4,r4,6522223u);r4+=4;r7=x;}
ST(u32,4,(32u+r0),r6,6522224u);
{u32 x=LD(u32,4,r4,6522227u);r4+=4;r6=x;}
ST(u32,4,(24u+r0),0u,6522228u);
ST(u32,4,(20u+r0),0u,6522235u);
{u32 x=r0,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6522245u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6522246u);r4+=4;goto out;}
L638587:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6522247u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6522249u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6522112u,p=r4-4;ST(u32,4,p,6522257u,6522252u);r4=p;pc=t;goto out;}
L638591:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6522260u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6522261u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6522262u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6522263u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6385a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6522272u:goto L6385a0;
case 6522287u:goto L6385af;
case 6522311u:goto L6385c7;
case 6522314u:goto L6385ca;
case 6522323u:goto L6385d3;
case 6522328u:goto L6385d8;
case 6522335u:goto L6385df;
case 6522340u:goto L6385e4;
case 6522348u:goto L6385ec;
case 6522355u:goto L6385f3;
case 6522364u:goto L6385fc;
case 6522372u:goto L638604;
case 6522379u:goto L63860b;
case 6522384u:goto L638610;
case 6522408u:goto L638628;
case 6522417u:goto L638631;
case 6522443u:goto L63864b;
case 6522452u:goto L638654;
case 6522466u:goto L638662;
case 6522484u:goto L638674;
case 6522505u:goto L638689;
case 6522523u:goto L63869b;
case 6522541u:goto L6386ad;
case 6522559u:goto L6386bf;
case 6522573u:goto L6386cd;
case 6522594u:goto L6386e2;
case 6522621u:goto L6386fd;
case 6522636u:goto L63870c;
case 6522644u:goto L638714;
case 6522658u:goto L638722;
case 6522678u:goto L638736;
case 6522691u:goto L638743;
case 6522709u:goto L638755;
case 6522721u:goto L638761;
case 6522737u:goto L638771;
default:goto out_flags;}
L6385a0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6522272u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6522273u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6522274u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(20u+r6),6522277u),y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(60u+r6),6522281u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6522284u);r4=p;}
if(zf)goto L6385ca;
L6385af:steps+=9;
r0=LD(u32,4,(0u+r6),6522287u);
ST(u32,4,(20u+r0),20u,6522289u);
r1=LD(u32,4,(0u+r6),6522296u);
r2=LD(u32,4,(20u+r6),6522298u);
ST(u32,4,(24u+r1),r2,6522301u);
r0=LD(u32,4,(0u+r6),6522304u);
r1=LD(u32,4,(0u+r0),6522306u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6522308u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6522311u,6522309u);r4=p;pc=t;goto out;}
L6385c7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6385ca:steps+=3;
r3=3u;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6385df;
L6385d3:steps+=2;
{u32 x=LD(u32,4,(64u+r6),6522323u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6385ec;
L6385d8:steps+=2;
r7=10u;
goto L6385f3;
L6385df:steps+=2;
{u32 x=r5,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6385ec;
L6385e4:steps+=3;
r7=(0u+r5+(r5<<1));
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6385f3;
L6385ec:steps+=1;
r7=(2u+(r5<<2));
L6385f3:steps+=2;
{u32 x=LD(u32,4,(352u+r6),6522355u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638604;
L6385fc:steps+=2;
{u32 x=LD(u32,4,(356u+r6),6522364u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L638631;
L638604:steps+=3;
{u32 x=r7,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!((sf^of)|zf))goto L638610;
L63860b:steps+=1;
r0=10u;
L638610:steps+=10;
r2=LD(u32,4,(4u+r6),6522384u);
ST(u32,4,(356u+r6),r0,6522387u);
r1=LD(u32,4,(0u+r2),6522393u);
r0=(0u+r0+(r0<<3));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6522402u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6522403u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6522405u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6522408u,6522406u);r4=p;pc=t;goto out;}
L638628:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(352u+r6),r0,6522411u);
L638631:steps+=5;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(352u+r6),6522419u);
ST(u32,4,(172u+r6),r0,6522425u);
ST(u32,4,(168u+r6),r7,6522431u);
if(!zf)goto L638714;
L63864b:steps+=2;
{u32 x=LD(u32,4,(64u+r6),6522443u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L638714;
L638654:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6522452u);r4=p;}
r1=1u;
r2=r3;
{u32 t=6522176u,p=r4-4;ST(u32,4,p,6522466u,6522461u);r4=p;pc=t;goto out;}
L638662:steps+=6;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6522466u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6522468u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6522470u);r4=p;}
r2=1u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6522064u,p=r4-4;ST(u32,4,p,6522484u,6522479u);r4=p;pc=t;goto out;}
L638674:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6522484u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6522486u);r4=p;}
{u32 x=63u,p=r4-4;ST(u32,4,p,x,6522488u);r4=p;}
r2=1u;
r1=2u;
{u32 t=6522064u,p=r4-4;ST(u32,4,p,6522505u,6522500u);r4=p;pc=t;goto out;}
L638689:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6522505u);r4=p;}
r2=1u;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6522512u);r4=p;}
{u32 x=63u,p=r4-4;ST(u32,4,p,x,6522514u);r4=p;}
r1=r2;
{u32 t=6522064u,p=r4-4;ST(u32,4,p,6522523u,6522518u);r4=p;pc=t;goto out;}
L63869b:steps+=6;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6522523u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6522525u);r4=p;}
{u32 x=63u,p=r4-4;ST(u32,4,p,x,6522527u);r4=p;}
r2=6u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6522064u,p=r4-4;ST(u32,4,p,6522541u,6522536u);r4=p;pc=t;goto out;}
L6386ad:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6522541u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6522543u);r4=p;}
{u32 x=63u,p=r4-4;ST(u32,4,p,x,6522545u);r4=p;}
r2=1u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6522064u,p=r4-4;ST(u32,4,p,6522559u,6522554u);r4=p;pc=t;goto out;}
L6386bf:steps+=5;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6522562u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
{u32 t=6522176u,p=r4-4;ST(u32,4,p,6522573u,6522568u);r4=p;pc=t;goto out;}
L6386cd:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6522573u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6522575u);r4=p;}
{u32 x=63u,p=r4-4;ST(u32,4,p,x,6522577u);r4=p;}
r2=1u;
r1=2u;
{u32 t=6522064u,p=r4-4;ST(u32,4,p,6522594u,6522589u);r4=p;pc=t;goto out;}
L6386e2:steps+=10;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6522597u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6522599u);r4=p;}
{u32 x=63u,p=r4-4;ST(u32,4,p,x,6522601u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6522603u);r4=p;}
r2=1u;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6522610u);r4=p;}
{u32 x=63u,p=r4-4;ST(u32,4,p,x,6522612u);r4=p;}
r1=r2;
{u32 t=6522064u,p=r4-4;ST(u32,4,p,6522621u,6522616u);r4=p;pc=t;goto out;}
L6386fd:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=1u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6522064u,p=r4-4;ST(u32,4,p,6522636u,6522631u);r4=p;pc=t;goto out;}
L63870c:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6522639u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6522640u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6522641u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6522642u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6522643u);r4+=4;goto out;}
L638714:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6522644u);r4=p;}
r1=1u;
r2=r5;
{u32 t=6522176u,p=r4-4;ST(u32,4,p,6522658u,6522653u);r4=p;pc=t;goto out;}
L638722:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6522658u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6522660u);r4=p;}
r6=2u;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=5u;
{u32 t=6522112u,p=r4-4;ST(u32,4,p,6522678u,6522673u);r4=p;pc=t;goto out;}
L638736:steps+=4;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6522678u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6522680u);r4=p;}
r3=63u;
{u32 t=6522112u,p=r4-4;ST(u32,4,p,6522691u,6522686u);r4=p;pc=t;goto out;}
L638743:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6522691u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6522693u);r4=p;}
r6=1u;
r7=2u;
{u32 t=6522112u,p=r4-4;ST(u32,4,p,6522709u,6522704u);r4=p;pc=t;goto out;}
L638755:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6522712u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6522713u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6522176u,p=r4-4;ST(u32,4,p,6522721u,6522716u);r4=p;pc=t;goto out;}
L638761:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6522724u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=1u;
{u32 t=6522112u,p=r4-4;ST(u32,4,p,6522737u,6522732u);r4=p;pc=t;goto out;}
L638771:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6522740u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6522741u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6522742u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6522743u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6522744u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f638780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6522752u:goto L638780;
case 6522758u:goto L638786;
case 6522782u:goto L63879e;
case 6522785u:goto L6387a1;
case 6522792u:goto L6387a8;
case 6522800u:goto L6387b0;
case 6522809u:goto L6387b9;
case 6522816u:goto L6387c0;
case 6522827u:goto L6387cb;
default:goto out_flags;}
L638780:steps+=2;
{u32 x=LD(u32,4,(20u+r6),6522752u),y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6387a1;
L638786:steps+=9;
r0=LD(u32,4,(0u+r6),6522758u);
ST(u32,4,(20u+r0),20u,6522760u);
r1=LD(u32,4,(0u+r6),6522767u);
r2=LD(u32,4,(20u+r6),6522769u);
ST(u32,4,(24u+r1),r2,6522772u);
r0=LD(u32,4,(0u+r6),6522775u);
r1=LD(u32,4,(0u+r0),6522777u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6522779u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6522782u,6522780u);r4=p;pc=t;goto out;}
L63879e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6387a1:steps+=2;
r0=r6;
{u32 t=6510448u,p=r4-4;ST(u32,4,p,6522792u,6522787u);r4=p;pc=t;goto out;}
L6387a8:steps+=4;
r2=LD(u32,4,(0u+r6),6522792u);
r0=LD(u32,4,(16u+r2),6522794u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6522797u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6522800u,6522798u);r4=p;pc=t;goto out;}
L6387b0:steps+=4;
r1=LD(u32,4,(24u+r6),6522800u);
r2=LD(u32,4,(8u+r1),6522803u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6522806u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6522809u,6522807u);r4=p;pc=t;goto out;}
L6387b9:steps+=2;
r0=r6;
{u32 t=6574320u,p=r4-4;ST(u32,4,p,6522816u,6522811u);r4=p;pc=t;goto out;}
L6387c0:steps+=4;
r0=LD(u32,4,(316u+r6),6522816u);
r1=LD(u32,4,(0u+r0),6522822u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6522824u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6522827u,6522825u);r4=p;pc=t;goto out;}
L6387cb:steps+=8;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(176u+r6),6522832u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(208u+r6),0u,6522838u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,y=(101u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r6),r2,6522854u);
{pc=LD(u32,4,r4,6522857u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6387f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6522864u:goto L6387f0;
case 6522877u:goto L6387fd;
case 6522901u:goto L638815;
case 6522904u:goto L638818;
case 6522915u:goto L638823;
case 6522934u:goto L638836;
case 6522937u:goto L638839;
case 6522944u:goto L638840;
case 6522970u:goto L63885a;
case 6522973u:goto L63885d;
case 6522985u:goto L638869;
case 6522991u:goto L63886f;
case 6522994u:goto L638872;
case 6523008u:goto L638880;
case 6523010u:goto L638882;
case 6523041u:goto L6388a1;
case 6523105u:goto L6388e1;
case 6523116u:goto L6388ec;
case 6523135u:goto L6388ff;
case 6523141u:goto L638905;
case 6523148u:goto L63890c;
case 6523168u:goto L638920;
case 6523171u:goto L638923;
case 6523183u:goto L63892f;
case 6523189u:goto L638935;
case 6523192u:goto L638938;
case 6523211u:goto L63894b;
case 6523227u:goto L63895b;
case 6523230u:goto L63895e;
case 6523247u:goto L63896f;
case 6523254u:goto L638976;
case 6523258u:goto L63897a;
case 6523280u:goto L638990;
case 6523287u:goto L638997;
case 6523291u:goto L63899b;
case 6523294u:goto L63899e;
case 6523302u:goto L6389a6;
default:goto out_flags;}
L6387f0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6522864u);r4=p;}
{u32 x=LD(u32,4,(20u+r6),6522865u),y=(101u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6522869u);r4=p;}
r7=1u;
if(zf)goto L638818;
L6387fd:steps+=9;
r0=LD(u32,4,(0u+r6),6522877u);
ST(u32,4,(20u+r0),20u,6522879u);
r1=LD(u32,4,(0u+r6),6522886u);
r2=LD(u32,4,(20u+r6),6522888u);
ST(u32,4,(24u+r1),r2,6522891u);
r0=LD(u32,4,(0u+r6),6522894u);
r1=LD(u32,4,(0u+r0),6522896u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6522898u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6522901u,6522899u);r4=p;pc=t;goto out;}
L638815:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L638818:steps+=3;
r2=LD(u32,4,(208u+r6),6522904u);
{u32 x=r2,y=(LD(u32,4,(32u+r6),6522910u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L638839;
L638823:steps+=7;
r0=LD(u32,4,(0u+r6),6522915u);
ST(u32,4,(20u+r0),123u,6522917u);
r1=LD(u32,4,(0u+r6),6522924u);
r2=LD(u32,4,(4u+r1),6522926u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6522929u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6522931u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6522934u,6522932u);r4=p;pc=t;goto out;}
L638836:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L638839:steps+=3;
r0=LD(u32,4,(8u+r6),6522937u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63885d;
L638840:steps+=9;
r1=LD(u32,4,(208u+r6),6522944u);
ST(u32,4,(4u+r0),r1,6522950u);
r2=LD(u32,4,(8u+r6),6522953u);
r0=LD(u32,4,(32u+r6),6522956u);
ST(u32,4,(8u+r2),r0,6522959u);
r1=LD(u32,4,(8u+r6),6522962u);
r2=LD(u32,4,(0u+r1),6522965u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6522967u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6522970u,6522968u);r4=p;pc=t;goto out;}
L63885a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63885d:steps+=3;
r0=LD(u32,4,(316u+r6),6522973u);
{u32 x=LD(u8,1,(12u+r0),6522979u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638872;
L638869:steps+=3;
r0=LD(u32,4,(4u+r0),6522985u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6522988u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6522991u,6522989u);r4=p;pc=t;goto out;}
L63886f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L638872:steps+=4;
r0=LD(u32,4,(32u+r6),6522994u);
{u32 x=r0,y=(LD(u32,4,(208u+r6),6522997u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L638882;
L638880:steps+=1;
r7=r0;
L638882:steps+=10;
r0=LD(u32,4,(12u+r4),6523010u);
r1=LD(u32,4,(320u+r6),6523014u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6523020u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6523025u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6523026u);r4=p;}
ST(u32,4,(16u+r4),0u,6523027u);
r1=LD(u32,4,(4u+r1),6523035u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6523038u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6523041u,6523039u);r4=p;pc=t;goto out;}
L6388a1:steps+=6;
r0=LD(u32,4,(20u+r4),6523041u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(208u+r6),6523048u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(208u+r6),z,6523048u);}
{u32 x=LD(u32,4,r4,6523054u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6523055u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6523056u);r4+=4;goto out;}
L6388e1:steps+=3;
r1=LD(u32,4,(208u+r6),6523105u);
{u32 x=r1,y=(LD(u32,4,(32u+r6),6523111u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L638905;
L6388ec:steps+=7;
r2=LD(u32,4,(0u+r6),6523116u);
ST(u32,4,(20u+r2),123u,6523118u);
r0=LD(u32,4,(0u+r6),6523125u);
r1=LD(u32,4,(4u+r0),6523127u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6523130u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6523132u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6523135u,6523133u);r4=p;pc=t;goto out;}
L6388ff:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6523140u);r4+=4;goto out;}
L638905:steps+=3;
r0=LD(u32,4,(8u+r6),6523141u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638923;
L63890c:steps+=8;
ST(u32,4,(4u+r0),r1,6523148u);
r2=LD(u32,4,(8u+r6),6523151u);
r0=LD(u32,4,(32u+r6),6523154u);
ST(u32,4,(8u+r2),r0,6523157u);
r1=LD(u32,4,(8u+r6),6523160u);
r2=LD(u32,4,(0u+r1),6523163u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6523165u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6523168u,6523166u);r4=p;pc=t;goto out;}
L638920:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L638923:steps+=3;
r0=LD(u32,4,(316u+r6),6523171u);
{u32 x=LD(u8,1,(12u+r0),6523177u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638938;
L63892f:steps+=3;
r0=LD(u32,4,(4u+r0),6523183u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6523186u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6523189u,6523187u);r4=p;pc=t;goto out;}
L638935:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L638938:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6523192u);r4=p;}
r7=LD(u32,4,(220u+r6),6523193u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(12u+r4),6523205u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63895e;
L63894b:steps+=6;
r1=LD(u32,4,(0u+r6),6523211u);
ST(u32,4,(20u+r1),23u,6523213u);
r2=LD(u32,4,(0u+r6),6523220u);
r0=LD(u32,4,(0u+r2),6523222u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6523224u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6523227u,6523225u);r4=p;pc=t;goto out;}
L63895b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63895e:steps+=6;
r2=LD(u32,4,(8u+r4),6523230u);
r1=LD(u32,4,(328u+r6),6523234u);
r0=LD(u32,4,(4u+r1),6523240u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6523243u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6523244u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6523247u,6523245u);r4=p;pc=t;goto out;}
L63896f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63897a;
L638976:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6523256u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6523257u);r4+=4;goto out;}
L63897a:steps+=4;
{u32 x=LD(u32,4,(208u+r6),6523258u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(208u+r6),z,6523258u);}
r0=r7;
{u32 x=LD(u32,4,r4,6523266u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6523267u);r4+=4;goto out;}
L638990:steps+=3;
r0=LD(u32,4,(64u+r6),6523280u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63899e;
L638997:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6523287u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6523288u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6523291u,6523289u);r4=p;pc=t;goto out;}
L63899b:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63899e:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6523294u);r4=p;}
r0=r7;
{u32 t=6523616u,p=r4-4;ST(u32,4,p,6523302u,6523297u);r4=p;pc=t;goto out;}
L6389a6:steps+=1;
X->fpc=6523302u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6389b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6523312u:goto L6389b0;
case 6523319u:goto L6389b7;
case 6523323u:goto L6389bb;
case 6523327u:goto L6389bf;
default:goto out_flags;}
L6389b0:steps+=3;
r1=LD(u32,4,(68u+r2),6523312u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6389bf;
L6389b7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6523319u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6523320u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6523323u,6523321u);r4=p;pc=t;goto out;}
L6389bb:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6523326u);r4+=4;goto out;}
L6389bf:steps+=1;
{pc=6523664u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6389d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6523344u:goto L6389d0;
case 6523360u:goto L6389e0;
case 6523379u:goto L6389f3;
case 6523384u:goto L6389f8;
case 6523389u:goto L6389fd;
case 6523394u:goto L638a02;
case 6523440u:goto L638a30;
case 6523448u:goto L638a38;
case 6523452u:goto L638a3c;
case 6523460u:goto L638a44;
default:goto out_flags;}
L6389d0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6523344u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6523345u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6523346u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6523347u);r4=p;}
r7=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=(0u+r4);
L6389e0:steps+=5;
r1=LD(u8,1,(284u+r6+(r5<<0)),6523360u);
r3=(4294967255u+r1);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(81u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L638a02;
L6389f3:steps+=2;
{u32 x=r1,y=(90u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6389fd;
L6389f8:steps+=2;
{u32 x=r1,y=(97u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L638a02;
L6389fd:steps+=2;
ST(u8,1,(0u+r0+(r7<<0)),((r1>>0)&255u),6523389u);
goto L638a30;
L638a02:steps+=13;
ST(u8,1,(0u+r0+(r7<<0)),91u,6523394u);
r3=r1;
{u32 k=(4u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(8032668u+r3),6523406u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0+(r7<<0)),((r3>>0)&255u),6523415u);
{u32 x=r1,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8032668u+r1),6523421u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0+(r7<<0)),((r1>>0)&255u),6523430u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0+(r7<<0)),93u,6523436u);
L638a30:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6523360u;goto out_flags;}goto L6389e0;}
L638a38:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L638a44;
L638a3c:steps+=6;
ST(u8,1,(0u+r0+(r7<<0)),((r2>>0)&255u),6523452u);
{u32 x=LD(u32,4,r4,6523455u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6523456u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6523457u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6523458u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6523459u);r4+=4;goto out;}
L638a44:steps+=15;
ST(u8,1,(0u+r0+(r7<<0)),58u,6523460u);
ST(u8,1,(1u+r0+(r7<<0)),32u,6523464u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=16u;
r6=r2;
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6523486u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6523486u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6523488u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6523489u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6523490u);r4+=4;r5=x;}
ST(u8,1,(63u+r0),0u,6523491u);
{u32 x=LD(u32,4,r4,6523495u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6523496u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f638a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6523504u:goto L638a70;
case 6523531u:goto L638a8b;
default:goto out_flags;}
L638a70:steps+=9;
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6523507u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,6523514u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6523518u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6523519u);r4=p;}
r0=(8u+r4);
r6=r1;
{u32 t=6523344u,p=r4-4;ST(u32,4,p,6523531u,6523526u);r4=p;pc=t;goto out;}
L638a8b:steps+=2;
r7=(8u+r4);
{pc=6523280u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f638aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6523552u:goto L638aa0;
case 6523576u:goto L638ab8;
case 6523586u:goto L638ac2;
case 6523597u:goto L638acd;
default:goto out_flags;}
L638aa0:steps+=7;
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6523555u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,6523562u);
r0=(0u+r4);
r1=r6;
{u32 t=6523344u,p=r4-4;ST(u32,4,p,6523576u,6523571u);r4=p;pc=t;goto out;}
L638ab8:steps+=3;
r0=(0u+r4);
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6523586u,6523581u);r4=p;pc=t;goto out;}
L638ac2:steps+=3;
r1=LD(u32,4,(80u+r4),6523586u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6523597u,6523592u);r4=p;pc=t;goto out;}
L638acd:steps+=2;
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6523600u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f638ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6523616u:goto L638ae0;
case 6523627u:goto L638aeb;
case 6523636u:goto L638af4;
case 6523651u:goto L638b03;
case 6523664u:goto L638b10;
case 6523675u:goto L638b1b;
case 6523684u:goto L638b24;
default:goto out_flags;}
L638ae0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6523616u);r4=p;}
{u32 x=8125560u,p=r4-4;ST(u32,4,p,x,6523617u);r4=p;}
{u32 t=7581607u,p=r4-4;ST(u32,4,p,6523627u,6523622u);r4=p;pc=t;goto out;}
L638aeb:steps+=3;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6523630u);r4=p;}
{u32 t=7560280u,p=r4-4;ST(u32,4,p,6523636u,6523631u);r4=p;pc=t;goto out;}
L638af4:steps+=5;
r1=LD(u32,4,(16u+r4),6523636u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6523643u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6523645u);r4=p;}
{u32 t=7580208u,p=r4-4;ST(u32,4,p,6523651u,6523646u);r4=p;pc=t;goto out;}
L638b03:steps+=1;
X->fpc=6523651u;X->fault=2;goto fault;
L638b10:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6523664u);r4=p;}
{u32 x=8125580u,p=r4-4;ST(u32,4,p,x,6523665u);r4=p;}
{u32 t=7581607u,p=r4-4;ST(u32,4,p,6523675u,6523670u);r4=p;pc=t;goto out;}
L638b1b:steps+=3;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6523678u);r4=p;}
{u32 t=7560280u,p=r4-4;ST(u32,4,p,6523684u,6523679u);r4=p;pc=t;goto out;}
L638b24:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6523687u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f638b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6523696u:goto L638b30;
default:goto out_flags;}
L638b30:steps+=5;
ST(u32,4,(72u+r0),r1,6523696u);
r1=LD(u32,4,(4u+r4),6523699u);
ST(u32,4,(64u+r0),r2,6523703u);
ST(u32,4,(68u+r0),r1,6523706u);
{pc=LD(u32,4,r4,6523709u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f638b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6523712u:goto L638b40;
default:goto out_flags;}
L638b40:steps+=2;
r0=LD(u32,4,(72u+r0),6523712u);
{pc=LD(u32,4,r4,6523715u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f638b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6523728u:goto L638b50;
case 6523735u:goto L638b57;
case 6523743u:goto L638b5f;
case 6523752u:goto L638b68;
case 6523770u:goto L638b7a;
case 6523777u:goto L638b81;
default:goto out_flags;}
L638b50:steps+=3;
r0=LD(u32,4,(4u+r6),6523728u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638b81;
L638b57:steps+=4;
r0=LD(u32,4,(36u+r0),6523735u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6523738u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6523740u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6523743u,6523741u);r4=p;pc=t;goto out;}
L638b5f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(16u+r6),6523746u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638b7a;
L638b68:steps+=3;
ST(u32,4,(20u+r6),200u,6523752u);
ST(u32,4,(268u+r6),0u,6523759u);
{pc=LD(u32,4,r4,6523769u);r4+=4;goto out;}
L638b7a:steps+=1;
ST(u32,4,(20u+r6),100u,6523770u);
L638b81:steps+=1;
{pc=LD(u32,4,r4,6523777u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f638b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6523792u:goto L638b90;
case 6523802u:goto L638b9a;
case 6523808u:goto L638ba0;
case 6523811u:goto L638ba3;
default:goto out_flags;}
L638b90:steps+=5;
r0=LD(u32,4,(4u+r6),6523792u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6523795u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638ba3;
L638b9a:steps+=3;
r0=LD(u32,4,(40u+r0),6523802u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6523805u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6523808u,6523806u);r4=p;pc=t;goto out;}
L638ba0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L638ba3:steps+=4;
ST(u32,4,(20u+r6),r7,6523811u);
ST(u32,4,(4u+r6),r7,6523814u);
{u32 x=LD(u32,4,r4,6523817u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6523818u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f638bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6523824u:goto L638bb0;
case 6523839u:goto L638bbf;
default:goto out_flags;}
L638bb0:steps+=6;
r1=LD(u32,4,(4u+r0),6523824u);
r2=LD(u32,4,(0u+r1),6523827u);
{u32 x=130u,p=r4-4;ST(u32,4,p,x,6523829u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6523834u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6523836u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6523839u,6523837u);r4=p;pc=t;goto out;}
L638bbf:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(128u+r0),0u,6523842u);
{pc=LD(u32,4,r4,6523849u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f638bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6523856u:goto L638bd0;
case 6523871u:goto L638bdf;
default:goto out_flags;}
L638bd0:steps+=6;
r1=LD(u32,4,(4u+r0),6523856u);
r2=LD(u32,4,(0u+r1),6523859u);
{u32 x=274u,p=r4-4;ST(u32,4,p,x,6523861u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6523866u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6523868u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6523871u,6523869u);r4=p;pc=t;goto out;}
L638bdf:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(273u+r0),0u,6523874u);
{pc=LD(u32,4,r4,6523881u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f638bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6523888u:goto L638bf0;
case 6523911u:goto L638c07;
default:goto out_flags;}
L638bf0:steps+=9;
r0=LD(u32,4,(4u+r4),6523888u);
r1=LD(u32,4,(4u+r0),6523892u);
r2=LD(u32,4,(0u+r1),6523895u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6523897u);r4=p;}
r6=LD(u32,4,(24u+r0),6523898u);
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,6523901u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6523906u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6523908u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6523911u,6523909u);r4=p;pc=t;goto out;}
L638c07:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r6),r0,6523914u);
ST(u32,4,(0u+r6),r0,6523917u);
ST(u32,4,(4u+r6),4096u,6523919u);
{u32 x=LD(u32,4,r4,6523926u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6523927u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f638c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6523936u:goto L638c20;
case 6523965u:goto L638c3d;
case 6523975u:goto L638c47;
case 6523991u:goto L638c57;
case 6523994u:goto L638c5a;
default:goto out_flags;}
L638c20:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6523936u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6523937u);r4=p;}
r7=LD(u32,4,(12u+r4),6523938u);
r6=LD(u32,4,(24u+r7),6523942u);
r0=LD(u32,4,(20u+r6),6523945u);
r1=LD(u32,4,(24u+r6),6523948u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6523951u);r4=p;}
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,6523952u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6523957u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6523959u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,6523965u,6523960u);r4=p;pc=t;goto out;}
L638c3d:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638c5a;
L638c47:steps+=6;
r2=LD(u32,4,(0u+r7),6523975u);
ST(u32,4,(20u+r2),37u,6523977u);
r0=LD(u32,4,(0u+r7),6523984u);
r1=LD(u32,4,(0u+r0),6523986u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6523988u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6523991u,6523989u);r4=p;pc=t;goto out;}
L638c57:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L638c5a:steps+=7;
r2=LD(u32,4,(24u+r6),6523994u);
{u32 x=LD(u32,4,r4,6523997u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),r2,6523998u);
ST(u32,4,(4u+r6),4096u,6524000u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6524009u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6524010u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f638c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6524016u:goto L638c70;
case 6524036u:goto L638c84;
case 6524052u:goto L638c94;
case 6524059u:goto L638c9b;
case 6524075u:goto L638cab;
case 6524078u:goto L638cae;
case 6524087u:goto L638cb7;
case 6524096u:goto L638cc0;
case 6524103u:goto L638cc7;
case 6524119u:goto L638cd7;
case 6524122u:goto L638cda;
default:goto out_flags;}
L638c70:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6524016u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6524017u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6524018u);r4=p;}
r7=LD(u32,4,(16u+r4),6524019u);
r3=LD(u32,4,(24u+r7),6524023u);
r6=4096u;
{u32 x=r6,y=(LD(u32,4,(4u+r3),6524031u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L638cae;
L638c84:steps+=7;
r0=LD(u32,4,(20u+r3),6524036u);
r1=LD(u32,4,(24u+r3),6524039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6524042u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6524043u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6524044u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6524046u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,6524052u,6524047u);r4=p;pc=t;goto out;}
L638c94:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638cae;
L638c9b:steps+=6;
r2=LD(u32,4,(0u+r7),6524059u);
ST(u32,4,(20u+r2),37u,6524061u);
r0=LD(u32,4,(0u+r7),6524068u);
r1=LD(u32,4,(0u+r0),6524070u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6524072u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6524075u,6524073u);r4=p;pc=t;goto out;}
L638cab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L638cae:steps+=3;
r2=LD(u32,4,(20u+r3),6524078u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6524081u);r4=p;}
{u32 t=7570999u,p=r4-4;ST(u32,4,p,6524087u,6524082u);r4=p;pc=t;goto out;}
L638cb7:steps+=3;
r0=LD(u32,4,(20u+r3),6524087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6524090u);r4=p;}
{u32 t=7558019u,p=r4-4;ST(u32,4,p,6524096u,6524091u);r4=p;pc=t;goto out;}
L638cc0:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638cda;
L638cc7:steps+=6;
r1=LD(u32,4,(0u+r7),6524103u);
ST(u32,4,(20u+r1),37u,6524105u);
r2=LD(u32,4,(0u+r7),6524112u);
r0=LD(u32,4,(0u+r2),6524114u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6524116u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6524119u,6524117u);r4=p;pc=t;goto out;}
L638cd7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L638cda:steps+=4;
{u32 x=LD(u32,4,r4,6524122u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6524123u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6524124u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6524125u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f638ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6524128u:goto L638ce0;
case 6524134u:goto L638ce6;
case 6524146u:goto L638cf2;
case 6524152u:goto L638cf8;
case 6524192u:goto L638d20;
case 6524205u:goto L638d2d;
case 6524213u:goto L638d35;
case 6524220u:goto L638d3c;
default:goto out_flags;}
L638ce0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),6524128u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L638cf8;
L638ce6:steps+=6;
r0=LD(u32,4,(4u+r6),6524134u);
r1=LD(u32,4,(0u+r0),6524137u);
{u32 x=28u,p=r4-4;ST(u32,4,p,x,6524139u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6524141u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6524143u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6524146u,6524144u);r4=p;pc=t;goto out;}
L638cf2:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r6),r0,6524149u);
L638cf8:steps+=7;
r0=LD(u32,4,(24u+r6),6524152u);
r2=LD(u32,4,(4u+r4),6524155u);
ST(u32,4,(8u+r0),6523888u,6524159u);
ST(u32,4,(12u+r0),6523936u,6524166u);
ST(u32,4,(16u+r0),6524016u,6524173u);
ST(u32,4,(20u+r0),r2,6524180u);
{pc=LD(u32,4,r4,6524183u);r4+=4;goto out;}
L638d20:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6524192u);r4=p;}
r6=LD(u32,4,(8u+r4),6524193u);
r0=LD(u32,4,(0u+r6),6524197u);
r1=LD(u32,4,(8u+r0),6524199u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6524202u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6524205u,6524203u);r4=p;pc=t;goto out;}
L638d2d:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6523792u,p=r4-4;ST(u32,4,p,6524213u,6524208u);r4=p;pc=t;goto out;}
L638d35:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6524213u);r4=p;}
{u32 t=7561906u,p=r4-4;ST(u32,4,p,6524220u,6524215u);r4=p;pc=t;goto out;}
L638d3c:steps+=2;
{u32 x=LD(u32,4,r4,6524220u);r4+=4;r6=x;}
X->fpc=6524221u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f638d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6524224u:goto L638d40;
case 6524263u:goto L638d67;
case 6524280u:goto L638d78;
case 6524289u:goto L638d81;
case 6524306u:goto L638d92;
default:goto out_flags;}
L638d40:steps+=11;
{u32 x=r4,y=(204u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6524230u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(200u+r4),r0,6524237u);
r0=LD(u32,4,(208u+r4),6524244u);
r1=LD(u32,4,(0u+r0),6524251u);
r2=(0u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6524256u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6524257u);r4=p;}
r0=LD(u32,4,(12u+r1),6524258u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6524263u,6524261u);r4=p;pc=t;goto out;}
L638d67:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6524269u);r4=p;}
{u32 x=8065184u,p=r4-4;ST(u32,4,p,x,6524270u);r4=p;}
{u32 t=7581607u,p=r4-4;ST(u32,4,p,6524280u,6524275u);r4=p;pc=t;goto out;}
L638d78:steps+=3;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6524283u);r4=p;}
{u32 t=7560280u,p=r4-4;ST(u32,4,p,6524289u,6524284u);r4=p;pc=t;goto out;}
L638d81:steps+=4;
r1=LD(u32,4,(212u+r4),6524289u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6524306u,6524301u);r4=p;pc=t;goto out;}
L638d92:steps+=2;
{u32 x=r4,y=(204u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6524312u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f638da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6524320u:goto L638da0;
case 6524335u:goto L638daf;
case 6524341u:goto L638db5;
case 6524347u:goto L638dbb;
case 6524353u:goto L638dc1;
case 6524356u:goto L638dc4;
case 6524362u:goto L638dca;
case 6524367u:goto L638dcf;
case 6524373u:goto L638dd5;
case 6524376u:goto L638dd8;
default:goto out_flags;}
L638da0:steps+=6;
r0=LD(u32,4,(8u+r4),6524320u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r4),6524326u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6524330u);r4=p;}
r6=LD(u32,4,(0u+r1),6524331u);
if(!(sf^of))goto L638dca;
L638daf:steps+=2;
{u32 x=LD(u32,4,(108u+r6),6524335u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638dbb;
L638db5:steps+=2;
{u32 x=LD(u32,4,(104u+r6),6524341u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L638dc4;
L638dbb:steps+=3;
r0=LD(u32,4,(8u+r6),6524347u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6524350u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6524353u,6524351u);r4=p;pc=t;goto out;}
L638dc1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L638dc4:steps+=3;
{u32 x=LD(u32,4,(108u+r6),6524356u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6524356u);}
{u32 x=LD(u32,4,r4,6524360u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6524361u);r4+=4;goto out;}
L638dca:steps+=2;
{u32 x=LD(u32,4,(104u+r6),6524362u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L638dd8;
L638dcf:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6524367u);r4=p;}
r1=LD(u32,4,(8u+r6),6524368u);
{u32 t=r1,p=r4-4;ST(u32,4,p,6524373u,6524371u);r4=p;pc=t;goto out;}
L638dd5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L638dd8:steps+=2;
{u32 x=LD(u32,4,r4,6524376u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6524377u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f638de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6524384u:goto L638de0;
case 6524398u:goto L638dee;
case 6524403u:goto L638df3;
case 6524411u:goto L638dfb;
case 6524418u:goto L638e02;
case 6524425u:goto L638e09;
case 6524433u:goto L638e11;
case 6524442u:goto L638e1a;
case 6524446u:goto L638e1e;
case 6524454u:goto L638e26;
case 6524462u:goto L638e2e;
case 6524464u:goto L638e30;
case 6524472u:goto L638e38;
case 6524478u:goto L638e3e;
case 6524521u:goto L638e69;
case 6524526u:goto L638e6e;
case 6524531u:goto L638e73;
case 6524546u:goto L638e82;
default:goto out_flags;}
L638de0:steps+=6;
r0=LD(u32,4,(4u+r4),6524384u);
r0=LD(u32,4,(0u+r0),6524388u);
r1=LD(u32,4,(20u+r0),6524390u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6524395u);r4=p;}
if(((sf^of)|zf))goto L638dfb;
L638dee:steps+=2;
{u32 x=r1,y=(LD(u32,4,(116u+r0),6524398u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L638dfb;
L638df3:steps+=3;
r2=LD(u32,4,(112u+r0),6524403u);
r6=LD(u32,4,(0u+r2+(r1<<2)),6524406u);
goto L638e1a;
L638dfb:steps+=3;
r6=LD(u32,4,(120u+r0),6524411u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638e1e;
L638e02:steps+=3;
r2=LD(u32,4,(124u+r0),6524418u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L638e1e;
L638e09:steps+=2;
{u32 x=r1,y=(LD(u32,4,(128u+r0),6524425u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L638e1e;
L638e11:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6524433u);r4=p;}
r7=r1;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(0u+r6+(r7<<2)),6524438u);
{u32 x=LD(u32,4,r4,6524441u);r4+=4;r7=x;}
L638e1a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L638e26;
L638e1e:steps+=3;
ST(u32,4,(24u+r0),r1,6524446u);
r1=LD(u32,4,(112u+r0),6524449u);
r6=LD(u32,4,(0u+r1),6524452u);
L638e26:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6524454u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=r6;
if(zf)goto L638e3e;
L638e2e:steps+=1;
r7=r7;
L638e30:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&255u),y=(37u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L638e6e;
L638e38:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6524472u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6524464u;goto out_flags;}goto L638e30;}
L638e3e:steps+=20;
r1=LD(u32,4,(52u+r0),6524478u);
r2=LD(u32,4,(48u+r0),6524481u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6524484u);r4=p;}
r1=LD(u32,4,(44u+r0),6524485u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6524488u);r4=p;}
r2=LD(u32,4,(40u+r0),6524489u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6524492u);r4=p;}
r1=LD(u32,4,(36u+r0),6524493u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6524496u);r4=p;}
r2=LD(u32,4,(32u+r0),6524497u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6524500u);r4=p;}
r1=LD(u32,4,(28u+r0),6524501u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6524504u);r4=p;}
r2=LD(u32,4,(24u+r0),6524505u);
r0=LD(u32,4,(36u+r4),6524508u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6524512u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6524513u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6524514u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6524515u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,6524521u,6524516u);r4=p;pc=t;goto out;}
L638e69:steps+=3;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6524524u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6524525u);r4+=4;goto out;}
L638e6e:steps+=2;
{u32 x=LD(u8,1,(0u+r2),6524526u),y=(115u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6524478u;goto out_flags;}goto L638e3e;}
L638e73:steps+=6;
r2=LD(u32,4,(12u+r4),6524531u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6524538u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6524539u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6524540u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,6524546u,6524541u);r4=p;pc=t;goto out;}
L638e82:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6524549u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6524550u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f638e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6524560u:goto L638e90;
default:goto out_flags;}
L638e90:steps+=7;
r0=LD(u32,4,(4u+r4),6524560u);
r2=LD(u32,4,(0u+r0),6524564u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(108u+r2),r1,6524568u);
r0=LD(u32,4,(0u+r0),6524571u);
ST(u32,4,(20u+r0),r1,6524573u);
{pc=LD(u32,4,r4,6524576u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f638eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6524592u:goto L638eb0;
default:goto out_flags;}
L638eb0:steps+=15;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),6524192u,6524594u);
ST(u32,4,(4u+r0),6524320u,6524600u);
ST(u32,4,(8u+r0),6524224u,6524607u);
ST(u32,4,(12u+r0),6524384u,6524614u);
ST(u32,4,(16u+r0),6524560u,6524621u);
ST(u32,4,(104u+r0),r1,6524628u);
ST(u32,4,(108u+r0),r1,6524631u);
ST(u32,4,(20u+r0),r1,6524634u);
ST(u32,4,(112u+r0),8032168u,6524637u);
ST(u32,4,(116u+r0),123u,6524644u);
ST(u32,4,(120u+r0),r1,6524651u);
ST(u32,4,(124u+r0),r1,6524654u);
ST(u32,4,(128u+r0),r1,6524657u);
{pc=LD(u32,4,r4,6524663u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f638f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6524672u:goto L638f00;
case 6524685u:goto L638f0d;
case 6524688u:goto L638f10;
case 6524701u:goto L638f1d;
case 6524710u:goto L638f26;
default:goto out_flags;}
L638f00:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6524672u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6524673u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6524674u);r4=p;}
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r2;
if(zf)goto L638f26;
L638f0d:steps+=1;
r1=(0u+r1);
L638f10:steps+=3;
r0=8u;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6524701u,6524696u);r4=p;pc=t;goto out;}
L638f1d:steps+=4;
ST(u8,1,(0u+r3),((r0>>0)&255u),6524701u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6524688u;goto out_flags;}goto L638f10;}
L638f26:steps+=4;
{u32 x=LD(u32,4,r4,6524710u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6524711u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6524712u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6524713u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f638f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6524720u:goto L638f30;
default:goto out_flags;}
L638f30:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6524722u);
ST(u32,4,(4u+r1),r0,6524724u);
ST(u32,4,(8u+r1),r0,6524727u);
ST(u32,4,(12u+r1),r0,6524730u);
{pc=LD(u32,4,r4,6524733u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f638f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6524736u:goto L638f40;
case 6524748u:goto L638f4c;
case 6524756u:goto L638f54;
case 6524760u:goto L638f58;
case 6524770u:goto L638f62;
case 6524781u:goto L638f6d;
case 6524788u:goto L638f74;
case 6524798u:goto L638f7e;
case 6524805u:goto L638f85;
case 6524849u:goto L638fb1;
case 6524858u:goto L638fba;
case 6524871u:goto L638fc7;
case 6524880u:goto L638fd0;
case 6524892u:goto L638fdc;
case 6524897u:goto L638fe1;
case 6524907u:goto L638feb;
case 6524926u:goto L638ffe;
case 6524941u:goto L63900d;
case 6524945u:goto L639011;
case 6524953u:goto L639019;
case 6524957u:goto L63901d;
case 6524968u:goto L639028;
case 6524986u:goto L63903a;
case 6524990u:goto L63903e;
case 6525016u:goto L639058;
case 6525057u:goto L639081;
case 6525066u:goto L63908a;
case 6525079u:goto L639097;
case 6525088u:goto L6390a0;
case 6525100u:goto L6390ac;
case 6525105u:goto L6390b1;
case 6525115u:goto L6390bb;
case 6525134u:goto L6390ce;
case 6525149u:goto L6390dd;
case 6525153u:goto L6390e1;
case 6525157u:goto L6390e5;
case 6525168u:goto L6390f0;
case 6525187u:goto L639103;
default:goto out_flags;}
L638f40:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6524736u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6524737u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6524738u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6524739u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(((sf^of)|zf))goto L638f7e;
L638f4c:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6524750u);
goto L638f58;
L638f54:steps+=1;
r0=LD(u32,4,(12u+r4),6524756u);
L638f58:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r6<<0)),6524760u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6524764u);r4=p;}
{u32 t=7564588u,p=r4-4;ST(u32,4,p,6524770u,6524765u);r4=p;pc=t;goto out;}
L638f62:steps+=4;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r6),6524770u));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6524773u);r4=p;}
r5=r0;
{u32 t=7564588u,p=r4-4;ST(u32,4,p,6524781u,6524776u);r4=p;pc=t;goto out;}
L638f6d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L638f85;
L638f74:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6524756u;goto out_flags;}goto L638f54;}
L638f7e:steps+=6;
{u32 x=LD(u32,4,r4,6524798u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6524799u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6524802u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6524803u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6524804u);r4+=4;goto out;}
L638f85:steps+=6;
{u32 x=LD(u32,4,r4,6524805u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6524806u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6524812u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6524813u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6524814u);r4+=4;goto out;}
L638fb1:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6524849u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6524849u;goto out_flags;}goto L638fb1;}
L638fba:steps+=4;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(1u+r0);
r0=(1u+r3);
{u32 t=7685904u,p=r4-4;ST(u32,4,p,6524871u,6524866u);r4=p;pc=t;goto out;}
L638fc7:steps+=5;
r6=r4;
r2=r6;
r0=r7;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}

L638fd0:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6524880u)))<<0)&255u);
ST(u8,1,(0u+r2+(r0<<0)),((r1>>0)&255u),6524882u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6524880u;goto out_flags;}goto L638fd0;}
L638fdc:steps+=2;
r7=r6;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L638fe1:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r7),6524897u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6524897u;goto out_flags;}goto L638fe1;}
L638feb:steps+=6;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(8119416u),6524907u)))<<0)&65535u);
r1=LD(u32,4,(8u+r5),6524913u);
ST(u16,2,(0u+r7),((r0>>0)&65535u),6524916u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(8u+r1),6524921u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L639028;
L638ffe:steps+=5;
r2=LD(u32,4,(8u+r5),6524926u);
r0=LD(u32,4,(0u+r2),6524929u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6524931u);
r1=r6;
{u32 t=6524736u,p=r4-4;ST(u32,4,p,6524941u,6524936u);r4=p;pc=t;goto out;}
L63900d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63901d;
L639011:steps+=3;
r1=LD(u32,4,(12u+r5),6524945u);
{u32 x=r1,y=(LD(u32,4,(4294967288u+r5),6524948u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63903e;
L639019:steps+=1;
{u32 x=LD(u32,4,(4294967288u+r5),6524953u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6524953u);}
L63901d:steps+=4;
r2=LD(u32,4,(8u+r5),6524957u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r2),6524963u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6524926u;goto out_flags;}goto L638ffe;}
L639028:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=(4294967276u+r5);
{u32 x=LD(u32,4,r4,6524973u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6524974u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6524975u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),6524976u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6524986u,6524981u);r4=p;pc=t;goto out;}
L63903a:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6524988u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6524989u);r4+=4;goto out;}
L63903e:steps+=11;
r0=LD(u32,4,(8u+r5),6524990u);
r1=LD(u32,4,(0u+r0),6524993u);
r0=LD(u32,4,(0u+r1+(r7<<2)),6524995u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=(4294967276u+r5);
{u32 x=LD(u32,4,r4,6525003u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6525004u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6525005u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),6525006u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6525016u,6525011u);r4=p;pc=t;goto out;}
L639058:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6525018u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6525019u);r4+=4;goto out;}
L639081:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6525057u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6525057u;goto out_flags;}goto L639081;}
L63908a:steps+=4;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(1u+r0);
r0=(1u+r3);
{u32 t=7685904u,p=r4-4;ST(u32,4,p,6525079u,6525074u);r4=p;pc=t;goto out;}
L639097:steps+=5;
r6=r4;
r2=r6;
r0=r7;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}

L6390a0:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6525088u)))<<0)&255u);
ST(u8,1,(0u+r2+(r0<<0)),((r1>>0)&255u),6525090u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6525088u;goto out_flags;}goto L6390a0;}
L6390ac:steps+=2;
r7=r6;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6390b1:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r7),6525105u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6525105u;goto out_flags;}goto L6390b1;}
L6390bb:steps+=6;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(8119416u),6525115u)))<<0)&65535u);
r1=LD(u32,4,(8u+r5),6525121u);
ST(u16,2,(0u+r7),((r0>>0)&65535u),6525124u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(8u+r1),6525129u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6390f0;
L6390ce:steps+=5;
r2=LD(u32,4,(8u+r5),6525134u);
r0=LD(u32,4,(0u+r2),6525137u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6525139u);
r1=r6;
{u32 t=6524736u,p=r4-4;ST(u32,4,p,6525149u,6525144u);r4=p;pc=t;goto out;}
L6390dd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6390e5;
L6390e1:steps+=1;
{u32 x=LD(u32,4,(4294967288u+r5),6525153u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6525153u);}
L6390e5:steps+=4;
r1=LD(u32,4,(8u+r5),6525157u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r1),6525163u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6525134u;goto out_flags;}goto L6390ce;}
L6390f0:steps+=8;
r0=LD(u32,4,(4294967288u+r5),6525168u);
r4=(4294967276u+r5);
{u32 x=LD(u32,4,r4,6525174u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6525175u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6525176u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),6525177u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6525187u,6525182u);r4=p;pc=t;goto out;}
L639103:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6525189u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6525190u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f639110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6525200u:goto L639110;
case 6525204u:goto L639114;
case 6525212u:goto L63911c;
case 6525216u:goto L639120;
case 6525227u:goto L63912b;
case 6525235u:goto L639133;
case 6525238u:goto L639136;
case 6525246u:goto L63913e;
case 6525253u:goto L639145;
case 6525259u:goto L63914b;
case 6525262u:goto L63914e;
case 6525269u:goto L639155;
case 6525275u:goto L63915b;
case 6525278u:goto L63915e;
case 6525285u:goto L639165;
case 6525291u:goto L63916b;
case 6525294u:goto L63916e;
default:goto out_flags;}
L639110:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63916e;
L639114:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6525204u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(8u+r6),6525207u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63913e;
L63911c:steps+=1;
r4=(0u+r4);
L639120:steps+=4;
r0=LD(u32,4,(0u+r6),6525216u);
{u32 x=LD(u32,4,(0u+r0+(r7<<2)),6525218u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r0+(r7<<2));
if(zf)goto L639136;
L63912b:steps+=3;
r1=LD(u32,4,(0u+r0),6525227u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6525229u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6525235u,6525230u);r4=p;pc=t;goto out;}
L639133:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L639136:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),6525241u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6525216u;goto out_flags;}goto L639120;}
L63913e:steps+=4;
r0=LD(u32,4,(0u+r6),6525246u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6525250u);r4+=4;r7=x;}
if(zf)goto L63914e;
L639145:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6525253u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6525259u,6525254u);r4=p;pc=t;goto out;}
L63914b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63914e:steps+=3;
r0=LD(u32,4,(4u+r6),6525262u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63915e;
L639155:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6525269u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6525275u,6525270u);r4=p;pc=t;goto out;}
L63915b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63915e:steps+=3;
r0=LD(u32,4,(12u+r6),6525278u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63916e;
L639165:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6525285u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6525291u,6525286u);r4=p;pc=t;goto out;}
L63916b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63916e:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6525296u);
ST(u32,4,(4u+r6),r0,6525298u);
ST(u32,4,(8u+r6),r0,6525301u);
ST(u32,4,(12u+r6),r0,6525304u);
{pc=LD(u32,4,r4,6525307u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f639180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6525312u:goto L639180;
case 6525319u:goto L639187;
case 6525323u:goto L63918b;
default:goto out_flags;}
L639180:steps+=3;
r0=LD(u32,4,(28u+r0),6525312u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63918b;
L639187:steps+=2;
r0=LD(u32,4,(4u+r0),6525319u);
{pc=LD(u32,4,r4,6525322u);r4+=4;goto out;}
L63918b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6525326u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f639190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6525328u:goto L639190;
case 6525365u:goto L6391b5;
default:goto out_flags;}
L639190:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6525330u);
ST(u32,4,(4u+r6),r0,6525332u);
ST(u32,4,(8u+r6),r0,6525335u);
ST(u32,4,(12u+r6),r0,6525338u);
ST(u32,4,(16u+r6),r0,6525341u);
ST(u32,4,(20u+r6),r0,6525344u);
{u32 x=3240u,p=r4-4;ST(u32,4,p,x,6525347u);r4=p;}
ST(u32,4,(24u+r6),r0,6525352u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6525355u);r4=p;}
ST(u32,4,(28u+r6),r0,6525357u);
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6525365u,6525360u);r4=p;pc=t;goto out;}
L6391b5:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r6),r0,6525368u);
{pc=LD(u32,4,r4,6525371u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6391c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6525376u:goto L6391c0;
case 6525394u:goto L6391d2;
case 6525403u:goto L6391db;
case 6525408u:goto L6391e0;
case 6525414u:goto L6391e6;
case 6525420u:goto L6391ec;
case 6525423u:goto L6391ef;
case 6525434u:goto L6391fa;
case 6525441u:goto L639201;
case 6525456u:goto L639210;
case 6525477u:goto L639225;
case 6525491u:goto L639233;
case 6525498u:goto L63923a;
case 6525504u:goto L639240;
case 6525525u:goto L639255;
case 6525539u:goto L639263;
case 6525546u:goto L63926a;
case 6525552u:goto L639270;
case 6525573u:goto L639285;
case 6525587u:goto L639293;
case 6525594u:goto L63929a;
case 6525604u:goto L6392a4;
case 6525611u:goto L6392ab;
case 6525616u:goto L6392b0;
case 6525626u:goto L6392ba;
case 6525638u:goto L6392c6;
case 6525654u:goto L6392d6;
case 6525658u:goto L6392da;
case 6525670u:goto L6392e6;
case 6525676u:goto L6392ec;
case 6525679u:goto L6392ef;
case 6525685u:goto L6392f5;
case 6525688u:goto L6392f8;
default:goto out_flags;}
L6391c0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6525376u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6525377u);r4=p;}
r5=LD(u32,4,(12u+r4),6525378u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6525382u);r4=p;}
r7=LD(u32,4,(28u+r5),6525383u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6392f8;
L6391d2:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6525394u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6525395u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r7),6525398u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6391fa;
L6391db:steps+=2;
r3=(32u+r7);
r7=r7;
L6391e0:steps+=3;
r0=LD(u32,4,(0u+r3),6525408u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6391ef;
L6391e6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6525414u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6525420u,6525415u);r4=p;pc=t;goto out;}
L6391ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6391ef:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6525429u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6525408u;goto out_flags;}goto L6391e0;}
L6391fa:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(12u+r7),6525436u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L639233;
L639201:steps+=2;
r6=(544u+r7);
goto L639210;
L639210:steps+=6;
r0=LD(u32,4,(4294967040u+r6),6525456u);
r1=LD(u32,4,(8484552u+(r0<<2)),6525462u);
r2=LD(u32,4,(0u+r6),6525469u);
r0=LD(u32,4,(8u+r1),6525471u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6525474u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6525477u,6525475u);r4=p;pc=t;goto out;}
L639225:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(LD(u32,4,(12u+r7),6525486u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6525456u;goto out_flags;}goto L639210;}
L639233:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r7),6525493u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L639263;
L63923a:steps+=1;
r6=(1312u+r7);
L639240:steps+=6;
r1=LD(u32,4,(4294967040u+r6),6525504u);
r2=LD(u32,4,(8484532u+(r1<<2)),6525510u);
r0=LD(u32,4,(0u+r6),6525517u);
r1=LD(u32,4,(8u+r2),6525519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6525522u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6525525u,6525523u);r4=p;pc=t;goto out;}
L639255:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r7),6525534u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6525504u;goto out_flags;}goto L639240;}
L639263:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(24u+r7),6525541u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L639293;
L63926a:steps+=1;
r6=(1824u+r7);
L639270:steps+=6;
r2=LD(u32,4,(4294967040u+r6),6525552u);
r0=LD(u32,4,(8484540u+(r2<<2)),6525558u);
r1=LD(u32,4,(0u+r6),6525565u);
r2=LD(u32,4,(8u+r0),6525567u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6525570u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6525573u,6525571u);r4=p;pc=t;goto out;}
L639285:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(LD(u32,4,(24u+r7),6525582u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6525552u;goto out_flags;}goto L639270;}
L639293:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(28u+r7),6525589u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6392da;
L63929a:steps+=2;
ST(u32,4,(16u+r4),r3,6525594u);
r5=(2080u+r7);
L6392a4:steps+=3;
r0=LD(u32,4,(0u+r5),6525604u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6392b0;
L6392ab:steps+=1;
{u32 t=6577856u,p=r4-4;ST(u32,4,p,6525616u,6525611u);r4=p;pc=t;goto out;}
L6392b0:steps+=3;
r0=LD(u32,4,(3104u+r7),6525616u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6392c6;
L6392ba:steps+=3;
r1=LD(u32,4,(16u+r4),6525626u);
r6=(0u+r1+(r0<<0));
{u32 t=6577888u,p=r4-4;ST(u32,4,p,6525638u,6525633u);r4=p;pc=t;goto out;}
L6392c6:steps+=5;
{u32 x=LD(u32,4,(16u+r4),6525638u),y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6525638u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(LD(u32,4,(28u+r7),6525649u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6525604u;goto out_flags;}goto L6392a4;}
L6392d6:steps+=1;
r5=LD(u32,4,(24u+r4),6525654u);
L6392da:steps+=5;
r0=LD(u32,4,(3104u+r7),6525658u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6525666u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6525667u);r4+=4;r3=x;}
if(zf)goto L6392ef;
L6392e6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6525670u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6525676u,6525671u);r4=p;pc=t;goto out;}
L6392ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6392ef:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6525679u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6525685u,6525680u);r4=p;pc=t;goto out;}
L6392f5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6392f8:steps+=13;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r5),r0,6525690u);
ST(u32,4,(4u+r5),r0,6525693u);
ST(u32,4,(8u+r5),r0,6525696u);
ST(u32,4,(12u+r5),r0,6525699u);
ST(u32,4,(16u+r5),r0,6525702u);
ST(u32,4,(20u+r5),r0,6525705u);
ST(u32,4,(24u+r5),r0,6525708u);
{u32 x=LD(u32,4,r4,6525711u);r4+=4;r7=x;}
ST(u32,4,(28u+r5),r0,6525712u);
{u32 x=LD(u32,4,r4,6525715u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6525716u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6525717u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f639320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6525728u:goto L639320;
case 6525739u:goto L63932b;
case 6525747u:goto L639333;
case 6525757u:goto L63933d;
case 6525763u:goto L639343;
case 6525771u:goto L63934b;
case 6525781u:goto L639355;
case 6525794u:goto L639362;
case 6525807u:goto L63936f;
case 6525820u:goto L63937c;
case 6525833u:goto L639389;
case 6525846u:goto L639396;
case 6525867u:goto L6393ab;
case 6525885u:goto L6393bd;
case 6525891u:goto L6393c3;
case 6525898u:goto L6393ca;
case 6525902u:goto L6393ce;
case 6525910u:goto L6393d6;
case 6525920u:goto L6393e0;
case 6525925u:goto L6393e5;
case 6525931u:goto L6393eb;
case 6525942u:goto L6393f6;
default:goto out_flags;}
L639320:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6525728u);r4=p;}
r3=LD(u32,4,(28u+r7),6525729u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6525734u);r4=p;}
r6=r0;
if(!zf)goto L639333;
L63932b:steps+=4;
{u32 x=LD(u32,4,r4,6525739u);r4+=4;r6=x;}
r0=4294967167u;
{u32 x=LD(u32,4,r4,6525745u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6525746u);r4+=4;goto out;}
L639333:steps+=2;
r0=32u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6525757u,6525752u);r4=p;pc=t;goto out;}
L63933d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6525759u);
if(zf)goto L63934b;
L639343:steps+=4;
{u32 x=LD(u32,4,r4,6525763u);r4+=4;r6=x;}
r0=4294967162u;
{u32 x=LD(u32,4,r4,6525769u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6525770u);r4+=4;goto out;}
L63934b:steps+=2;
r0=8u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6525781u,6525776u);r4=p;pc=t;goto out;}
L639355:steps+=3;
ST(u32,4,(4u+r7),r0,6525781u);
r0=32u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6525794u,6525789u);r4=p;pc=t;goto out;}
L639362:steps+=3;
ST(u32,4,(8u+r7),r0,6525794u);
r0=32u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6525807u,6525802u);r4=p;pc=t;goto out;}
L63936f:steps+=3;
ST(u32,4,(12u+r7),r0,6525807u);
r0=32u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6525820u,6525815u);r4=p;pc=t;goto out;}
L63937c:steps+=3;
ST(u32,4,(16u+r7),r0,6525820u);
r0=32u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6525833u,6525828u);r4=p;pc=t;goto out;}
L639389:steps+=3;
ST(u32,4,(20u+r7),r0,6525833u);
r0=4u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6525846u,6525841u);r4=p;pc=t;goto out;}
L639396:steps+=6;
r1=r0;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=4u;
ST(u32,4,(0u+r3),r2,6525860u);
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6525867u,6525862u);r4=p;pc=t;goto out;}
L6393ab:steps+=6;
r2=1u;
r1=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(4u+r3),r2,6525876u);
{u32 x=LD(u32,4,(8u+r7),6525879u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6393e5;
L6393bd:steps+=2;
{u32 x=LD(u32,4,(4u+r7),6525885u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6393e5;
L6393c3:steps+=3;
r3=LD(u32,4,(0u+r3),6525891u);
{u32 x=r3,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6393e5;
L6393ca:steps+=2;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6393e5;
L6393ce:steps+=2;
{u32 x=r2,y=(8192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6393e5;
L6393d6:steps+=2;
r0=1u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6525920u,6525915u);r4=p;pc=t;goto out;}
L6393e0:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6393f6;
L6393e5:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6525925u);r4=p;}
{u32 t=6525376u,p=r4-4;ST(u32,4,p,6525931u,6525926u);r4=p;pc=t;goto out;}
L6393eb:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6525934u);r4+=4;r6=x;}
r0=4294967163u;
{u32 x=LD(u32,4,r4,6525940u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6525941u);r4+=4;goto out;}
L6393f6:steps+=4;
{u32 x=LD(u32,4,r4,6525942u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6525945u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6525946u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f639400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6525952u:goto L639400;
case 6525967u:goto L63940f;
case 6525977u:goto L639419;
case 6525988u:goto L639424;
case 6526005u:goto L639435;
case 6526015u:goto L63943f;
case 6526022u:goto L639446;
case 6526033u:goto L639451;
case 6526049u:goto L639461;
case 6526062u:goto L63946e;
case 6526064u:goto L639470;
case 6526074u:goto L63947a;
case 6526080u:goto L639480;
case 6526097u:goto L639491;
case 6526119u:goto L6394a7;
case 6526127u:goto L6394af;
case 6526137u:goto L6394b9;
case 6526142u:goto L6394be;
case 6526149u:goto L6394c5;
case 6526158u:goto L6394ce;
default:goto out_flags;}
L639400:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6525952u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6525953u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6525954u);r4=p;}
r6=r0;
r0=32u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6525967u,6525962u);r4=p;pc=t;goto out;}
L63940f:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6394be;
L639419:steps+=4;
r0=(1u+r3);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6525980u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6525982u);r4=p;}
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6525988u,6525983u);r4=p;pc=t;goto out;}
L639424:steps+=6;
r1=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
r2=r6;
ST(u32,4,(12u+r7),r1,6525997u);
{u32 t=6524672u,p=r4-4;ST(u32,4,p,6526005u,6526000u);r4=p;pc=t;goto out;}
L639435:steps+=2;
r0=32u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6526015u,6526010u);r4=p;pc=t;goto out;}
L63943f:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r7),r0,6526017u);
if((sf^of))goto L6394be;
L639446:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6526025u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6526027u);r4=p;}
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6526033u,6526028u);r4=p;pc=t;goto out;}
L639451:steps+=6;
r1=LD(u32,4,(8u+r7),6526033u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6526039u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6526041u);r4=p;}
ST(u32,4,(0u+r7),r0,6526042u);
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6526049u,6526044u);r4=p;pc=t;goto out;}
L639461:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r7),6526054u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r0,6526057u);
if(((sf^of)|zf))goto L6394af;
L63946e:steps+=1;
r7=r7;
L639470:steps+=2;
r0=32u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6526074u,6526069u);r4=p;pc=t;goto out;}
L63947a:steps+=3;
r5=r0;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6394be;
L639480:steps+=6;
r2=LD(u32,4,(4u+r7),6526080u);
r0=(1u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6526086u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6526088u);r4=p;}
ST(u32,4,(0u+r2+(r3<<2)),r5,6526089u);
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6526097u,6526092u);r4=p;pc=t;goto out;}
L639491:steps+=8;
r1=LD(u32,4,(0u+r7),6526097u);
ST(u32,4,(0u+r1+(r3<<2)),r0,6526099u);
r2=LD(u32,4,(0u+r7),6526102u);
r1=LD(u32,4,(0u+r2+(r3<<2)),6526104u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r5;
r2=r6;
{u32 t=6524672u,p=r4-4;ST(u32,4,p,6526119u,6526114u);r4=p;pc=t;goto out;}
L6394a7:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(8u+r7),6526122u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6526064u;goto out_flags;}goto L639470;}
L6394af:steps+=2;
r0=1u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6526137u,6526132u);r4=p;pc=t;goto out;}
L6394b9:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6394ce;
L6394be:steps+=2;
r6=r7;
{u32 t=6525200u,p=r4-4;ST(u32,4,p,6526149u,6526144u);r4=p;pc=t;goto out;}
L6394c5:steps+=5;
{u32 x=LD(u32,4,r4,6526149u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6526150u);r4+=4;r5=x;}
r0=4294967163u;
{u32 x=LD(u32,4,r4,6526156u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6526157u);r4+=4;goto out;}
L6394ce:steps+=5;
{u32 x=LD(u32,4,r4,6526158u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6526159u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6526162u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6526163u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6394e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6526176u:goto L6394e0;
case 6526192u:goto L6394f0;
case 6526201u:goto L6394f9;
case 6526213u:goto L639505;
case 6526225u:goto L639511;
case 6526240u:goto L639520;
case 6526249u:goto L639529;
case 6526267u:goto L63953b;
case 6526275u:goto L639543;
case 6526288u:goto L639550;
case 6526298u:goto L63955a;
case 6526310u:goto L639566;
case 6526320u:goto L639570;
case 6526330u:goto L63957a;
case 6526340u:goto L639584;
case 6526349u:goto L63958d;
case 6526360u:goto L639598;
case 6526370u:goto L6395a2;
case 6526382u:goto L6395ae;
case 6526388u:goto L6395b4;
case 6526398u:goto L6395be;
case 6526412u:goto L6395cc;
case 6526421u:goto L6395d5;
case 6526438u:goto L6395e6;
case 6526451u:goto L6395f3;
case 6526462u:goto L6395fe;
case 6526472u:goto L639608;
case 6526484u:goto L639614;
case 6526496u:goto L639620;
case 6526506u:goto L63962a;
case 6526520u:goto L639638;
case 6526529u:goto L639641;
case 6526546u:goto L639652;
case 6526559u:goto L63965f;
case 6526570u:goto L63966a;
case 6526580u:goto L639674;
case 6526592u:goto L639680;
case 6526598u:goto L639686;
case 6526608u:goto L639690;
case 6526622u:goto L63969e;
case 6526631u:goto L6396a7;
case 6526648u:goto L6396b8;
case 6526661u:goto L6396c5;
case 6526672u:goto L6396d0;
case 6526682u:goto L6396da;
case 6526694u:goto L6396e6;
case 6526704u:goto L6396f0;
case 6526713u:goto L6396f9;
case 6526728u:goto L639708;
case 6526742u:goto L639716;
case 6526757u:goto L639725;
case 6526772u:goto L639734;
case 6526789u:goto L639745;
case 6526794u:goto L63974a;
case 6526802u:goto L639752;
case 6526812u:goto L63975c;
case 6526814u:goto L63975e;
case 6526819u:goto L639763;
case 6526826u:goto L63976a;
case 6526831u:goto L63976f;
case 6526841u:goto L639779;
case 6526855u:goto L639787;
default:goto out_flags;}
L6394e0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6526176u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6526177u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6526178u);r4=p;}
r6=r0;
r0=LD(u32,4,(16u+r4),6526181u);
r3=LD(u32,4,(28u+r0),6526185u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6394f9;
L6394f0:steps+=5;
{u32 x=LD(u32,4,r4,6526192u);r4+=4;r6=x;}
r0=4294967167u;
{u32 x=LD(u32,4,r4,6526198u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6526199u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6526200u);r4+=4;goto out;}
L6394f9:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6526201u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6526202u);r4=p;}
r0=8u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6526213u,6526208u);r4=p;pc=t;goto out;}
L639505:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r3),r0,6526220u);
if(((sf^of)|zf))goto L639550;
L639511:steps+=3;
r1=(2080u+r3);
ST(u32,4,(16u+r4),r1,6526231u);
goto L639520;
L639520:steps+=3;
{u32 x=36u,p=r4-4;ST(u32,4,p,x,6526240u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6526242u);r4=p;}
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6526249u,6526244u);r4=p;pc=t;goto out;}
L639529:steps+=6;
r2=LD(u32,4,(24u+r4),6526249u);
ST(u32,4,(0u+r2),r0,6526253u);
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 t=6579056u,p=r4-4;ST(u32,4,p,6526267u,6526262u);r4=p;pc=t;goto out;}
L63953b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63976f;
L639543:steps+=4;
{u32 x=LD(u32,4,(16u+r4),6526275u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6526275u);}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(28u+r3),6526283u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6526240u;goto out_flags;}goto L639520;}
L639550:steps+=2;
r0=6u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6526298u,6526293u);r4=p;pc=t;goto out;}
L63955a:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r3),r0,6526305u);
if(((sf^of)|zf))goto L639598;
L639566:steps+=2;
r7=(800u+r3);
r4=(0u+r4);
L639570:steps+=2;
r0=16u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6526330u,6526325u);r4=p;pc=t;goto out;}
L63957a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6526332u);
if((sf^of))goto L63976f;
L639584:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L63976f;
L63958d:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(16u+r3),6526355u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6526320u;goto out_flags;}goto L639570;}
L639598:steps+=2;
r0=6u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6526370u,6526365u);r4=p;pc=t;goto out;}
L6395a2:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r3),r0,6526377u);
if(((sf^of)|zf))goto L6395fe;
L6395ae:steps+=1;
r7=(1312u+r3);
L6395b4:steps+=2;
r0=16u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6526398u,6526393u);r4=p;pc=t;goto out;}
L6395be:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967040u+r7),r0,6526400u);
if((sf^of))goto L63976f;
L6395cc:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L63976f;
L6395d5:steps+=6;
r0=LD(u32,4,(8484532u+(r0<<2)),6526421u);
r1=LD(u32,4,(24u+r4),6526428u);
r2=LD(u32,4,(0u+r0),6526432u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6526434u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6526435u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6526438u,6526436u);r4=p;pc=t;goto out;}
L6395e6:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6526443u);
if(zf)goto L63976f;
L6395f3:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(20u+r3),6526457u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6526388u;goto out_flags;}goto L6395b4;}
L6395fe:steps+=2;
r0=6u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6526472u,6526467u);r4=p;pc=t;goto out;}
L639608:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r3),r0,6526479u);
if(((sf^of)|zf))goto L63966a;
L639614:steps+=2;
r7=(1824u+r3);
r3=(0u+r3);
L639620:steps+=2;
r0=16u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6526506u,6526501u);r4=p;pc=t;goto out;}
L63962a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967040u+r7),r0,6526508u);
if((sf^of))goto L63976f;
L639638:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L63976f;
L639641:steps+=6;
r0=LD(u32,4,(8484540u+(r0<<2)),6526529u);
r1=LD(u32,4,(24u+r4),6526536u);
r2=LD(u32,4,(0u+r0),6526540u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6526542u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6526543u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6526546u,6526544u);r4=p;pc=t;goto out;}
L639652:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6526551u);
if(zf)goto L63976f;
L63965f:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(24u+r3),6526565u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6526496u;goto out_flags;}goto L639620;}
L63966a:steps+=2;
r0=6u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6526580u,6526575u);r4=p;pc=t;goto out;}
L639674:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r3),r0,6526587u);
if(((sf^of)|zf))goto L6396d0;
L639680:steps+=1;
r7=(544u+r3);
L639686:steps+=2;
r0=16u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6526608u,6526603u);r4=p;pc=t;goto out;}
L639690:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967040u+r7),r0,6526610u);
if((sf^of))goto L63976f;
L63969e:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L63976f;
L6396a7:steps+=6;
r0=LD(u32,4,(8484552u+(r0<<2)),6526631u);
r1=LD(u32,4,(24u+r4),6526638u);
r2=LD(u32,4,(0u+r0),6526642u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6526644u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6526645u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6526648u,6526646u);r4=p;pc=t;goto out;}
L6396b8:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6526653u);
if(zf)goto L63976f;
L6396c5:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(12u+r3),6526667u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6526598u;goto out_flags;}goto L639686;}
L6396d0:steps+=2;
r0=6u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6526682u,6526677u);r4=p;pc=t;goto out;}
L6396da:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r0,6526689u);
if(((sf^of)|zf))goto L63975e;
L6396e6:steps+=2;
r7=(32u+r3);
r4=(0u+r4);
L6396f0:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6526704u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6526706u);r4=p;}
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6526713u,6526708u);r4=p;pc=t;goto out;}
L6396f9:steps+=4;
ST(u32,4,(0u+r7),r0,6526713u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6526728u,6526723u);r4=p;pc=t;goto out;}
L639708:steps+=4;
r1=LD(u32,4,(0u+r7),6526728u);
ST(u32,4,(0u+r1),r0,6526730u);
r0=16u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6526742u,6526737u);r4=p;pc=t;goto out;}
L639716:steps+=4;
r2=LD(u32,4,(0u+r7),6526742u);
ST(u32,4,(4u+r2),r0,6526744u);
r0=16u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6526757u,6526752u);r4=p;pc=t;goto out;}
L639725:steps+=4;
r1=LD(u32,4,(0u+r7),6526757u);
ST(u32,4,(8u+r1),r0,6526759u);
r0=8u;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6526772u,6526767u);r4=p;pc=t;goto out;}
L639734:steps+=6;
r2=LD(u32,4,(0u+r7),6526772u);
ST(u32,4,(12u+r2),r0,6526774u);
r0=LD(u32,4,(0u+r7),6526777u);
r1=1u;
{u32 x=LD(u32,4,(4u+r0),6526784u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L63976f;
L639745:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6526789u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L63976f;
L63974a:steps+=3;
r0=LD(u32,4,(12u+r0),6526794u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),6526797u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L63976f;
L639752:steps+=4;
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(8u+r3),6526807u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6526704u;goto out_flags;}goto L6396f0;}
L63975c:steps+=1;
goto L639763;
L63975e:steps+=1;
r1=1u;
L639763:steps+=2;
r0=r1;
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6526826u,6526821u);r4=p;pc=t;goto out;}
L63976a:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639787;
L63976f:steps+=3;
r1=LD(u32,4,(24u+r4),6526831u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6526835u);r4=p;}
{u32 t=6525376u,p=r4-4;ST(u32,4,p,6526841u,6526836u);r4=p;pc=t;goto out;}
L639779:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6526844u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6526845u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6526846u);r4+=4;r6=x;}
r0=4294967163u;
{u32 x=LD(u32,4,r4,6526852u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6526853u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6526854u);r4+=4;goto out;}
L639787:steps+=7;
{u32 x=LD(u32,4,r4,6526855u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6526856u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6526857u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6526860u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6526861u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6526862u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f639790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6526864u:goto L639790;
case 6526903u:goto L6397b7;
case 6526914u:goto L6397c2;
case 6526928u:goto L6397d0;
case 6526957u:goto L6397ed;
case 6526976u:goto L639800;
case 6526982u:goto L639806;
case 6526996u:goto L639814;
case 6527000u:goto L639818;
case 6527010u:goto L639822;
case 6527023u:goto L63982f;
case 6527033u:goto L639839;
case 6527046u:goto L639846;
case 6527056u:goto L639850;
case 6527069u:goto L63985d;
case 6527079u:goto L639867;
case 6527092u:goto L639874;
case 6527097u:goto L639879;
case 6527101u:goto L63987d;
case 6527103u:goto L63987f;
case 6527107u:goto L639883;
case 6527126u:goto L639896;
case 6527130u:goto L63989a;
case 6527137u:goto L6398a1;
case 6527142u:goto L6398a6;
case 6527147u:goto L6398ab;
case 6527153u:goto L6398b1;
case 6527163u:goto L6398bb;
case 6527173u:goto L6398c5;
case 6527190u:goto L6398d6;
case 6527194u:goto L6398da;
case 6527200u:goto L6398e0;
case 6527213u:goto L6398ed;
case 6527227u:goto L6398fb;
case 6527231u:goto L6398ff;
case 6527237u:goto L639905;
case 6527243u:goto L63990b;
case 6527252u:goto L639914;
case 6527266u:goto L639922;
case 6527270u:goto L639926;
case 6527289u:goto L639939;
default:goto out_flags;}
L639790:steps+=13;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6526867u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6526874u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(48u+r4),6526880u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6526884u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6526885u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6526886u);r4=p;}
r7=r1;
ST(u32,4,(12u+r4),r7,6526889u);
ST(u32,4,(16u+r4),r0,6526893u);
if(zf)goto L639926;
L6397b7:steps+=3;
r2=LD(u32,4,(0u+r3),6526903u);
r0=(20u+r4);
{u32 t=6574624u,p=r4-4;ST(u32,4,p,6526914u,6526909u);r4=p;pc=t;goto out;}
L6397c2:steps+=3;
r0=8u;
r6=(20u+r4);
{u32 t=6575344u,p=r4-4;ST(u32,4,p,6526928u,6526923u);r4=p;pc=t;goto out;}
L6397d0:steps+=8;
r5=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,6526932u);
ST(u16,2,(48u+r4),((r0>>0)&65535u),6526936u);
r0=6u;
r1=(44u+r4);
r2=r6;
{u32 t=6524672u,p=r4-4;ST(u32,4,p,6526957u,6526952u);r4=p;pc=t;goto out;}
L6397ed:steps+=4;
r0=6u;
r1=8130352u;
r2=(44u+r4);
goto L639800;
L639800:steps+=3;
r6=LD(u32,4,(0u+r2),6526976u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6526978u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L639818;
L639806:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6526976u;goto out_flags;}goto L639800;}
L639814:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63987d;
L639818:steps+=4;
r7=LD(u8,1,(0u+r1),6527000u);
r6=LD(u8,1,(0u+r2),6527003u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L639867;
L639822:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639879;
L63982f:steps+=4;
r7=LD(u8,1,(0u+r1),6527023u);
r6=LD(u8,1,(0u+r2),6527026u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L639867;
L639839:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639879;
L639846:steps+=4;
r7=LD(u8,1,(0u+r1),6527046u);
r6=LD(u8,1,(0u+r2),6527049u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L639867;
L639850:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639879;
L63985d:steps+=4;
r1=LD(u8,1,(0u+r1),6527069u);
r6=LD(u8,1,(0u+r2),6527072u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L639879;
L639867:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(12u+r4),6527081u);
r0=1u;
if(!((sf^of)|zf))goto L63987f;
L639874:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L63987f;
L639879:steps+=1;
r7=LD(u32,4,(12u+r4),6527097u);
L63987d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L63987f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63989a;
L639883:steps+=7;
r0=4294967164u;
{u32 x=LD(u32,4,r4,6527112u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6527113u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6527114u);r4+=4;r5=x;}
r1=LD(u32,4,(40u+r4),6527115u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6527126u,6527121u);r4=p;pc=t;goto out;}
L639896:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6527129u);r4+=4;goto out;}
L63989a:steps+=3;
r0=r5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6398ff;
L6398a1:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6398da;
L6398a6:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L639926;
L6398ab:steps+=2;
{u32 x=LD(u32,4,(8u+r7),6527147u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639926;
L6398b1:steps+=3;
r2=LD(u32,4,(16u+r4),6527153u);
{u32 x=LD(u32,4,(12u+r2),6527157u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639926;
L6398bb:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6527163u);r4=p;}
r0=(24u+r4);
{u32 t=6526176u,p=r4-4;ST(u32,4,p,6527173u,6527168u);r4=p;pc=t;goto out;}
L6398c5:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6527176u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6527177u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6527178u);r4+=4;r5=x;}
r1=LD(u32,4,(40u+r4),6527179u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6527190u,6527185u);r4=p;pc=t;goto out;}
L6398d6:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6527193u);r4+=4;goto out;}
L6398da:steps+=2;
{u32 x=LD(u32,4,(8u+r7),6527194u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639926;
L6398e0:steps+=3;
r7=LD(u32,4,(16u+r4),6527200u);
r0=(20u+r4);
{u32 t=6525952u,p=r4-4;ST(u32,4,p,6527213u,6527208u);r4=p;pc=t;goto out;}
L6398ed:steps+=6;
{u32 x=LD(u32,4,r4,6527213u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6527214u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6527215u);r4+=4;r5=x;}
r1=LD(u32,4,(40u+r4),6527216u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6527227u,6527222u);r4=p;pc=t;goto out;}
L6398fb:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6527230u);r4+=4;goto out;}
L6398ff:steps+=2;
{u32 x=LD(u32,4,(8u+r3),6527231u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639926;
L639905:steps+=2;
{u32 x=LD(u32,4,(8u+r7),6527237u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L639926;
L63990b:steps+=2;
r0=(20u+r4);
{u32 t=6525728u,p=r4-4;ST(u32,4,p,6527252u,6527247u);r4=p;pc=t;goto out;}
L639914:steps+=6;
{u32 x=LD(u32,4,r4,6527252u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6527253u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6527254u);r4+=4;r5=x;}
r1=LD(u32,4,(40u+r4),6527255u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6527266u,6527261u);r4=p;pc=t;goto out;}
L639922:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6527269u);r4+=4;goto out;}
L639926:steps+=7;
r1=LD(u32,4,(52u+r4),6527270u);
{u32 x=LD(u32,4,r4,6527274u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6527275u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6527276u);r4+=4;r5=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=4294967163u;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6527289u,6527284u);r4=p;pc=t;goto out;}
L639939:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6527292u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f639940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6527296u:goto L639940;
case 6527302u:goto L639946;
case 6527307u:goto L63994b;
case 6527312u:goto L639950;
case 6527319u:goto L639957;
default:goto out_flags;}
L639940:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639957;
L639946:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L639957;
L63994b:steps+=1;
goto L639950;
L639950:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf){if(steps>=X->end){pc=6527312u;goto out_flags;}goto L639950;}
L639957:steps+=1;
{pc=LD(u32,4,r4,6527319u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f639960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6527328u:goto L639960;
case 6527338u:goto L63996a;
default:goto out_flags;}
L639960:steps+=4;
{u32 x=96u,p=r4-4;ST(u32,4,p,x,6527328u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6527330u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6527332u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6527338u,6527333u);r4=p;pc=t;goto out;}
L63996a:steps+=7;
r0=LD(u32,4,(16u+r4),6527338u);
ST(u32,4,(72u+r6),r0,6527342u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(84u+r6),0u,6527348u);
ST(u32,4,(76u+r6),0u,6527355u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6527364u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f639990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6527376u:goto L639990;
case 6527395u:goto L6399a3;
case 6527401u:goto L6399a9;
case 6527408u:goto L6399b0;
case 6527431u:goto L6399c7;
case 6527440u:goto L6399d0;
case 6527453u:goto L6399dd;
default:goto out_flags;}
L639990:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6527376u);r4=p;}
r7=r0;
r0=LD(u32,4,(80u+r6),6527379u);
{u32 x=r7,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(84u+r6),6527390u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6399dd;
L6399a3:steps+=2;
{u32 x=LD(u32,4,(76u+r6),6527395u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6399c7;
L6399a9:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6527401u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,6527408u,6527403u);r4=p;pc=t;goto out;}
L6399b0:steps+=8;
r1=LD(u32,4,(80u+r6),6527408u);
r2=LD(u32,4,(92u+r6),6527411u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(88u+r6),6527417u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r6),z,6527417u);}
ST(u32,4,(4u+r0),r2,6527420u);
r1=LD(u32,4,(76u+r6),6527423u);
ST(u32,4,(0u+r0),r1,6527426u);
ST(u32,4,(92u+r6),r0,6527428u);
L6399c7:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6527431u);r4=p;}
ST(u32,4,(84u+r6),r7,6527432u);
{u32 t=7562444u,p=r4-4;ST(u32,4,p,6527440u,6527435u);r4=p;pc=t;goto out;}
L6399d0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(76u+r6),r0,6527443u);
ST(u32,4,(80u+r6),0u,6527446u);
L6399dd:steps+=7;
r1=LD(u32,4,(80u+r6),6527453u);
r0=LD(u32,4,(76u+r6),6527456u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(80u+r6),r1,6527463u);
{u32 x=LD(u32,4,r4,6527466u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6527467u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6399f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6527472u:goto L6399f0;
case 6527483u:goto L6399fb;
case 6527488u:goto L639a00;
case 6527499u:goto L639a0b;
case 6527512u:goto L639a18;
case 6527521u:goto L639a21;
case 6527522u:goto L639a22;
case 6527529u:goto L639a29;
case 6527544u:goto L639a38;
case 6527559u:goto L639a47;
default:goto out_flags;}
L6399f0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6527472u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6527473u);r4=p;}
r6=LD(u32,4,(92u+r7),6527474u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639a22;
L6399fb:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6527483u);r4=p;}
r4=(0u+r4);
L639a00:steps+=4;
r0=LD(u32,4,(0u+r6),6527488u);
r3=LD(u32,4,(4u+r6),6527490u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6527493u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6527499u,6527494u);r4=p;pc=t;goto out;}
L639a0b:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6527501u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6527503u);r4=p;}
ST(u32,4,(4u+r6),r0,6527504u);
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6527512u,6527507u);r4=p;pc=t;goto out;}
L639a18:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(!zf){if(steps>=X->end){pc=6527488u;goto out_flags;}goto L639a00;}
L639a21:steps+=1;
{u32 x=LD(u32,4,r4,6527521u);r4+=4;r3=x;}
L639a22:steps+=3;
r0=LD(u32,4,(88u+r7),6527522u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639a47;
L639a29:steps+=6;
r1=LD(u32,4,(84u+r7),6527529u);
r2=LD(u32,4,(76u+r7),6527532u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6527537u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6527538u);r4=p;}
{u32 t=7562740u,p=r4-4;ST(u32,4,p,6527544u,6527539u);r4=p;pc=t;goto out;}
L639a38:steps+=5;
ST(u32,4,(76u+r7),r0,6527544u);
r0=LD(u32,4,(88u+r7),6527547u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(84u+r7),6527553u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r7),z,6527553u);}
ST(u32,4,(88u+r7),r5,6527556u);
L639a47:steps+=5;
{u32 x=LD(u32,4,r4,6527559u);r4+=4;r6=x;}
ST(u32,4,(92u+r7),r5,6527560u);
ST(u32,4,(80u+r7),r5,6527563u);
{u32 x=LD(u32,4,r4,6527566u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6527567u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f639a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6527568u:goto L639a50;
case 6527576u:goto L639a58;
case 6527583u:goto L639a5f;
case 6527589u:goto L639a65;
case 6527592u:goto L639a68;
case 6527602u:goto L639a72;
default:goto out_flags;}
L639a50:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6527568u);r4=p;}
r7=r0;
{u32 t=6527472u,p=r4-4;ST(u32,4,p,6527576u,6527571u);r4=p;pc=t;goto out;}
L639a58:steps+=3;
r0=LD(u32,4,(76u+r7),6527576u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639a68;
L639a5f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6527583u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6527589u,6527584u);r4=p;pc=t;goto out;}
L639a65:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L639a68:steps+=4;
{u32 x=96u,p=r4-4;ST(u32,4,p,x,6527592u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6527594u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6527596u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6527602u,6527597u);r4=p;pc=t;goto out;}
L639a72:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6527607u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6527608u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f639a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6527616u:goto L639a80;
case 6527639u:goto L639a97;
case 6527648u:goto L639aa0;
case 6527671u:goto L639ab7;
case 6527686u:goto L639ac6;
case 6527701u:goto L639ad5;
case 6527713u:goto L639ae1;
case 6527724u:goto L639aec;
case 6527747u:goto L639b03;
case 6527760u:goto L639b10;
case 6527776u:goto L639b20;
case 6527786u:goto L639b2a;
case 6527814u:goto L639b46;
case 6527818u:goto L639b4a;
case 6527837u:goto L639b5d;
case 6527853u:goto L639b6d;
case 6527866u:goto L639b7a;
case 6527872u:goto L639b80;
case 6527883u:goto L639b8b;
case 6527900u:goto L639b9c;
case 6527919u:goto L639baf;
case 6527936u:goto L639bc0;
case 6527952u:goto L639bd0;
case 6527986u:goto L639bf2;
case 6528014u:goto L639c0e;
default:goto out_flags;}
L639a80:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6527619u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6527620u);r4=p;}
r5=LD(u32,4,(20u+r4),6527621u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6527625u);r4=p;}
r6=LD(u32,4,(28u+r5),6527626u);
{u32 x=80u,p=r4-4;ST(u32,4,p,x,6527629u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6527631u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6527633u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6527639u,6527634u);r4=p;pc=t;goto out;}
L639a97:steps+=3;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6527639u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6527641u);r4=p;}
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6527648u,6527643u);r4=p;pc=t;goto out;}
L639aa0:steps+=7;
r3=r0;
ST(u32,4,(72u+r7),r3,6527650u);
ST(u32,4,(4u+r7),r5,6527653u);
r1=LD(u32,4,(8u+r6),6527656u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r3,6527662u);
{u32 t=6527296u,p=r4-4;ST(u32,4,p,6527671u,6527666u);r4=p;pc=t;goto out;}
L639ab7:steps+=6;
ST(u32,4,(8u+r3),r0,6527671u);
r0=LD(u32,4,(0u+r6),6527674u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 t=6581312u,p=r4-4;ST(u32,4,p,6527686u,6527681u);r4=p;pc=t;goto out;}
L639ac6:steps+=6;
ST(u32,4,(0u+r3),r0,6527686u);
r0=LD(u32,4,(4u+r6),6527688u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 t=6581312u,p=r4-4;ST(u32,4,p,6527701u,6527696u);r4=p;pc=t;goto out;}
L639ad5:steps+=3;
ST(u32,4,(4u+r3),r0,6527701u);
{u32 x=LD(u32,4,(3104u+r6),6527704u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L639b4a;
L639ae1:steps+=4;
r0=LD(u32,4,(28u+r6),6527713u);
{u32 x=52u,p=r4-4;ST(u32,4,p,x,6527716u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6527718u);r4=p;}
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6527724u,6527719u);r4=p;pc=t;goto out;}
L639aec:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(28u+r6),6527727u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(3104u+r6),r0,6527731u);
ST(u32,4,(12u+r4),0u,6527737u);
if(((sf^of)|zf))goto L639b4a;
L639b03:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=(2080u+r6);
goto L639b10;
L639b10:steps+=5;
r1=LD(u32,4,(0u+r3),6527760u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6527762u);r4=p;}
r1=LD(u32,4,(3104u+r6),6527763u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6578112u,p=r4-4;ST(u32,4,p,6527776u,6527771u);r4=p;pc=t;goto out;}
L639b20:steps+=3;
r0=LD(u32,4,(0u+r3),6527776u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6577856u,p=r4-4;ST(u32,4,p,6527786u,6527781u);r4=p;pc=t;goto out;}
L639b2a:steps+=8;
r0=LD(u32,4,(12u+r4),6527786u);
ST(u32,4,(0u+r3),0u,6527790u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(28u+r6),6527805u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6527808u);
if((sf^of)){if(steps>=X->end){pc=6527760u;goto out_flags;}goto L639b10;}
L639b46:steps+=1;
r5=LD(u32,4,(24u+r4),6527814u);
L639b4a:steps+=7;
r2=LD(u32,4,(4u+r6),6527818u);
ST(u32,4,(16u+r7),r2,6527821u);
r0=LD(u32,4,(4u+r5),6527824u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6527831u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,6527837u,6527832u);r4=p;pc=t;goto out;}
L639b5d:steps+=6;
ST(u32,4,(8u+r7),r0,6527837u);
r1=LD(u32,4,(4u+r5),6527840u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6527847u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,6527853u,6527848u);r4=p;pc=t;goto out;}
L639b6d:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r7),r0,6527858u);
{u32 x=LD(u32,4,(4u+r5),6527861u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L639b9c;
L639b7a:steps+=1;
r3=(0u+r3);
L639b80:steps+=4;
r2=LD(u32,4,(16u+r7),6527872u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6527875u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6527877u);r4=p;}
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6527883u,6527878u);r4=p;pc=t;goto out;}
L639b8b:steps+=6;
r1=LD(u32,4,(8u+r7),6527883u);
ST(u32,4,(0u+r1+(r3<<2)),r0,6527886u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(LD(u32,4,(4u+r5),6527895u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6527872u;goto out_flags;}goto L639b80;}
L639b9c:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r7),r0,6527902u);
ST(u32,4,(40u+r7),r0,6527905u);
r2=LD(u32,4,(8u+r6),6527908u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6527911u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6527913u);r4=p;}
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6527919u,6527914u);r4=p;pc=t;goto out;}
L639baf:steps+=6;
r1=LD(u32,4,(24u+r4),6527919u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r1),r0,6527928u);
{u32 x=LD(u32,4,(8u+r6),6527931u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L639c0e;
L639bc0:steps+=5;
r0=4294967264u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(32u+r6);
ST(u32,4,(24u+r4),r0,6527946u);
r7=r7;
L639bd0:steps+=10;
r0=LD(u32,4,(0u+r3),6527952u);
r1=LD(u32,4,(12u+r0),6527954u);
r2=LD(u32,4,(288u+r6+(r1<<2)),6527957u);
r1=LD(u32,4,(544u+r6+(r1<<2)),6527964u);
r2=LD(u32,4,(8484552u+(r2<<2)),6527971u);
r2=LD(u32,4,(4u+r2),6527978u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6527981u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6527982u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6527983u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6527986u,6527984u);r4=p;pc=t;goto out;}
L639bf2:steps+=9;
r1=LD(u32,4,(28u+r4),6527986u);
r2=LD(u32,4,(12u+r1),6527990u);
{u32 x=r2,y=(LD(u32,4,(36u+r4),6527993u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r2+(r3<<0)),r0,6528000u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(LD(u32,4,(8u+r6),6528009u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6527952u;goto out_flags;}goto L639bd0;}
L639c0e:steps+=6;
{u32 x=LD(u32,4,r4,6528014u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6528015u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6528018u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6528022u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f639c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6528032u:goto L639c20;
case 6528043u:goto L639c2b;
case 6528048u:goto L639c30;
case 6528052u:goto L639c34;
case 6528059u:goto L639c3b;
default:goto out_flags;}
L639c20:steps+=5;
r0=LD(u32,4,(4u+r1),6528032u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6528035u);r4=p;}
r6=LD(u32,4,(72u+r1),6528036u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L639c30;
L639c2b:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6528046u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6528047u);r4+=4;goto out;}
L639c30:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6528043u;goto out_flags;}goto L639c2b;}
L639c34:steps+=3;
r0=LD(u32,4,(28u+r0),6528052u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6528043u;goto out_flags;}goto L639c2b;}
L639c3b:steps+=17;
r0=LD(u32,4,(4u+r0),6528059u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(48u+r1),r0,6528067u);
ST(u32,4,(20u+r1),r0,6528070u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r1),r0,6528076u);
ST(u32,4,(56u+r1),r0,6528079u);
ST(u32,4,(60u+r1),r0,6528082u);
ST(u32,4,(64u+r1),r0,6528085u);
ST(u32,4,(68u+r1),r0,6528088u);
ST(u32,4,(16u+r6),r0,6528091u);
ST(u32,4,(20u+r6),r0,6528094u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6528099u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6528100u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f639c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6528112u:goto L639c70;
case 6528121u:goto L639c79;
case 6528131u:goto L639c83;
default:goto out_flags;}
L639c70:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6528112u);r4=p;}
r7=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6528115u);r4=p;}
{u32 t=6527616u,p=r4-4;ST(u32,4,p,6528121u,6528116u);r4=p;pc=t;goto out;}
L639c79:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
{u32 t=6528032u,p=r4-4;ST(u32,4,p,6528131u,6528126u);r4=p;pc=t;goto out;}
L639c83:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6528133u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6528134u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f639c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6528144u:goto L639c90;
case 6528157u:goto L639c9d;
case 6528167u:goto L639ca7;
case 6528172u:goto L639cac;
case 6528174u:goto L639cae;
case 6528187u:goto L639cbb;
case 6528194u:goto L639cc2;
case 6528206u:goto L639cce;
case 6528214u:goto L639cd6;
case 6528217u:goto L639cd9;
case 6528225u:goto L639ce1;
case 6528234u:goto L639cea;
case 6528244u:goto L639cf4;
case 6528250u:goto L639cfa;
case 6528253u:goto L639cfd;
case 6528257u:goto L639d01;
case 6528261u:goto L639d05;
case 6528268u:goto L639d0c;
case 6528272u:goto L639d10;
case 6528276u:goto L639d14;
case 6528283u:goto L639d1b;
case 6528311u:goto L639d37;
case 6528318u:goto L639d3e;
case 6528329u:goto L639d49;
case 6528336u:goto L639d50;
case 6528343u:goto L639d57;
case 6528349u:goto L639d5d;
case 6528356u:goto L639d64;
case 6528362u:goto L639d6a;
case 6528365u:goto L639d6d;
case 6528375u:goto L639d77;
case 6528378u:goto L639d7a;
default:goto out_flags;}
L639c90:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6528144u);r4=p;}
r5=LD(u32,4,(8u+r4),6528145u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639d7a;
L639c9d:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6528157u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6528158u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6528159u);r4=p;}
r7=LD(u32,4,(4u+r5),6528160u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639cac;
L639ca7:steps+=2;
r3=LD(u32,4,(28u+r7),6528167u);
goto L639cae;
L639cac:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L639cae:steps+=4;
{u32 x=LD(u32,4,(8u+r5),6528174u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(72u+r5),6528178u);
ST(u32,4,(20u+r4),r1,6528181u);
if(zf)goto L639d01;
L639cbb:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4u+r7),6528189u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L639ce1;
L639cc2:steps+=4;
r0=LD(u32,4,(8u+r5),6528194u);
{u32 x=LD(u32,4,(0u+r0+(r6<<2)),6528197u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r0+(r6<<2));
if(zf)goto L639cd9;
L639cce:steps+=3;
r1=LD(u32,4,(0u+r0),6528206u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6528208u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6528214u,6528209u);r4=p;pc=t;goto out;}
L639cd6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L639cd9:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r7),6528220u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6528194u;goto out_flags;}goto L639cc2;}
L639ce1:steps+=3;
r2=LD(u32,4,(8u+r5),6528225u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6528228u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6528234u,6528229u);r4=p;pc=t;goto out;}
L639cea:steps+=4;
r0=LD(u32,4,(12u+r5),6528234u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639cfd;
L639cf4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6528244u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6528250u,6528245u);r4=p;pc=t;goto out;}
L639cfa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L639cfd:steps+=1;
r1=LD(u32,4,(20u+r4),6528253u);
L639d01:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639d49;
L639d05:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r3),6528263u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L639d49;
L639d0c:steps+=2;
r7=(32u+r3);

L639d10:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639d3e;
L639d14:steps+=3;
r0=LD(u32,4,(12u+r1),6528276u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639d3e;
L639d1b:steps+=8;
r1=LD(u32,4,(0u+r7),6528283u);
r2=LD(u32,4,(12u+r1),6528285u);
r1=LD(u32,4,(288u+r3+(r2<<2)),6528288u);
r2=LD(u32,4,(8484552u+(r1<<2)),6528295u);
r0=LD(u32,4,(0u+r0+(r6<<2)),6528302u);
r1=LD(u32,4,(12u+r2),6528305u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6528308u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6528311u,6528309u);r4=p;pc=t;goto out;}
L639d37:steps+=2;
r1=LD(u32,4,(24u+r4),6528311u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L639d3e:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r3),6528324u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6528272u;goto out_flags;}goto L639d10;}
L639d49:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6528331u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6528332u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6528333u);r4+=4;r3=x;}
if(zf)goto L639d6d;
L639d50:steps+=3;
r0=LD(u32,4,(12u+r1),6528336u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639d64;
L639d57:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6528343u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6528349u,6528344u);r4=p;pc=t;goto out;}
L639d5d:steps+=2;
r1=LD(u32,4,(12u+r4),6528349u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L639d64:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6528356u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6528362u,6528357u);r4=p;pc=t;goto out;}
L639d6a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L639d6d:steps+=4;
{u32 x=80u,p=r4-4;ST(u32,4,p,x,6528365u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6528367u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6528369u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6528375u,6528370u);r4=p;pc=t;goto out;}
L639d77:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L639d7a:steps+=2;
{u32 x=LD(u32,4,r4,6528378u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6528379u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f639d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6528384u:goto L639d80;
case 6528423u:goto L639da7;
case 6528428u:goto L639dac;
case 6528440u:goto L639db8;
case 6528475u:goto L639ddb;
case 6528486u:goto L639de6;
case 6528491u:goto L639deb;
case 6528506u:goto L639dfa;
case 6528528u:goto L639e10;
case 6528575u:goto L639e3f;
case 6528585u:goto L639e49;
case 6528595u:goto L639e53;
case 6528614u:goto L639e66;
case 6528624u:goto L639e70;
case 6528628u:goto L639e74;
case 6528645u:goto L639e85;
case 6528651u:goto L639e8b;
case 6528673u:goto L639ea1;
case 6528679u:goto L639ea7;
case 6528694u:goto L639eb6;
case 6528699u:goto L639ebb;
case 6528748u:goto L639eec;
case 6528758u:goto L639ef6;
case 6528773u:goto L639f05;
case 6528778u:goto L639f0a;
case 6528794u:goto L639f1a;
case 6528843u:goto L639f4b;
case 6528865u:goto L639f61;
case 6528869u:goto L639f65;
case 6528884u:goto L639f74;
case 6528888u:goto L639f78;
case 6528894u:goto L639f7e;
case 6528912u:goto L639f90;
case 6528925u:goto L639f9d;
case 6528929u:goto L639fa1;
case 6528933u:goto L639fa5;
case 6528972u:goto L639fcc;
case 6528976u:goto L639fd0;
case 6528989u:goto L639fdd;
case 6529017u:goto L639ff9;
case 6529021u:goto L639ffd;
case 6529041u:goto L63a011;
case 6529050u:goto L63a01a;
case 6529070u:goto L63a02e;
case 6529072u:goto L63a030;
case 6529085u:goto L63a03d;
case 6529090u:goto L63a042;
case 6529131u:goto L63a06b;
case 6529138u:goto L63a072;
case 6529151u:goto L63a07f;
case 6529158u:goto L63a086;
case 6529204u:goto L63a0b4;
case 6529222u:goto L63a0c6;
case 6529241u:goto L63a0d9;
case 6529258u:goto L63a0ea;
case 6529260u:goto L63a0ec;
case 6529272u:goto L63a0f8;
case 6529278u:goto L63a0fe;
case 6529292u:goto L63a10c;
case 6529311u:goto L63a11f;
case 6529316u:goto L63a124;
case 6529379u:goto L63a163;
case 6529389u:goto L63a16d;
case 6529393u:goto L63a171;
case 6529397u:goto L63a175;
case 6529399u:goto L63a177;
case 6529403u:goto L63a17b;
case 6529410u:goto L63a182;
case 6529416u:goto L63a188;
case 6529419u:goto L63a18b;
case 6529431u:goto L63a197;
case 6529438u:goto L63a19e;
case 6529445u:goto L63a1a5;
default:goto out_flags;}
L639d80:steps+=14;
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(4u+r1),6528387u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6528390u);r4=p;}
r3=LD(u32,4,(60u+r4),6528391u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6528395u);r4=p;}
r5=LD(u32,4,(28u+r0),6528396u);
ST(u32,4,(40u+r4),r0,6528399u);
r0=LD(u32,4,(24u+r1),6528403u);
{u32 x=LD(u32,4,(20u+r1),6528406u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6528409u);r4=p;}
r6=LD(u32,4,(72u+r1),6528410u);
ST(u32,4,(60u+r4),r5,6528413u);
ST(u32,4,(48u+r4),r6,6528417u);
if(((sf^of)|zf))goto L639db8;
L639da7:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639db8;
L639dac:steps+=6;
{u32 x=LD(u32,4,r4,6528428u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6528429u);r4+=4;r5=x;}
r0=4294967165u;
{u32 x=LD(u32,4,r4,6528435u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6528439u);r4+=4;goto out;}
L639db8:steps+=12;
r0=LD(u32,4,(40u+r1),6528440u);
ST(u32,4,(36u+r1),r0,6528443u);
r2=LD(u32,4,(32u+r3),6528446u);
r0=LD(u32,4,(64u+r1),6528449u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6528452u);r4=p;}
ST(u32,4,(40u+r1),r2,6528453u);
r2=LD(u32,4,(68u+r1),6528456u);
r7=r0;
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r1),4294967295u,6528466u);
if(zf)goto L639deb;
L639ddb:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(64u+r3),6528481u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L639deb;
L639de6:steps+=2;
{u32 x=r2,y=(LD(u32,4,(68u+r3),6528486u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639dfa;
L639deb:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r1),r0,6528494u);
ST(u32,4,(60u+r1),r0,6528497u);
ST(u32,4,(16u+r6),r0,6528500u);
ST(u32,4,(20u+r6),r0,6528503u);
L639dfa:steps+=7;
r0=LD(u32,4,(64u+r3),6528506u);
ST(u32,4,(64u+r1),r0,6528509u);
r2=LD(u32,4,(68u+r3),6528512u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(68u+r1),r2,6528517u);
{u32 x=LD(u32,4,(0u+r3),6528520u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a072;
L639e10:steps+=19;
r0=LD(u32,4,(40u+r1),6528528u);
r0=LD(u32,4,(0u+r5+(r0<<2)),6528531u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(44u+r4),r0,6528540u);
r0=LD(u32,4,(0u+r5),6528544u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(16u+r4),r0,6528552u);
r0=LD(u32,4,(4u+r5),6528556u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(48u+r1),6528566u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r6,6528569u);
if(zf)goto L639e49;
L639e3f:steps+=3;
ST(u32,4,(32u+r4),r6,6528575u);
ST(u32,4,(20u+r4),r7,6528579u);
goto L639e53;
L639e49:steps+=3;
ST(u32,4,(32u+r4),r7,6528585u);
ST(u32,4,(20u+r4),r6,6528589u);
r7=r6;
L639e53:steps+=5;
r2=LD(u32,4,(48u+r4),6528595u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r2),6528601u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6528604u);
if(((sf^of)|zf))goto L639ffd;
L639e66:steps+=1;
goto L639e74;
L639e70:steps+=1;
r0=LD(u32,4,(28u+r4),6528624u);
L639e74:steps+=3;
{u32 x=LD(u32,4,(36u+r1),6528628u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(0u+(r0<<2));
if(zf)goto L639f0a;
L639e85:steps+=2;
{u32 x=LD(u32,4,(40u+r1),6528645u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L639ebb;
L639e8b:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r1),6528653u);
r2=LD(u32,4,(0u+r0+(r5<<0)),6528656u);
r0=(0u+r2+(r7<<2));
r2=LD(u32,4,(0u+r3),6528662u);
r2=LD(u32,4,(0u+r2+(r5<<0)),6528664u);
if(((sf^of)|zf))goto L639fa5;
L639ea1:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(36u+r4),r6,6528675u);
L639ea7:steps+=5;
r7=LD(u32,4,(0u+r2+(r0<<0)),6528679u);
{u32 x=LD(u32,4,(0u+r0),6528682u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6528682u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(36u+r4),6528687u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6528687u);}
if(!zf){if(steps>=X->end){pc=6528679u;goto out_flags;}goto L639ea7;}
L639eb6:steps+=1;
goto L639fa5;
L639ebb:steps+=18;
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
r0=LD(u32,4,(16u+r4),6528706u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(8u+r1),6528719u);
{u32 x=r7,y=(LD(u32,4,(20u+r4),6528722u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r4),6528726u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r0+(r5<<0)),6528731u);
r0=(0u+r2+(r7<<2));
r2=LD(u32,4,(0u+r3),6528737u);
r2=LD(u32,4,(0u+r2+(r5<<0)),6528739u);
if(((sf^of)|zf))goto L639fa5;
L639eec:steps+=3;
r7=LD(u32,4,(16u+r4),6528748u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(36u+r4),r7,6528754u);
L639ef6:steps+=5;
r7=LD(u32,4,(0u+r2+(r0<<0)),6528758u);
{u32 x=LD(u32,4,(0u+r0),6528761u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6528761u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(36u+r4),6528766u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6528766u);}
if(!zf){if(steps>=X->end){pc=6528758u;goto out_flags;}goto L639ef6;}
L639f05:steps+=1;
goto L639fa5;
L639f0a:steps+=4;
{u32 x=LD(u32,4,(40u+r1),6528778u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r1),6528782u);
r2=LD(u32,4,(0u+r0+(r5<<0)),6528785u);
if(zf)goto L63a01a;
L639f1a:steps+=20;
r3=LD(u32,4,(0u+r3),6528794u);
r3=LD(u32,4,(0u+r3+(r5<<0)),6528796u);
r7=(0u+r2+(r7<<2));
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r0=LD(u32,4,(16u+r4),6528809u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r6;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(0u+r3+(r2<<2));
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r4),6528829u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r5,6528833u);
ST(u32,4,(40u+r4),r2,6528837u);
if(((sf^of)|zf))goto L639f78;
L639f4b:steps+=7;
r5=LD(u32,4,(40u+r4),6528843u);
r3=LD(u32,4,(16u+r4),6528847u);
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=r7;
ST(u32,4,(56u+r4),r5,6528855u);
ST(u32,4,(36u+r4),r3,6528859u);
goto L639f65;
L639f61:steps+=1;
r5=LD(u32,4,(56u+r4),6528865u);
L639f65:steps+=5;
r5=LD(u32,4,(0u+r2+(r5<<0)),6528869u);
{u32 x=LD(u32,4,(0u+r2),6528872u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r2),z,6528872u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(36u+r4),6528877u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6528877u);}
if(!zf){if(steps>=X->end){pc=6528865u;goto out_flags;}goto L639f61;}
L639f74:steps+=1;
r5=LD(u32,4,(60u+r4),6528884u);
L639f78:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L639f9d;
L639f7e:steps+=5;
r2=LD(u32,4,(40u+r4),6528894u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(0u+r7+(r3<<2));
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r4=(0u+r4);
L639f90:steps+=5;
r7=LD(u32,4,(0u+r0+(r2<<0)),6528912u);
ST(u32,4,(0u+r0),r7,6528915u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6528912u;goto out_flags;}goto L639f90;}
L639f9d:steps+=1;
r3=LD(u32,4,(72u+r4),6528925u);
L639fa1:steps+=1;
r6=LD(u32,4,(24u+r4),6528929u);
L639fa5:steps+=15;
r2=LD(u32,4,(32u+r4),6528933u);
r0=LD(u32,4,(8u+r1),6528937u);
r0=LD(u32,4,(0u+r0+(r5<<0)),6528940u);
r7=LD(u32,4,(44u+r4),6528943u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r3),6528953u);
r2=LD(u32,4,(0u+r2+(r5<<0)),6528955u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(44u+r4),6528964u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L639fdd;
L639fcc:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r7;
L639fd0:steps+=5;
r5=LD(u32,4,(0u+r2+(r0<<0)),6528976u);
ST(u32,4,(0u+r0),r5,6528979u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6528976u;goto out_flags;}goto L639fd0;}
L639fdd:steps+=7;
r0=LD(u32,4,(28u+r4),6528989u);
r2=LD(u32,4,(48u+r4),6528993u);
r7=LD(u32,4,(20u+r4),6528997u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r2),6529004u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6529007u);
if((sf^of)){if(steps>=X->end){pc=6528624u;goto out_flags;}goto L639e70;}
L639ff9:steps+=1;
r5=LD(u32,4,(64u+r4),6529017u);
L639ffd:steps+=8;
r0=LD(u32,4,(48u+r1),6529021u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=~(r0);
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r1),6529032u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r1),r0,6529036u);
if(!zf)goto L63a042;
L63a011:steps+=3;
r0=LD(u32,4,(32u+r4),6529041u);
ST(u32,4,(24u+r1),r0,6529045u);
goto L63a06b;
L63a01a:steps+=6;
r0=(0u+r2+(r7<<2));
r7=LD(u32,4,(16u+r4),6529053u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r3),6529059u);
r2=LD(u32,4,(0u+r2+(r5<<0)),6529061u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6528933u;goto out_flags;}goto L639fa5;}
L63a02e:steps+=1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L63a030:steps+=5;
r6=LD(u32,4,(0u+r2+(r0<<0)),6529072u);
{u32 x=LD(u32,4,(0u+r0),6529075u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6529075u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6529072u;goto out_flags;}goto L63a030;}
L63a03d:steps+=1;
{if(steps>=X->end){pc=6528929u;goto out_flags;}goto L639fa1;}
L63a042:steps+=16;
r2=LD(u32,4,(40u+r1),6529090u);
ST(u32,4,(24u+r1),r7,6529093u);
r0=LD(u32,4,(0u+r5+(r2<<2)),6529096u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r0=LD(u32,4,(36u+r1),6529108u);
r0=LD(u32,4,(0u+r5+(r0<<2)),6529111u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L63a06b:steps+=2;
r6=LD(u32,4,(52u+r4),6529131u);
ST(u32,4,(20u+r1),r0,6529135u);
L63a072:steps+=5;
r0=LD(u32,4,(16u+r6),6529138u);
r2=LD(u32,4,(20u+r6),6529141u);
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63a086;
L63a07f:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,6529153u);
goto L63a0b4;
L63a086:steps+=18;
r2=LD(u32,4,(40u+r1),6529158u);
r0=LD(u32,4,(0u+r5+(r2<<2)),6529161u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
r0=LD(u32,4,(36u+r1),6529173u);
r0=LD(u32,4,(0u+r5+(r0<<2)),6529176u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(LD(u32,4,(16u+r6),6529195u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(20u+r6),6529198u))&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r6),r2,6529201u);
L63a0b4:steps+=7;
ST(u32,4,(16u+r6),r0,6529204u);
r7=LD(u32,4,(56u+r1),6529207u);
r0=LD(u32,4,(60u+r1),6529210u);
r2=r7;
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63a124;
L63a0c6:steps+=6;
r0=LD(u32,4,(56u+r3),6529222u);
r2=LD(u32,4,(60u+r3),6529225u);
r7=r0;
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a197;
L63a0d9:steps+=5;
ST(u32,4,(56u+r1),r0,6529241u);
ST(u32,4,(60u+r1),r2,6529244u);
r0=LD(u32,4,(20u+r6),6529247u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63a197;
L63a0ea:steps+=1;
if(!((sf^of)|zf))goto L63a0f8;
L63a0ec:steps+=3;
r2=LD(u32,4,(16u+r6),6529260u);
{u32 x=r2,y=(LD(u32,4,(56u+r1),6529263u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63a197;
L63a0f8:steps+=2;
{u32 x=LD(u32,4,(48u+r3),6529272u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a10c;
L63a0fe:steps+=4;
r0=LD(u32,4,(56u+r1),6529278u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),6529281u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r1),6529284u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r1),z,6529284u);}
goto L63a197;
L63a10c:steps+=7;
r2=LD(u32,4,(16u+r6),6529292u);
{u32 x=r2,y=(LD(u32,4,(56u+r1),6529295u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(20u+r1),6529298u);
{u32 x=LD(u32,4,(24u+r1),6529301u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r1),z,6529301u);}
r2=LD(u32,4,(24u+r1),6529304u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63a197;
L63a11f:steps+=2;
ST(u32,4,(24u+r1),r0,6529311u);
goto L63a197;
L63a124:steps+=25;
r0=LD(u32,4,(40u+r1),6529316u);
r0=LD(u32,4,(0u+r5+(r0<<2)),6529319u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r1),6529329u);
r6=r0;
r0=LD(u32,4,(0u+r5+(r2<<2)),6529334u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(60u+r1),6529355u))&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(56u+r1),r0,6529358u);
ST(u32,4,(60u+r1),r2,6529361u);
r0=LD(u32,4,(56u+r3),6529364u);
r2=LD(u32,4,(60u+r3),6529367u);
r6=r0;
{u32 x=r6,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a197;
L63a163:steps+=4;
r6=LD(u32,4,(56u+r1),6529379u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(60u+r1),6529384u);
if(!zf)goto L63a171;
L63a16d:steps+=2;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a197;
L63a171:steps+=2;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63a18b;
L63a175:steps+=1;
if(!((sf^of)|zf))goto L63a17b;
L63a177:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63a18b;
L63a17b:steps+=3;
r0=r6;
{u32 x=r0,y=(LD(u32,4,(56u+r3),6529405u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L63a18b;
L63a182:steps+=2;
{u32 x=LD(u32,4,(48u+r3),6529410u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a18b;
L63a188:steps+=1;
{u32 x=LD(u32,4,(20u+r1),6529416u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r1),z,6529416u);}
L63a18b:steps+=4;
r0=LD(u32,4,(56u+r3),6529419u);
ST(u32,4,(56u+r1),r0,6529422u);
r2=LD(u32,4,(60u+r3),6529425u);
ST(u32,4,(60u+r1),r2,6529428u);
L63a197:steps+=3;
{u32 x=LD(u32,4,(48u+r3),6529431u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6529435u);r4+=4;r7=x;}
if(zf)goto L63a1a5;
L63a19e:steps+=1;
ST(u32,4,(32u+r1),1u,6529438u);
L63a1a5:steps+=6;
{u32 x=LD(u32,4,r4,6529445u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6529446u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6529449u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6529453u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6529456u:goto L63a1b0;
case 6529467u:goto L63a1bb;
case 6529472u:goto L63a1c0;
case 6529476u:goto L63a1c4;
case 6529483u:goto L63a1cb;
case 6529488u:goto L63a1d0;
case 6529514u:goto L63a1ea;
case 6529516u:goto L63a1ec;
case 6529521u:goto L63a1f1;
case 6529528u:goto L63a1f8;
default:goto out_flags;}
L63a1b0:steps+=4;
r0=LD(u32,4,(24u+r1),6529456u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r1),6529462u);
if(((sf^of)|zf))goto L63a1f8;
L63a1bb:steps+=2;
{u32 x=r0,y=(LD(u32,4,(20u+r1),6529467u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L63a1f8;
L63a1c0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a1f1;
L63a1c4:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r2),6529478u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63a1ec;
L63a1cb:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6529483u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6529484u);r4=p;}
r1=(0u+r1);
L63a1d0:steps+=9;
r7=LD(u32,4,(8u+r1),6529488u);
r3=LD(u32,4,(24u+r1),6529491u);
r7=LD(u32,4,(0u+r7+(r0<<2)),6529494u);
r7=(0u+r7+(r3<<2));
r3=LD(u32,4,(12u+r1),6529500u);
ST(u32,4,(0u+r3+(r0<<2)),r7,6529503u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r2),6529509u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6529488u;goto out_flags;}goto L63a1d0;}
L63a1ea:steps+=2;
{u32 x=LD(u32,4,r4,6529514u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6529515u);r4+=4;r3=x;}
L63a1ec:steps+=2;
r0=LD(u32,4,(12u+r1),6529516u);
ST(u32,4,(0u+r6),r0,6529519u);
L63a1f1:steps+=3;
r0=LD(u32,4,(20u+r1),6529521u);
{u32 x=r0,y=(LD(u32,4,(24u+r1),6529524u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6529527u);r4+=4;goto out;}
L63a1f8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6529530u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6529536u:goto L63a200;
case 6529540u:goto L63a204;
case 6529550u:goto L63a20e;
case 6529556u:goto L63a214;
default:goto out_flags;}
L63a200:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a214;
L63a204:steps+=4;
r2=LD(u32,4,(24u+r0),6529540u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(20u+r0),6529545u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63a214;
L63a20e:steps+=2;
r0=4294967165u;
{pc=LD(u32,4,r4,6529555u);r4+=4;goto out;}
L63a214:steps+=3;
{u32 x=LD(u32,4,(24u+r0),6529556u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r0),z,6529556u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6529561u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6529568u:goto L63a220;
case 6529577u:goto L63a229;
default:goto out_flags;}
L63a220:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6529568u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6529570u);r4=p;}
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6529577u,6529572u);r4=p;pc=t;goto out;}
L63a229:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6529580u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6529584u:goto L63a230;
case 6529595u:goto L63a23b;
case 6529609u:goto L63a249;
case 6529615u:goto L63a24f;
case 6529622u:goto L63a256;
case 6529626u:goto L63a25a;
case 6529632u:goto L63a260;
case 6529643u:goto L63a26b;
case 6529649u:goto L63a271;
case 6529652u:goto L63a274;
case 6529658u:goto L63a27a;
case 6529665u:goto L63a281;
case 6529666u:goto L63a282;
case 6529677u:goto L63a28d;
case 6529680u:goto L63a290;
case 6529691u:goto L63a29b;
case 6529698u:goto L63a2a2;
case 6529707u:goto L63a2ab;
default:goto out_flags;}
L63a230:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6529584u);r4=p;}
r5=LD(u32,4,(8u+r4),6529585u);
{u32 x=LD(u32,4,(12u+r5),6529589u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a2ab;
L63a23b:steps+=6;
{u32 x=LD(u32,4,(8u+r5),6529595u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6529599u);r4=p;}
r6=LD(u32,4,(0u+r5),6529600u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6529603u);r4=p;}
r7=LD(u32,4,(4u+r5),6529604u);
if(!zf)goto L63a256;
L63a249:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6529609u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6529615u,6529610u);r4=p;pc=t;goto out;}
L63a24f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6529618u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6529619u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6529620u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6529621u);r4+=4;goto out;}
L63a256:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a282;
L63a25a:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6529626u);r4=p;}
goto L63a260;
L63a260:steps+=5;
r3=r6;
r0=LD(u32,4,(0u+r3),6529634u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(12u+r6),6529638u);
if(zf)goto L63a274;
L63a26b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6529643u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6529649u,6529644u);r4=p;pc=t;goto out;}
L63a271:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63a274:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6529652u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6529658u,6529653u);r4=p;pc=t;goto out;}
L63a27a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6529632u;goto out_flags;}goto L63a260;}
L63a281:steps+=1;
{u32 x=LD(u32,4,r4,6529665u);r4+=4;r3=x;}
L63a282:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r5),0u,6529668u);
if(zf)goto L63a2a2;
L63a28d:steps+=1;
r1=(0u+r1);
L63a290:steps+=4;
r0=r7;
r7=LD(u32,4,(12u+r7),6529682u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6529685u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6529691u,6529686u);r4=p;pc=t;goto out;}
L63a29b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6529680u;goto out_flags;}goto L63a290;}
L63a2a2:steps+=3;
{u32 x=LD(u32,4,r4,6529698u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),0u,6529699u);
{u32 x=LD(u32,4,r4,6529706u);r4+=4;r6=x;}
L63a2ab:steps+=2;
{u32 x=LD(u32,4,r4,6529707u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6529708u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6529712u:goto L63a2b0;
case 6529725u:goto L63a2bd;
default:goto out_flags;}
L63a2b0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6529712u);r4=p;}
ST(u32,4,(12u+r0),1u,6529713u);
{u32 t=6529584u,p=r4-4;ST(u32,4,p,6529725u,6529720u);r4=p;pc=t;goto out;}
L63a2bd:steps+=2;
{u32 x=LD(u32,4,r4,6529725u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6529726u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6529728u:goto L63a2c0;
case 6529739u:goto L63a2cb;
case 6529749u:goto L63a2d5;
case 6529758u:goto L63a2de;
case 6529780u:goto L63a2f4;
case 6529787u:goto L63a2fb;
case 6529802u:goto L63a30a;
case 6529804u:goto L63a30c;
case 6529810u:goto L63a312;
case 6529818u:goto L63a31a;
default:goto out_flags;}
L63a2c0:steps+=5;
{u32 x=LD(u32,4,(8u+r3),6529728u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6529728u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6529732u);r4=p;}
r6=LD(u32,4,(0u+r3),6529733u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a2f4;
L63a2cb:steps+=4;
r0=LD(u32,4,(12u+r6),6529739u);
ST(u32,4,(0u+r3),r0,6529742u);
{u32 x=LD(u32,4,(4u+r6),6529744u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L63a31a;
L63a2d5:steps+=4;
r1=LD(u32,4,(0u+r6),6529749u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6529751u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6529752u);r4=p;}
{u32 t=7562740u,p=r4-4;ST(u32,4,p,6529758u,6529753u);r4=p;pc=t;goto out;}
L63a2de:steps+=8;
ST(u32,4,(4u+r6),r7,6529758u);
ST(u32,4,(0u+r6),r0,6529761u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),1u,6529766u);
ST(u32,4,(12u+r6),r3,6529773u);
r0=r6;
{u32 x=LD(u32,4,r4,6529778u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6529779u);r4+=4;goto out;}
L63a2f4:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6529780u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,6529787u,6529782u);r4=p;pc=t;goto out;}
L63a2fb:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
r0=16u;
if((sf^of))goto L63a30c;
L63a30a:steps+=1;
r0=r7;
L63a30c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6529804u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,6529810u,6529805u);r4=p;pc=t;goto out;}
L63a312:steps+=3;
ST(u32,4,(4u+r6),r7,6529810u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),r0,6529816u);
L63a31a:steps+=5;
ST(u32,4,(8u+r6),1u,6529818u);
ST(u32,4,(12u+r6),r3,6529825u);
r0=r6;
{u32 x=LD(u32,4,r4,6529830u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6529831u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6529840u:goto L63a330;
case 6529851u:goto L63a33b;
case 6529859u:goto L63a343;
case 6529866u:goto L63a34a;
case 6529869u:goto L63a34d;
default:goto out_flags;}
L63a330:steps+=4;
r0=LD(u32,4,(4u+r1),6529840u);
{u32 x=LD(u32,4,(8u+r1),6529843u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6529843u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a343;
L63a33b:steps+=3;
r2=LD(u32,4,(12u+r0),6529851u);
ST(u32,4,(4u+r1),r2,6529854u);
goto L63a34d;
L63a343:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6529859u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,6529866u,6529861u);r4=p;pc=t;goto out;}
L63a34a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63a34d:steps+=4;
ST(u32,4,(4u+r0),0u,6529869u);
ST(u32,4,(8u+r0),0u,6529876u);
ST(u32,4,(12u+r0),0u,6529883u);
{pc=LD(u32,4,r4,6529890u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6529904u:goto L63a370;
case 6529913u:goto L63a379;
case 6529922u:goto L63a382;
default:goto out_flags;}
L63a370:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6529904u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6529905u);r4=p;}
r3=r0;
{u32 t=6529728u,p=r4-4;ST(u32,4,p,6529913u,6529908u);r4=p;pc=t;goto out;}
L63a379:steps+=3;
r1=r3;
r6=r0;
{u32 t=6529840u,p=r4-4;ST(u32,4,p,6529922u,6529917u);r4=p;pc=t;goto out;}
L63a382:steps+=4;
ST(u32,4,(0u+r0),r6,6529922u);
{u32 x=LD(u32,4,r4,6529924u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6529925u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6529926u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6529936u:goto L63a390;
case 6529944u:goto L63a398;
case 6529953u:goto L63a3a1;
case 6529961u:goto L63a3a9;
default:goto out_flags;}
L63a390:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6529936u);r4=p;}
r6=LD(u32,4,(0u+r0),6529937u);
{u32 x=LD(u32,4,(4u+r6),6529939u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L63a3a9;
L63a398:steps+=4;
r1=LD(u32,4,(0u+r6),6529944u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6529946u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6529947u);r4=p;}
{u32 t=7562740u,p=r4-4;ST(u32,4,p,6529953u,6529948u);r4=p;pc=t;goto out;}
L63a3a1:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),r0,6529956u);
ST(u32,4,(4u+r6),r7,6529958u);
L63a3a9:steps+=2;
{u32 x=LD(u32,4,r4,6529961u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6529962u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6529968u:goto L63a3b0;
default:goto out_flags;}
L63a3b0:steps+=3;
r0=LD(u32,4,(0u+r0),6529968u);
{u32 x=LD(u32,4,(8u+r0),6529970u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6529970u);}
{pc=LD(u32,4,r4,6529974u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a3c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6529984u:goto L63a3c0;
case 6529988u:goto L63a3c4;
case 6529995u:goto L63a3cb;
case 6530002u:goto L63a3d2;
default:goto out_flags;}
L63a3c0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a3d2;
L63a3c4:steps+=2;
r0=r1;
{u32 t=6529968u,p=r4-4;ST(u32,4,p,6529995u,6529990u);r4=p;pc=t;goto out;}
L63a3cb:steps+=3;
r1=LD(u32,4,(12u+r1),6529995u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6529988u;goto out_flags;}goto L63a3c4;}
L63a3d2:steps+=1;
{pc=LD(u32,4,r4,6530002u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530016u:goto L63a3e0;
case 6530037u:goto L63a3f5;
case 6530044u:goto L63a3fc;
case 6530053u:goto L63a405;
case 6530064u:goto L63a410;
case 6530072u:goto L63a418;
case 6530076u:goto L63a41c;
case 6530086u:goto L63a426;
case 6530090u:goto L63a42a;
case 6530095u:goto L63a42f;
case 6530099u:goto L63a433;
case 6530125u:goto L63a44d;
case 6530128u:goto L63a450;
case 6530140u:goto L63a45c;
case 6530151u:goto L63a467;
default:goto out_flags;}
L63a3e0:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6530016u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6530017u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6530018u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6530019u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6530022u);r4=p;}
r6=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
ST(u32,4,(16u+r4),r5,6530031u);
if(zf)goto L63a45c;
L63a3f5:steps+=3;
r0=LD(u32,4,(8u+r6),6530037u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63a418;
L63a3fc:steps+=4;
r6=LD(u32,4,(12u+r6),6530044u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6530037u;goto out_flags;}goto L63a3f5;}
L63a405:steps+=3;
r2=LD(u32,4,(16u+r4),6530053u);
r1=r2;
{u32 t=6529984u,p=r4-4;ST(u32,4,p,6530064u,6530059u);r4=p;pc=t;goto out;}
L63a410:steps+=7;
{u32 x=LD(u32,4,r4,6530064u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6530065u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6530066u);r4+=4;r5=x;}
r0=r2;
{u32 x=LD(u32,4,r4,6530069u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6530070u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6530071u);r4+=4;goto out;}
L63a418:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a45c;
L63a41c:steps+=3;
r0=LD(u32,4,(0u+r6),6530076u);
r1=LD(u32,4,(12u+r0),6530078u);
{u32 t=6529840u,p=r4-4;ST(u32,4,p,6530086u,6530081u);r4=p;pc=t;goto out;}
L63a426:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a42f;
L63a42a:steps+=2;
ST(u32,4,(12u+r5),r0,6530090u);
goto L63a433;
L63a42f:steps+=1;
ST(u32,4,(16u+r4),r0,6530095u);
L63a433:steps+=11;
r1=LD(u32,4,(0u+r6),6530099u);
ST(u32,4,(0u+r0),r1,6530101u);
r2=LD(u32,4,(4u+r6),6530103u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r0),r2,6530108u);
ST(u32,4,(8u+r0),r3,6530111u);
r1=LD(u32,4,(8u+r6),6530114u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(((sf^of)|zf))goto L63a450;
L63a44d:steps+=1;
ST(u32,4,(8u+r0),r1,6530125u);
L63a450:steps+=5;
r6=LD(u32,4,(12u+r6),6530128u);
{u32 x=r3,y=(LD(u32,4,(8u+r0),6530131u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6530072u;goto out_flags;}goto L63a418;}
L63a45c:steps+=3;
r2=LD(u32,4,(16u+r4),6530140u);
r1=r2;
{u32 t=6529984u,p=r4-4;ST(u32,4,p,6530151u,6530146u);r4=p;pc=t;goto out;}
L63a467:steps+=7;
{u32 x=LD(u32,4,r4,6530151u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6530152u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6530153u);r4+=4;r5=x;}
r0=r2;
{u32 x=LD(u32,4,r4,6530156u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6530157u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6530158u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530160u:goto L63a470;
case 6530173u:goto L63a47d;
case 6530176u:goto L63a480;
case 6530186u:goto L63a48a;
case 6530190u:goto L63a48e;
case 6530195u:goto L63a493;
case 6530197u:goto L63a495;
case 6530222u:goto L63a4ae;
case 6530229u:goto L63a4b5;
default:goto out_flags;}
L63a470:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6530160u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6530161u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6530162u);r4=p;}
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a4ae;
L63a47d:steps+=1;
r1=(0u+r1);
L63a480:steps+=3;
r0=LD(u32,4,(0u+r6),6530176u);
r1=LD(u32,4,(12u+r0),6530178u);
{u32 t=6529840u,p=r4-4;ST(u32,4,p,6530186u,6530181u);r4=p;pc=t;goto out;}
L63a48a:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a493;
L63a48e:steps+=2;
ST(u32,4,(12u+r7),r0,6530190u);
goto L63a495;
L63a493:steps+=1;
r3=r0;
L63a495:steps+=10;
r1=LD(u32,4,(0u+r6),6530197u);
ST(u32,4,(0u+r0),r1,6530199u);
r2=LD(u32,4,(4u+r6),6530201u);
ST(u32,4,(4u+r0),r2,6530204u);
r1=LD(u32,4,(8u+r6),6530207u);
ST(u32,4,(8u+r0),r1,6530210u);
r6=LD(u32,4,(12u+r6),6530213u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(!zf){if(steps>=X->end){pc=6530176u;goto out_flags;}goto L63a480;}
L63a4ae:steps+=2;
r1=r3;
{u32 t=6529984u,p=r4-4;ST(u32,4,p,6530229u,6530224u);r4=p;pc=t;goto out;}
L63a4b5:steps+=5;
{u32 x=LD(u32,4,r4,6530229u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6530230u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,6530233u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6530234u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530240u:goto L63a4c0;
case 6530259u:goto L63a4d3;
case 6530266u:goto L63a4da;
case 6530275u:goto L63a4e3;
case 6530283u:goto L63a4eb;
case 6530287u:goto L63a4ef;
case 6530291u:goto L63a4f3;
case 6530298u:goto L63a4fa;
case 6530313u:goto L63a509;
case 6530335u:goto L63a51f;
case 6530357u:goto L63a535;
case 6530392u:goto L63a558;
case 6530401u:goto L63a561;
case 6530405u:goto L63a565;
case 6530409u:goto L63a569;
default:goto out_flags;}
L63a4c0:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6530243u);r4=p;}
r3=r0;
r0=LD(u32,4,(0u+r7),6530246u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6530248u);r4=p;}
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6530253u);
if(zf)goto L63a4e3;
L63a4d3:steps+=3;
r1=LD(u32,4,(8u+r6),6530259u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63a4eb;
L63a4da:steps+=4;
r6=LD(u32,4,(12u+r6),6530266u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6530259u;goto out_flags;}goto L63a4d3;}
L63a4e3:steps+=5;
{u32 x=LD(u32,4,r4,6530275u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6530278u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6530282u);r4+=4;goto out;}
L63a4eb:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6530275u;goto out_flags;}goto L63a4e3;}
L63a4ef:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63a51f;
L63a4f3:steps+=3;
r1=LD(u32,4,(12u+r6),6530291u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a509;
L63a4fa:steps+=6;
ST(u32,4,(0u+r7),r1,6530298u);
ST(u32,4,(12u+r6),0u,6530300u);
{u32 x=LD(u32,4,r4,6530307u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6530308u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6530312u);r4+=4;goto out;}
L63a509:steps+=7;
r1=LD(u32,4,(20u+r4),6530313u);
{u32 x=LD(u32,4,r4,6530317u);r4+=4;r6=x;}
ST(u32,4,(0u+r1),0u,6530318u);
ST(u32,4,(0u+r7),0u,6530324u);
{u32 x=LD(u32,4,r4,6530330u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6530334u);r4+=4;goto out;}
L63a51f:steps+=8;
r2=LD(u32,4,(0u+r6),6530335u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6530339u);r4=p;}
r5=LD(u32,4,(4u+r6),6530340u);
ST(u32,4,(12u+r4),r1,6530343u);
r1=LD(u32,4,(12u+r2),6530347u);
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=6529840u,p=r4-4;ST(u32,4,p,6530357u,6530352u);r4=p;pc=t;goto out;}
L63a535:steps+=13;
ST(u32,4,(0u+r7),r0,6530357u);
r1=LD(u32,4,(0u+r6),6530359u);
ST(u32,4,(0u+r0),r1,6530361u);
r2=LD(u32,4,(0u+r7),6530363u);
r1=LD(u32,4,(12u+r4),6530365u);
ST(u32,4,(4u+r2),r5,6530369u);
r0=LD(u32,4,(0u+r7),6530372u);
ST(u32,4,(8u+r0),r1,6530374u);
r0=LD(u32,4,(12u+r6),6530377u);
r2=LD(u32,4,(0u+r7),6530380u);
ST(u32,4,(12u+r2),r0,6530382u);
r0=LD(u32,4,(0u+r7),6530385u);
{u32 t=6529968u,p=r4-4;ST(u32,4,p,6530392u,6530387u);r4=p;pc=t;goto out;}
L63a558:steps+=4;
r0=LD(u32,4,(24u+r4),6530392u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6530398u);r4+=4;r5=x;}
if(zf)goto L63a569;
L63a561:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r0),6530401u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63a569;
L63a565:steps+=2;
r1=LD(u32,4,(0u+r7),6530405u);
ST(u32,4,(0u+r0),r1,6530407u);
L63a569:steps+=7;
r0=LD(u32,4,(12u+r4),6530409u);
ST(u32,4,(8u+r6),r3,6530413u);
ST(u32,4,(12u+r6),0u,6530416u);
{u32 x=LD(u32,4,r4,6530423u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6530424u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6530428u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530432u:goto L63a580;
case 6530443u:goto L63a58b;
case 6530456u:goto L63a598;
case 6530475u:goto L63a5ab;
default:goto out_flags;}
L63a580:steps+=4;
r1=LD(u32,4,(0u+r2),6530432u);
{u32 x=LD(u32,4,(8u+r1),6530434u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6530434u);}
r0=LD(u32,4,(12u+r1),6530438u);
if(!zf)goto L63a598;
L63a58b:steps+=6;
{u32 x=LD(u32,4,(8u+r0),6530443u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6530443u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6530447u);r4=p;}
r7=LD(u32,4,(0u+r0),6530448u);
ST(u32,4,(12u+r1),r7,6530450u);
ST(u32,4,(0u+r0),r1,6530453u);
{u32 x=LD(u32,4,r4,6530455u);r4+=4;r7=x;}
L63a598:steps+=6;
r1=LD(u32,4,(4u+r0),6530456u);
{u32 x=LD(u32,4,(8u+r0),6530459u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6530459u);}
ST(u32,4,(12u+r2),r1,6530463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6530466u);r4=p;}
ST(u32,4,(4u+r0),r2,6530467u);
{u32 t=6529584u,p=r4-4;ST(u32,4,p,6530475u,6530470u);r4=p;pc=t;goto out;}
L63a5ab:steps+=2;
{u32 x=LD(u32,4,r4,6530475u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6530476u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530480u:goto L63a5b0;
case 6530484u:goto L63a5b4;
case 6530485u:goto L63a5b5;
case 6530493u:goto L63a5bd;
case 6530499u:goto L63a5c3;
case 6530500u:goto L63a5c4;
default:goto out_flags;}
L63a5b0:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a5c4;
L63a5b4:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6530484u);r4=p;}
L63a5b5:steps+=2;
r6=LD(u32,4,(12u+r2),6530485u);
{u32 t=6530432u,p=r4-4;ST(u32,4,p,6530493u,6530488u);r4=p;pc=t;goto out;}
L63a5bd:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r6;
if(!zf){if(steps>=X->end){pc=6530485u;goto out_flags;}goto L63a5b5;}
L63a5c3:steps+=1;
{u32 x=LD(u32,4,r4,6530499u);r4+=4;r6=x;}
L63a5c4:steps+=1;
{pc=LD(u32,4,r4,6530500u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530512u:goto L63a5d0;
case 6530519u:goto L63a5d7;
case 6530520u:goto L63a5d8;
case 6530527u:goto L63a5df;
case 6530539u:goto L63a5eb;
case 6530545u:goto L63a5f1;
case 6530548u:goto L63a5f4;
case 6530555u:goto L63a5fb;
default:goto out_flags;}
L63a5d0:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6530514u);r4=p;}
r7=r1;
if(zf)goto L63a5fb;
L63a5d7:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6530519u);r4=p;}
L63a5d8:steps+=3;
r1=LD(u32,4,(8u+r0),6530520u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63a5f4;
L63a5df:steps+=4;
r6=LD(u32,4,(12u+r0),6530527u);
r2=r0;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6530432u,p=r4-4;ST(u32,4,p,6530539u,6530534u);r4=p;pc=t;goto out;}
L63a5eb:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=6530520u;goto out_flags;}goto L63a5d8;}
L63a5f1:steps+=3;
{u32 x=LD(u32,4,r4,6530545u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6530546u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6530547u);r4+=4;goto out;}
L63a5f4:steps+=3;
{u32 x=LD(u32,4,(4u+r0),6530548u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,6530548u);}
{u32 x=LD(u32,4,(8u+r0),6530551u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6530551u);}
{u32 x=LD(u32,4,r4,6530554u);r4+=4;r6=x;}
L63a5fb:steps+=2;
{u32 x=LD(u32,4,r4,6530555u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6530556u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530560u:goto L63a600;
case 6530564u:goto L63a604;
case 6530565u:goto L63a605;
case 6530572u:goto L63a60c;
case 6530576u:goto L63a610;
case 6530585u:goto L63a619;
default:goto out_flags;}
L63a600:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63a605;
L63a604:steps+=1;
{pc=LD(u32,4,r4,6530564u);r4+=4;goto out;}
L63a605:steps+=3;
r1=LD(u32,4,(12u+r0),6530565u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a619;
L63a60c:steps+=1;
r4=(0u+r4);
L63a610:steps+=4;
r0=r1;
r1=LD(u32,4,(12u+r0),6530578u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6530576u;goto out_flags;}goto L63a610;}
L63a619:steps+=1;
{pc=LD(u32,4,r4,6530585u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530592u:goto L63a620;
case 6530596u:goto L63a624;
case 6530602u:goto L63a62a;
case 6530608u:goto L63a630;
case 6530617u:goto L63a639;
case 6530625u:goto L63a641;
default:goto out_flags;}
L63a620:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a641;
L63a624:steps+=2;
{u32 x=LD(u32,4,(12u+r1),6530596u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63a639;
L63a62a:steps+=1;
r3=(0u+r3);
L63a630:steps+=3;
r1=LD(u32,4,(12u+r1),6530608u);
{u32 x=LD(u32,4,(12u+r1),6530611u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6530608u;goto out_flags;}goto L63a630;}
L63a639:steps+=2;
ST(u32,4,(12u+r1),r0,6530617u);
{pc=6530560u;goto out_flags;}
L63a641:steps+=1;
{pc=LD(u32,4,r4,6530625u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530640u:goto L63a650;
case 6530645u:goto L63a655;
case 6530673u:goto L63a671;
default:goto out_flags;}
L63a650:steps+=2;
{u32 x=r1,y=(LD(u32,4,(12u+r0),6530640u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L63a671;
L63a655:steps+=9;
r1=LD(u32,4,(0u+r0),6530645u);
r2=LD(u32,4,(8u+r1),6530647u);
ST(u32,4,(4u+r0),r1,6530650u);
ST(u32,4,(16u+r0),r2,6530653u);
r2=LD(u32,4,(0u+r1),6530656u);
r1=LD(u32,4,(4u+r1),6530658u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6530661u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r0),0u,6530663u);
ST(u32,4,(8u+r0),r1,6530670u);
L63a671:steps+=1;
{pc=LD(u32,4,r4,6530673u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530688u:goto L63a680;
case 6530693u:goto L63a685;
case 6530704u:goto L63a690;
case 6530746u:goto L63a6ba;
case 6530747u:goto L63a6bb;
default:goto out_flags;}
L63a680:steps+=2;
{u32 x=r6,y=(LD(u32,4,(16u+r0),6530688u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63a6bb;
L63a685:steps+=3;
r2=LD(u32,4,(12u+r0),6530693u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6530696u);r4=p;}
r4=(0u+r4);
L63a690:steps+=16;
r1=LD(u32,4,(4u+r0),6530704u);
r7=LD(u32,4,(8u+r1),6530707u);
r1=LD(u32,4,(12u+r1),6530710u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r0),r7,6530715u);
r2=r7;
r7=LD(u32,4,(8u+r1),6530720u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4u+r0),r1,6530725u);
ST(u32,4,(16u+r0),r7,6530728u);
r7=LD(u32,4,(0u+r1),6530731u);
r1=LD(u32,4,(4u+r1),6530733u);
{u32 x=r1,y=(LD(u32,4,(0u+r7),6530736u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r0),r1,6530738u);
{u32 x=r6,y=(LD(u32,4,(16u+r0),6530741u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6530704u;goto out_flags;}goto L63a690;}
L63a6ba:steps+=1;
{u32 x=LD(u32,4,r4,6530746u);r4+=4;r7=x;}
L63a6bb:steps+=1;
{pc=LD(u32,4,r4,6530747u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530752u:goto L63a6c0;
case 6530772u:goto L63a6d4;
case 6530799u:goto L63a6ef;
default:goto out_flags;}
L63a6c0:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),r1,6530756u);
ST(u32,4,(4u+r0),r1,6530758u);
ST(u32,4,(8u+r0),r1,6530761u);
ST(u32,4,(12u+r0),r1,6530764u);
ST(u32,4,(16u+r0),r1,6530767u);
if(zf)goto L63a6ef;
L63a6d4:steps+=11;
ST(u32,4,(12u+r0),r1,6530772u);
r1=LD(u32,4,(8u+r2),6530775u);
ST(u32,4,(0u+r0),r2,6530778u);
ST(u32,4,(4u+r0),r2,6530780u);
ST(u32,4,(16u+r0),r1,6530783u);
r1=LD(u32,4,(0u+r2),6530786u);
r2=LD(u32,4,(4u+r2),6530788u);
{u32 x=r2,y=(LD(u32,4,(0u+r1),6530791u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r0),r2,6530793u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6530798u);r4+=4;goto out;}
L63a6ef:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6530802u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530816u:goto L63a700;
case 6530833u:goto L63a711;
case 6530838u:goto L63a716;
case 6530843u:goto L63a71b;
case 6530864u:goto L63a730;
default:goto out_flags;}
L63a700:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6530816u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6530817u);r4=p;}
r3=r1;
r6=22u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6530825u);r4=p;}
r1=r6;
{u32 t=6530640u,p=r4-4;ST(u32,4,p,6530833u,6530828u);r4=p;pc=t;goto out;}
L63a711:steps+=1;
r7=4u;
L63a716:steps+=1;
{u32 t=6530688u,p=r4-4;ST(u32,4,p,6530843u,6530838u);r4=p;pc=t;goto out;}
L63a71b:steps+=7;
r1=LD(u32,4,(8u+r0),6530843u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6530846u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967295u+r1+(r6<<0)),((r3>>0)&255u),6530852u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6530838u;goto out_flags;}goto L63a716;}
L63a730:steps+=4;
{u32 x=LD(u32,4,r4,6530864u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6530865u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6530866u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6530867u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530880u:goto L63a740;
case 6530888u:goto L63a748;
case 6530893u:goto L63a74d;
default:goto out_flags;}
L63a740:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6530880u);r4=p;}
r6=r1;
{u32 t=6530640u,p=r4-4;ST(u32,4,p,6530888u,6530883u);r4=p;pc=t;goto out;}
L63a748:steps+=1;
{u32 t=6530688u,p=r4-4;ST(u32,4,p,6530893u,6530888u);r4=p;pc=t;goto out;}
L63a74d:steps+=5;
r1=LD(u32,4,(8u+r0),6530893u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6530896u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r6<<0)),6530899u)))<<0)&255u);
{u32 x=LD(u32,4,r4,6530902u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6530903u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6530912u:goto L63a760;
case 6530921u:goto L63a769;
case 6530926u:goto L63a76e;
case 6530945u:goto L63a781;
case 6530966u:goto L63a796;
case 6530990u:goto L63a7ae;
default:goto out_flags;}
L63a760:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6530912u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6530913u);r4=p;}
r6=r1;
{u32 t=6530640u,p=r4-4;ST(u32,4,p,6530921u,6530916u);r4=p;pc=t;goto out;}
L63a769:steps+=1;
{u32 t=6530688u,p=r4-4;ST(u32,4,p,6530926u,6530921u);r4=p;pc=t;goto out;}
L63a76e:steps+=5;
r1=LD(u32,4,(8u+r0),6530926u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6530929u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u8,1,(4294967295u+r1+(r6<<0)),6530935u);
{u32 t=6530688u,p=r4-4;ST(u32,4,p,6530945u,6530940u);r4=p;pc=t;goto out;}
L63a781:steps+=7;
r1=LD(u32,4,(8u+r0),6530945u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6530948u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(0u+r1+(r6<<0)),6530953u)))<<8)&65280u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6530688u,p=r4-4;ST(u32,4,p,6530966u,6530961u);r4=p;pc=t;goto out;}
L63a796:steps+=7;
r2=LD(u32,4,(8u+r0),6530966u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),6530969u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u8,1,(4294967295u+r2+(r6<<0)),6530975u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6530688u,p=r4-4;ST(u32,4,p,6530990u,6530985u);r4=p;pc=t;goto out;}
L63a7ae:steps+=8;
r2=LD(u32,4,(8u+r0),6530990u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),6530993u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u8,1,(0u+r2+(r6<<0)),6530996u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6531005u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6531006u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6531007u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531008u:goto L63a7c0;
case 6531039u:goto L63a7df;
case 6531040u:goto L63a7e0;
case 6531045u:goto L63a7e5;
case 6531068u:goto L63a7fc;
case 6531073u:goto L63a801;
case 6531223u:goto L63a897;
default:goto out_flags;}
L63a7c0:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6531011u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,6531018u);
r0=LD(u32,4,(16u+r4),6531022u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6531026u);r4=p;}
r6=6u;
r1=r6;
{u32 t=6530640u,p=r4-4;ST(u32,4,p,6531039u,6531034u);r4=p;pc=t;goto out;}
L63a7df:steps+=1;

L63a7e0:steps+=1;
{u32 t=6530688u,p=r4-4;ST(u32,4,p,6531045u,6531040u);r4=p;pc=t;goto out;}
L63a7e5:steps+=8;
r2=LD(u32,4,(8u+r0),6531045u);
r1=r6;
{u32 x=r1,y=(LD(u32,4,(12u+r0),6531050u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r2<<0)),6531059u)))<<0)&255u);
ST(u8,1,(4294967293u+r4+(r6<<0)),((r1>>0)&255u),6531062u);
if((sf^of)){if(steps>=X->end){pc=6531040u;goto out_flags;}goto L63a7e0;}
L63a7fc:steps+=1;
{u32 t=6530688u,p=r4-4;ST(u32,4,p,6531073u,6531068u);r4=p;pc=t;goto out;}
L63a801:steps+=54;
{u32 x=r6,y=(LD(u32,4,(12u+r0),6531073u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(8u+r0),6531076u);
r0=LD(u8,1,(0u+r6+(r2<<0)),6531079u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6531084u;if(X->exec(X->cpu,93,622770257920ull,73014444032ull,17179869192ull)){X->fault=3;*X->steps=steps;return 6531084u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r0;
r0=LD(u8,1,(10u+r4),6531093u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(9u+r4),6531103u);
{u32 x=r6,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6531110u;if(X->exec(X->cpu,93,1722281885696ull,347892350976ull,17179869192ull)){X->fault=3;*X->steps=steps;return 6531110u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(8u+r4),6531120u);
{u32 x=r6,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6531127u;if(X->exec(X->cpu,93,1722281885696ull,347892350976ull,17179869192ull)){X->fault=3;*X->steps=steps;return 6531127u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(7u+r4),6531137u);
{u32 x=r6,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6531144u;if(X->exec(X->cpu,93,1722281885696ull,347892350976ull,17179869192ull)){X->fault=3;*X->steps=steps;return 6531144u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(6u+r4),6531154u);
{u32 x=r6,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6531161u;if(X->exec(X->cpu,93,1722281885696ull,347892350976ull,17179869192ull)){X->fault=3;*X->steps=steps;return 6531161u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(5u+r4),6531171u);
{u32 x=r6,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6531178u;if(X->exec(X->cpu,93,1722281885696ull,347892350976ull,17179869192ull)){X->fault=3;*X->steps=steps;return 6531178u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(4u+r4),6531188u);
{u32 x=r6,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6531195u;if(X->exec(X->cpu,93,1722281885696ull,347892350976ull,17179869192ull)){X->fault=3;*X->steps=steps;return 6531195u;}LOAD_REGS;LOAD_FLAGS;
r2=(u32)((i32)r0>>31);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r1;
r1=LD(u32,4,(12u+r4),6531209u);
r2=r6;
{u32 x=LD(u32,4,r4,6531215u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6531223u,6531218u);r4=p;pc=t;goto out;}
L63a897:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6531226u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531232u:goto L63a8a0;
case 6531245u:goto L63a8ad;
case 6531258u:goto L63a8ba;
default:goto out_flags;}
L63a8a0:steps+=4;
r2=LD(u32,4,(0u+r0),6531232u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r4);
{u32 t=6530752u,p=r4-4;ST(u32,4,p,6531245u,6531240u);r4=p;pc=t;goto out;}
L63a8ad:steps+=3;
r1=4u;
r0=(0u+r4);
{u32 t=6530880u,p=r4-4;ST(u32,4,p,6531258u,6531253u);r4=p;pc=t;goto out;}
L63a8ba:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6531264u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531280u:goto L63a8d0;
case 6531293u:goto L63a8dd;
case 6531306u:goto L63a8ea;
default:goto out_flags;}
L63a8d0:steps+=4;
r2=LD(u32,4,(0u+r0),6531280u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r4);
{u32 t=6530752u,p=r4-4;ST(u32,4,p,6531293u,6531288u);r4=p;pc=t;goto out;}
L63a8dd:steps+=3;
r1=5u;
r0=(0u+r4);
{u32 t=6530880u,p=r4-4;ST(u32,4,p,6531306u,6531301u);r4=p;pc=t;goto out;}
L63a8ea:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6531312u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531328u:goto L63a900;
case 6531341u:goto L63a90d;
case 6531354u:goto L63a91a;
default:goto out_flags;}
L63a900:steps+=4;
r2=LD(u32,4,(0u+r0),6531328u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r4);
{u32 t=6530752u,p=r4-4;ST(u32,4,p,6531341u,6531336u);r4=p;pc=t;goto out;}
L63a90d:steps+=3;
r1=5u;
r0=(0u+r4);
{u32 t=6530880u,p=r4-4;ST(u32,4,p,6531354u,6531349u);r4=p;pc=t;goto out;}
L63a91a:steps+=3;
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6531360u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531376u:goto L63a930;
case 6531389u:goto L63a93d;
case 6531402u:goto L63a94a;
default:goto out_flags;}
L63a930:steps+=4;
r2=LD(u32,4,(0u+r0),6531376u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r4);
{u32 t=6530752u,p=r4-4;ST(u32,4,p,6531389u,6531384u);r4=p;pc=t;goto out;}
L63a93d:steps+=3;
r1=5u;
r0=(0u+r4);
{u32 t=6530880u,p=r4-4;ST(u32,4,p,6531402u,6531397u);r4=p;pc=t;goto out;}
L63a94a:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6531408u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531424u:goto L63a960;
case 6531437u:goto L63a96d;
case 6531446u:goto L63a976;
default:goto out_flags;}
L63a960:steps+=4;
r2=LD(u32,4,(0u+r0),6531424u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r4);
{u32 t=6530752u,p=r4-4;ST(u32,4,p,6531437u,6531432u);r4=p;pc=t;goto out;}
L63a96d:steps+=3;
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6531440u);r4=p;}
{u32 t=6531008u,p=r4-4;ST(u32,4,p,6531446u,6531441u);r4=p;pc=t;goto out;}
L63a976:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6531449u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531456u:goto L63a980;
case 6531469u:goto L63a98d;
case 6531482u:goto L63a99a;
default:goto out_flags;}
L63a980:steps+=4;
r2=LD(u32,4,(0u+r0),6531456u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r4);
{u32 t=6530752u,p=r4-4;ST(u32,4,p,6531469u,6531464u);r4=p;pc=t;goto out;}
L63a98d:steps+=3;
r1=14u;
r0=(0u+r4);
{u32 t=6530912u,p=r4-4;ST(u32,4,p,6531482u,6531477u);r4=p;pc=t;goto out;}
L63a99a:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6531485u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531488u:goto L63a9a0;
case 6531501u:goto L63a9ad;
case 6531514u:goto L63a9ba;
default:goto out_flags;}
L63a9a0:steps+=4;
r2=LD(u32,4,(0u+r0),6531488u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r4);
{u32 t=6530752u,p=r4-4;ST(u32,4,p,6531501u,6531496u);r4=p;pc=t;goto out;}
L63a9ad:steps+=3;
r1=18u;
r0=(0u+r4);
{u32 t=6530912u,p=r4-4;ST(u32,4,p,6531514u,6531509u);r4=p;pc=t;goto out;}
L63a9ba:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6531517u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63a9c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531520u:goto L63a9c0;
case 6531539u:goto L63a9d3;
case 6531553u:goto L63a9e1;
case 6531562u:goto L63a9ea;
case 6531568u:goto L63a9f0;
case 6531580u:goto L63a9fc;
case 6531584u:goto L63aa00;
case 6531587u:goto L63aa03;
case 6531594u:goto L63aa0a;
default:goto out_flags;}
L63a9c0:steps+=8;
r2=LD(u32,4,(0u+r0),6531520u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6531525u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6531526u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6531527u);r4=p;}
r0=(12u+r4);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6530752u,p=r4-4;ST(u32,4,p,6531539u,6531534u);r4=p;pc=t;goto out;}
L63a9d3:steps+=3;
r1=26u;
r0=(12u+r4);
{u32 t=6530880u,p=r4-4;ST(u32,4,p,6531553u,6531548u);r4=p;pc=t;goto out;}
L63a9e1:steps+=4;
r7=((r0>>0)&255u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63aa0a;
L63a9ea:steps+=1;
r3=(0u+r3);
L63a9f0:steps+=3;
r1=(27u+r6);
r0=(12u+r4);
{u32 t=6530880u,p=r4-4;ST(u32,4,p,6531580u,6531575u);r4=p;pc=t;goto out;}
L63a9fc:steps+=2;
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63aa03;
L63aa00:steps+=1;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L63aa03:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6531568u;goto out_flags;}goto L63a9f0;}
L63aa0a:steps+=6;
{u32 x=LD(u32,4,r4,6531594u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6531595u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,6531598u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6531602u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63aa20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531616u:goto L63aa20;
case 6531626u:goto L63aa2a;
case 6531656u:goto L63aa48;
default:goto out_flags;}
L63aa20:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6531616u);r4=p;}
{u32 x=28u,p=r4-4;ST(u32,4,p,x,6531617u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6531619u);r4=p;}
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6531626u,6531621u);r4=p;pc=t;goto out;}
L63aa2a:steps+=10;
r6=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,6531630u);
ST(u32,4,(8u+r6),r0,6531633u);
ST(u32,4,(12u+r6),r0,6531636u);
ST(u32,4,(16u+r6),r0,6531639u);
ST(u32,4,(20u+r6),r0,6531642u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r6),r0,6531648u);
{u32 t=6529568u,p=r4-4;ST(u32,4,p,6531656u,6531651u);r4=p;pc=t;goto out;}
L63aa48:steps+=4;
ST(u32,4,(0u+r6),r0,6531656u);
r0=r6;
{u32 x=LD(u32,4,r4,6531660u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6531661u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63aa50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531664u:goto L63aa50;
case 6531671u:goto L63aa57;
case 6531676u:goto L63aa5c;
case 6531683u:goto L63aa63;
case 6531711u:goto L63aa7f;
case 6531714u:goto L63aa82;
default:goto out_flags;}
L63aa50:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6531664u);r4=p;}
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63aa82;
L63aa57:steps+=1;
{u32 t=6532608u,p=r4-4;ST(u32,4,p,6531676u,6531671u);r4=p;pc=t;goto out;}
L63aa5c:steps+=2;
r0=LD(u32,4,(0u+r6),6531676u);
{u32 t=6529712u,p=r4-4;ST(u32,4,p,6531683u,6531678u);r4=p;pc=t;goto out;}
L63aa63:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6531685u);
ST(u32,4,(4u+r6),r0,6531687u);
ST(u32,4,(8u+r6),r0,6531690u);
ST(u32,4,(12u+r6),r0,6531693u);
ST(u32,4,(16u+r6),r0,6531696u);
ST(u32,4,(20u+r6),r0,6531699u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6531702u);r4=p;}
ST(u32,4,(24u+r6),r0,6531703u);
{u32 t=7562106u,p=r4-4;ST(u32,4,p,6531711u,6531706u);r4=p;pc=t;goto out;}
L63aa7f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63aa82:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6531716u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6531717u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63aa90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531728u:goto L63aa90;
case 6531741u:goto L63aa9d;
case 6531748u:goto L63aaa4;
case 6531761u:goto L63aab1;
case 6531782u:goto L63aac6;
case 6531793u:goto L63aad1;
case 6531797u:goto L63aad5;
case 6531802u:goto L63aada;
case 6531817u:goto L63aae9;
case 6531824u:goto L63aaf0;
default:goto out_flags;}
L63aa90:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6531728u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6531729u);r4=p;}
r6=r1;
r7=r0;
r0=LD(u32,4,(4u+r6),6531734u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63aab1;
L63aa9d:steps+=2;
r0=LD(u32,4,(0u+r6),6531741u);
{u32 t=6529904u,p=r4-4;ST(u32,4,p,6531748u,6531743u);r4=p;pc=t;goto out;}
L63aaa4:steps+=7;
ST(u32,4,(8u+r6),r0,6531748u);
ST(u32,4,(4u+r6),r0,6531751u);
r0=LD(u32,4,(0u+r0),6531754u);
r0=LD(u32,4,(0u+r0),6531756u);
{u32 x=LD(u32,4,r4,6531758u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6531759u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6531760u);r4+=4;goto out;}
L63aab1:steps+=10;
r2=LD(u32,4,(0u+r0),6531761u);
r1=LD(u32,4,(8u+r0),6531763u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6531766u);r4=p;}
r3=LD(u32,4,(4u+r0),6531767u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6531770u);r4=p;}
r5=LD(u32,4,(4u+r2),6531771u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63aad1;
L63aac6:steps+=8;
r0=LD(u32,4,(0u+r2),6531782u);
{u32 x=LD(u32,4,r4,6531784u);r4+=4;r5=x;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6531787u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6531788u);r4+=4;r7=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6531791u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6531792u);r4+=4;goto out;}
L63aad1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63aae9;
L63aad5:steps+=1;
{u32 t=6529936u,p=r4-4;ST(u32,4,p,6531802u,6531797u);r4=p;pc=t;goto out;}
L63aada:steps+=9;
r6=LD(u32,4,(4u+r6),6531802u);
r1=LD(u32,4,(0u+r6),6531805u);
r0=LD(u32,4,(4u+r6),6531807u);
{u32 x=r0,y=(LD(u32,4,(0u+r1),6531810u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6531812u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6531813u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6531814u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6531815u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6531816u);r4+=4;goto out;}
L63aae9:steps+=2;
r0=LD(u32,4,(0u+r6),6531817u);
{u32 t=6529904u,p=r4-4;ST(u32,4,p,6531824u,6531819u);r4=p;pc=t;goto out;}
L63aaf0:steps+=10;
r2=LD(u32,4,(4u+r6),6531824u);
{u32 x=LD(u32,4,r4,6531827u);r4+=4;r5=x;}
ST(u32,4,(12u+r2),r0,6531828u);
ST(u32,4,(4u+r6),r0,6531831u);
r0=LD(u32,4,(0u+r0),6531834u);
r0=LD(u32,4,(0u+r0),6531836u);
{u32 x=LD(u32,4,r4,6531838u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6531839u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6531840u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6531841u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63ab10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531856u:goto L63ab10;
case 6531863u:goto L63ab17;
case 6531869u:goto L63ab1d;
case 6531886u:goto L63ab2e;
default:goto out_flags;}
L63ab10:steps+=3;
r0=LD(u32,4,(4u+r2),6531856u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ab1d;
L63ab17:steps+=2;
r0=4294967282u;
{pc=LD(u32,4,r4,6531868u);r4+=4;goto out;}
L63ab1d:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6531869u);r4=p;}
r6=LD(u32,4,(0u+r0),6531870u);
r6=LD(u32,4,(4u+r6),6531872u);
{u32 x=r6,y=(LD(u32,4,(4u+r0),6531875u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r0),6531878u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6531883u);r4+=4;r6=x;}
if((sf^of)){if(steps>=X->end){pc=6531863u;goto out_flags;}goto L63ab17;}
L63ab2e:steps+=4;
{u32 x=LD(u32,4,(8u+r0),6531886u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6531886u);}
{u32 x=LD(u32,4,(12u+r2),6531889u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r2),z,6531889u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6531894u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63ab40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6531904u:goto L63ab40;
case 6531918u:goto L63ab4e;
case 6531920u:goto L63ab50;
case 6531934u:goto L63ab5e;
case 6531936u:goto L63ab60;
case 6531942u:goto L63ab66;
case 6531970u:goto L63ab82;
case 6531974u:goto L63ab86;
case 6531987u:goto L63ab93;
case 6531989u:goto L63ab95;
default:goto out_flags;}
L63ab40:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6531904u);r4=p;}
r3=LD(u32,4,(8u+r4),6531905u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6531909u);r4=p;}
r6=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ab95;
L63ab4e:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6531918u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6531919u);r4=p;}
L63ab50:steps+=6;
r1=LD(u32,4,(0u+r6),6531920u);
r2=LD(u32,4,(4u+r6),6531922u);
r7=LD(u32,4,(8u+r6),6531925u);
{u32 x=r2,y=(LD(u32,4,(0u+r1),6531928u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L63ab60;
L63ab5e:steps+=1;
r7=r3;
L63ab60:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63ab86;
L63ab66:steps+=9;
r3=LD(u8,1,(0u+r1+(r2<<0)),6531942u);
r5=r0;
{u32 k=(24u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r3,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8484600u+(r3<<2)),6531956u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6531942u;goto out_flags;}goto L63ab66;}
L63ab82:steps+=1;
r3=LD(u32,4,(20u+r4),6531970u);
L63ab86:steps+=5;
r6=LD(u32,4,(12u+r6),6531974u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,6531981u);
if(!zf){if(steps>=X->end){pc=6531920u;goto out_flags;}goto L63ab50;}
L63ab93:steps+=2;
{u32 x=LD(u32,4,r4,6531987u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6531988u);r4+=4;r5=x;}
L63ab95:steps+=3;
{u32 x=LD(u32,4,r4,6531989u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6531990u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6531991u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63aba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6532000u:goto L63aba0;
case 6532025u:goto L63abb9;
case 6532043u:goto L63abcb;
case 6532049u:goto L63abd1;
case 6532058u:goto L63abda;
case 6532069u:goto L63abe5;
case 6532077u:goto L63abed;
case 6532091u:goto L63abfb;
case 6532099u:goto L63ac03;
case 6532113u:goto L63ac11;
case 6532121u:goto L63ac19;
case 6532135u:goto L63ac27;
case 6532143u:goto L63ac2f;
case 6532157u:goto L63ac3d;
case 6532166u:goto L63ac46;
case 6532177u:goto L63ac51;
case 6532183u:goto L63ac57;
case 6532192u:goto L63ac60;
case 6532204u:goto L63ac6c;
case 6532223u:goto L63ac7f;
case 6532238u:goto L63ac8e;
case 6532252u:goto L63ac9c;
case 6532265u:goto L63aca9;
case 6532279u:goto L63acb7;
case 6532296u:goto L63acc8;
case 6532301u:goto L63accd;
case 6532321u:goto L63ace1;
case 6532330u:goto L63acea;
case 6532336u:goto L63acf0;
case 6532357u:goto L63ad05;
case 6532364u:goto L63ad0c;
case 6532376u:goto L63ad18;
case 6532382u:goto L63ad1e;
case 6532384u:goto L63ad20;
case 6532397u:goto L63ad2d;
case 6532401u:goto L63ad31;
case 6532406u:goto L63ad36;
case 6532413u:goto L63ad3d;
case 6532425u:goto L63ad49;
case 6532438u:goto L63ad56;
case 6532443u:goto L63ad5b;
case 6532449u:goto L63ad61;
case 6532461u:goto L63ad6d;
case 6532479u:goto L63ad7f;
case 6532495u:goto L63ad8f;
case 6532508u:goto L63ad9c;
case 6532514u:goto L63ada2;
case 6532517u:goto L63ada5;
default:goto out_flags;}
L63aba0:steps+=8;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6532003u);r4=p;}
r5=LD(u32,4,(32u+r4),6532004u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6532008u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6532009u);r4=p;}
r6=r5;
ST(u32,4,(12u+r4),0u,6532012u);
{u32 t=6533920u,p=r4-4;ST(u32,4,p,6532025u,6532020u);r4=p;pc=t;goto out;}
L63abb9:steps+=5;
r2=LD(u32,4,(8u+r3),6532025u);
r6=LD(u32,4,(12u+r3),6532028u);
r7=(8u+r3);
r0=(16u+r4);
{u32 t=6530752u,p=r4-4;ST(u32,4,p,6532043u,6532038u);r4=p;pc=t;goto out;}
L63abcb:steps+=2;
{u32 x=LD(u32,4,(20u+r3),6532043u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ac46;
L63abd1:steps+=2;
{u32 x=r6,y=(27u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63ad49;
L63abda:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(16u+r4);
{u32 t=6530880u,p=r4-4;ST(u32,4,p,6532069u,6532064u);r4=p;pc=t;goto out;}
L63abe5:steps+=2;
{u32 x=((r0>>0)&255u),y=(79u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63accd;
L63abed:steps+=3;
r1=1u;
r0=(16u+r4);
{u32 t=6530880u,p=r4-4;ST(u32,4,p,6532091u,6532086u);r4=p;pc=t;goto out;}
L63abfb:steps+=2;
{u32 x=((r0>>0)&255u),y=(103u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63accd;
L63ac03:steps+=3;
r1=2u;
r0=(16u+r4);
{u32 t=6530880u,p=r4-4;ST(u32,4,p,6532113u,6532108u);r4=p;pc=t;goto out;}
L63ac11:steps+=2;
{u32 x=((r0>>0)&255u),y=(103u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63accd;
L63ac19:steps+=3;
r1=3u;
r0=(16u+r4);
{u32 t=6530880u,p=r4-4;ST(u32,4,p,6532135u,6532130u);r4=p;pc=t;goto out;}
L63ac27:steps+=2;
{u32 x=((r0>>0)&255u),y=(83u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63accd;
L63ac2f:steps+=3;
r1=26u;
r0=(16u+r4);
{u32 t=6530880u,p=r4-4;ST(u32,4,p,6532157u,6532152u);r4=p;pc=t;goto out;}
L63ac3d:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(27u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r3),r0,6532163u);
L63ac46:steps+=3;
r0=LD(u32,4,(20u+r3),6532166u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63ad49;
L63ac51:steps+=2;
{u32 x=LD(u32,4,(24u+r3),6532177u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ac7f;
L63ac57:steps+=4;
{u32 x=r0,y=(4294967269u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63ac7f;
L63ac60:steps+=3;
r1=(27u+r6);
r0=(16u+r4);
{u32 t=6530880u,p=r4-4;ST(u32,4,p,6532204u,6532199u);r4=p;pc=t;goto out;}
L63ac6c:steps+=7;
r1=((r0>>0)&255u);
{u32 x=LD(u32,4,(24u+r3),6532207u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r3),z,6532207u);}
r2=LD(u32,4,(20u+r3),6532210u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(27u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6532192u;goto out_flags;}goto L63ac60;}
L63ac7f:steps+=4;
r0=LD(u32,4,(24u+r3),6532223u);
{u32 x=r0,y=(LD(u32,4,(20u+r3),6532226u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r3),6532229u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L63ad49;
L63ac8e:steps+=3;
r1=22u;
r0=(16u+r4);
{u32 t=6530912u,p=r4-4;ST(u32,4,p,6532252u,6532247u);r4=p;pc=t;goto out;}
L63ac9c:steps+=4;
r6=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(16u+r4);
{u32 t=6530816u,p=r4-4;ST(u32,4,p,6532265u,6532260u);r4=p;pc=t;goto out;}
L63aca9:steps+=5;
r1=LD(u32,4,(24u+r3),6532265u);
{u32 x=r1,y=(LD(u32,4,(20u+r3),6532268u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(0u+r7),6532271u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6532273u);r4=p;}
{u32 t=6531904u,p=r4-4;ST(u32,4,p,6532279u,6532274u);r4=p;pc=t;goto out;}
L63acb7:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
r0=(16u+r4);
if(zf)goto L63ad56;
L63acc8:steps+=1;
{u32 t=6530816u,p=r4-4;ST(u32,4,p,6532301u,6532296u);r4=p;pc=t;goto out;}
L63accd:steps+=6;
r0=LD(u32,4,(0u+r7),6532301u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=1u;
ST(u32,4,(20u+r3),r6,6532310u);
ST(u32,4,(24u+r3),r6,6532313u);
{u32 t=6530512u,p=r4-4;ST(u32,4,p,6532321u,6532316u);r4=p;pc=t;goto out;}
L63ace1:steps+=4;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6532326u);
if(zf)goto L63ad31;
L63acea:steps+=1;
r3=(0u+r3);
L63acf0:steps+=9;
r0=LD(u32,4,(0u+r7),6532336u);
r2=LD(u32,4,(0u+r0),6532338u);
r6=LD(u32,4,(4u+r0),6532340u);
r0=LD(u32,4,(8u+r0),6532343u);
{u32 x=r6,y=(LD(u32,4,(0u+r2),6532346u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6532348u);r4=p;}
{u32 x=79u,p=r4-4;ST(u32,4,p,x,6532349u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6532351u);r4=p;}
{u32 t=7556560u,p=r4-4;ST(u32,4,p,6532357u,6532352u);r4=p;pc=t;goto out;}
L63ad05:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ad20;
L63ad0c:steps+=4;
r0=LD(u32,4,(0u+r7),6532364u);
r1=LD(u32,4,(8u+r0),6532366u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=6530512u,p=r4-4;ST(u32,4,p,6532376u,6532371u);r4=p;pc=t;goto out;}
L63ad18:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6532378u);
if(!zf){if(steps>=X->end){pc=6532336u;goto out_flags;}goto L63acf0;}
L63ad1e:steps+=1;
goto L63ad31;
L63ad20:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r0=LD(u32,4,(0u+r7),6532388u);
r1=r6;
{u32 t=6530512u,p=r4-4;ST(u32,4,p,6532397u,6532392u);r4=p;pc=t;goto out;}
L63ad2d:steps+=2;
ST(u32,4,(0u+r7),r0,6532397u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L63ad31:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6532401u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ad3d;
L63ad36:steps+=1;
ST(u32,4,(4u+r3),0u,6532406u);
L63ad3d:steps+=7;
{u32 x=LD(u32,4,(12u+r3),6532413u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r3),z,6532413u);}
{u32 x=LD(u32,4,r4,6532416u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6532417u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6532420u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6532424u);r4+=4;goto out;}
L63ad49:steps+=7;
r5=LD(u32,4,(12u+r4),6532425u);
{u32 x=LD(u32,4,r4,6532429u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6532430u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6532433u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6532437u);r4+=4;goto out;}
L63ad56:steps+=1;
{u32 t=6530816u,p=r4-4;ST(u32,4,p,6532443u,6532438u);r4=p;pc=t;goto out;}
L63ad5b:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ad8f;
L63ad61:steps+=4;
r0=LD(u32,4,(20u+r3),6532449u);
r6=(4u+r3);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6532455u);r4=p;}
{u32 t=6530240u,p=r4-4;ST(u32,4,p,6532461u,6532456u);r4=p;pc=t;goto out;}
L63ad6d:steps+=6;
ST(u32,4,(0u+r5),r0,6532461u);
r1=LD(u32,4,(20u+r3),6532464u);
ST(u32,4,(4u+r5),r1,6532467u);
r0=LD(u32,4,(24u+r3),6532470u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6532473u);r4=p;}
{u32 t=6530240u,p=r4-4;ST(u32,4,p,6532479u,6532474u);r4=p;pc=t;goto out;}
L63ad7f:steps+=6;
ST(u32,4,(8u+r5),r0,6532479u);
r2=LD(u32,4,(24u+r3),6532482u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r5),r2,6532488u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L63ada5;
L63ad8f:steps+=4;
r1=LD(u32,4,(24u+r3),6532495u);
{u32 x=r1,y=(LD(u32,4,(20u+r3),6532498u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(0u+r7),6532501u);
{u32 t=6530512u,p=r4-4;ST(u32,4,p,6532508u,6532503u);r4=p;pc=t;goto out;}
L63ad9c:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6532510u);
if(!zf)goto L63ada5;
L63ada2:steps+=1;
ST(u32,4,(4u+r3),r6,6532514u);
L63ada5:steps+=11;
r0=LD(u32,4,(24u+r3),6532517u);
{u32 x=r0,y=(LD(u32,4,(20u+r3),6532520u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6532523u);r4+=4;r7=x;}
{u32 x=LD(u32,4,(12u+r3),6532524u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r3),z,6532524u);}
ST(u32,4,(16u+r3),r6,6532527u);
ST(u32,4,(20u+r3),r6,6532530u);
ST(u32,4,(24u+r3),r6,6532533u);
{u32 x=LD(u32,4,r4,6532536u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6532537u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6532541u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63adc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6532544u:goto L63adc0;
case 6532553u:goto L63adc9;
case 6532560u:goto L63add0;
case 6532562u:goto L63add2;
case 6532568u:goto L63add8;
case 6532574u:goto L63adde;
case 6532581u:goto L63ade5;
case 6532588u:goto L63adec;
case 6532592u:goto L63adf0;
default:goto out_flags;}
L63adc0:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6532544u);r4=p;}
r3=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6532547u);r4=p;}
{u32 t=6532000u,p=r4-4;ST(u32,4,p,6532553u,6532548u);r4=p;pc=t;goto out;}
L63adc9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L63ade5;
L63add0:steps+=1;
if(zf)goto L63adec;
L63add2:steps+=2;
{u32 x=LD(u32,4,(16u+r3),6532562u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63adf0;
L63add8:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6532568u);r4=p;}
{u32 t=6532000u,p=r4-4;ST(u32,4,p,6532574u,6532569u);r4=p;pc=t;goto out;}
L63adde:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6532560u;goto out_flags;}goto L63add0;}
L63ade5:steps+=3;
r0=1u;
{u32 x=LD(u32,4,r4,6532586u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6532587u);r4+=4;goto out;}
L63adec:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6532590u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6532591u);r4+=4;goto out;}
L63adf0:steps+=4;
ST(u32,4,(16u+r3),1u,6532592u);
r0=4294967286u;
{u32 x=LD(u32,4,r4,6532604u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6532605u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63ae00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6532608u:goto L63ae00;
case 6532616u:goto L63ae08;
default:goto out_flags;}
L63ae00:steps+=2;
r2=LD(u32,4,(8u+r6),6532608u);
{u32 t=6530480u,p=r4-4;ST(u32,4,p,6532616u,6532611u);r4=p;pc=t;goto out;}
L63ae08:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6532618u);
ST(u32,4,(4u+r6),r0,6532621u);
ST(u32,4,(12u+r6),r0,6532624u);
ST(u32,4,(16u+r6),r0,6532627u);
ST(u32,4,(20u+r6),r0,6532630u);
ST(u32,4,(24u+r6),r0,6532633u);
{pc=LD(u32,4,r4,6532636u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63ae20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6532640u:goto L63ae20;
case 6532649u:goto L63ae29;
default:goto out_flags;}
L63ae20:steps+=3;
{u32 x=80u,p=r4-4;ST(u32,4,p,x,6532640u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6532642u);r4=p;}
{u32 t=7580671u,p=r4-4;ST(u32,4,p,6532649u,6532644u);r4=p;pc=t;goto out;}
L63ae29:steps+=5;
r1=LD(u32,4,(12u+r4),6532649u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r0),r1,6532656u);
ST(u32,4,(28u+r0),4294967295u,6532659u);
{pc=LD(u32,4,r4,6532666u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63ae40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6532672u:goto L63ae40;
case 6532676u:goto L63ae44;
case 6532684u:goto L63ae4c;
case 6532692u:goto L63ae54;
case 6532702u:goto L63ae5e;
case 6532705u:goto L63ae61;
default:goto out_flags;}
L63ae40:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ae61;
L63ae44:steps+=2;
r2=LD(u32,4,(4u+r6),6532676u);
{u32 t=6530480u,p=r4-4;ST(u32,4,p,6532684u,6532679u);r4=p;pc=t;goto out;}
L63ae4c:steps+=2;
r2=LD(u32,4,(12u+r6),6532684u);
{u32 t=6530480u,p=r4-4;ST(u32,4,p,6532692u,6532687u);r4=p;pc=t;goto out;}
L63ae54:steps+=4;
{u32 x=80u,p=r4-4;ST(u32,4,p,x,6532692u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6532694u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6532696u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6532702u,6532697u);r4=p;pc=t;goto out;}
L63ae5e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63ae61:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6532707u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63ae70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6532720u:goto L63ae70;
case 6532735u:goto L63ae7f;
case 6532736u:goto L63ae80;
case 6532755u:goto L63ae93;
case 6532771u:goto L63aea3;
case 6532779u:goto L63aeab;
case 6532780u:goto L63aeac;
case 6532796u:goto L63aebc;
default:goto out_flags;}
L63ae70:steps+=4;
r0=LD(u32,4,(68u+r6),6532720u);
{u32 x=r0,y=(LD(u32,4,(48u+r6),6532723u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r6),0u,6532726u);
if(!(sf^of))goto L63aebc;
L63ae7f:steps+=1;

L63ae80:steps+=6;
r0=LD(u32,4,(68u+r6),6532736u);
r1=(27u+r0);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r6),r0,6532745u);
r0=r7;
{u32 t=6530880u,p=r4-4;ST(u32,4,p,6532755u,6532750u);r4=p;pc=t;goto out;}
L63ae93:steps+=5;
r0=((r0>>0)&255u);
{u32 x=LD(u32,4,(72u+r6),6532758u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r6),z,6532758u);}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(72u+r6),6532766u);
if((sf^of))goto L63aeac;
L63aea3:steps+=3;
r1=LD(u32,4,(68u+r6),6532771u);
{u32 x=r1,y=(LD(u32,4,(48u+r6),6532774u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6532736u;goto out_flags;}goto L63ae80;}
L63aeab:steps+=1;
{pc=LD(u32,4,r4,6532779u);r4+=4;goto out;}
L63aeac:steps+=3;
{u32 x=r1,y=(2147483648u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(72u+r6),r1,6532786u);
ST(u32,4,(64u+r6),1u,6532789u);
L63aebc:steps+=1;
{pc=LD(u32,4,r4,6532796u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63aec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6532800u:goto L63aec0;
case 6532822u:goto L63aed6;
case 6532832u:goto L63aee0;
case 6532843u:goto L63aeeb;
case 6532850u:goto L63aef2;
case 6532858u:goto L63aefa;
case 6532861u:goto L63aefd;
case 6532881u:goto L63af11;
case 6532894u:goto L63af1e;
case 6532907u:goto L63af2b;
case 6532921u:goto L63af39;
case 6532934u:goto L63af46;
case 6532959u:goto L63af5f;
case 6532966u:goto L63af66;
case 6532969u:goto L63af69;
case 6532972u:goto L63af6c;
case 6532981u:goto L63af75;
case 6532985u:goto L63af79;
case 6532990u:goto L63af7e;
case 6532999u:goto L63af87;
case 6533016u:goto L63af98;
case 6533023u:goto L63af9f;
case 6533028u:goto L63afa4;
case 6533035u:goto L63afab;
case 6533043u:goto L63afb3;
case 6533050u:goto L63afba;
case 6533053u:goto L63afbd;
case 6533056u:goto L63afc0;
case 6533061u:goto L63afc5;
case 6533066u:goto L63afca;
case 6533073u:goto L63afd1;
case 6533081u:goto L63afd9;
case 6533090u:goto L63afe2;
case 6533105u:goto L63aff1;
case 6533116u:goto L63affc;
case 6533131u:goto L63b00b;
case 6533143u:goto L63b017;
case 6533159u:goto L63b027;
case 6533167u:goto L63b02f;
case 6533169u:goto L63b031;
default:goto out_flags;}
L63aec0:steps+=8;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6532803u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6532804u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6532805u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(52u+r6),6532808u),y=(2147483648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6532815u);r4=p;}
if(!zf)goto L63b031;
L63aed6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L63aee0;
L63aee0:steps+=3;
r0=LD(u32,4,(4u+r6),6532832u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b031;
L63aeeb:steps+=3;
r1=LD(u32,4,(48u+r6),6532843u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L63aefd;
L63aef2:steps+=2;
{u32 x=r1,y=(27u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6530512u,p=r4-4;ST(u32,4,p,6532858u,6532853u);r4=p;pc=t;goto out;}
L63aefa:steps+=1;
ST(u32,4,(4u+r6),r0,6532858u);
L63aefd:steps+=6;
r7=LD(u32,4,(4u+r6),6532861u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r6),r3,6532866u);
ST(u32,4,(68u+r6),r3,6532869u);
ST(u32,4,(64u+r6),r3,6532872u);
if(zf)goto L63b02f;
L63af11:steps+=3;
r0=(20u+r4);
ST(u32,4,(20u+r4),r7,6532885u);
{u32 t=6531488u,p=r4-4;ST(u32,4,p,6532894u,6532889u);r4=p;pc=t;goto out;}
L63af1e:steps+=4;
r5=r0;
r2=r7;
r0=(36u+r4);
{u32 t=6530752u,p=r4-4;ST(u32,4,p,6532907u,6532902u);r4=p;pc=t;goto out;}
L63af2b:steps+=3;
r1=26u;
r0=(36u+r4);
{u32 t=6530880u,p=r4-4;ST(u32,4,p,6532921u,6532916u);r4=p;pc=t;goto out;}
L63af39:steps+=5;
r0=((r0>>0)&255u);
ST(u32,4,(48u+r6),r0,6532924u);
r0=LD(u32,4,(28u+r6),6532927u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63af6c;
L63af46:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(12u+r6),6532939u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(56u+r6),r1,6532948u);
r1=LD(u32,4,(52u+r6),6532951u);
{u32 t=6530512u,p=r4-4;ST(u32,4,p,6532959u,6532954u);r4=p;pc=t;goto out;}
L63af5f:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r6),r0,6532961u);
if(!zf)goto L63af69;
L63af66:steps+=1;
ST(u32,4,(8u+r6),r3,6532966u);
L63af69:steps+=1;
ST(u32,4,(52u+r6),r3,6532969u);
L63af6c:steps+=2;
r0=(20u+r4);
{u32 t=6531280u,p=r4-4;ST(u32,4,p,6532981u,6532976u);r4=p;pc=t;goto out;}
L63af75:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63afa4;
L63af79:steps+=2;
{u32 x=LD(u32,4,(52u+r6),6532985u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63afd1;
L63af7e:steps+=2;
r7=(36u+r4);
{u32 t=6532720u,p=r4-4;ST(u32,4,p,6532999u,6532994u);r4=p;pc=t;goto out;}
L63af87:steps+=4;
r1=LD(u32,4,(72u+r6),6532999u);
r0=LD(u32,4,(12u+r6),6533002u);
{u32 x=r1,y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6530512u,p=r4-4;ST(u32,4,p,6533016u,6533011u);r4=p;pc=t;goto out;}
L63af98:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r6),r0,6533018u);
if(!zf)goto L63afc0;
L63af9f:steps+=2;
ST(u32,4,(8u+r6),r3,6533023u);
goto L63afc0;
L63afa4:steps+=3;
r1=LD(u32,4,(52u+r6),6533028u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63afd1;
L63afab:steps+=2;
r0=LD(u32,4,(12u+r6),6533035u);
{u32 t=6530512u,p=r4-4;ST(u32,4,p,6533043u,6533038u);r4=p;pc=t;goto out;}
L63afb3:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r6),r0,6533045u);
if(!zf)goto L63afbd;
L63afba:steps+=1;
ST(u32,4,(8u+r6),r3,6533050u);
L63afbd:steps+=1;
ST(u32,4,(52u+r6),r3,6533053u);
L63afc0:steps+=2;
{u32 x=LD(u32,4,(60u+r6),6533056u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63afd1;
L63afc5:steps+=2;
{u32 x=LD(u32,4,(56u+r6),6533061u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63afd1;
L63afca:steps+=1;
ST(u32,4,(60u+r6),2u,6533066u);
L63afd1:steps+=3;
r2=LD(u32,4,(68u+r6),6533073u);
{u32 x=r2,y=(LD(u32,4,(48u+r6),6533076u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L63affc;
L63afd9:steps+=2;
r0=(20u+r4);
{u32 t=6531424u,p=r4-4;ST(u32,4,p,6533090u,6533085u);r4=p;pc=t;goto out;}
L63afe2:steps+=4;
r7=(36u+r4);
ST(u32,4,(40u+r6),r0,6533094u);
ST(u32,4,(44u+r6),r2,6533097u);
{u32 t=6532720u,p=r4-4;ST(u32,4,p,6533105u,6533100u);r4=p;pc=t;goto out;}
L63aff1:steps+=3;
r0=LD(u32,4,(72u+r6),6533105u);
{u32 x=LD(u32,4,(52u+r6),6533108u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r6),z,6533108u);}
{u32 t=6532720u,p=r4-4;ST(u32,4,p,6533116u,6533111u);r4=p;pc=t;goto out;}
L63affc:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=(20u+r4);
ST(u32,4,(28u+r6),r5,6533123u);
{u32 t=6531376u,p=r4-4;ST(u32,4,p,6533131u,6533126u);r4=p;pc=t;goto out;}
L63b00b:steps+=3;
ST(u32,4,(16u+r6),r0,6533131u);
r0=(20u+r4);
{u32 t=6531328u,p=r4-4;ST(u32,4,p,6533143u,6533138u);r4=p;pc=t;goto out;}
L63b017:steps+=3;
ST(u32,4,(20u+r6),r0,6533143u);
{u32 x=LD(u32,4,(52u+r6),6533146u),y=(2147483648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6532832u;goto out_flags;}goto L63aee0;}
L63b027:steps+=6;
{u32 x=LD(u32,4,r4,6533159u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6533160u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6533161u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6533162u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6533166u);r4+=4;goto out;}
L63b02f:steps+=1;
ST(u32,4,(0u+r6),r3,6533167u);
L63b031:steps+=6;
{u32 x=LD(u32,4,r4,6533169u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6533170u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6533171u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6533172u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6533176u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63b040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6533184u:goto L63b040;
case 6533193u:goto L63b049;
case 6533202u:goto L63b052;
case 6533207u:goto L63b057;
case 6533212u:goto L63b05c;
case 6533220u:goto L63b064;
case 6533224u:goto L63b068;
case 6533229u:goto L63b06d;
case 6533237u:goto L63b075;
case 6533246u:goto L63b07e;
case 6533257u:goto L63b089;
case 6533259u:goto L63b08b;
case 6533267u:goto L63b093;
case 6533276u:goto L63b09c;
case 6533288u:goto L63b0a8;
case 6533313u:goto L63b0c1;
case 6533322u:goto L63b0ca;
default:goto out_flags;}
L63b040:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6533184u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6533185u);r4=p;}
r6=r0;
{u32 t=6531232u,p=r4-4;ST(u32,4,p,6533193u,6533188u);r4=p;pc=t;goto out;}
L63b049:steps+=3;
r3=r0;
r0=r6;
{u32 t=6531456u,p=r4-4;ST(u32,4,p,6533202u,6533197u);r4=p;pc=t;goto out;}
L63b052:steps+=2;
{u32 x=r0,y=(LD(u32,4,(24u+r7),6533202u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b064;
L63b057:steps+=1;
{u32 t=6533920u,p=r4-4;ST(u32,4,p,6533212u,6533207u);r4=p;pc=t;goto out;}
L63b05c:steps+=4;
{u32 x=LD(u32,4,r4,6533212u);r4+=4;r6=x;}
r0=4294967283u;
{u32 x=LD(u32,4,r4,6533218u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6533219u);r4+=4;goto out;}
L63b064:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63b075;
L63b068:steps+=1;
{u32 t=6533920u,p=r4-4;ST(u32,4,p,6533229u,6533224u);r4=p;pc=t;goto out;}
L63b06d:steps+=4;
{u32 x=LD(u32,4,r4,6533229u);r4+=4;r6=x;}
r0=4294967284u;
{u32 x=LD(u32,4,r4,6533235u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6533236u);r4+=4;goto out;}
L63b075:steps+=3;
{u32 x=LD(u32,4,(12u+r7),6533237u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r6),6533241u);
if(!zf)goto L63b08b;
L63b07e:steps+=3;
ST(u32,4,(12u+r7),r0,6533246u);
r0=LD(u32,4,(8u+r6),6533249u);
{u32 t=6530560u,p=r4-4;ST(u32,4,p,6533257u,6533252u);r4=p;pc=t;goto out;}
L63b089:steps+=1;
goto L63b093;
L63b08b:steps+=2;
r1=LD(u32,4,(8u+r7),6533259u);
{u32 t=6530592u,p=r4-4;ST(u32,4,p,6533267u,6533262u);r4=p;pc=t;goto out;}
L63b093:steps+=3;
{u32 x=LD(u32,4,(4u+r7),6533267u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r7),r0,6533271u);
if(!zf)goto L63b0c1;
L63b09c:steps+=4;
r1=LD(u32,4,(0u+r6),6533276u);
ST(u32,4,(4u+r7),r1,6533278u);
r0=LD(u32,4,(0u+r6),6533281u);
{u32 t=6530560u,p=r4-4;ST(u32,4,p,6533288u,6533283u);r4=p;pc=t;goto out;}
L63b0a8:steps+=10;
ST(u32,4,(0u+r7),r0,6533288u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r7),4294967269u,6533292u);
ST(u32,4,(0u+r6),r0,6533299u);
ST(u32,4,(4u+r6),r0,6533301u);
ST(u32,4,(8u+r6),r0,6533304u);
ST(u32,4,(12u+r6),r0,6533307u);
{u32 x=LD(u32,4,r4,6533310u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6533311u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6533312u);r4+=4;goto out;}
L63b0c1:steps+=3;
r0=LD(u32,4,(0u+r6),6533313u);
r1=LD(u32,4,(0u+r7),6533315u);
{u32 t=6530592u,p=r4-4;ST(u32,4,p,6533322u,6533317u);r4=p;pc=t;goto out;}
L63b0ca:steps+=9;
ST(u32,4,(0u+r7),r0,6533322u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6533326u);
ST(u32,4,(4u+r6),r0,6533328u);
ST(u32,4,(8u+r6),r0,6533331u);
ST(u32,4,(12u+r6),r0,6533334u);
{u32 x=LD(u32,4,r4,6533337u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6533338u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6533339u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63b0e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6533344u:goto L63b0e0;
case 6533352u:goto L63b0e8;
case 6533360u:goto L63b0f0;
default:goto out_flags;}
L63b0e0:steps+=2;
r2=LD(u32,4,(4u+r6),6533344u);
{u32 t=6530480u,p=r4-4;ST(u32,4,p,6533352u,6533347u);r4=p;pc=t;goto out;}
L63b0e8:steps+=2;
r2=LD(u32,4,(12u+r6),6533352u);
{u32 t=6530480u,p=r4-4;ST(u32,4,p,6533360u,6533355u);r4=p;pc=t;goto out;}
L63b0f0:steps+=20;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6533362u);
ST(u32,4,(4u+r6),r0,6533364u);
ST(u32,4,(8u+r6),r0,6533367u);
ST(u32,4,(12u+r6),r0,6533370u);
ST(u32,4,(16u+r6),r0,6533373u);
ST(u32,4,(20u+r6),r0,6533376u);
ST(u32,4,(28u+r6),4294967295u,6533379u);
ST(u32,4,(32u+r6),r0,6533386u);
ST(u32,4,(36u+r6),r0,6533389u);
ST(u32,4,(40u+r6),r0,6533392u);
ST(u32,4,(44u+r6),r0,6533395u);
ST(u32,4,(52u+r6),r0,6533398u);
ST(u32,4,(48u+r6),r0,6533401u);
ST(u32,4,(56u+r6),r0,6533404u);
ST(u32,4,(60u+r6),r0,6533407u);
ST(u32,4,(64u+r6),r0,6533410u);
ST(u32,4,(68u+r6),r0,6533413u);
ST(u32,4,(72u+r6),r0,6533416u);
{pc=LD(u32,4,r4,6533419u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63b130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6533424u:goto L63b130;
case 6533432u:goto L63b138;
default:goto out_flags;}
L63b130:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6533424u);r4=p;}
r6=r0;
{u32 t=6533344u,p=r4-4;ST(u32,4,p,6533432u,6533427u);r4=p;pc=t;goto out;}
L63b138:steps+=5;
r0=LD(u32,4,(8u+r4),6533432u);
ST(u32,4,(24u+r6),r0,6533436u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6533441u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6533442u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63b150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6533456u:goto L63b150;
case 6533471u:goto L63b15f;
case 6533478u:goto L63b166;
case 6533487u:goto L63b16f;
case 6533503u:goto L63b17f;
case 6533522u:goto L63b192;
case 6533529u:goto L63b199;
case 6533545u:goto L63b1a9;
case 6533564u:goto L63b1bc;
case 6533574u:goto L63b1c6;
case 6533583u:goto L63b1cf;
case 6533587u:goto L63b1d3;
case 6533591u:goto L63b1d7;
case 6533603u:goto L63b1e3;
case 6533616u:goto L63b1f0;
case 6533621u:goto L63b1f5;
case 6533626u:goto L63b1fa;
case 6533629u:goto L63b1fd;
case 6533634u:goto L63b202;
case 6533639u:goto L63b207;
case 6533653u:goto L63b215;
case 6533662u:goto L63b21e;
case 6533678u:goto L63b22e;
case 6533690u:goto L63b23a;
case 6533694u:goto L63b23e;
case 6533714u:goto L63b252;
case 6533732u:goto L63b264;
case 6533749u:goto L63b275;
case 6533756u:goto L63b27c;
case 6533759u:goto L63b27f;
case 6533776u:goto L63b290;
case 6533798u:goto L63b2a6;
case 6533814u:goto L63b2b6;
default:goto out_flags;}
L63b150:steps+=7;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6533459u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6533460u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6533461u);r4=p;}
r6=r1;
r7=r0;
{u32 t=6533872u,p=r4-4;ST(u32,4,p,6533471u,6533466u);r4=p;pc=t;goto out;}
L63b15f:steps+=2;
r0=r3;
{u32 t=6532800u,p=r4-4;ST(u32,4,p,6533478u,6533473u);r4=p;pc=t;goto out;}
L63b166:steps+=4;
r0=LD(u32,4,(56u+r3),6533478u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b192;
L63b16f:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(64u+r3),6533489u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r3),r1,6533498u);
if(!zf)goto L63b192;
L63b17f:steps+=8;
{u32 x=LD(u32,4,(32u+r3),6533503u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r3),z,6533503u);}
r0=4294967286u;
{u32 x=LD(u32,4,(36u+r3),6533512u),y=(r5)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,6533512u);}
{u32 x=LD(u32,4,r4,6533515u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6533516u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6533517u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6533521u);r4+=4;goto out;}
L63b192:steps+=3;
r0=LD(u32,4,(60u+r3),6533522u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b1bc;
L63b199:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(64u+r3),6533531u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r3),r2,6533540u);
if(!zf)goto L63b1bc;
L63b1a9:steps+=8;
{u32 x=LD(u32,4,(32u+r3),6533545u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r3),z,6533545u);}
r0=4294967285u;
{u32 x=LD(u32,4,(36u+r3),6533554u),y=(r5)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,6533554u);}
{u32 x=LD(u32,4,r4,6533557u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6533558u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6533559u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6533563u);r4+=4;goto out;}
L63b1bc:steps+=3;
r1=2147483648u;
{u32 x=LD(u32,4,(52u+r3),6533569u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63b1cf;
L63b1c6:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6533576u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6533577u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6533578u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6533582u);r4+=4;goto out;}
L63b1cf:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63b1e3;
L63b1d3:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63b22e;
L63b1d7:steps+=6;
r0=1u;
{u32 x=LD(u32,4,r4,6533596u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6533597u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6533598u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6533602u);r4+=4;goto out;}
L63b1e3:steps+=5;
r0=LD(u32,4,(20u+r3),6533603u);
ST(u32,4,(8u+r6),r0,6533606u);
r0=LD(u32,4,(16u+r3),6533609u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b1fa;
L63b1f0:steps+=2;
{u32 x=LD(u32,4,(72u+r3),6533616u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63b1fa;
L63b1f5:steps+=2;
ST(u32,4,(12u+r6),r0,6533621u);
goto L63b1fd;
L63b1fa:steps+=1;
ST(u32,4,(12u+r6),r5,6533626u);
L63b1fd:steps+=2;
{u32 x=LD(u32,4,(52u+r3),6533629u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b215;
L63b202:steps+=2;
{u32 x=LD(u32,4,(72u+r3),6533634u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63b215;
L63b207:steps+=5;
r1=LD(u32,4,(40u+r3),6533639u);
ST(u32,4,(16u+r6),r1,6533642u);
r2=LD(u32,4,(44u+r3),6533645u);
ST(u32,4,(20u+r6),r2,6533648u);
goto L63b21e;
L63b215:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r6),r0,6533656u);
ST(u32,4,(20u+r6),r0,6533659u);
L63b21e:steps+=6;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r3),6533664u);
ST(u32,4,(24u+r6),r0,6533667u);
r1=LD(u32,4,(36u+r3),6533670u);
ST(u32,4,(28u+r6),r1,6533673u);
if(zf)goto L63b2a6;
L63b22e:steps+=3;
r2=LD(u32,4,(4u+r3),6533678u);
r0=(16u+r4);
{u32 t=6530752u,p=r4-4;ST(u32,4,p,6533690u,6533685u);r4=p;pc=t;goto out;}
L63b23a:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63b264;
L63b23e:steps+=6;
r0=LD(u32,4,(52u+r3),6533694u);
r2=(8u+r3);
{u32 x=r0,y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6533705u);r4=p;}
r7=(12u+r3);
{u32 t=6530240u,p=r4-4;ST(u32,4,p,6533714u,6533709u);r4=p;pc=t;goto out;}
L63b252:steps+=6;
ST(u32,4,(0u+r6),r0,6533714u);
r0=LD(u32,4,(52u+r3),6533716u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,6533727u);
goto L63b27f;
L63b264:steps+=4;
r1=LD(u32,4,(52u+r3),6533732u);
r0=LD(u32,4,(12u+r3),6533735u);
{u32 x=r1,y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6530512u,p=r4-4;ST(u32,4,p,6533749u,6533744u);r4=p;pc=t;goto out;}
L63b275:steps+=3;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r3),r0,6533751u);
if(!zf)goto L63b27f;
L63b27c:steps+=1;
ST(u32,4,(8u+r3),r5,6533756u);
L63b27f:steps+=5;
r1=LD(u32,4,(72u+r3),6533759u);
r6=r3;
r7=(16u+r4);
ST(u32,4,(52u+r3),r1,6533768u);
{u32 t=6532720u,p=r4-4;ST(u32,4,p,6533776u,6533771u);r4=p;pc=t;goto out;}
L63b290:steps+=9;
{u32 x=LD(u32,4,(32u+r3),6533776u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r3),z,6533776u);}
ST(u32,4,(20u+r3),r5,6533780u);
r0=1u;
{u32 x=LD(u32,4,(36u+r3),6533788u),y=(r5)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,6533788u);}
{u32 x=LD(u32,4,r4,6533791u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6533792u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6533793u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6533797u);r4+=4;goto out;}
L63b2a6:steps+=4;
r0=LD(u32,4,(52u+r3),6533798u);
r1=LD(u32,4,(12u+r3),6533801u);
{u32 x=r0,y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6530016u,p=r4-4;ST(u32,4,p,6533814u,6533809u);r4=p;pc=t;goto out;}
L63b2b6:steps+=10;
ST(u32,4,(0u+r6),r0,6533814u);
r2=LD(u32,4,(52u+r3),6533816u);
{u32 x=r2,y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6533825u);r4+=4;r7=x;}
ST(u32,4,(4u+r6),r2,6533826u);
{u32 x=LD(u32,4,r4,6533829u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6533835u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6533839u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
