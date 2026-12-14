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
u32 a1_f4fb6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5224176u:goto L4fb6f0;
case 5224222u:goto L4fb71e;
case 5224253u:goto L4fb73d;
case 5224279u:goto L4fb757;
case 5224295u:goto L4fb767;
case 5224301u:goto L4fb76d;
case 5224303u:goto L4fb76f;
case 5224305u:goto L4fb771;
case 5224318u:goto L4fb77e;
case 5224337u:goto L4fb791;
case 5224356u:goto L4fb7a4;
default:goto out_flags;}
L4fb6f0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5224176u);r4=p;}
{u32 x=7897257u,p=r4-4;ST(u32,4,p,x,5224178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5224183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5224189u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5224190u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5224191u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5224192u);r4=p;}
r0=LD(u32,4,(8474856u),5224193u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5224200u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5224205u);
r6=LD(u32,4,(32u+r4),5224211u);
r0=r6;
{u32 t=5190576u,p=r4-4;ST(u32,4,p,5224222u,5224217u);r4=p;pc=t;goto out;}
L4fb71e:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r3,5224224u);
ST(u32,4,(0u+r6),8093732u,5224228u);
ST(u32,4,(32u+r6),r3,5224234u);
ST(u32,4,(36u+r6),r3,5224237u);
ST(u32,4,(40u+r6),r3,5224240u);
ST(u8,1,(24u+r4),1u,5224243u);
{u32 t=5289792u,p=r4-4;ST(u32,4,p,5224253u,5224248u);r4=p;pc=t;goto out;}
L4fb73d:steps+=7;
ST(u32,4,(52u+r6),r0,5224253u);
ST(u32,4,(56u+r6),r3,5224256u);
ST(u8,1,(24u+r4),2u,5224259u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5224264u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5224264u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=432u,p=r4-4;ST(u32,4,p,x,5224266u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5224271u;if(X->exec(X->cpu,5,67765993996352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5224271u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5224279u,5224274u);r4=p;pc=t;goto out;}
L4fb757:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,5224282u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),3u,5224288u);
if(zf)goto L4fb76f;
L4fb767:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5224295u);r4=p;}
{u32 t=5208928u,p=r4-4;ST(u32,4,p,5224301u,5224296u);r4=p;pc=t;goto out;}
L4fb76d:steps+=1;
goto L4fb771;
L4fb76f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4fb771:steps+=3;
ST(u8,1,(24u+r4),2u,5224305u);
ST(u32,4,(20u+r6),r0,5224310u);
{u32 t=5209664u,p=r4-4;ST(u32,4,p,5224318u,5224313u);r4=p;pc=t;goto out;}
L4fb77e:steps+=7;
r0=LD(u32,4,(40u+r4),5224318u);
r1=LD(u32,4,(36u+r4),5224322u);
r2=LD(u32,4,(20u+r6),5224326u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5224329u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5224330u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5224331u);r4=p;}
{u32 t=5221840u,p=r4-4;ST(u32,4,p,5224337u,5224332u);r4=p;pc=t;goto out;}
L4fb791:steps+=6;
r0=LD(u32,4,(20u+r6),5224337u);
r1=LD(u32,4,(92u+r0),5224340u);
ST(u32,4,(24u+r6),r1,5224343u);
r1=r6;
ST(u8,1,(44u+r6),((r3>>0)&255u),5224348u);
{u32 t=5224560u,p=r4-4;ST(u32,4,p,5224356u,5224351u);r4=p;pc=t;goto out;}
L4fb7a4:steps+=9;
ST(u8,1,(45u+r6),1u,5224356u);
r0=r6;
r1=LD(u32,4,(16u+r4),5224362u);
ST(u32,4,(0u+X->fs),r1,5224366u);
{u32 x=LD(u32,4,r4,5224373u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5224374u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5224375u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5224379u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fb7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5224384u:goto L4fb7c0;
case 5224448u:goto L4fb800;
case 5224461u:goto L4fb80d;
case 5224470u:goto L4fb816;
case 5224485u:goto L4fb825;
case 5224498u:goto L4fb832;
case 5224507u:goto L4fb83b;
case 5224510u:goto L4fb83e;
case 5224526u:goto L4fb84e;
default:goto out_flags;}
L4fb7c0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5224384u);r4=p;}
{u32 x=7795262u,p=r4-4;ST(u32,4,p,x,5224386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5224391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5224397u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5224398u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5224399u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5224400u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5224401u);r4=p;}
r0=LD(u32,4,(8474856u),5224402u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5224409u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5224414u);
r6=r1;
ST(u32,4,(16u+r4),r6,5224422u);
ST(u32,4,(0u+r6),8093732u,5224426u);
ST(u32,4,(28u+r4),2u,5224432u);
r1=LD(u32,4,(20u+r6),5224440u);
{u32 t=5209680u,p=r4-4;ST(u32,4,p,5224448u,5224443u);r4=p;pc=t;goto out;}
L4fb800:steps+=3;
r7=(48u+r6);
ST(u8,1,(28u+r4),1u,5224451u);
{u32 t=5282800u,p=r4-4;ST(u32,4,p,5224461u,5224456u);r4=p;pc=t;goto out;}
L4fb80d:steps+=3;
r0=LD(u32,4,(4u+r7),5224461u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5224464u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5224470u,5224465u);r4=p;pc=t;goto out;}
L4fb816:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4u+r7),r3,5224472u);
r0=LD(u32,4,(32u+r6),5224475u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fb83e;
L4fb825:steps+=4;
r1=LD(u32,4,(16u+r4),5224485u);
r7=LD(u32,4,(36u+r6),5224489u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5224492u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,5224498u,5224493u);r4=p;pc=t;goto out;}
L4fb832:steps+=3;
r2=LD(u32,4,(32u+r6),5224498u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5224501u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5224507u,5224502u);r4=p;pc=t;goto out;}
L4fb83b:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fb83e:steps+=5;
r1=r6;
ST(u32,4,(32u+r6),r3,5224512u);
ST(u32,4,(36u+r6),r3,5224515u);
ST(u32,4,(40u+r6),r3,5224518u);
{u32 t=5190672u,p=r4-4;ST(u32,4,p,5224526u,5224521u);r4=p;pc=t;goto out;}
L4fb84e:steps+=8;
r1=LD(u32,4,(20u+r4),5224526u);
ST(u32,4,(0u+X->fs),r1,5224530u);
{u32 x=LD(u32,4,r4,5224537u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5224538u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5224539u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5224540u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5224544u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fb870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5224560u:goto L4fb870;
case 5224591u:goto L4fb88f;
case 5224635u:goto L4fb8bb;
case 5224643u:goto L4fb8c3;
case 5224680u:goto L4fb8e8;
case 5224702u:goto L4fb8fe;
case 5224707u:goto L4fb903;
case 5224715u:goto L4fb90b;
case 5224720u:goto L4fb910;
case 5224725u:goto L4fb915;
case 5224740u:goto L4fb924;
case 5224750u:goto L4fb92e;
case 5224759u:goto L4fb937;
case 5224784u:goto L4fb950;
case 5224795u:goto L4fb95b;
case 5224827u:goto L4fb97b;
case 5224842u:goto L4fb98a;
case 5224847u:goto L4fb98f;
case 5224854u:goto L4fb996;
case 5224882u:goto L4fb9b2;
case 5224887u:goto L4fb9b7;
case 5224902u:goto L4fb9c6;
case 5224907u:goto L4fb9cb;
case 5224915u:goto L4fb9d3;
case 5224920u:goto L4fb9d8;
case 5224931u:goto L4fb9e3;
case 5224937u:goto L4fb9e9;
case 5224941u:goto L4fb9ed;
case 5224946u:goto L4fb9f2;
case 5224952u:goto L4fb9f8;
case 5224957u:goto L4fb9fd;
case 5224984u:goto L4fba18;
case 5224994u:goto L4fba22;
case 5225005u:goto L4fba2d;
case 5225037u:goto L4fba4d;
case 5225059u:goto L4fba63;
case 5225064u:goto L4fba68;
case 5225071u:goto L4fba6f;
case 5225099u:goto L4fba8b;
case 5225104u:goto L4fba90;
case 5225123u:goto L4fbaa3;
case 5225128u:goto L4fbaa8;
case 5225140u:goto L4fbab4;
case 5225145u:goto L4fbab9;
case 5225149u:goto L4fbabd;
case 5225152u:goto L4fbac0;
case 5225161u:goto L4fbac9;
case 5225166u:goto L4fbace;
case 5225169u:goto L4fbad1;
case 5225184u:goto L4fbae0;
case 5225188u:goto L4fbae4;
case 5225195u:goto L4fbaeb;
case 5225203u:goto L4fbaf3;
case 5225208u:goto L4fbaf8;
case 5225214u:goto L4fbafe;
case 5225219u:goto L4fbb03;
case 5225242u:goto L4fbb1a;
case 5225255u:goto L4fbb27;
case 5225267u:goto L4fbb33;
case 5225299u:goto L4fbb53;
case 5225308u:goto L4fbb5c;
case 5225339u:goto L4fbb7b;
case 5225349u:goto L4fbb85;
case 5225354u:goto L4fbb8a;
case 5225359u:goto L4fbb8f;
case 5225364u:goto L4fbb94;
case 5225401u:goto L4fbbb9;
case 5225411u:goto L4fbbc3;
case 5225416u:goto L4fbbc8;
case 5225427u:goto L4fbbd3;
case 5225445u:goto L4fbbe5;
case 5225480u:goto L4fbc08;
case 5225485u:goto L4fbc0d;
case 5225503u:goto L4fbc1f;
case 5225521u:goto L4fbc31;
case 5225528u:goto L4fbc38;
case 5225550u:goto L4fbc4e;
case 5225563u:goto L4fbc5b;
case 5225569u:goto L4fbc61;
case 5225577u:goto L4fbc69;
case 5225624u:goto L4fbc98;
case 5225636u:goto L4fbca4;
case 5225651u:goto L4fbcb3;
case 5225674u:goto L4fbcca;
case 5225678u:goto L4fbcce;
case 5225696u:goto L4fbce0;
case 5225726u:goto L4fbcfe;
case 5225738u:goto L4fbd0a;
case 5225778u:goto L4fbd32;
case 5225783u:goto L4fbd37;
case 5225787u:goto L4fbd3b;
case 5225793u:goto L4fbd41;
case 5225805u:goto L4fbd4d;
case 5225809u:goto L4fbd51;
case 5225823u:goto L4fbd5f;
case 5225833u:goto L4fbd69;
case 5225849u:goto L4fbd79;
case 5225853u:goto L4fbd7d;
case 5225856u:goto L4fbd80;
case 5225870u:goto L4fbd8e;
case 5225882u:goto L4fbd9a;
case 5225902u:goto L4fbdae;
case 5225914u:goto L4fbdba;
case 5225936u:goto L4fbdd0;
case 5225941u:goto L4fbdd5;
case 5225944u:goto L4fbdd8;
case 5225958u:goto L4fbde6;
case 5225964u:goto L4fbdec;
case 5225970u:goto L4fbdf2;
case 5225979u:goto L4fbdfb;
case 5225984u:goto L4fbe00;
case 5225987u:goto L4fbe03;
case 5226002u:goto L4fbe12;
case 5226010u:goto L4fbe1a;
case 5226015u:goto L4fbe1f;
case 5226018u:goto L4fbe22;
case 5226033u:goto L4fbe31;
case 5226037u:goto L4fbe35;
case 5226042u:goto L4fbe3a;
case 5226045u:goto L4fbe3d;
case 5226058u:goto L4fbe4a;
case 5226067u:goto L4fbe53;
case 5226072u:goto L4fbe58;
case 5226084u:goto L4fbe64;
default:goto out_flags;}
L4fb870:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5224560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5224566u);r4=p;}
{u32 x=7897172u,p=r4-4;ST(u32,4,p,x,5224568u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5224573u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5224579u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5224580u);r4=p;}
r0=4272u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,5224591u,5224586u);r4=p;pc=t;goto out;}
L4fb88f:steps+=14;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5224591u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5224592u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5224593u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5224594u);r4=p;}
r0=LD(u32,4,(8474856u),5224595u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5224602u);r4=p;}
r0=(4296u+r4);
ST(u32,4,(0u+X->fs),r0,5224610u);
r3=r1;
ST(u32,4,(40u+r4),r3,5224618u);
r0=LD(u32,4,(20u+r3),5224622u);
{u32 x=LD(u8,1,(80u+r0),5224625u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fbe64;
L4fb8bb:steps+=2;
r7=(48u+r3);
{u32 t=5282800u,p=r4-4;ST(u32,4,p,5224643u,5224638u);r4=p;pc=t;goto out;}
L4fb8c3:steps+=11;
r6=LD(u32,4,(20u+r3),5224643u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(352u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r3),r0,5224654u);
ST(u32,4,(8u+r3),r0,5224657u);
ST(u32,4,(12u+r3),r0,5224660u);
ST(u32,4,(16u+r3),r0,5224663u);
r0=LD(u32,4,(4u+r6),5224666u);
r5=LD(u32,4,(0u+r0),5224669u);
ST(u32,4,(56u+r4),r6,5224671u);
ST(u8,1,(23u+r4),1u,5224675u);
L4fb8e8:steps+=6;
r0=LD(u32,4,(20u+r3),5224680u);
r7=LD(u32,4,(356u+r0),5224683u);
{u32 x=r0,y=(352u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r5,5224696u);
if(zf)goto L4fb903;
L4fb8fe:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5224707u,5224702u);r4=p;pc=t;goto out;}
L4fb903:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fbe64;
L4fb90b:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r6),5224715u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb915;
L4fb910:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5224725u,5224720u);r4=p;pc=t;goto out;}
L4fb915:steps+=3;
r0=LD(u32,4,(24u+r3),5224725u);
{u32 x=r0,y=(LD(u32,4,(73888u+r5),5224728u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4fbe4a;
L4fb924:steps+=3;
r1=LD(u32,4,(73892u+r5),5224740u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4fb937;
L4fb92e:steps+=2;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fbe4a;
L4fb937:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(22u+r4),1u,5224761u);
ST(u32,4,(32u+r4),r7,5224766u);
ST(u32,4,(28u+r4),r7,5224770u);
goto L4fb950;
L4fb950:steps+=3;
r0=LD(u32,4,(44u+r5),5224784u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fba18;
L4fb95b:steps+=11;
r1=LD(u32,4,(48u+r5),5224795u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5224805u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5224805u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4fba18;
L4fb97b:steps+=5;
r0=LD(u32,4,(36u+r3),5224827u);
{u32 x=LD(u32,4,(32u+r3),5224830u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(28u+r3);
ST(u32,4,(24u+r4),r0,5224836u);
if((cf|zf))goto L4fb98f;
L4fb98a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5224847u,5224842u);r4=p;pc=t;goto out;}
L4fb98f:steps+=3;
r0=LD(u32,4,(44u+r5),5224847u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fb9b2;
L4fb996:steps+=11;
r1=LD(u32,4,(48u+r5),5224854u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5224864u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5224864u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fb9b7;
L4fb9b2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5224887u,5224882u);r4=p;pc=t;goto out;}
L4fb9b7:steps+=5;
r7=LD(u32,4,(44u+r5),5224887u);
r3=LD(u32,4,(8u+r6),5224890u);
{u32 x=r7,y=(LD(u32,4,(28u+r4),5224893u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4u+r6),5224897u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4fb9cb;
L4fb9c6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5224907u,5224902u);r4=p;pc=t;goto out;}
L4fb9cb:steps+=3;
r5=LD(u32,4,(4u+r6),5224907u);
{u32 x=r5,y=(LD(u32,4,(8u+r6),5224910u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4fb9d8;
L4fb9d3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5224920u,5224915u);r4=p;pc=t;goto out;}
L4fb9d8:steps+=3;
r0=r5;
ST(u32,4,(64u+r4),r5,5224922u);
{u32 t=5308592u,p=r4-4;ST(u32,4,p,5224931u,5224926u);r4=p;pc=t;goto out;}
L4fb9e3:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(zf)goto L4fb9ed;
L4fb9e9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fb9f2;
L4fb9ed:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5224946u,5224941u);r4=p;pc=t;goto out;}
L4fb9f2:steps+=2;
{u32 x=r7,y=(LD(u32,4,(24u+r4),5224946u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fb9fd;
L4fb9f8:steps+=1;
ST(u8,1,(22u+r4),0u,5224952u);
L4fb9fd:steps+=6;
{u32 x=LD(u32,4,(32u+r4),5224957u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5224957u);}
{u32 x=LD(u32,4,(28u+r4),5224962u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5224962u);}
r3=LD(u32,4,(40u+r4),5224967u);
r7=LD(u32,4,(32u+r4),5224971u);
r5=LD(u32,4,(52u+r4),5224975u);
{if(steps>=X->end){pc=5224784u;goto out_flags;}goto L4fb950;}
L4fba18:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),r6,5224986u);
ST(u32,4,(36u+r4),r6,5224990u);
L4fba22:steps+=3;
r0=LD(u32,4,(32u+r3),5224994u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fbb1a;
L4fba2d:steps+=11;
r1=LD(u32,4,(36u+r3),5225005u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225015u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225015u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4fbb1a;
L4fba4d:steps+=7;
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(56u+r5),5225040u);
{u32 x=LD(u32,4,(52u+r5),5225043u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(48u+r5);
ST(u32,4,(28u+r4),r0,5225049u);
ST(u32,4,(24u+r4),r1,5225053u);
if((cf|zf))goto L4fba68;
L4fba63:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5225064u,5225059u);r4=p;pc=t;goto out;}
L4fba68:steps+=3;
r0=LD(u32,4,(32u+r3),5225064u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fba8b;
L4fba6f:steps+=11;
r1=LD(u32,4,(36u+r3),5225071u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225081u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225081u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fba90;
L4fba8b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5225104u,5225099u);r4=p;pc=t;goto out;}
L4fba90:steps+=6;
r0=LD(u32,4,(28u+r4),5225104u);
r7=LD(u32,4,(32u+r3),5225108u);
r5=LD(u32,4,(8u+r0),5225111u);
{u32 x=r7,y=(LD(u32,4,(36u+r4),5225114u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4u+r0),5225118u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4fbaa8;
L4fbaa3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5225128u,5225123u);r4=p;pc=t;goto out;}
L4fbaa8:steps+=4;
r0=LD(u32,4,(28u+r4),5225128u);
r6=LD(u32,4,(4u+r0),5225132u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5225135u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4fbab9;
L4fbab4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5225145u,5225140u);r4=p;pc=t;goto out;}
L4fbab9:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fbaeb;
L4fbabd:steps+=1;
r1=(0u+r1);
L4fbac0:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5225152u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5225156u);
if(cf)goto L4fbace;
L4fbac9:steps+=2;
r0=LD(u32,4,(4u+r7),5225161u);
goto L4fbad1;
L4fbace:steps+=1;
r0=(4u+r7);
L4fbad1:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5225169u);r4=p;}
r1=LD(u32,4,(20u+r6),5225170u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5225173u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5225174u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5225175u);r4=p;}
r1=r6;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5225184u,5225179u);r4=p;pc=t;goto out;}
L4fbae0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fbaeb;
L4fbae4:steps+=3;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5225152u;goto out_flags;}goto L4fbac0;}
L4fbaeb:steps+=3;
r0=LD(u32,4,(28u+r4),5225195u);
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fbaf8;
L4fbaf3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5225208u,5225203u);r4=p;pc=t;goto out;}
L4fbaf8:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),5225208u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fbb03;
L4fbafe:steps+=1;
ST(u8,1,(22u+r4),0u,5225214u);
L4fbb03:steps+=5;
{u32 x=LD(u32,4,(32u+r4),5225219u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5225219u);}
{u32 x=LD(u32,4,(36u+r4),5225224u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5225224u);}
r6=LD(u32,4,(32u+r4),5225229u);
r5=LD(u32,4,(52u+r4),5225233u);
{if(steps>=X->end){pc=5224994u;goto out_flags;}goto L4fba22;}
L4fbb1a:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(22u+r4),5225242u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(44u+r3),5225246u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L4fbe4a;
L4fbb27:steps+=2;
r0=(180u+r4);
{u32 t=5222704u,p=r4-4;ST(u32,4,p,5225267u,5225262u);r4=p;pc=t;goto out;}
L4fbb33:steps+=9;
r5=LD(u32,4,(40u+r4),5225267u);
ST(u32,4,(4304u+r4),0u,5225271u);
r7=LD(u32,4,(52u+r5),5225282u);
r2=LD(u32,4,(4u+r7),5225285u);
r6=(48u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5225291u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5225292u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5225293u);r4=p;}
{u32 t=5297072u,p=r4-4;ST(u32,4,p,5225299u,5225294u);r4=p;pc=t;goto out;}
L4fbb53:steps+=3;
r1=r6;
r3=r0;
{u32 t=5297232u,p=r4-4;ST(u32,4,p,5225308u,5225303u);r4=p;pc=t;goto out;}
L4fbb5c:steps+=6;
ST(u32,4,(4u+r7),r3,5225308u);
r0=LD(u32,4,(4u+r3),5225311u);
r1=(180u+r4);
ST(u32,4,(0u+r0),r3,5225321u);
ST(u32,4,(4304u+r4),4294967295u,5225323u);
{u32 t=5222928u,p=r4-4;ST(u32,4,p,5225339u,5225334u);r4=p;pc=t;goto out;}
L4fbb7b:steps+=4;
r0=LD(u32,4,(4u+r6),5225339u);
r7=LD(u32,4,(4u+r0),5225342u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fbb8a;
L4fbb85:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5225354u,5225349u);r4=p;pc=t;goto out;}
L4fbb8a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5225354u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fbb94;
L4fbb8f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5225364u,5225359u);r4=p;pc=t;goto out;}
L4fbb94:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225364u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225364u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(52u+r4),5225366u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5225370u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225370u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5225375u;if(X->exec(X->cpu,30,67216238182460ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225375u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r7),r2,5225379u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5225382u;if(X->exec(X->cpu,4,67491116089408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225382u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225385u;if(X->exec(X->cpu,30,67216238182468ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225385u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225389u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5225389u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225391u;if(X->exec(X->cpu,24,67491116089408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225391u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225394u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225394u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4fbc0d;
L4fbbb9:steps+=3;
r0=LD(u32,4,(73888u+r2),5225401u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fbbc8;
L4fbbc3:steps+=2;
{u32 x=LD(u32,4,(24u+r5),5225411u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fbc0d;
L4fbbc8:steps+=2;
r1=(73824u+r2);
{u32 t=5277040u,p=r4-4;ST(u32,4,p,5225427u,5225422u);r4=p;pc=t;goto out;}
L4fbbd3:steps+=5;
ST(u32,4,(16u+r7),r0,5225427u);
r0=(64u+r2);
ST(u8,1,(20u+r7),0u,5225433u);
r1=(24u+r7);
r2=256u;
L4fbbe5:steps+=12;
r6=LD(u32,4,(0u+r0),5225445u);
ST(u32,4,(0u+r1),r6,5225447u);
r6=LD(u32,4,(4u+r0),5225449u);
ST(u32,4,(4u+r1),r6,5225452u);
r6=LD(u32,4,(8u+r0),5225455u);
ST(u32,4,(8u+r1),r6,5225458u);
r6=LD(u32,4,(12u+r0),5225461u);
ST(u32,4,(12u+r1),r6,5225464u);
{u32 x=r0,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=5225445u;goto out_flags;}goto L4fbbe5;}
L4fbc08:steps+=1;
goto L4fbdba;
L4fbc0d:steps+=6;
r2=LD(u32,4,(73888u+r2),5225485u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5225491u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225491u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5225495u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225495u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r2,5225497u);
if(zf)goto L4fbc31;
L4fbc1f:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225503u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225503u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225507u;if(X->exec(X->cpu,5,67216238182460ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225507u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225511u;if(X->exec(X->cpu,17,67422396612632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225511u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225514u;if(X->exec(X->cpu,27,67491116089408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225514u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225517u;if(X->exec(X->cpu,5,67216238182468ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225517u;}LOAD_REGS;LOAD_FLAGS;
L4fbc31:steps+=2;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,5225521u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5225528u,5225523u);r4=p;pc=t;goto out;}
L4fbc38:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r4),r0,5225531u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4304u+r4),1u,5225537u);
if(zf)goto L4fbc61;
L4fbc4e:steps+=5;
r1=LD(u32,4,(20u+r5),5225550u);
r2=LD(u32,4,(88u+r1),5225553u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5225556u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5225557u);r4=p;}
{u32 t=5232960u,p=r4-4;ST(u32,4,p,5225563u,5225558u);r4=p;pc=t;goto out;}
L4fbc5b:steps+=2;
ST(u32,4,(24u+r4),r0,5225563u);
goto L4fbc69;
L4fbc61:steps+=1;
ST(u32,4,(24u+r4),0u,5225569u);
L4fbc69:steps+=10;
r3=LD(u32,4,(52u+r4),5225577u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5225581u;if(X->exec(X->cpu,4,67216238182468ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225581u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4304u+r4),4294967295u,5225587u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5225598u;if(X->exec(X->cpu,4,67216238182460ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225598u;}LOAD_REGS;LOAD_FLAGS;
r6=(24u+r7);
ST(u32,4,(36u+r4),r5,5225605u);
ST(u32,4,(44u+r4),r6,5225609u);
{u32 x=r3,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),256u,5225616u);
L4fbc98:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225624u;if(X->exec(X->cpu,17,66872640798724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225624u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225627u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225627u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225629u;if(X->exec(X->cpu,20,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225629u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5225636u,5225631u);r4=p;pc=t;goto out;}
L4fbca4:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225636u;if(X->exec(X->cpu,17,66872640798720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225636u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(28u+r4),r0,5225638u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5225642u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225642u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225644u;if(X->exec(X->cpu,20,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225644u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5225651u,5225646u);r4=p;pc=t;goto out;}
L4fbcb3:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r5,5225653u);
ST(u32,4,(4u+r6),r1,5225655u);
r1=LD(u32,4,(28u+r4),5225658u);
{u32 x=r1,y=(LD(u32,4,(36u+r4),5225662u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,5225666u);
ST(u32,4,(12u+r6),r1,5225669u);
if(((sf^of)|zf))goto L4fbcce;
L4fbcca:steps+=1;
ST(u32,4,(36u+r4),r1,5225674u);
L4fbcce:steps+=5;
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(32u+r4),5225689u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5225689u);}
if(!zf){if(steps>=X->end){pc=5225624u;goto out_flags;}goto L4fbc98;}
L4fbce0:steps+=12;
r6=LD(u32,4,(24u+r4),5225696u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5225700u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225700u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(36u+r4),5225702u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5225706u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225706u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r7),r6,5225708u);
ST(u8,1,(20u+r7),1u,5225711u);
r2=LD(u32,4,(0u+r6),5225715u);
r2=LD(u32,4,(120u+r2),5225717u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5225720u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5225721u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5225726u,5225724u);r4=p;pc=t;goto out;}
L4fbcfe:steps+=4;
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5225730u);r4=p;}
r1=r6;
{u32 t=5191296u,p=r4-4;ST(u32,4,p,5225738u,5225733u);r4=p;pc=t;goto out;}
L4fbd0a:steps+=8;
r0=LD(u32,4,(52u+r4),5225738u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(73824u+r0);
ST(u32,4,(4304u+r4),2u,5225751u);
r3=LD(u32,4,(44u+r4),5225762u);
ST(u32,4,(24u+r4),r1,5225766u);
r7=(64u+r0);
r5=256u;
L4fbd32:steps+=1;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,5225783u,5225778u);r4=p;pc=t;goto out;}
L4fbd37:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fbd51;
L4fbd3b:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5225787u);r4=p;}
{u32 t=5277040u,p=r4-4;ST(u32,4,p,5225793u,5225788u);r4=p;pc=t;goto out;}
L4fbd41:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5225793u);r4=p;}
r0=r3;
r1=(84u+r4);
{u32 t=5198144u,p=r4-4;ST(u32,4,p,5225805u,5225800u);r4=p;pc=t;goto out;}
L4fbd4d:steps+=1;
r1=LD(u32,4,(24u+r4),5225805u);
L4fbd51:steps+=4;
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=5225778u;goto out_flags;}goto L4fbd32;}
L4fbd5f:steps+=3;
r1=LD(u32,4,(40u+r4),5225823u);
{u32 x=LD(u8,1,(72u+r1),5225827u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fbd8e;
L4fbd69:steps+=6;
r2=LD(u32,4,(0u+r6),5225833u);
r7=LD(u32,4,(40u+r6),5225835u);
r0=LD(u32,4,(124u+r2),5225838u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(36u+r6),5225841u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5225849u,5225847u);r4=p;pc=t;goto out;}
L4fbd79:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4fbd8e;
L4fbd7d:steps+=1;
r1=(0u+r1);
L4fbd80:steps+=4;
{u32 x=LD(u32,4,(0u+r0),5225856u),y=(16777215u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5225856u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5225856u;goto out_flags;}goto L4fbd80;}
L4fbd8e:steps+=4;
r2=LD(u32,4,(0u+r6),5225870u);
r0=LD(u32,4,(136u+r2),5225872u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5225882u,5225880u);r4=p;pc=t;goto out;}
L4fbd9a:steps+=3;
r1=(76u+r4);
ST(u32,4,(4304u+r4),4294967295u,5225886u);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5225902u,5225897u);r4=p;pc=t;goto out;}
L4fbdae:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225902u;if(X->exec(X->cpu,4,67216238182468ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225902u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225906u;if(X->exec(X->cpu,4,67216238182460ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225906u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u32,4,(40u+r4),5225910u);
L4fbdba:steps+=6;
r6=LD(u32,4,(52u+r4),5225914u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5225918u;if(X->exec(X->cpu,17,67697274593452ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225918u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5225927u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225927u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225929u;if(X->exec(X->cpu,20,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225929u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5225936u,5225931u);r4=p;pc=t;goto out;}
L4fbdd0:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r5),5225936u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4fbdd8;
L4fbdd5:steps+=1;
ST(u32,4,(4u+r5),r0,5225941u);
L4fbdd8:steps+=4;
r0=LD(u32,4,(73900u+r6),5225944u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,5225952u);
if(zf)goto L4fbdec;
L4fbde6:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225958u;if(X->exec(X->cpu,17,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225958u;}LOAD_REGS;LOAD_FLAGS;
goto L4fbdf2;
L4fbdec:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225964u;if(X->exec(X->cpu,17,67697274593456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225964u;}LOAD_REGS;LOAD_FLAGS;
L4fbdf2:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225970u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225970u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225972u;if(X->exec(X->cpu,20,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225972u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5225979u,5225974u);r4=p;pc=t;goto out;}
L4fbdfb:steps+=2;
{u32 x=r0,y=(LD(u32,4,(12u+r5),5225979u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4fbe03;
L4fbe00:steps+=1;
ST(u32,4,(12u+r5),r0,5225984u);
L4fbe03:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225987u;if(X->exec(X->cpu,17,67697274593448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225987u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225993u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225993u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5225995u;if(X->exec(X->cpu,20,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5225995u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5226002u,5225997u);r4=p;pc=t;goto out;}
L4fbe12:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(23u+r4),5226002u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fbe1f;
L4fbe1a:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8u+r5),5226010u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4fbe22;
L4fbe1f:steps+=1;
ST(u32,4,(8u+r5),r0,5226015u);
L4fbe22:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5226018u;if(X->exec(X->cpu,17,67697274593460ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5226018u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5226024u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5226024u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5226026u;if(X->exec(X->cpu,61,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5226026u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5226033u,5226028u);r4=p;pc=t;goto out;}
L4fbe31:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fbe3a;
L4fbe35:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r5),5226037u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4fbe3d;
L4fbe3a:steps+=1;
ST(u32,4,(16u+r5),r0,5226042u);
L4fbe3d:steps+=3;
r3=LD(u32,4,(40u+r4),5226045u);
r5=LD(u32,4,(52u+r4),5226049u);
ST(u8,1,(23u+r4),0u,5226053u);
L4fbe4a:steps+=3;
r1=LD(u32,4,(56u+r4),5226058u);
{u32 x=r5,y=(LD(u32,4,(4u+r1),5226062u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fbe58;
L4fbe53:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5226072u,5226067u);r4=p;pc=t;goto out;}
L4fbe58:steps+=3;
r5=LD(u32,4,(0u+r5),5226072u);
r6=LD(u32,4,(56u+r4),5226075u);
{if(steps>=X->end){pc=5224680u;goto out_flags;}goto L4fb8e8;}
L4fbe64:steps+=10;
r1=LD(u32,4,(4296u+r4),5226084u);
ST(u32,4,(0u+X->fs),r1,5226091u);
{u32 x=LD(u32,4,r4,5226098u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5226099u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5226100u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5226101u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5226102u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5226105u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5226106u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fbe80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5226112u:goto L4fbe80;
case 5226143u:goto L4fbe9f;
case 5226146u:goto L4fbea2;
case 5226148u:goto L4fbea4;
case 5226153u:goto L4fbea9;
case 5226159u:goto L4fbeaf;
case 5226164u:goto L4fbeb4;
case 5226167u:goto L4fbeb7;
case 5226193u:goto L4fbed1;
case 5226211u:goto L4fbee3;
case 5226225u:goto L4fbef1;
default:goto out_flags;}
L4fbe80:steps+=13;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5226115u);r4=p;}
r5=LD(u32,4,(16u+r4),5226116u);
r0=LD(u32,4,(20u+r5),5226120u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5226123u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5226124u);r4=p;}
r7=r1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,5226133u);
ST(u8,1,(16u+r4),((r1>>0)&255u),5226137u);
if(((sf^of)|zf))goto L4fbef1;
L4fbe9f:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5226143u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4fbea2:steps+=1;
if((cf|zf))goto L4fbea9;
L4fbea4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5226153u,5226148u);r4=p;pc=t;goto out;}
L4fbea9:steps+=2;
{u32 x=LD(u32,4,(24u+r5),5226153u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fbeb4;
L4fbeaf:steps+=2;
r0=LD(u32,4,(4u+r5),5226159u);
goto L4fbeb7;
L4fbeb4:steps+=1;
r0=(4u+r5);
L4fbeb7:steps+=10;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r6<<0)),5226167u)))<<0)&255u);
r1=LD(u32,4,(20u+r4),5226170u);
r0=LD(u32,4,(0u+r7),5226174u);
r0=LD(u32,4,(36u+r0),5226176u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5226179u);
r2=LD(u32,4,(28u+r4),5226183u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5226187u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5226188u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5226193u,5226191u);r4=p;pc=t;goto out;}
L4fbed1:steps+=6;
{u32 x=LD(u32,4,(16u+r4),5226193u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5226193u);}
r0=LD(u32,4,(20u+r5),5226197u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(20u+r4),((r3>>0)&255u),5226205u);
if((sf^of)){if(steps>=X->end){pc=5226146u;goto out_flags;}goto L4fbea2;}
L4fbee3:steps+=7;
r0=LD(u32,4,(16u+r4),5226211u);
{u32 x=LD(u32,4,r4,5226215u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5226216u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5226217u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5226218u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5226222u);r4+=8;goto out;}
L4fbef1:steps+=6;
{u32 x=LD(u32,4,r4,5226225u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5226226u);r4+=4;r6=x;}
r0=r1;
{u32 x=LD(u32,4,r4,5226229u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5226233u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fbf00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5226240u:goto L4fbf00;
case 5226261u:goto L4fbf15;
case 5226300u:goto L4fbf3c;
case 5226307u:goto L4fbf43;
case 5226320u:goto L4fbf50;
case 5226334u:goto L4fbf5e;
case 5226339u:goto L4fbf63;
case 5226353u:goto L4fbf71;
case 5226358u:goto L4fbf76;
case 5226363u:goto L4fbf7b;
case 5226391u:goto L4fbf97;
case 5226409u:goto L4fbfa9;
case 5226421u:goto L4fbfb5;
case 5226466u:goto L4fbfe2;
case 5226468u:goto L4fbfe4;
case 5226497u:goto L4fc001;
case 5226505u:goto L4fc009;
case 5226551u:goto L4fc037;
case 5226553u:goto L4fc039;
case 5226557u:goto L4fc03d;
case 5226559u:goto L4fc03f;
case 5226571u:goto L4fc04b;
case 5226575u:goto L4fc04f;
case 5226584u:goto L4fc058;
case 5226589u:goto L4fc05d;
case 5226600u:goto L4fc068;
default:goto out_flags;}
L4fbf00:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5226240u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5226249u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5226250u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5226251u);r4=p;}
r7=r1;
r0=LD(u32,4,(0u+r7),5226254u);
r2=LD(u32,4,(88u+r0),5226256u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5226261u,5226259u);r4=p;pc=t;goto out;}
L4fbf15:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5226261u;if(X->exec(X->cpu,17,67972152426520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5226261u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(8u+r5),5226264u);
r0=LD(u32,4,(20u+r7),5226268u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5226271u;if(X->exec(X->cpu,27,68040871903296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5226271u;}LOAD_REGS;LOAD_FLAGS;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(12u+r5),5226274u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(96u+r1+(r0<<0)),5226279u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5226283u;if(X->exec(X->cpu,5,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5226283u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r4),0u,5226287u);
ST(u8,1,(8u+r5),((r2>>0)&255u),5226295u);
if(zf)goto L4fbf43;
L4fbf3c:steps+=2;
r1=((r3>>0)&255u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(96u+r1+(r0<<0)),5226303u)))<<0)&255u);
L4fbf43:steps+=4;
r2=LD(u32,4,(52u+r7),5226307u);
r0=LD(u32,4,(0u+r2),5226310u);
ST(u32,4,(28u+r4),r0,5226312u);
r4=(0u+r4);
L4fbf50:steps+=5;
r1=LD(u32,4,(52u+r7),5226320u);
r6=(48u+r7);
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r1,5226328u);
if(zf)goto L4fbf63;
L4fbf5e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5226339u,5226334u);r4=p;pc=t;goto out;}
L4fbf63:steps+=3;
r0=LD(u32,4,(28u+r4),5226339u);
{u32 x=r0,y=(LD(u32,4,(36u+r4),5226343u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fc068;
L4fbf71:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r6),5226353u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fbf7b;
L4fbf76:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5226363u,5226358u);r4=p;pc=t;goto out;}
L4fbf7b:steps+=8;
r2=LD(u32,4,(28u+r4),5226363u);
r0=LD(u32,4,(12u+r2),5226367u);
r1=LD(u32,4,(73888u+r0),5226370u);
r6=LD(u8,1,(8u+r5),5226376u);
ST(u32,4,(20u+r4),r1,5226380u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r6+(r6<<3));
if(!zf)goto L4fbfe4;
L4fbf97:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5226394u;if(X->exec(X->cpu,17,352187318616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5226394u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5226401u;if(X->exec(X->cpu,27,68040871903296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5226401u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5226409u,5226404u);r4=p;pc=t;goto out;}
L4fbfa9:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5226411u);
if(zf)goto L4fc03d;
L4fbfb5:steps+=12;
r2=LD(u32,4,(28u+r4),5226421u);
r0=LD(u32,4,(12u+r2),5226425u);
r1=((r3>>0)&255u);
r1=(0u+r1+(r1<<3));
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)(i32)(i8)(LD(u8,1,(88u+r1+(r6<<0)),5226439u));
{u32 x=r2,y=(LD(u32,4,(73876u+r0),5226444u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r2,5226450u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5226454u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5226454u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5226458u;if(X->exec(X->cpu,27,68040871903296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5226458u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5226466u,5226461u);r4=p;pc=t;goto out;}
L4fbfe2:steps+=1;
goto L4fc03f;
L4fbfe4:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5226468u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5226468u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5226475u;if(X->exec(X->cpu,17,352187318616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5226475u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5226482u;if(X->exec(X->cpu,4,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5226482u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5226486u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5226486u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5226488u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5226488u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5226490u;if(X->exec(X->cpu,20,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5226490u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5226497u,5226492u);r4=p;pc=t;goto out;}
L4fc001:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5226499u);
if(zf)goto L4fc039;
L4fc009:steps+=13;
r2=LD(u32,4,(28u+r4),5226505u);
r0=LD(u32,4,(12u+r2),5226509u);
r1=((r3>>0)&255u);
r1=(0u+r1+(r1<<3));
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)(i32)(i8)(LD(u8,1,(88u+r1+(r6<<0)),5226523u));
{u32 x=r2,y=(LD(u32,4,(73876u+r0),5226528u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r2,5226534u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5226538u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5226538u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5226542u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5226542u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5226544u;if(X->exec(X->cpu,49,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5226544u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5226551u,5226546u);r4=p;pc=t;goto out;}
L4fc037:steps+=1;
goto L4fc03f;
L4fc039:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5226553u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5226553u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5226555u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5226555u;}LOAD_REGS;LOAD_FLAGS;
L4fc03d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4fc03f:steps+=4;
r1=LD(u32,4,(16u+r4),5226559u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r4),5226565u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4fc04f;
L4fc04b:steps+=1;
ST(u32,4,(12u+r4),r0,5226571u);
L4fc04f:steps+=3;
r6=LD(u32,4,(28u+r4),5226575u);
{u32 x=r6,y=(LD(u32,4,(52u+r7),5226579u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fc05d;
L4fc058:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5226589u,5226584u);r4=p;pc=t;goto out;}
L4fc05d:steps+=3;
r2=LD(u32,4,(0u+r6),5226589u);
ST(u32,4,(28u+r4),r2,5226591u);
{if(steps>=X->end){pc=5226320u;goto out_flags;}goto L4fbf50;}
L4fc068:steps+=7;
r0=LD(u32,4,(12u+r4),5226600u);
{u32 x=LD(u32,4,r4,5226604u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5226605u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5226606u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5226609u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5226610u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fc080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5226624u:goto L4fc080;
case 5226638u:goto L4fc08e;
default:goto out_flags;}
L4fc080:steps+=6;
r0=LD(u32,4,(0u+r1),5226624u);
r2=LD(u32,4,(4u+r4),5226626u);
r0=LD(u32,4,(36u+r0),5226630u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5226633u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5226635u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5226638u,5226636u);r4=p;pc=t;goto out;}
L4fc08e:steps+=1;
{pc=LD(u32,4,r4,5226638u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fc0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5226672u:goto L4fc0b0;
case 5226744u:goto L4fc0f8;
case 5226786u:goto L4fc122;
case 5226807u:goto L4fc137;
case 5226815u:goto L4fc13f;
case 5226825u:goto L4fc149;
case 5226827u:goto L4fc14b;
case 5226836u:goto L4fc154;
case 5226847u:goto L4fc15f;
case 5226854u:goto L4fc166;
case 5226863u:goto L4fc16f;
case 5226873u:goto L4fc179;
case 5226884u:goto L4fc184;
case 5226915u:goto L4fc1a3;
case 5226917u:goto L4fc1a5;
case 5226923u:goto L4fc1ab;
case 5226927u:goto L4fc1af;
case 5226932u:goto L4fc1b4;
case 5226936u:goto L4fc1b8;
case 5226945u:goto L4fc1c1;
case 5226949u:goto L4fc1c5;
case 5226951u:goto L4fc1c7;
case 5226981u:goto L4fc1e5;
case 5226992u:goto L4fc1f0;
case 5226997u:goto L4fc1f5;
case 5227001u:goto L4fc1f9;
case 5227007u:goto L4fc1ff;
case 5227009u:goto L4fc201;
case 5227024u:goto L4fc210;
case 5227056u:goto L4fc230;
case 5227070u:goto L4fc23e;
case 5227075u:goto L4fc243;
case 5227085u:goto L4fc24d;
case 5227090u:goto L4fc252;
case 5227095u:goto L4fc257;
case 5227111u:goto L4fc267;
case 5227127u:goto L4fc277;
case 5227153u:goto L4fc291;
case 5227218u:goto L4fc2d2;
case 5227246u:goto L4fc2ee;
case 5227274u:goto L4fc30a;
case 5227313u:goto L4fc331;
case 5227335u:goto L4fc347;
case 5227347u:goto L4fc353;
case 5227381u:goto L4fc375;
case 5227387u:goto L4fc37b;
case 5227389u:goto L4fc37d;
case 5227397u:goto L4fc385;
case 5227406u:goto L4fc38e;
case 5227459u:goto L4fc3c3;
case 5227505u:goto L4fc3f1;
case 5227513u:goto L4fc3f9;
case 5227567u:goto L4fc42f;
case 5227614u:goto L4fc45e;
case 5227622u:goto L4fc466;
case 5227680u:goto L4fc4a0;
case 5227721u:goto L4fc4c9;
case 5227726u:goto L4fc4ce;
case 5227792u:goto L4fc510;
case 5227841u:goto L4fc541;
case 5227846u:goto L4fc546;
case 5227881u:goto L4fc569;
case 5227994u:goto L4fc5da;
case 5228002u:goto L4fc5e2;
case 5228016u:goto L4fc5f0;
case 5228021u:goto L4fc5f5;
case 5228043u:goto L4fc60b;
case 5228058u:goto L4fc61a;
case 5228063u:goto L4fc61f;
case 5228070u:goto L4fc626;
case 5228118u:goto L4fc656;
case 5228128u:goto L4fc660;
case 5228136u:goto L4fc668;
case 5228156u:goto L4fc67c;
case 5228160u:goto L4fc680;
case 5228172u:goto L4fc68c;
case 5228177u:goto L4fc691;
case 5228188u:goto L4fc69c;
case 5228192u:goto L4fc6a0;
case 5228225u:goto L4fc6c1;
case 5228232u:goto L4fc6c8;
case 5228239u:goto L4fc6cf;
case 5228244u:goto L4fc6d4;
case 5228251u:goto L4fc6db;
case 5228287u:goto L4fc6ff;
case 5228297u:goto L4fc709;
case 5228304u:goto L4fc710;
case 5228311u:goto L4fc717;
case 5228321u:goto L4fc721;
case 5228327u:goto L4fc727;
case 5228366u:goto L4fc74e;
case 5228372u:goto L4fc754;
case 5228420u:goto L4fc784;
case 5228428u:goto L4fc78c;
case 5228439u:goto L4fc797;
case 5228443u:goto L4fc79b;
case 5228461u:goto L4fc7ad;
case 5228472u:goto L4fc7b8;
case 5228482u:goto L4fc7c2;
case 5228493u:goto L4fc7cd;
default:goto out_flags;}
L4fc0b0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5226672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5226678u);r4=p;}
{u32 x=7829688u,p=r4-4;ST(u32,4,p,x,5226680u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5226685u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5226691u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5226695u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5226696u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5226697u);r4=p;}
r0=LD(u32,4,(8474856u),5226698u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5226705u);r4=p;}
r0=(128u+r4);
ST(u32,4,(0u+X->fs),r0,5226713u);
r6=r1;
ST(u32,4,(44u+r4),r6,5226721u);
{u32 x=8547936u,p=r4-4;ST(u32,4,p,x,5226725u);r4=p;}
ST(u32,4,(76u+r4),8547936u,5226730u);
{u32 t=LD(u32,4,(7962788u),5226738u),p=r4-4;ST(u32,4,p,5226744u,5226738u);r4=p;pc=t;goto out;}
L4fc0f8:steps+=12;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(136u+r4),r3,5226748u);
r1=256u;
r7=8540784u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5226765u;if(X->exec(X->cpu,33,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 5226765u;}LOAD_REGS;LOAD_FLAGS;
r1=256u;
r7=8541816u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5226777u;if(X->exec(X->cpu,33,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 5226777u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(32u+r5),5226779u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fc14b;
L4fc122:steps+=8;
r1=LD(u32,4,(4u+r7),5226786u);
r0=LD(u32,4,(0u+r1),5226789u);
ST(u32,4,(0u+r1),r1,5226791u);
r1=LD(u32,4,(4u+r7),5226793u);
ST(u32,4,(4u+r1),r1,5226796u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5226799u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r7),r3,5226802u);
if(zf)goto L4fc14b;
L4fc137:steps+=3;
r3=LD(u32,4,(0u+r0),5226807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5226809u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5226815u,5226810u);r4=p;pc=t;goto out;}
L4fc13f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(LD(u32,4,(4u+r7),5226818u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(!zf){if(steps>=X->end){pc=5226807u;goto out_flags;}goto L4fc137;}
L4fc149:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4fc14b:steps+=3;
r0=LD(u32,4,(20u+r6),5226827u);
{u32 x=LD(u8,1,(80u+r0),5226830u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fc166;
L4fc154:steps+=3;
r0=LD(u32,4,(36u+r5),5226836u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fc7c2;
L4fc15f:steps+=2;
ST(u32,4,(0u+r0),r3,5226847u);
goto L4fc7c2;
L4fc166:steps+=4;
r2=LD(u32,4,(0u+r6),5226854u);
r0=LD(u32,4,(88u+r2),5226856u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5226863u,5226861u);r4=p;pc=t;goto out;}
L4fc16f:steps+=3;
r7=LD(u32,4,(8u+r5),5226863u);
r1=r7;
{u32 t=5192016u,p=r4-4;ST(u32,4,p,5226873u,5226868u);r4=p;pc=t;goto out;}
L4fc179:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5226873u);r4=p;}
ST(u8,1,(72u+r4),((r0>>0)&255u),5226875u);
{u32 t=5192000u,p=r4-4;ST(u32,4,p,5226884u,5226879u);r4=p;pc=t;goto out;}
L4fc184:steps+=9;
r2=LD(u32,4,(12u+r5),5226884u);
ST(u32,4,(32u+r4),r3,5226887u);
r3=LD(u32,4,(20u+r5),5226891u);
r0=LD(u32,4,(20u+r3),5226894u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,5226901u);
ST(u32,4,(28u+r4),r1,5226905u);
if((cf|zf))goto L4fc6c8;
L4fc1a3:steps+=1;
goto L4fc1ab;
L4fc1a5:steps+=2;
r1=LD(u32,4,(28u+r4),5226917u);
r3=r2;
L4fc1ab:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4fc1b8;
L4fc1af:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5226932u,5226927u);r4=p;pc=t;goto out;}
L4fc1b4:steps+=1;
r1=LD(u32,4,(28u+r4),5226932u);
L4fc1b8:steps+=3;
{u32 x=LD(u32,4,(24u+r3),5226936u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4u+r3);
if(cf)goto L4fc1c5;
L4fc1c1:steps+=2;
r0=LD(u32,4,(0u+r7),5226945u);
goto L4fc1c7;
L4fc1c5:steps+=1;
r0=r7;
L4fc1c7:steps+=9;
r2=LD(u8,1,(0u+r0+(r1<<0)),5226951u);
r0=LD(u32,4,(20u+r6),5226955u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(96u+r2+(r0<<0)),5226958u)))<<0)&255u);
r0=LD(u32,4,(20u+r3),5226962u);
ST(u8,1,(19u+r4),((r2>>0)&255u),5226965u);
r2=(4294967295u+r0);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(18u+r4),0u,5226974u);
if(!cf)goto L4fc210;
L4fc1e5:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r1,5226986u);
if((cf|zf))goto L4fc1f9;
L4fc1f0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5226997u,5226992u);r4=p;pc=t;goto out;}
L4fc1f5:steps+=1;
r1=LD(u32,4,(56u+r4),5226997u);
L4fc1f9:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5227001u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fc201;
L4fc1ff:steps+=1;
r7=LD(u32,4,(0u+r7),5227007u);
L4fc201:steps+=4;
r0=LD(u8,1,(0u+r1+(r7<<0)),5227009u);
r1=LD(u32,4,(20u+r6),5227013u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(96u+r0+(r1<<0)),5227016u)))<<0)&255u);
ST(u8,1,(18u+r4),((r2>>0)&255u),5227020u);
L4fc210:steps+=9;
r0=LD(u32,4,(20u+r4),5227024u);
r1=LD(u32,4,(52u+r6),5227028u);
r7=LD(u32,4,(0u+r1),5227031u);
ST(u32,4,(48u+r4),r0,5227033u);
r0=LD(u32,4,(32u+r4),5227037u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(8548048u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5227049u);
r1=(0u+r1);
L4fc230:steps+=5;
r2=LD(u32,4,(52u+r6),5227056u);
r3=(48u+r6);
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r2,5227064u);
if(zf)goto L4fc243;
L4fc23e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5227075u,5227070u);r4=p;pc=t;goto out;}
L4fc243:steps+=2;
{u32 x=r7,y=(LD(u32,4,(80u+r4),5227075u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fc6a0;
L4fc24d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5227085u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fc257;
L4fc252:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5227095u,5227090u);r4=p;pc=t;goto out;}
L4fc257:steps+=5;
r0=LD(u32,4,(12u+r7),5227095u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5227098u;if(X->exec(X->cpu,4,67765993996352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5227098u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(73888u+r0),5227101u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fc277;
L4fc267:steps+=6;
r0=LD(u32,4,(24u+r6),5227111u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5227115u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5227115u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(56u+r4),r0,5227117u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5227121u;if(X->exec(X->cpu,17,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5227121u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5227125u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5227125u;}LOAD_REGS;LOAD_FLAGS;
L4fc277:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5227127u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5227127u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u8,1,(19u+r4),5227129u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5227134u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5227134u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(52u+r4),r6,5227136u);
r6=(0u+r6+(r6<<3));
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5227146u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5227146u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4fc2ee;
L4fc291:steps+=15;
r0=LD(u32,4,(12u+r7),5227153u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5227156u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5227156u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(80u+r0+(r6<<0)),5227158u);
{u32 x=r1,y=(LD(u32,4,(73868u+r0),5227162u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(84u+r0+(r6<<0)),5227168u);
{u32 x=r3,y=(LD(u32,4,(73892u+r0),5227172u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(20u+r4),5227178u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(LD(u32,4,(73872u+r0),5227182u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(40u+r4),r1,5227188u);
r1=LD(u32,4,(344u+r0+(r6<<0)),5227192u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(18u+r4),5227199u)))<<0)&255u);
{u32 x=r3,y=(LD(u32,4,(16u+r5),5227203u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r1,5227208u);
if(zf)goto L4fc37d;
L4fc2d2:steps+=7;
r1=LD(u32,4,(12u+r7),5227218u);
r2=((r0>>0)&255u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(u32)(i32)(i8)(LD(u8,1,(88u+r2+(r6<<0)),5227226u));
{u32 x=r0,y=(LD(u32,4,(73876u+r1),5227231u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5227237u);
goto L4fc385;
L4fc2ee:steps+=7;
r3=LD(u32,4,(12u+r7),5227246u);
r0=LD(u32,4,(80u+r3+(r6<<0)),5227249u);
{u32 x=r0,y=(LD(u32,4,(73868u+r3),5227253u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5227259u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5227263u;if(X->exec(X->cpu,17,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5227263u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5227267u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5227267u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5227274u,5227269u);r4=p;pc=t;goto out;}
L4fc30a:steps+=9;
r1=LD(u32,4,(73892u+r3),5227274u);
{u32 x=r1,y=(LD(u32,4,(84u+r3+(r6<<0)),5227280u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),5227284u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(73872u+r3),5227288u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r0,5227294u);
ST(u32,4,(56u+r4),r1,5227298u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5227302u;if(X->exec(X->cpu,17,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5227302u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5227306u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5227306u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5227313u,5227308u);r4=p;pc=t;goto out;}
L4fc331:steps+=6;
r3=LD(u32,4,(16u+r5),5227313u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(12u+r7),5227318u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5227321u;if(X->exec(X->cpu,17,26465588478296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5227321u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5227328u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5227328u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5227335u,5227330u);r4=p;pc=t;goto out;}
L4fc347:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(18u+r4),5227335u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r0,5227341u);
if(zf)goto L4fc37b;
L4fc353:steps+=9;
r0=LD(u32,4,(12u+r7),5227347u);
r2=((r1>>0)&255u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(u32)(i32)(i8)(LD(u8,1,(88u+r2+(r6<<0)),5227355u));
{u32 x=r1,y=(LD(u32,4,(73876u+r0),5227360u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,5227366u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5227370u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5227370u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5227374u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5227374u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5227381u,5227376u);r4=p;pc=t;goto out;}
L4fc375:steps+=2;
ST(u32,4,(24u+r4),r0,5227381u);
goto L4fc385;
L4fc37b:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5227387u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5227387u;}LOAD_REGS;LOAD_FLAGS;
L4fc37d:steps+=1;
ST(u32,4,(24u+r4),0u,5227389u);
L4fc385:steps+=2;
r0=(92u+r4);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,5227406u,5227401u);r4=p;pc=t;goto out;}
L4fc38e:steps+=16;
r0=LD(u32,4,(12u+r7),5227406u);
r1=LD(u32,4,(73792u+r0),5227409u);
r2=LD(u32,4,(24u+r5),5227415u);
r2=LD(u32,4,(0u+r2),5227418u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5227428u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5227428u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(12u+r7),5227430u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(73808u+r0),5227445u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4fc3f1;
L4fc3c3:steps+=14;
r1=LD(u32,4,(73792u+r0),5227459u);
r2=LD(u32,4,(24u+r5),5227465u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r2),5227468u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5227476u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5227476u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(12u+r7),5227480u);
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(73808u+r1),5227493u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,5227499u);
goto L4fc3f9;
L4fc3f1:steps+=1;
ST(u32,4,(92u+r4),255u,5227505u);
L4fc3f9:steps+=16;
r1=LD(u32,4,(24u+r5),5227513u);
r2=LD(u32,4,(4u+r1),5227516u);
r0=LD(u32,4,(12u+r7),5227519u);
r1=LD(u32,4,(73796u+r0),5227522u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5227536u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5227536u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(12u+r7),5227538u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(73812u+r0),5227553u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4fc45e;
L4fc42f:steps+=14;
r1=LD(u32,4,(73796u+r0),5227567u);
r2=LD(u32,4,(24u+r5),5227573u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(4u+r2),5227576u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5227585u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5227585u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(12u+r7),5227589u);
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(73812u+r1),5227602u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r0,5227608u);
goto L4fc466;
L4fc45e:steps+=1;
ST(u32,4,(96u+r4),255u,5227614u);
L4fc466:steps+=17;
r1=LD(u32,4,(24u+r5),5227622u);
r2=LD(u32,4,(8u+r1),5227625u);
r0=LD(u32,4,(12u+r7),5227628u);
r1=LD(u32,4,(73800u+r0),5227631u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(60u+r4),r2,5227640u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5227649u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5227649u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(12u+r7),5227651u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(73816u+r0),5227666u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4fc4c9;
L4fc4a0:steps+=12;
r1=LD(u32,4,(73800u+r0),5227680u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(60u+r4),5227686u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5227696u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5227696u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(12u+r7),5227698u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(73816u+r0),5227713u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4fc4ce;
L4fc4c9:steps+=1;
r1=255u;
L4fc4ce:steps+=19;
r2=LD(u32,4,(12u+r7),5227726u);
r2=LD(u32,4,(73804u+r2),5227729u);
r0=LD(u32,4,(24u+r5),5227735u);
r0=LD(u32,4,(12u+r0),5227738u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(64u+r4),r0,5227744u);
ST(u32,4,(60u+r4),r2,5227748u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5227757u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5227757u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(60u+r4),5227759u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
r0=LD(u32,4,(12u+r7),5227775u);
{u32 x=r2,y=(LD(u32,4,(73820u+r0),5227778u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4fc541;
L4fc510:steps+=14;
r2=LD(u32,4,(73804u+r0),5227792u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(64u+r4),5227798u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(64u+r4),r2,5227803u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5227812u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5227812u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5227816u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(7u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r0;
{u32 k=(31u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(12u+r7),5227830u);
{u32 x=r2,y=(LD(u32,4,(73820u+r0),5227833u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4fc546;
L4fc541:steps+=1;
r2=255u;
L4fc546:steps+=7;
r0=LD(u32,4,(12u+r7),5227846u);
r6=LD(u32,4,(348u+r6+(r0<<0)),5227849u);
{u32 x=r6,y=(LD(u32,4,(73912u+r0),5227856u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(36u+r4),5227862u);
{u32 x=r0,y=(8761040u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,5227871u);
if(!(sf^of))goto L4fc69c;
L4fc569:steps+=31;
r6=LD(u32,4,(16u+r7),5227881u);
ST(u32,4,(0u+r0),r6,5227884u);
r6=LD(u32,4,(92u+r4),5227886u);
ST(u32,4,(32u+r0),r6,5227890u);
r6=LD(u32,4,(96u+r4),5227893u);
ST(u32,4,(36u+r0),r6,5227897u);
r6=LD(u32,4,(52u+r4),5227900u);
ST(u32,4,(40u+r0),r1,5227904u);
r1=LD(u32,4,(40u+r4),5227907u);
{u32 x=LD(u32,4,(32u+r4),5227911u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5227911u);}
{u32 x=LD(u32,4,(36u+r4),5227916u),y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5227916u);}
ST(u32,4,(4u+r0),r1,5227921u);
ST(u32,4,(44u+r0),r2,5227924u);
ST(u32,4,(8u+r0),r3,5227927u);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r2=LD(u32,4,(24u+r6+(r7<<0)),5227933u);
ST(u32,4,(12u+r0),r2,5227937u);
r1=LD(u32,4,(28u+r6+(r7<<0)),5227940u);
ST(u32,4,(16u+r0),r1,5227944u);
r2=LD(u32,4,(32u+r6+(r7<<0)),5227947u);
ST(u32,4,(20u+r0),r2,5227951u);
r1=LD(u32,4,(36u+r6+(r7<<0)),5227954u);
ST(u32,4,(24u+r0),r1,5227958u);
r2=LD(u32,4,(12u+r7),5227961u);
r1=LD(u32,4,(73864u+r2),5227964u);
ST(u32,4,(28u+r0),r1,5227970u);
r1=LD(u32,4,(64u+r4),5227973u);
{u32 x=r1,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r0),0u,5227985u);
if(((sf^of)|zf))goto L4fc5e2;
L4fc5da:steps+=2;
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4fc5f0;
L4fc5e2:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(((sf^of)|zf)))<<0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4fc5f5;
L4fc5f0:steps+=1;
r1=255u;
L4fc5f5:steps+=5;
r2=LD(u32,4,(8540784u+(r1<<2)),5228021u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r1,5228030u);
r1=(8540784u+(r1<<2));
if(!zf)goto L4fc61a;
L4fc60b:steps+=4;
ST(u32,4,(0u+r1),r0,5228043u);
r1=LD(u32,4,(52u+r4),5228045u);
ST(u32,4,(8541816u+(r1<<2)),r0,5228049u);
goto L4fc61f;
L4fc61a:steps+=2;
ST(u32,4,(48u+r2),r0,5228058u);
ST(u32,4,(0u+r1),r0,5228061u);
L4fc61f:steps+=3;
r0=LD(u32,4,(32u+r5),5228063u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fc668;
L4fc626:steps+=13;
r2=LD(u32,4,(40u+r4),5228070u);
r1=LD(u32,4,(32u+r6+(r7<<0)),5228074u);
ST(u32,4,(112u+r4),r3,5228078u);
r3=LD(u32,4,(4u+r0),5228082u);
r0=LD(u32,4,(4u+r3),5228085u);
ST(u32,4,(108u+r4),r2,5228088u);
r2=LD(u32,4,(36u+r6+(r7<<0)),5228092u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5228096u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5228097u);r4=p;}
r6=(116u+r4);
ST(u32,4,(124u+r4),r1,5228102u);
ST(u32,4,(128u+r4),r2,5228106u);
{u32 t=5298160u,p=r4-4;ST(u32,4,p,5228118u,5228113u);r4=p;pc=t;goto out;}
L4fc656:steps+=3;
r1=LD(u32,4,(32u+r5),5228118u);
r6=r0;
{u32 t=5298240u,p=r4-4;ST(u32,4,p,5228128u,5228123u);r4=p;pc=t;goto out;}
L4fc660:steps+=3;
ST(u32,4,(4u+r3),r6,5228128u);
r1=LD(u32,4,(4u+r6),5228131u);
ST(u32,4,(0u+r1),r6,5228134u);
L4fc668:steps+=6;
r2=LD(u32,4,(24u+r4),5228136u);
r0=LD(u32,4,(56u+r4),5228140u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),5228146u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(48u+r4),5228150u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4fc680;
L4fc67c:steps+=1;
ST(u32,4,(48u+r4),r0,5228156u);
L4fc680:steps+=4;
r0=LD(u32,4,(44u+r4),5228160u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r0),5228167u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fc691;
L4fc68c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5228177u,5228172u);r4=p;pc=t;goto out;}
L4fc691:steps+=3;
r7=LD(u32,4,(0u+r7),5228177u);
r6=LD(u32,4,(44u+r4),5228179u);
{if(steps>=X->end){pc=5227056u;goto out_flags;}goto L4fc230;}
L4fc69c:steps+=1;
r6=LD(u32,4,(44u+r4),5228188u);
L4fc6a0:steps+=9;
r1=LD(u32,4,(48u+r4),5228192u);
r2=LD(u32,4,(20u+r5),5228196u);
r0=LD(u32,4,(20u+r2),5228199u);
ST(u32,4,(20u+r4),r1,5228202u);
r1=LD(u32,4,(28u+r4),5228206u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,5228215u);
if(cf){if(steps>=X->end){pc=5226917u;goto out_flags;}goto L4fc1a5;}
L4fc6c1:steps+=2;
r7=LD(u32,4,(8u+r5),5228225u);
r2=LD(u32,4,(20u+r4),5228228u);
L4fc6c8:steps+=3;
r0=LD(u32,4,(36u+r5),5228232u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fc6d4;
L4fc6cf:steps+=2;
{u32 x=r2,y=(LD(u32,4,(12u+r5),5228239u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5228242u);
L4fc6d4:steps+=2;
r0=r7;
{u32 t=5191952u,p=r4-4;ST(u32,4,p,5228251u,5228246u);r4=p;pc=t;goto out;}
L4fc6db:steps+=10;
r1=LD(u32,4,(0u+r0),5228251u);
r2=LD(u32,4,(4u+r0),5228253u);
ST(u32,4,(76u+r4),r1,5228256u);
r1=LD(u32,4,(8u+r0),5228260u);
ST(u32,4,(80u+r4),r2,5228263u);
r2=LD(u32,4,(12u+r0),5228267u);
r0=8541816u;
ST(u32,4,(84u+r4),r1,5228275u);
ST(u32,4,(88u+r4),r2,5228279u);
ST(u32,4,(56u+r4),r0,5228283u);
L4fc6ff:steps+=3;
r6=LD(u32,4,(0u+r0),5228287u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fc79b;
L4fc709:steps+=1;
r4=(0u+r4);
L4fc710:steps+=2;
r1=r7;
{u32 t=5191984u,p=r4-4;ST(u32,4,p,5228311u,5228306u);r4=p;pc=t;goto out;}
L4fc717:steps+=4;
r3=r0;
r0=LD(u32,4,(28u+r6),5228313u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fc727;
L4fc721:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5228321u);r4=p;}
{u32 t=5191968u,p=r4-4;ST(u32,4,p,5228327u,5228322u);r4=p;pc=t;goto out;}
L4fc727:steps+=11;
r0=LD(u32,4,(32u+r6),5228327u);
r1=LD(u32,4,(36u+r6),5228330u);
r2=LD(u32,4,(40u+r6),5228333u);
ST(u32,4,(108u+r4),r0,5228336u);
r0=LD(u32,4,(44u+r6),5228340u);
ST(u32,4,(112u+r4),r1,5228343u);
ST(u32,4,(120u+r4),r0,5228347u);
r0=(108u+r4);
r1=r7;
ST(u32,4,(116u+r4),r2,5228357u);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5228366u,5228361u);r4=p;pc=t;goto out;}
L4fc74e:steps+=3;
r0=LD(u32,4,(0u+r6),5228366u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fc784;
L4fc754:steps+=16;
r1=LD(u32,4,(12u+r6),5228372u);
r2=LD(u32,4,(16u+r6),5228375u);
ST(u32,4,(92u+r4),r1,5228378u);
r1=LD(u32,4,(20u+r6),5228382u);
ST(u32,4,(96u+r4),r2,5228385u);
r2=LD(u32,4,(24u+r6),5228389u);
ST(u32,4,(100u+r4),r1,5228392u);
r1=LD(u32,4,(8u+r6),5228396u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5228399u);r4=p;}
ST(u32,4,(108u+r4),r2,5228400u);
r2=LD(u32,4,(4u+r6),5228404u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5228407u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5228408u);r4=p;}
r0=(104u+r4);
r1=r7;
{u32 t=5196992u,p=r4-4;ST(u32,4,p,5228420u,5228415u);r4=p;pc=t;goto out;}
L4fc784:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5228420u);r4=p;}
r1=r7;
{u32 t=5191968u,p=r4-4;ST(u32,4,p,5228428u,5228423u);r4=p;pc=t;goto out;}
L4fc78c:steps+=3;
r6=LD(u32,4,(48u+r6),5228428u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5228304u;goto out_flags;}goto L4fc710;}
L4fc797:steps+=1;
r0=LD(u32,4,(56u+r4),5228439u);
L4fc79b:steps+=4;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(8542840u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r0,5228451u);
if((sf^of)){if(steps>=X->end){pc=5228287u;goto out_flags;}goto L4fc6ff;}
L4fc7ad:steps+=3;
r0=(76u+r4);
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5228472u,5228467u);r4=p;pc=t;goto out;}
L4fc7b8:steps+=3;
r0=LD(u32,4,(68u+r4),5228472u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5228476u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,5228482u,5228477u);r4=p;pc=t;goto out;}
L4fc7c2:steps+=2;
{u32 x=8547936u,p=r4-4;ST(u32,4,p,x,5228482u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5228487u),p=r4-4;ST(u32,4,p,5228493u,5228487u);r4=p;pc=t;goto out;}
L4fc7cd:steps+=9;
r1=LD(u32,4,(128u+r4),5228493u);
ST(u32,4,(0u+X->fs),r1,5228500u);
{u32 x=LD(u32,4,r4,5228507u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5228508u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5228509u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5228510u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5228513u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5228514u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fc7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5228528u:goto L4fc7f0;
case 5228569u:goto L4fc819;
default:goto out_flags;}
L4fc7f0:steps+=17;
r2=LD(u32,4,(24u+r4),5228528u);
r0=LD(u32,4,(0u+r1),5228532u);
r0=LD(u32,4,(52u+r0),5228534u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5228537u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5228539u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5228541u);r4=p;}
r2=LD(u32,4,(32u+r4),5228542u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5228546u);r4=p;}
r2=LD(u32,4,(32u+r4),5228547u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5228551u);r4=p;}
r2=LD(u32,4,(32u+r4),5228552u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5228556u);r4=p;}
r2=LD(u32,4,(32u+r4),5228557u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5228561u);r4=p;}
r2=LD(u32,4,(32u+r4),5228562u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5228566u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5228569u,5228567u);r4=p;pc=t;goto out;}
L4fc819:steps+=1;
{pc=LD(u32,4,r4,5228569u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fc820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5228576u:goto L4fc820;
case 5228619u:goto L4fc84b;
case 5228638u:goto L4fc85e;
case 5228646u:goto L4fc866;
case 5228663u:goto L4fc877;
default:goto out_flags;}
L4fc820:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5228576u);r4=p;}
{u32 x=7906283u,p=r4-4;ST(u32,4,p,x,5228578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5228583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5228589u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5228590u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5228591u);r4=p;}
r0=LD(u32,4,(8474856u),5228592u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5228599u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5228604u);
r6=r1;
{u32 x=80u,p=r4-4;ST(u32,4,p,x,5228612u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5228619u,5228614u);r4=p;pc=t;goto out;}
L4fc84b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r4),r0,5228622u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5228628u);
if(zf)goto L4fc877;
L4fc85e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5228638u);r4=p;}
r1=r6;
{u32 t=5223984u,p=r4-4;ST(u32,4,p,5228646u,5228641u);r4=p;pc=t;goto out;}
L4fc866:steps+=6;
r1=LD(u32,4,(12u+r4),5228646u);
ST(u32,4,(0u+X->fs),r1,5228650u);
{u32 x=LD(u32,4,r4,5228657u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5228658u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5228662u);r4+=4;goto out;}
L4fc877:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),5228665u);
ST(u32,4,(0u+X->fs),r1,5228669u);
{u32 x=LD(u32,4,r4,5228676u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5228677u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5228681u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fc890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5228688u:goto L4fc890;
default:goto out_flags;}
L4fc890:steps+=4;
r0=LD(u32,4,(4u+r4),5228688u);
ST(u32,4,(24u+r1),r0,5228692u);
ST(u8,1,(45u+r1),0u,5228695u);
{pc=LD(u32,4,r4,5228699u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fc8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5228704u:goto L4fc8a0;
default:goto out_flags;}
L4fc8a0:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5228704u;if(X->exec(X->cpu,4,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5228704u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(45u+r1),0u,5228708u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5228712u;if(X->exec(X->cpu,5,66391604461632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5228712u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5228715u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fc8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5228720u:goto L4fc8b0;
default:goto out_flags;}
L4fc8b0:steps+=2;
r0=LD(u32,4,(24u+r1),5228720u);
{pc=LD(u32,4,r4,5228723u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fc8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5228736u:goto L4fc8c0;
default:goto out_flags;}
L4fc8c0:steps+=3;
r0=LD(u32,4,(20u+r1),5228736u);
r0=LD(u32,4,(92u+r0),5228739u);
{pc=LD(u32,4,r4,5228742u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fc8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5228752u:goto L4fc8d0;
case 5228817u:goto L4fc911;
case 5228821u:goto L4fc915;
case 5228825u:goto L4fc919;
case 5228834u:goto L4fc922;
case 5228851u:goto L4fc933;
case 5228861u:goto L4fc93d;
case 5228871u:goto L4fc947;
case 5228874u:goto L4fc94a;
case 5228876u:goto L4fc94c;
case 5228903u:goto L4fc967;
default:goto out_flags;}
L4fc8d0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5228752u);r4=p;}
{u32 x=7849192u,p=r4-4;ST(u32,4,p,x,5228754u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5228759u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5228765u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5228769u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5228776u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5228780u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5228781u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5228782u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5228783u);r4=p;}
r0=LD(u32,4,(8474856u),5228784u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5228791u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,5228796u);
r3=LD(u32,4,(68u+r4),5228802u);
r5=r1;
r0=LD(u32,4,(0u+r5),5228808u);
r2=LD(u32,4,(80u+r0),5228811u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5228814u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5228817u,5228815u);r4=p;pc=t;goto out;}
L4fc911:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fc919;
L4fc915:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L4fc94c;
L4fc919:steps+=2;
r7=(20u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5228834u,5228829u);r4=p;pc=t;goto out;}
L4fc922:steps+=6;
r0=r7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5228838u);r4=p;}
r6=(28u+r5);
ST(u32,4,(64u+r4),r3,5228842u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,5228851u,5228846u);r4=p;pc=t;goto out;}
L4fc933:steps+=3;
{u32 x=LD(u32,4,(44u+r4),5228851u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(45u+r5),((r3>>0)&255u),5228856u);
if(cf)goto L4fc94a;
L4fc93d:steps+=3;
r1=LD(u32,4,(24u+r4),5228861u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5228865u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5228871u,5228866u);r4=p;pc=t;goto out;}
L4fc947:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fc94a:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L4fc94c:steps+=10;
r1=LD(u32,4,(52u+r4),5228876u);
ST(u32,4,(0u+X->fs),r1,5228880u);
{u32 x=LD(u32,4,r4,5228887u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5228888u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5228889u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5228890u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5228891u);r4+=4;r3=x;}
r1=LD(u32,4,(28u+r4),5228892u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5228903u,5228898u);r4=p;pc=t;goto out;}
L4fc967:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5228906u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fc970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5228912u:goto L4fc970;
case 5228985u:goto L4fc9b9;
case 5229004u:goto L4fc9cc;
case 5229009u:goto L4fc9d1;
case 5229021u:goto L4fc9dd;
case 5229026u:goto L4fc9e2;
case 5229043u:goto L4fc9f3;
case 5229053u:goto L4fc9fd;
case 5229058u:goto L4fca02;
case 5229062u:goto L4fca06;
case 5229066u:goto L4fca0a;
case 5229071u:goto L4fca0f;
case 5229075u:goto L4fca13;
case 5229082u:goto L4fca1a;
case 5229092u:goto L4fca24;
case 5229095u:goto L4fca27;
case 5229099u:goto L4fca2b;
case 5229110u:goto L4fca36;
case 5229125u:goto L4fca45;
case 5229135u:goto L4fca4f;
case 5229138u:goto L4fca52;
case 5229140u:goto L4fca54;
case 5229166u:goto L4fca6e;
default:goto out_flags;}
L4fc970:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5228912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5228918u);r4=p;}
{u32 x=7829640u,p=r4-4;ST(u32,4,p,x,5228920u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5228925u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5228931u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5228935u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,5228942u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5228946u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5228947u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5228948u);r4=p;}
r0=LD(u32,4,(8474856u),5228949u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5228956u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5228961u);
r3=LD(u32,4,(8u+r5),5228967u);
r6=r1;
r7=(36u+r4);
ST(u32,4,(20u+r4),r6,5228976u);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5228985u,5228980u);r4=p;pc=t;goto out;}
L4fc9b9:steps+=5;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(80u+r4),0u,5228988u);
r3=LD(u32,4,(8u+r6),5228996u);
{u32 x=LD(u32,4,(4u+r6),5228999u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4fc9d1;
L4fc9cc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5229009u,5229004u);r4=p;pc=t;goto out;}
L4fc9d1:steps+=4;
r7=LD(u32,4,(4u+r6),5229009u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5229012u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,5229015u);
if((cf|zf))goto L4fc9e2;
L4fc9dd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5229026u,5229021u);r4=p;pc=t;goto out;}
L4fc9e2:steps+=4;
r0=LD(u32,4,(24u+r4),5229026u);
ST(u32,4,(32u+r4),r7,5229030u);
r7=(36u+r4);
{u32 t=5308592u,p=r4-4;ST(u32,4,p,5229043u,5229038u);r4=p;pc=t;goto out;}
L4fc9f3:steps+=4;
r7=LD(u32,4,(8u+r6),5229043u);
{u32 x=LD(u32,4,(4u+r6),5229046u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if((cf|zf))goto L4fca02;
L4fc9fd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5229058u,5229053u);r4=p;pc=t;goto out;}
L4fca02:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fca0a;
L4fca06:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fca0f;
L4fca0a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5229071u,5229066u);r4=p;pc=t;goto out;}
L4fca0f:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fca2b;
L4fca13:steps+=2;
{u32 x=LD(u32,4,(60u+r4),5229075u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fca27;
L4fca1a:steps+=3;
r0=LD(u32,4,(40u+r4),5229082u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5229086u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5229092u,5229087u);r4=p;pc=t;goto out;}
L4fca24:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fca27:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L4fca54;
L4fca2b:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5229099u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5229100u);r4=p;}
r3=(36u+r4);
{u32 t=4322288u,p=r4-4;ST(u32,4,p,5229110u,5229105u);r4=p;pc=t;goto out;}
L4fca36:steps+=4;
{u32 x=LD(u32,4,(60u+r4),5229110u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r4),5229115u);
ST(u8,1,(45u+r1),0u,5229119u);
if(cf)goto L4fca52;
L4fca45:steps+=3;
r2=LD(u32,4,(40u+r4),5229125u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5229129u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5229135u,5229130u);r4=p;pc=t;goto out;}
L4fca4f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fca52:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L4fca54:steps+=9;
r1=LD(u32,4,(72u+r4),5229140u);
ST(u32,4,(0u+X->fs),r1,5229144u);
{u32 x=LD(u32,4,r4,5229151u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5229152u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5229153u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5229154u);r4+=4;r3=x;}
r1=LD(u32,4,(48u+r4),5229155u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5229166u,5229161u);r4=p;pc=t;goto out;}
L4fca6e:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5229168u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5229169u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fca80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5229184u:goto L4fca80;
case 5229207u:goto L4fca97;
case 5229212u:goto L4fca9c;
case 5229224u:goto L4fcaa8;
case 5229229u:goto L4fcaad;
case 5229245u:goto L4fcabd;
case 5229257u:goto L4fcac9;
case 5229262u:goto L4fcace;
case 5229266u:goto L4fcad2;
case 5229270u:goto L4fcad6;
case 5229275u:goto L4fcadb;
default:goto out_flags;}
L4fca80:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5229184u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5229193u);r4=p;}
r3=LD(u32,4,(36u+r1),5229194u);
{u32 x=LD(u32,4,(32u+r1),5229197u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5229200u);r4=p;}
r6=(28u+r1);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5229204u);r4=p;}
if((cf|zf))goto L4fca9c;
L4fca97:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5229212u,5229207u);r4=p;pc=t;goto out;}
L4fca9c:steps+=4;
r7=LD(u32,4,(4u+r6),5229212u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5229215u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,5229218u);
if((cf|zf))goto L4fcaad;
L4fcaa8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5229229u,5229224u);r4=p;pc=t;goto out;}
L4fcaad:steps+=4;
r0=LD(u32,4,(12u+r4),5229229u);
ST(u32,4,(20u+r4),r7,5229233u);
r7=LD(u32,4,(8u+r5),5229237u);
{u32 t=5308592u,p=r4-4;ST(u32,4,p,5229245u,5229240u);r4=p;pc=t;goto out;}
L4fcabd:steps+=4;
r7=LD(u32,4,(8u+r6),5229245u);
{u32 x=LD(u32,4,(4u+r6),5229248u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5229251u);
if((cf|zf))goto L4fcace;
L4fcac9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5229262u,5229257u);r4=p;pc=t;goto out;}
L4fcace:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fcad6;
L4fcad2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fcadb;
L4fcad6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5229275u,5229270u);r4=p;pc=t;goto out;}
L4fcadb:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),5229277u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5229281u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5229282u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5229286u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5229289u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5229290u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fcaf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5229296u:goto L4fcaf0;
case 5229323u:goto L4fcb0b;
case 5229327u:goto L4fcb0f;
case 5229357u:goto L4fcb2d;
case 5229364u:goto L4fcb34;
case 5229381u:goto L4fcb45;
default:goto out_flags;}
L4fcaf0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5229296u);r4=p;}
r2=LD(u32,4,(12u+r4),5229297u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5229301u);r4=p;}
r6=r1;
r1=LD(u32,4,(20u+r6),5229304u);
r0=LD(u32,4,(0u+r1),5229307u);
r0=LD(u32,4,(4u+r0),5229309u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5229312u);r4=p;}
ST(u32,4,(8u+r4),0u,5229313u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5229323u,5229321u);r4=p;pc=t;goto out;}
L4fcb0b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fcb34;
L4fcb0f:steps+=8;
r6=LD(u32,4,(12u+r4),5229327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5229331u);r4=p;}
ST(u32,4,(24u+r6),15u,5229332u);
ST(u32,4,(20u+r6),r0,5229339u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5229342u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),5229349u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5229357u,5229352u);r4=p;pc=t;goto out;}
L4fcb2d:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5229359u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5229360u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5229361u);r4+=12;goto out;}
L4fcb34:steps+=7;
r1=LD(u32,4,(20u+r6),5229364u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5229367u);r4=p;}
r7=LD(u32,4,(16u+r4),5229368u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5229372u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5229374u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5229375u);r4=p;}
{u32 t=5752720u,p=r4-4;ST(u32,4,p,5229381u,5229376u);r4=p;pc=t;goto out;}
L4fcb45:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,5229383u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5229384u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5229385u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5229386u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fcb50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5229392u:goto L4fcb50;
case 5229401u:goto L4fcb59;
case 5229408u:goto L4fcb60;
case 5229412u:goto L4fcb64;
default:goto out_flags;}
L4fcb50:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5229392u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(45u+r6),5229395u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fcb64;
L4fcb59:steps+=3;
r0=LD(u32,4,(0u+r6),5229401u);
r2=LD(u32,4,(48u+r0),5229403u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5229408u,5229406u);r4=p;pc=t;goto out;}
L4fcb60:steps+=1;
ST(u8,1,(45u+r6),1u,5229408u);
L4fcb64:steps+=2;
{u32 x=LD(u32,4,r4,5229412u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5229413u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fcb70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5229424u:goto L4fcb70;
case 5229455u:goto L4fcb8f;
case 5229513u:goto L4fcbc9;
case 5229542u:goto L4fcbe6;
case 5229561u:goto L4fcbf9;
case 5229571u:goto L4fcc03;
case 5229574u:goto L4fcc06;
case 5229582u:goto L4fcc0e;
case 5229589u:goto L4fcc15;
case 5229611u:goto L4fcc2b;
case 5229617u:goto L4fcc31;
case 5229625u:goto L4fcc39;
case 5229631u:goto L4fcc3f;
case 5229663u:goto L4fcc5f;
case 5229671u:goto L4fcc67;
case 5229679u:goto L4fcc6f;
case 5229687u:goto L4fcc77;
case 5229715u:goto L4fcc93;
case 5229731u:goto L4fcca3;
case 5229747u:goto L4fccb3;
case 5229761u:goto L4fccc1;
case 5229773u:goto L4fcccd;
case 5229777u:goto L4fccd1;
case 5229791u:goto L4fccdf;
case 5229828u:goto L4fcd04;
case 5229839u:goto L4fcd0f;
case 5229872u:goto L4fcd30;
case 5229894u:goto L4fcd46;
case 5229899u:goto L4fcd4b;
case 5229904u:goto L4fcd50;
case 5229909u:goto L4fcd55;
case 5229930u:goto L4fcd6a;
case 5229961u:goto L4fcd89;
case 5230003u:goto L4fcdb3;
case 5230021u:goto L4fcdc5;
case 5230031u:goto L4fcdcf;
case 5230034u:goto L4fcdd2;
case 5230052u:goto L4fcde4;
case 5230060u:goto L4fcdec;
case 5230069u:goto L4fcdf5;
case 5230121u:goto L4fce29;
case 5230129u:goto L4fce31;
case 5230150u:goto L4fce46;
case 5230163u:goto L4fce53;
case 5230166u:goto L4fce56;
case 5230173u:goto L4fce5d;
case 5230191u:goto L4fce6f;
case 5230199u:goto L4fce77;
case 5230210u:goto L4fce82;
case 5230212u:goto L4fce84;
case 5230264u:goto L4fceb8;
case 5230272u:goto L4fcec0;
case 5230293u:goto L4fced5;
case 5230306u:goto L4fcee2;
case 5230309u:goto L4fcee5;
case 5230314u:goto L4fceea;
case 5230335u:goto L4fceff;
case 5230355u:goto L4fcf13;
case 5230366u:goto L4fcf1e;
case 5230383u:goto L4fcf2f;
case 5230416u:goto L4fcf50;
case 5230455u:goto L4fcf77;
case 5230479u:goto L4fcf8f;
case 5230496u:goto L4fcfa0;
case 5230513u:goto L4fcfb1;
case 5230523u:goto L4fcfbb;
case 5230526u:goto L4fcfbe;
case 5230546u:goto L4fcfd2;
case 5230562u:goto L4fcfe2;
case 5230578u:goto L4fcff2;
case 5230589u:goto L4fcffd;
case 5230600u:goto L4fd008;
case 5230611u:goto L4fd013;
case 5230622u:goto L4fd01e;
case 5230633u:goto L4fd029;
case 5230644u:goto L4fd034;
case 5230655u:goto L4fd03f;
case 5230666u:goto L4fd04a;
case 5230677u:goto L4fd055;
case 5230692u:goto L4fd064;
case 5230710u:goto L4fd076;
case 5230732u:goto L4fd08c;
case 5230749u:goto L4fd09d;
case 5230758u:goto L4fd0a6;
case 5230770u:goto L4fd0b2;
case 5230781u:goto L4fd0bd;
case 5230839u:goto L4fd0f7;
case 5230847u:goto L4fd0ff;
case 5230868u:goto L4fd114;
case 5230881u:goto L4fd121;
case 5230884u:goto L4fd124;
case 5230918u:goto L4fd146;
case 5230939u:goto L4fd15b;
case 5230956u:goto L4fd16c;
case 5230964u:goto L4fd174;
case 5230978u:goto L4fd182;
case 5230982u:goto L4fd186;
case 5230984u:goto L4fd188;
case 5231016u:goto L4fd1a8;
default:goto out_flags;}
L4fcb70:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5229424u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5229430u);r4=p;}
{u32 x=7880527u,p=r4-4;ST(u32,4,p,x,5229432u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5229437u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5229443u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5229444u);r4=p;}
r0=74028u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,5229455u,5229450u);r4=p;pc=t;goto out;}
L4fcb8f:steps+=17;
r0=LD(u32,4,(8474856u),5229455u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(74024u+r4),r0,5229462u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5229469u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5229470u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5229471u);r4=p;}
r0=LD(u32,4,(8474856u),5229472u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5229479u);r4=p;}
r0=(74048u+r4);
ST(u32,4,(0u+X->fs),r0,5229487u);
r0=LD(u32,4,(8u+r5),5229493u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5229496u);r4=p;}
r7=8093044u;
r6=(44u+r4);
r3=r1;
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5229513u,5229508u);r4=p;pc=t;goto out;}
L4fcbc9:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5229520u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5229523u);r4=p;}
r1=(28u+r4);
r2=r3;
ST(u32,4,(74064u+r4),r6,5229530u);
{u32 t=5758832u,p=r4-4;ST(u32,4,p,5229542u,5229537u);r4=p;pc=t;goto out;}
L4fcbe6:steps+=5;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(74056u+r4),r7,5229545u);
{u32 x=LD(u32,4,(64u+r4),5229552u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L4fcc06;
L4fcbf9:steps+=3;
r2=LD(u32,4,(44u+r4),5229561u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5229565u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5229571u,5229566u);r4=p;pc=t;goto out;}
L4fcc03:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fcc06:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fd186;
L4fcc0e:steps+=2;
{u32 x=80u,p=r4-4;ST(u32,4,p,x,5229582u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5229589u,5229584u);r4=p;pc=t;goto out;}
L4fcc15:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,5229592u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(74056u+r4),1u,5229598u);
if(zf)goto L4fcc39;
L4fcc2b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5229611u);r4=p;}
{u32 t=5222960u,p=r4-4;ST(u32,4,p,5229617u,5229612u);r4=p;pc=t;goto out;}
L4fcc31:steps+=3;
r3=r0;
ST(u32,4,(24u+r4),r3,5229619u);
goto L4fcc3f;
L4fcc39:steps+=2;
ST(u32,4,(24u+r4),r6,5229625u);
r3=r6;
L4fcc3f:steps+=7;
ST(u32,4,(74056u+r4),r7,5229631u);
r0=LD(u32,4,(36u+r4),5229638u);
r1=(4u+r3);
r7=4u;
r6=(16u+r4);
ST(u32,4,(16u+r4),r0,5229654u);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5229663u,5229658u);r4=p;pc=t;goto out;}
L4fcc5f:steps+=2;
r1=(8u+r3);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5229671u,5229666u);r4=p;pc=t;goto out;}
L4fcc67:steps+=2;
r1=(12u+r3);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5229679u,5229674u);r4=p;pc=t;goto out;}
L4fcc6f:steps+=2;
r1=(16u+r3);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5229687u,5229682u);r4=p;pc=t;goto out;}
L4fcc77:steps+=7;
r1=LD(u32,4,(20u+r3),5229687u);
r2=LD(u32,4,(8546724u),5229690u);
ST(u32,4,(88u+r1),r2,5229696u);
r1=LD(u32,4,(20u+r3),5229699u);
{u32 x=r1,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=1u;
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5229715u,5229710u);r4=p;pc=t;goto out;}
L4fcc93:steps+=4;
r1=LD(u32,4,(20u+r3),5229715u);
{u32 x=r1,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=4u;
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5229731u,5229726u);r4=p;pc=t;goto out;}
L4fcca3:steps+=4;
r1=LD(u32,4,(20u+r3),5229731u);
{u32 x=r1,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=256u;
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5229747u,5229742u);r4=p;pc=t;goto out;}
L4fccb3:steps+=3;
r7=4u;
r1=(20u+r4);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5229761u,5229756u);r4=p;pc=t;goto out;}
L4fccc1:steps+=3;
r0=LD(u32,4,(20u+r4),5229761u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4fd064;
L4fcccd:steps+=1;
ST(u32,4,(20u+r4),r0,5229773u);
L4fccd1:steps+=5;
r0=LD(u32,4,(20u+r3),5229777u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5229780u);r4=p;}
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5229785u);r4=p;}
{u32 t=5208080u,p=r4-4;ST(u32,4,p,5229791u,5229786u);r4=p;pc=t;goto out;}
L4fccdf:steps+=9;
ST(u32,4,(74056u+r4),2u,5229791u);
r6=LD(u32,4,(20u+r3),5229802u);
r7=LD(u32,4,(356u+r6),5229805u);
r2=LD(u32,4,(4u+r7),5229811u);
{u32 x=r6,y=(352u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5229820u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5229821u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5229822u);r4=p;}
{u32 t=5295792u,p=r4-4;ST(u32,4,p,5229828u,5229823u);r4=p;pc=t;goto out;}
L4fcd04:steps+=3;
r1=r6;
ST(u32,4,(28u+r4),r0,5229830u);
{u32 t=5295952u,p=r4-4;ST(u32,4,p,5229839u,5229834u);r4=p;pc=t;goto out;}
L4fcd0f:steps+=8;
r0=LD(u32,4,(28u+r4),5229839u);
ST(u32,4,(4u+r7),r0,5229843u);
r1=LD(u32,4,(4u+r0),5229846u);
ST(u32,4,(0u+r1),r0,5229849u);
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5229855u);r4=p;}
ST(u32,4,(74060u+r4),4294967295u,5229856u);
{u32 t=5221232u,p=r4-4;ST(u32,4,p,5229872u,5229867u);r4=p;pc=t;goto out;}
L4fcd30:steps+=6;
r3=LD(u32,4,(20u+r3),5229872u);
r0=LD(u32,4,(356u+r3),5229875u);
r6=LD(u32,4,(4u+r0),5229881u);
{u32 x=r3,y=(352u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fcd4b;
L4fcd46:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5229899u,5229894u);r4=p;pc=t;goto out;}
L4fcd4b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5229899u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fcd55;
L4fcd50:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5229909u,5229904u);r4=p;pc=t;goto out;}
L4fcd55:steps+=6;
r7=(8u+r6);
r6=(4u+r7);
r3=r6;
r0=(16u+r4);
ST(u32,4,(28u+r4),r7,5229921u);
{u32 t=5760544u,p=r4-4;ST(u32,4,p,5229930u,5229925u);r4=p;pc=t;goto out;}
L4fcd6a:steps+=9;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5229932u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5229934u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5229935u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),15u,5229940u);
ST(u32,4,(72u+r4),r3,5229948u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5229952u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5229961u,5229956u);r4=p;pc=t;goto out;}
L4fcd89:steps+=10;
ST(u32,4,(68u+r4),r7,5229961u);
r2=LD(u32,4,(24u+r4),5229965u);
ST(u32,4,(74056u+r4),3u,5229969u);
r0=LD(u32,4,(20u+r2),5229980u);
r1=(84u+r4);
{u32 x=r0,y=(364u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5229992u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5229993u);r4=p;}
r0=(48u+r4);
{u32 t=5282112u,p=r4-4;ST(u32,4,p,5230003u,5229998u);r4=p;pc=t;goto out;}
L4fcdb3:steps+=3;
ST(u32,4,(74056u+r4),4294967295u,5230003u);
{u32 x=LD(u32,4,(64u+r4),5230014u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fcdd2;
L4fcdc5:steps+=3;
r1=LD(u32,4,(44u+r4),5230021u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5230025u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5230031u,5230026u);r4=p;pc=t;goto out;}
L4fcdcf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fcdd2:steps+=4;
r7=4u;
r1=(32u+r4);
r6=(16u+r4);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5230052u,5230047u);r4=p;pc=t;goto out;}
L4fcde4:steps+=3;
r0=LD(u32,4,(32u+r4),5230052u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4fce5d;
L4fcdec:steps+=3;
r6=LD(u32,4,(28u+r4),5230060u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
L4fcdf5:steps+=7;
ST(u32,4,(74036u+r4),15u,5230069u);
ST(u32,4,(74032u+r4),r3,5230080u);
ST(u8,1,(74016u+r4),((r3>>0)&255u),5230087u);
r3=(74012u+r4);
r0=(16u+r4);
ST(u32,4,(74056u+r4),4u,5230105u);
{u32 t=5760544u,p=r4-4;ST(u32,4,p,5230121u,5230116u);r4=p;pc=t;goto out;}
L4fce29:steps+=3;
r2=r3;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5230123u);r4=p;}
{u32 t=4214528u,p=r4-4;ST(u32,4,p,5230129u,5230124u);r4=p;pc=t;goto out;}
L4fce31:steps+=3;
ST(u32,4,(74056u+r4),4294967295u,5230129u);
{u32 x=LD(u32,4,(74036u+r4),5230140u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fce56;
L4fce46:steps+=3;
r0=LD(u32,4,(74016u+r4),5230150u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5230157u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5230163u,5230158u);r4=p;pc=t;goto out;}
L4fce53:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fce56:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5230069u;goto out_flags;}goto L4fcdf5;}
L4fce5d:steps+=4;
r7=4u;
r1=(32u+r4);
r6=(16u+r4);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5230191u,5230186u);r4=p;pc=t;goto out;}
L4fce6f:steps+=3;
r0=LD(u32,4,(32u+r4),5230191u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4fceea;
L4fce77:steps+=4;
r6=LD(u32,4,(28u+r4),5230199u);
{u32 x=r6,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
goto L4fce84;
L4fce82:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4fce84:steps+=7;
ST(u32,4,(74036u+r4),15u,5230212u);
ST(u32,4,(74032u+r4),r3,5230223u);
ST(u8,1,(74016u+r4),((r3>>0)&255u),5230230u);
r3=(74012u+r4);
r0=(16u+r4);
ST(u32,4,(74056u+r4),5u,5230248u);
{u32 t=5760544u,p=r4-4;ST(u32,4,p,5230264u,5230259u);r4=p;pc=t;goto out;}
L4fceb8:steps+=3;
r1=r3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5230266u);r4=p;}
{u32 t=4214528u,p=r4-4;ST(u32,4,p,5230272u,5230267u);r4=p;pc=t;goto out;}
L4fcec0:steps+=3;
ST(u32,4,(74056u+r4),4294967295u,5230272u);
{u32 x=LD(u32,4,(74036u+r4),5230283u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fcee5;
L4fced5:steps+=3;
r2=LD(u32,4,(74016u+r4),5230293u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5230300u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5230306u,5230301u);r4=p;pc=t;goto out;}
L4fcee2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fcee5:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5230210u;goto out_flags;}goto L4fce82;}
L4fceea:steps+=5;
r1=LD(u32,4,(28u+r4),5230314u);
{u32 x=r1,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=73728u;
r6=(16u+r4);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5230335u,5230330u);r4=p;pc=t;goto out;}
L4fceff:steps+=4;
r3=LD(u32,4,(28u+r4),5230335u);
r1=(73792u+r3);
r7=16u;
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5230355u,5230350u);r4=p;pc=t;goto out;}
L4fcf13:steps+=2;
r1=(73808u+r3);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5230366u,5230361u);r4=p;pc=t;goto out;}
L4fcf1e:steps+=4;
r6=(73836u+r3);
r3=r6;
r0=(16u+r4);
{u32 t=5760544u,p=r4-4;ST(u32,4,p,5230383u,5230378u);r4=p;pc=t;goto out;}
L4fcf2f:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5230385u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5230386u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,5230395u);
ST(u32,4,(68u+r4),r3,5230403u);
ST(u8,1,(52u+r4),((r3>>0)&255u),5230407u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5230416u,5230411u);r4=p;pc=t;goto out;}
L4fcf50:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5230416u);r4=p;}
ST(u32,4,(74060u+r4),6u,5230417u);
r1=LD(u32,4,(8546724u),5230428u);
r0=LD(u32,4,(0u+r1),5230434u);
r0=LD(u32,4,(268u+r0),5230436u);
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5230446u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5230447u);r4=p;}
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5230452u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5230455u,5230453u);r4=p;pc=t;goto out;}
L4fcf77:steps+=5;
r3=LD(u32,4,(28u+r4),5230455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5230459u);r4=p;}
r0=(73824u+r3);
ST(u8,1,(74060u+r4),7u,5230466u);
{u32 t=5276928u,p=r4-4;ST(u32,4,p,5230479u,5230474u);r4=p;pc=t;goto out;}
L4fcf8f:steps+=3;
r6=(72u+r4);
ST(u8,1,(74056u+r4),6u,5230483u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,5230496u,5230491u);r4=p;pc=t;goto out;}
L4fcfa0:steps+=3;
ST(u32,4,(74056u+r4),4294967295u,5230496u);
{u32 x=LD(u32,4,(64u+r4),5230507u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fcfbe;
L4fcfb1:steps+=3;
r1=LD(u32,4,(44u+r4),5230513u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5230517u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5230523u,5230518u);r4=p;pc=t;goto out;}
L4fcfbb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fcfbe:steps+=4;
r1=(73864u+r3);
r7=4u;
r6=(16u+r4);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5230546u,5230541u);r4=p;pc=t;goto out;}
L4fcfd2:steps+=3;
r1=(73868u+r3);
r7=8u;
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5230562u,5230557u);r4=p;pc=t;goto out;}
L4fcfe2:steps+=3;
r1=(73876u+r3);
r7=4u;
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5230578u,5230573u);r4=p;pc=t;goto out;}
L4fcff2:steps+=2;
r1=(73880u+r3);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5230589u,5230584u);r4=p;pc=t;goto out;}
L4fcffd:steps+=2;
r1=(73884u+r3);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5230600u,5230595u);r4=p;pc=t;goto out;}
L4fd008:steps+=2;
r1=(73888u+r3);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5230611u,5230606u);r4=p;pc=t;goto out;}
L4fd013:steps+=2;
r1=(73892u+r3);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5230622u,5230617u);r4=p;pc=t;goto out;}
L4fd01e:steps+=2;
r1=(73896u+r3);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5230633u,5230628u);r4=p;pc=t;goto out;}
L4fd029:steps+=2;
r1=(73900u+r3);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5230644u,5230639u);r4=p;pc=t;goto out;}
L4fd034:steps+=2;
r1=(73904u+r3);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5230655u,5230650u);r4=p;pc=t;goto out;}
L4fd03f:steps+=2;
r1=(73908u+r3);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5230666u,5230661u);r4=p;pc=t;goto out;}
L4fd04a:steps+=2;
r1=(73912u+r3);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5230677u,5230672u);r4=p;pc=t;goto out;}
L4fd055:steps+=3;
{u32 x=LD(u32,4,(20u+r4),5230677u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5230677u);}
r3=LD(u32,4,(24u+r4),5230682u);
if(!zf){if(steps>=X->end){pc=5229777u;goto out_flags;}goto L4fccd1;}
L4fd064:steps+=4;
r3=LD(u32,4,(20u+r3),5230692u);
{u32 x=r3,y=(376u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(16u+r4);
{u32 t=5760544u,p=r4-4;ST(u32,4,p,5230710u,5230705u);r4=p;pc=t;goto out;}
L4fd076:steps+=5;
r6=LD(u32,4,(24u+r4),5230710u);
r3=LD(u32,4,(20u+r6),5230714u);
{u32 x=r3,y=(404u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(16u+r4);
{u32 t=5760544u,p=r4-4;ST(u32,4,p,5230732u,5230727u);r4=p;pc=t;goto out;}
L4fd08c:steps+=4;
r1=(24u+r6);
r7=4u;
r6=(16u+r4);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5230749u,5230744u);r4=p;pc=t;goto out;}
L4fd09d:steps+=2;
r1=(20u+r4);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5230758u,5230753u);r4=p;pc=t;goto out;}
L4fd0a6:steps+=3;
r0=LD(u32,4,(20u+r4),5230758u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4fd146;
L4fd0b2:steps+=3;
r6=LD(u32,4,(24u+r4),5230770u);
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r0,5230777u);
L4fd0bd:steps+=8;
r7=15u;
ST(u32,4,(74036u+r4),r7,5230786u);
ST(u32,4,(74032u+r4),0u,5230793u);
ST(u8,1,(74016u+r4),0u,5230804u);
r3=(74012u+r4);
r0=(16u+r4);
ST(u32,4,(74056u+r4),8u,5230823u);
{u32 t=5760544u,p=r4-4;ST(u32,4,p,5230839u,5230834u);r4=p;pc=t;goto out;}
L4fd0f7:steps+=3;
r2=r3;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5230841u);r4=p;}
{u32 t=4214528u,p=r4-4;ST(u32,4,p,5230847u,5230842u);r4=p;pc=t;goto out;}
L4fd0ff:steps+=3;
ST(u32,4,(74056u+r4),4294967295u,5230847u);
{u32 x=LD(u32,4,(74036u+r4),5230858u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fd124;
L4fd114:steps+=3;
r0=LD(u32,4,(74016u+r4),5230868u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5230875u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5230881u,5230876u);r4=p;pc=t;goto out;}
L4fd121:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fd124:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),5230886u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5230886u);}
ST(u32,4,(74036u+r4),r7,5230891u);
ST(u32,4,(74032u+r4),r0,5230898u);
ST(u8,1,(74016u+r4),((r0>>0)&255u),5230905u);
if(!zf){if(steps>=X->end){pc=5230781u;goto out_flags;}goto L4fd0bd;}
L4fd146:steps+=5;
r1=LD(u32,4,(24u+r4),5230918u);
{u32 x=r1,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=8u;
r6=(16u+r4);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5230939u,5230934u);r4=p;pc=t;goto out;}
L4fd15b:steps+=4;
r3=LD(u32,4,(24u+r4),5230939u);
r1=(72u+r3);
r7=1u;
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5230956u,5230951u);r4=p;pc=t;goto out;}
L4fd16c:steps+=2;
r1=(44u+r3);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5230964u,5230959u);r4=p;pc=t;goto out;}
L4fd174:steps+=4;
r1=LD(u32,4,(36u+r4),5230964u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5230968u);r4=p;}
ST(u8,1,(45u+r3),0u,5230969u);
{u32 t=5759360u,p=r4-4;ST(u32,4,p,5230978u,5230973u);r4=p;pc=t;goto out;}
L4fd182:steps+=2;
r0=r3;
goto L4fd188;
L4fd186:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4fd188:steps+=9;
r1=LD(u32,4,(74048u+r4),5230984u);
ST(u32,4,(0u+X->fs),r1,5230991u);
{u32 x=LD(u32,4,r4,5230998u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5230999u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5231000u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5231001u);r4+=4;r3=x;}
r1=LD(u32,4,(74024u+r4),5231002u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5231016u,5231011u);r4=p;pc=t;goto out;}
L4fd1a8:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5231018u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5231019u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fd1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5231024u:goto L4fd1b0;
case 5231079u:goto L4fd1e7;
case 5231087u:goto L4fd1ef;
case 5231120u:goto L4fd210;
case 5231142u:goto L4fd226;
case 5231147u:goto L4fd22b;
case 5231157u:goto L4fd235;
case 5231162u:goto L4fd23a;
case 5231167u:goto L4fd23f;
case 5231187u:goto L4fd253;
case 5231193u:goto L4fd259;
case 5231221u:goto L4fd275;
case 5231228u:goto L4fd27c;
case 5231236u:goto L4fd284;
case 5231243u:goto L4fd28b;
case 5231271u:goto L4fd2a7;
case 5231276u:goto L4fd2ac;
case 5231307u:goto L4fd2cb;
case 5231317u:goto L4fd2d5;
case 5231323u:goto L4fd2db;
case 5231351u:goto L4fd2f7;
case 5231359u:goto L4fd2ff;
case 5231363u:goto L4fd303;
case 5231370u:goto L4fd30a;
case 5231398u:goto L4fd326;
case 5231403u:goto L4fd32b;
case 5231434u:goto L4fd34a;
case 5231460u:goto L4fd364;
case 5231465u:goto L4fd369;
case 5231480u:goto L4fd378;
case 5231511u:goto L4fd397;
case 5231518u:goto L4fd39e;
case 5231542u:goto L4fd3b6;
case 5231546u:goto L4fd3ba;
case 5231553u:goto L4fd3c1;
case 5231581u:goto L4fd3dd;
case 5231586u:goto L4fd3e2;
case 5231613u:goto L4fd3fd;
case 5231634u:goto L4fd412;
case 5231656u:goto L4fd428;
case 5231677u:goto L4fd43d;
case 5231687u:goto L4fd447;
case 5231690u:goto L4fd44a;
case 5231715u:goto L4fd463;
case 5231740u:goto L4fd47c;
case 5231748u:goto L4fd484;
case 5231756u:goto L4fd48c;
case 5231764u:goto L4fd494;
case 5231780u:goto L4fd4a4;
case 5231796u:goto L4fd4b4;
case 5231812u:goto L4fd4c4;
case 5231839u:goto L4fd4df;
case 5231872u:goto L4fd500;
case 5231894u:goto L4fd516;
case 5231898u:goto L4fd51a;
case 5231903u:goto L4fd51f;
case 5231913u:goto L4fd529;
case 5231917u:goto L4fd52d;
case 5231922u:goto L4fd532;
case 5231927u:goto L4fd537;
case 5231932u:goto L4fd53c;
case 5231944u:goto L4fd548;
case 5231953u:goto L4fd551;
case 5231959u:goto L4fd557;
case 5231987u:goto L4fd573;
case 5232005u:goto L4fd585;
case 5232013u:goto L4fd58d;
case 5232017u:goto L4fd591;
case 5232028u:goto L4fd59c;
case 5232056u:goto L4fd5b8;
case 5232061u:goto L4fd5bd;
case 5232077u:goto L4fd5cd;
case 5232091u:goto L4fd5db;
case 5232093u:goto L4fd5dd;
case 5232097u:goto L4fd5e1;
case 5232106u:goto L4fd5ea;
case 5232112u:goto L4fd5f0;
case 5232140u:goto L4fd60c;
case 5232158u:goto L4fd61e;
case 5232166u:goto L4fd626;
case 5232170u:goto L4fd62a;
case 5232181u:goto L4fd635;
case 5232209u:goto L4fd651;
case 5232214u:goto L4fd656;
case 5232230u:goto L4fd666;
case 5232244u:goto L4fd674;
case 5232246u:goto L4fd676;
case 5232250u:goto L4fd67a;
case 5232267u:goto L4fd68b;
case 5232287u:goto L4fd69f;
case 5232298u:goto L4fd6aa;
case 5232311u:goto L4fd6b7;
case 5232331u:goto L4fd6cb;
case 5232347u:goto L4fd6db;
case 5232363u:goto L4fd6eb;
case 5232374u:goto L4fd6f6;
case 5232385u:goto L4fd701;
case 5232396u:goto L4fd70c;
case 5232407u:goto L4fd717;
case 5232418u:goto L4fd722;
case 5232429u:goto L4fd72d;
case 5232440u:goto L4fd738;
case 5232451u:goto L4fd743;
case 5232462u:goto L4fd74e;
case 5232471u:goto L4fd757;
case 5232476u:goto L4fd75c;
case 5232497u:goto L4fd771;
case 5232515u:goto L4fd783;
case 5232537u:goto L4fd799;
case 5232554u:goto L4fd7aa;
case 5232565u:goto L4fd7b5;
case 5232571u:goto L4fd7bb;
case 5232599u:goto L4fd7d7;
case 5232612u:goto L4fd7e4;
case 5232620u:goto L4fd7ec;
case 5232624u:goto L4fd7f0;
case 5232631u:goto L4fd7f7;
case 5232659u:goto L4fd813;
case 5232664u:goto L4fd818;
case 5232678u:goto L4fd826;
case 5232694u:goto L4fd836;
case 5232711u:goto L4fd847;
case 5232724u:goto L4fd854;
case 5232732u:goto L4fd85c;
case 5232742u:goto L4fd866;
case 5232748u:goto L4fd86c;
case 5232766u:goto L4fd87e;
case 5232788u:goto L4fd894;
case 5232795u:goto L4fd89b;
case 5232805u:goto L4fd8a5;
case 5232808u:goto L4fd8a8;
default:goto out_flags;}
L4fd1b0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5231024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5231030u);r4=p;}
{u32 x=7829600u,p=r4-4;ST(u32,4,p,x,5231032u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5231037u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5231043u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5231047u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5231048u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5231049u);r4=p;}
r0=LD(u32,4,(8474856u),5231050u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5231057u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,5231062u);
r7=r1;
ST(u32,4,(24u+r4),r7,5231070u);
{u32 t=5758752u,p=r4-4;ST(u32,4,p,5231079u,5231074u);r4=p;pc=t;goto out;}
L4fd1e7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fd8a8;
L4fd1ef:steps+=7;
r3=LD(u32,4,(20u+r7),5231087u);
r0=LD(u32,4,(356u+r3),5231090u);
r6=LD(u32,4,(0u+r0),5231096u);
{u32 x=r3,y=(352u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),281u,5231104u);
ST(u32,4,(16u+r4),r3,5231112u);
r4=(0u+r4);
L4fd210:steps+=6;
r0=LD(u32,4,(20u+r7),5231120u);
r1=LD(u32,4,(356u+r0),5231123u);
{u32 x=r0,y=(352u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,5231136u);
if(zf)goto L4fd22b;
L4fd226:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5231147u,5231142u);r4=p;pc=t;goto out;}
L4fd22b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(40u+r4),5231147u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fd378;
L4fd235:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5231157u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd23f;
L4fd23a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5231167u,5231162u);r4=p;pc=t;goto out;}
L4fd23f:steps+=7;
r0=LD(u32,4,(20u+r4),5231167u);
r2=LD(u32,4,(32u+r6),5231171u);
r3=(8u+r0+(r2<<0));
r0=LD(u32,4,(44u+r6),5231178u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd259;
L4fd253:steps+=2;
ST(u32,4,(20u+r4),r7,5231187u);
goto L4fd275;
L4fd259:steps+=10;
r1=LD(u32,4,(48u+r6),5231193u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5231203u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5231203u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5231217u);
L4fd275:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5231221u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4fd2cb;
L4fd27c:steps+=1;
ST(u32,4,(28u+r4),0u,5231228u);
L4fd284:steps+=3;
r0=LD(u32,4,(44u+r6),5231236u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fd2a7;
L4fd28b:steps+=11;
r1=LD(u32,4,(48u+r6),5231243u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5231253u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5231253u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fd2ac;
L4fd2a7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5231276u,5231271u);r4=p;pc=t;goto out;}
L4fd2ac:steps+=9;
r0=LD(u32,4,(28u+r4),5231276u);
r1=LD(u32,4,(44u+r6),5231280u);
r2=LD(u32,4,(20u+r0+(r1<<0)),5231283u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r4),5231293u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4u+r3+(r2<<0));
ST(u32,4,(28u+r4),r0,5231301u);
if((sf^of)){if(steps>=X->end){pc=5231236u;goto out_flags;}goto L4fd284;}
L4fd2cb:steps+=4;
r0=LD(u32,4,(60u+r6),5231307u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd2db;
L4fd2d5:steps+=2;
ST(u32,4,(20u+r4),r0,5231317u);
goto L4fd2f7;
L4fd2db:steps+=10;
r1=LD(u32,4,(64u+r6),5231323u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5231333u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5231333u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5231347u);
L4fd2f7:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r4),5231353u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4fd34a;
L4fd2ff:steps+=1;
ST(u32,4,(28u+r4),r7,5231359u);
L4fd303:steps+=3;
r0=LD(u32,4,(60u+r6),5231363u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fd326;
L4fd30a:steps+=11;
r1=LD(u32,4,(64u+r6),5231370u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5231380u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5231380u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fd32b;
L4fd326:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5231403u,5231398u);r4=p;pc=t;goto out;}
L4fd32b:steps+=9;
r0=LD(u32,4,(28u+r4),5231403u);
r1=LD(u32,4,(60u+r6),5231407u);
r2=LD(u32,4,(20u+r1+(r0<<0)),5231410u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r4),5231420u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4u+r3+(r2<<0));
ST(u32,4,(28u+r4),r0,5231428u);
if((sf^of)){if(steps>=X->end){pc=5231363u;goto out_flags;}goto L4fd303;}
L4fd34a:steps+=6;
r0=LD(u32,4,(73864u+r6),5231434u);
r2=LD(u32,4,(16u+r4),5231440u);
{u32 x=r6,y=(LD(u32,4,(4u+r2),5231444u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(73816u+r3+(r0<<0));
ST(u32,4,(20u+r4),r1,5231454u);
if(!zf)goto L4fd369;
L4fd364:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5231465u,5231460u);r4=p;pc=t;goto out;}
L4fd369:steps+=4;
r6=LD(u32,4,(0u+r6),5231465u);
r7=LD(u32,4,(24u+r4),5231467u);
r3=LD(u32,4,(16u+r4),5231471u);
{if(steps>=X->end){pc=5231120u;goto out_flags;}goto L4fd210;}
L4fd378:steps+=8;
r0=LD(u32,4,(20u+r7),5231480u);
r1=LD(u32,4,(396u+r0),5231483u);
r0=LD(u32,4,(424u+r0),5231489u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),5231497u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(16u+r1+(r0<<0));
ST(u32,4,(28u+r4),r6,5231507u);
L4fd397:steps+=3;
r0=LD(u32,4,(32u+r7),5231511u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fd3b6;
L4fd39e:steps+=9;
r1=LD(u32,4,(36u+r7),5231518u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5231528u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5231528u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4fd3b6:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4fd3fd;
L4fd3ba:steps+=3;
r0=LD(u32,4,(32u+r7),5231546u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fd3dd;
L4fd3c1:steps+=11;
r1=LD(u32,4,(36u+r7),5231553u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5231563u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5231563u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fd3e2;
L4fd3dd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5231586u,5231581u);r4=p;pc=t;goto out;}
L4fd3e2:steps+=8;
r0=LD(u32,4,(28u+r4),5231586u);
r2=LD(u32,4,(32u+r7),5231590u);
r1=LD(u32,4,(20u+r2+(r0<<0)),5231593u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(4u+r3+(r1<<0));
ST(u32,4,(28u+r4),r0,5231607u);
{if(steps>=X->end){pc=5231511u;goto out_flags;}goto L4fd397;}
L4fd3fd:steps+=6;
r2=LD(u32,4,(12u+r5),5231613u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5231616u);r4=p;}
r7=8093044u;
r6=(56u+r4);
{u32 x=r3,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5231634u,5231629u);r4=p;pc=t;goto out;}
L4fd412:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=LD(u32,4,(8u+r5),5231637u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5231640u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5231643u);r4=p;}
ST(u32,4,(128u+r4),r6,5231644u);
{u32 t=5759696u,p=r4-4;ST(u32,4,p,5231656u,5231651u);r4=p;pc=t;goto out;}
L4fd428:steps+=5;
r7=r0;
ST(u32,4,(120u+r4),4294967295u,5231658u);
{u32 x=LD(u32,4,(76u+r4),5231666u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r7,5231671u);
if(cf)goto L4fd44a;
L4fd43d:steps+=3;
r0=LD(u32,4,(56u+r4),5231677u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5231681u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5231687u,5231682u);r4=p;pc=t;goto out;}
L4fd447:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fd44a:steps+=5;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),15u,5231692u);
ST(u32,4,(72u+r4),r6,5231700u);
ST(u8,1,(56u+r4),0u,5231704u);
if(zf)goto L4fd8a8;
L4fd463:steps+=6;
r3=LD(u32,4,(24u+r4),5231715u);
ST(u32,4,(16u+r4),r7,5231719u);
r0=(4u+r3);
r7=4u;
r6=(16u+r4);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5231740u,5231735u);r4=p;pc=t;goto out;}
L4fd47c:steps+=2;
r0=(8u+r3);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5231748u,5231743u);r4=p;pc=t;goto out;}
L4fd484:steps+=2;
r0=(12u+r3);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5231756u,5231751u);r4=p;pc=t;goto out;}
L4fd48c:steps+=2;
r0=(16u+r3);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5231764u,5231759u);r4=p;pc=t;goto out;}
L4fd494:steps+=4;
r0=LD(u32,4,(20u+r3),5231764u);
{u32 x=r0,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=1u;
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5231780u,5231775u);r4=p;pc=t;goto out;}
L4fd4a4:steps+=4;
r0=LD(u32,4,(20u+r3),5231780u);
{u32 x=r0,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=4u;
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5231796u,5231791u);r4=p;pc=t;goto out;}
L4fd4b4:steps+=4;
r0=LD(u32,4,(20u+r3),5231796u);
{u32 x=r0,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=256u;
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5231812u,5231807u);r4=p;pc=t;goto out;}
L4fd4c4:steps+=6;
r1=LD(u32,4,(20u+r3),5231812u);
r2=LD(u32,4,(360u+r1),5231815u);
r7=4u;
r0=(28u+r4);
ST(u32,4,(28u+r4),r2,5231830u);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5231839u,5231834u);r4=p;pc=t;goto out;}
L4fd4df:steps+=9;
r0=LD(u32,4,(20u+r3),5231839u);
r1=LD(u32,4,(356u+r0),5231842u);
r1=LD(u32,4,(0u+r1),5231848u);
{u32 x=r0,y=(352u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r7=r1;
ST(u32,4,(36u+r4),r6,5231859u);
ST(u32,4,(40u+r4),r7,5231863u);
goto L4fd500;
L4fd500:steps+=6;
r0=LD(u32,4,(20u+r3),5231872u);
r1=LD(u32,4,(356u+r0),5231875u);
{u32 x=r0,y=(352u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r1,5231888u);
if(zf)goto L4fd51a;
L4fd516:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fd51f;
L4fd51a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5231903u,5231898u);r4=p;pc=t;goto out;}
L4fd51f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(48u+r4),5231903u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fd771;
L4fd529:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd532;
L4fd52d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5231922u,5231917u);r4=p;pc=t;goto out;}
L4fd532:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5231922u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd53c;
L4fd537:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5231932u,5231927u);r4=p;pc=t;goto out;}
L4fd53c:steps+=3;
r3=(12u+r7);
r0=(16u+r4);
{u32 t=5760464u,p=r4-4;ST(u32,4,p,5231944u,5231939u);r4=p;pc=t;goto out;}
L4fd548:steps+=4;
r0=LD(u32,4,(44u+r7),5231944u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd557;
L4fd551:steps+=2;
ST(u32,4,(20u+r4),r3,5231953u);
goto L4fd573;
L4fd557:steps+=10;
r1=LD(u32,4,(48u+r7),5231959u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5231969u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5231969u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5231983u);
L4fd573:steps+=4;
r7=4u;
r0=(20u+r4);
r6=(16u+r4);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5232005u,5232000u);r4=p;pc=t;goto out;}
L4fd585:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r4),5232007u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4fd5dd;
L4fd58d:steps+=1;
ST(u32,4,(28u+r4),r3,5232013u);
L4fd591:steps+=4;
r7=LD(u32,4,(40u+r4),5232017u);
r0=LD(u32,4,(44u+r7),5232021u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fd5b8;
L4fd59c:steps+=11;
r1=LD(u32,4,(48u+r7),5232028u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5232038u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5232038u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fd5bd;
L4fd5b8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5232061u,5232056u);r4=p;pc=t;goto out;}
L4fd5bd:steps+=4;
r3=LD(u32,4,(44u+r7),5232061u);
{u32 x=r3,y=(LD(u32,4,(28u+r4),5232064u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(16u+r4);
{u32 t=5760464u,p=r4-4;ST(u32,4,p,5232077u,5232072u);r4=p;pc=t;goto out;}
L4fd5cd:steps+=4;
{u32 x=LD(u32,4,(28u+r4),5232077u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5232077u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(20u+r4),5232085u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5232017u;goto out_flags;}goto L4fd591;}
L4fd5db:steps+=1;
goto L4fd5e1;
L4fd5dd:steps+=1;
r7=LD(u32,4,(40u+r4),5232093u);
L4fd5e1:steps+=4;
r0=LD(u32,4,(60u+r7),5232097u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd5f0;
L4fd5ea:steps+=2;
ST(u32,4,(20u+r4),r3,5232106u);
goto L4fd60c;
L4fd5f0:steps+=10;
r7=LD(u32,4,(64u+r7),5232112u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5232122u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5232122u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,5232136u);
L4fd60c:steps+=4;
r7=4u;
r0=(20u+r4);
r6=(16u+r4);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5232158u,5232153u);r4=p;pc=t;goto out;}
L4fd61e:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r4),5232160u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4fd676;
L4fd626:steps+=1;
ST(u32,4,(28u+r4),r3,5232166u);
L4fd62a:steps+=4;
r7=LD(u32,4,(40u+r4),5232170u);
r0=LD(u32,4,(60u+r7),5232174u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fd651;
L4fd635:steps+=11;
r1=LD(u32,4,(64u+r7),5232181u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5232191u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5232191u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fd656;
L4fd651:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5232214u,5232209u);r4=p;pc=t;goto out;}
L4fd656:steps+=4;
r3=LD(u32,4,(60u+r7),5232214u);
{u32 x=r3,y=(LD(u32,4,(28u+r4),5232217u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(16u+r4);
{u32 t=5760464u,p=r4-4;ST(u32,4,p,5232230u,5232225u);r4=p;pc=t;goto out;}
L4fd666:steps+=4;
{u32 x=LD(u32,4,(28u+r4),5232230u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5232230u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(20u+r4),5232238u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5232170u;goto out_flags;}goto L4fd62a;}
L4fd674:steps+=1;
goto L4fd67a;
L4fd676:steps+=1;
r7=LD(u32,4,(40u+r4),5232246u);
L4fd67a:steps+=4;
r0=(72u+r7);
r7=73728u;
r6=(16u+r4);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5232267u,5232262u);r4=p;pc=t;goto out;}
L4fd68b:steps+=4;
r3=LD(u32,4,(40u+r4),5232267u);
r0=(73800u+r3);
r7=16u;
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5232287u,5232282u);r4=p;pc=t;goto out;}
L4fd69f:steps+=2;
r0=(73816u+r3);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5232298u,5232293u);r4=p;pc=t;goto out;}
L4fd6aa:steps+=3;
{u32 x=r3,y=(73844u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
{u32 t=5760464u,p=r4-4;ST(u32,4,p,5232311u,5232306u);r4=p;pc=t;goto out;}
L4fd6b7:steps+=4;
r3=LD(u32,4,(40u+r4),5232311u);
r0=(73872u+r3);
r7=4u;
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5232331u,5232326u);r4=p;pc=t;goto out;}
L4fd6cb:steps+=3;
r0=(73876u+r3);
r7=8u;
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5232347u,5232342u);r4=p;pc=t;goto out;}
L4fd6db:steps+=3;
r0=(73884u+r3);
r7=4u;
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5232363u,5232358u);r4=p;pc=t;goto out;}
L4fd6eb:steps+=2;
r0=(73888u+r3);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5232374u,5232369u);r4=p;pc=t;goto out;}
L4fd6f6:steps+=2;
r0=(73892u+r3);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5232385u,5232380u);r4=p;pc=t;goto out;}
L4fd701:steps+=2;
r0=(73896u+r3);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5232396u,5232391u);r4=p;pc=t;goto out;}
L4fd70c:steps+=2;
r0=(73900u+r3);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5232407u,5232402u);r4=p;pc=t;goto out;}
L4fd717:steps+=2;
r0=(73904u+r3);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5232418u,5232413u);r4=p;pc=t;goto out;}
L4fd722:steps+=2;
r0=(73908u+r3);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5232429u,5232424u);r4=p;pc=t;goto out;}
L4fd72d:steps+=2;
r0=(73912u+r3);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5232440u,5232435u);r4=p;pc=t;goto out;}
L4fd738:steps+=2;
r0=(73916u+r3);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5232451u,5232446u);r4=p;pc=t;goto out;}
L4fd743:steps+=2;
r0=(73920u+r3);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5232462u,5232457u);r4=p;pc=t;goto out;}
L4fd74e:steps+=3;
r2=LD(u32,4,(36u+r4),5232462u);
{u32 x=r3,y=(LD(u32,4,(4u+r2),5232466u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd75c;
L4fd757:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5232476u,5232471u);r4=p;pc=t;goto out;}
L4fd75c:steps+=6;
r0=LD(u32,4,(0u+r3),5232476u);
r6=LD(u32,4,(36u+r4),5232478u);
r3=LD(u32,4,(24u+r4),5232482u);
ST(u32,4,(40u+r4),r0,5232486u);
r7=r0;
{if(steps>=X->end){pc=5231872u;goto out_flags;}goto L4fd500;}
L4fd771:steps+=4;
r3=LD(u32,4,(20u+r3),5232497u);
{u32 x=r3,y=(376u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(16u+r4);
{u32 t=5760464u,p=r4-4;ST(u32,4,p,5232515u,5232510u);r4=p;pc=t;goto out;}
L4fd783:steps+=5;
r6=LD(u32,4,(24u+r4),5232515u);
r3=LD(u32,4,(20u+r6),5232519u);
{u32 x=r3,y=(404u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(16u+r4);
{u32 t=5760464u,p=r4-4;ST(u32,4,p,5232537u,5232532u);r4=p;pc=t;goto out;}
L4fd799:steps+=4;
r0=(24u+r6);
r7=4u;
r6=(16u+r4);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5232554u,5232549u);r4=p;pc=t;goto out;}
L4fd7aa:steps+=4;
r3=LD(u32,4,(24u+r4),5232554u);
r0=LD(u32,4,(32u+r3),5232558u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fd7bb;
L4fd7b5:steps+=2;
ST(u32,4,(20u+r4),r0,5232565u);
goto L4fd7d7;
L4fd7bb:steps+=10;
r1=LD(u32,4,(36u+r3),5232571u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5232581u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5232581u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,5232595u);
L4fd7d7:steps+=3;
r0=(20u+r4);
r6=(16u+r4);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5232612u,5232607u);r4=p;pc=t;goto out;}
L4fd7e4:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r4),5232614u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4fd836;
L4fd7ec:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=r7;
L4fd7f0:steps+=3;
r0=LD(u32,4,(32u+r3),5232624u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fd813;
L4fd7f7:steps+=11;
r1=LD(u32,4,(36u+r3),5232631u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5232641u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5232641u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fd818;
L4fd813:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5232664u,5232659u);r4=p;pc=t;goto out;}
L4fd818:steps+=4;
r3=LD(u32,4,(32u+r3),5232664u);
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(16u+r4);
{u32 t=5760464u,p=r4-4;ST(u32,4,p,5232678u,5232673u);r4=p;pc=t;goto out;}
L4fd826:steps+=5;
r3=LD(u32,4,(24u+r4),5232678u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(20u+r4),5232688u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5232624u;goto out_flags;}goto L4fd7f0;}
L4fd836:steps+=4;
r0=(64u+r3);
r7=8u;
r6=(16u+r4);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5232711u,5232706u);r4=p;pc=t;goto out;}
L4fd847:steps+=3;
r0=(72u+r3);
r7=1u;
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5232724u,5232719u);r4=p;pc=t;goto out;}
L4fd854:steps+=2;
r0=(44u+r3);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5232732u,5232727u);r4=p;pc=t;goto out;}
L4fd85c:steps+=3;
r6=LD(u32,4,(32u+r4),5232732u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5232736u);r4=p;}
{u32 t=5760288u,p=r4-4;ST(u32,4,p,5232742u,5232737u);r4=p;pc=t;goto out;}
L4fd866:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5232742u);r4=p;}
{u32 t=5760048u,p=r4-4;ST(u32,4,p,5232748u,5232743u);r4=p;pc=t;goto out;}
L4fd86c:steps+=5;
r2=LD(u32,4,(12u+r5),5232748u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5232751u);r4=p;}
r7=8093044u;
r6=(84u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5232766u,5232761u);r4=p;pc=t;goto out;}
L4fd87e:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5232769u);r4=p;}
r0=LD(u32,4,(8u+r5),5232770u);
r1=r0;
ST(u32,4,(124u+r4),1u,5232775u);
{u32 t=5759584u,p=r4-4;ST(u32,4,p,5232788u,5232783u);r4=p;pc=t;goto out;}
L4fd894:steps+=2;
{u32 x=LD(u32,4,(104u+r4),5232788u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4fd8a8;
L4fd89b:steps+=3;
r0=LD(u32,4,(84u+r4),5232795u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5232799u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5232805u,5232800u);r4=p;pc=t;goto out;}
L4fd8a5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fd8a8:steps+=9;
r1=LD(u32,4,(112u+r4),5232808u);
ST(u32,4,(0u+X->fs),r1,5232812u);
{u32 x=LD(u32,4,r4,5232819u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5232820u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5232821u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5232822u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5232825u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5232826u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fd8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5232832u:goto L4fd8c0;
case 5232877u:goto L4fd8ed;
case 5232906u:goto L4fd90a;
default:goto out_flags;}
L4fd8c0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5232832u);r4=p;}
{u32 x=7849144u,p=r4-4;ST(u32,4,p,x,5232834u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5232839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5232845u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5232846u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5232847u);r4=p;}
r0=LD(u32,4,(8474856u),5232848u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5232855u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5232860u);
r6=LD(u32,4,(28u+r4),5232866u);
r0=r6;
{u32 t=5205376u,p=r4-4;ST(u32,4,p,5232877u,5232872u);r4=p;pc=t;goto out;}
L4fd8ed:steps+=6;
ST(u32,4,(20u+r4),0u,5232877u);
r0=LD(u32,4,(8546724u),5232885u);
ST(u32,4,(104u+r6),r0,5232890u);
r0=r6;
ST(u32,4,(0u+r6),8093396u,5232895u);
{u32 t=5233824u,p=r4-4;ST(u32,4,p,5232906u,5232901u);r4=p;pc=t;goto out;}
L4fd90a:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),5232908u);
ST(u32,4,(0u+X->fs),r1,5232912u);
{u32 x=LD(u32,4,r4,5232919u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5232920u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5232924u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fd920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5232928u:goto L4fd920;
case 5232936u:goto L4fd928;
case 5232943u:goto L4fd92f;
case 5232949u:goto L4fd935;
case 5232952u:goto L4fd938;
default:goto out_flags;}
L4fd920:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5232928u);r4=p;}
r6=r1;
{u32 t=5233664u,p=r4-4;ST(u32,4,p,5232936u,5232931u);r4=p;pc=t;goto out;}
L4fd928:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5232936u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fd938;
L4fd92f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5232943u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5232949u,5232944u);r4=p;pc=t;goto out;}
L4fd935:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4fd938:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5232954u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5232955u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fd940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5232960u:goto L4fd940;
case 5233004u:goto L4fd96c;
case 5233032u:goto L4fd988;
default:goto out_flags;}
L4fd940:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5232960u);r4=p;}
{u32 x=7849096u,p=r4-4;ST(u32,4,p,x,5232962u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5232967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5232973u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5232974u);r4=p;}
r0=LD(u32,4,(8474856u),5232975u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5232982u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,5232987u);
r6=LD(u32,4,(24u+r4),5232993u);
r0=r6;
{u32 t=5205376u,p=r4-4;ST(u32,4,p,5233004u,5232999u);r4=p;pc=t;goto out;}
L4fd96c:steps+=6;
r0=LD(u32,4,(28u+r4),5233004u);
ST(u32,4,(16u+r4),0u,5233008u);
ST(u32,4,(104u+r6),r0,5233016u);
r0=r6;
ST(u32,4,(0u+r6),8093396u,5233021u);
{u32 t=5233824u,p=r4-4;ST(u32,4,p,5233032u,5233027u);r4=p;pc=t;goto out;}
L4fd988:steps+=7;
r0=r6;
r1=LD(u32,4,(8u+r4),5233034u);
ST(u32,4,(0u+X->fs),r1,5233038u);
{u32 x=LD(u32,4,r4,5233045u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5233046u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5233050u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fd9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5233056u:goto L4fd9a0;
case 5233104u:goto L4fd9d0;
case 5233190u:goto L4fda26;
case 5233195u:goto L4fda2b;
case 5233204u:goto L4fda34;
case 5233209u:goto L4fda39;
case 5233214u:goto L4fda3e;
case 5233246u:goto L4fda5e;
case 5233294u:goto L4fda8e;
case 5233301u:goto L4fda95;
case 5233304u:goto L4fda98;
case 5233311u:goto L4fda9f;
case 5233320u:goto L4fdaa8;
case 5233326u:goto L4fdaae;
case 5233331u:goto L4fdab3;
case 5233341u:goto L4fdabd;
case 5233363u:goto L4fdad3;
case 5233366u:goto L4fdad6;
case 5233371u:goto L4fdadb;
case 5233384u:goto L4fdae8;
case 5233408u:goto L4fdb00;
case 5233413u:goto L4fdb05;
case 5233416u:goto L4fdb08;
case 5233421u:goto L4fdb0d;
case 5233426u:goto L4fdb12;
case 5233455u:goto L4fdb2f;
case 5233483u:goto L4fdb4b;
case 5233490u:goto L4fdb52;
case 5233500u:goto L4fdb5c;
case 5233522u:goto L4fdb72;
case 5233525u:goto L4fdb75;
case 5233530u:goto L4fdb7a;
case 5233543u:goto L4fdb87;
case 5233567u:goto L4fdb9f;
case 5233572u:goto L4fdba4;
case 5233575u:goto L4fdba7;
case 5233580u:goto L4fdbac;
case 5233593u:goto L4fdbb9;
case 5233617u:goto L4fdbd1;
case 5233622u:goto L4fdbd6;
case 5233625u:goto L4fdbd9;
case 5233634u:goto L4fdbe2;
default:goto out_flags;}
L4fd9a0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5233056u);r4=p;}
{u32 x=7870344u,p=r4-4;ST(u32,4,p,x,5233058u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5233063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5233069u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5233070u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5233071u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5233072u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5233073u);r4=p;}
r0=LD(u32,4,(8474856u),5233074u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5233081u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5233086u);
r5=LD(u32,4,(36u+r4),5233092u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5233096u);r4=p;}
r7=r3;
{u32 t=5205456u,p=r4-4;ST(u32,4,p,5233104u,5233099u);r4=p;pc=t;goto out;}
L4fd9d0:steps+=25;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r6,5233106u);
ST(u32,4,(0u+r5),8093396u,5233110u);
r0=LD(u32,4,(60u+r3),5233117u);
ST(u32,4,(60u+r5),r0,5233120u);
ST(u32,4,(64u+r5),r6,5233123u);
r1=LD(u32,4,(68u+r3),5233126u);
ST(u32,4,(68u+r5),r1,5233129u);
r2=LD(u8,1,(81u+r3),5233132u);
ST(u8,1,(81u+r5),((r2>>0)&255u),5233136u);
r0=LD(u8,1,(82u+r3),5233139u);
ST(u8,1,(82u+r5),((r0>>0)&255u),5233143u);
r1=LD(u8,1,(83u+r3),5233146u);
ST(u8,1,(83u+r5),((r1>>0)&255u),5233150u);
r2=LD(u8,1,(84u+r3),5233153u);
ST(u8,1,(84u+r5),((r2>>0)&255u),5233157u);
r0=LD(u8,1,(85u+r3),5233160u);
ST(u8,1,(85u+r5),((r0>>0)&255u),5233164u);
r1=LD(u8,1,(100u+r3),5233167u);
ST(u8,1,(100u+r5),((r1>>0)&255u),5233171u);
r2=LD(u32,4,(104u+r3),5233174u);
ST(u32,4,(104u+r5),r2,5233177u);
{u32 x=LD(u32,4,(56u+r3),5233180u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),0u,5233183u);
if(!zf)goto L4fda3e;
L4fda26:steps+=2;
{u32 x=LD(u32,4,(72u+r3),5233190u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fda39;
L4fda2b:steps+=4;
r0=LD(u32,4,(0u+r3),5233195u);
r2=LD(u32,4,(124u+r0),5233197u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5233204u,5233202u);r4=p;pc=t;goto out;}
L4fda34:steps+=1;
ST(u8,1,(19u+r4),1u,5233204u);
L4fda39:steps+=2;
{u32 x=LD(u32,4,(56u+r3),5233209u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fda95;
L4fda3e:steps+=11;
r0=LD(u32,4,(40u+r5),5233214u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r5),5233217u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5233231u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5233231u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5233240u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5233246u,5233241u);r4=p;pc=t;goto out;}
L4fda5e:steps+=14;
r1=LD(u32,4,(40u+r5),5233246u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r5),5233249u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(56u+r5),r0,5233253u);
ST(u32,4,(0u+r0+(r1<<2)),1273952990u,5233256u);
r2=LD(u32,4,(40u+r5),5233263u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(36u+r5),5233266u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(56u+r3),5233270u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+(r2<<2));
r2=LD(u32,4,(56u+r5),5233283u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5233286u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5233287u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5233288u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,5233294u,5233289u);r4=p;pc=t;goto out;}
L4fda8e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4fda98;
L4fda95:steps+=1;
ST(u32,4,(56u+r5),r6,5233301u);
L4fda98:steps+=2;
{u32 x=LD(u8,1,(19u+r4),5233304u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fdaae;
L4fda9f:steps+=3;
r0=LD(u32,4,(56u+r3),5233311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5233314u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5233320u,5233315u);r4=p;pc=t;goto out;}
L4fdaa8:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r3),r6,5233323u);
L4fdaae:steps+=2;
{u32 x=LD(u32,4,(72u+r3),5233326u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fdad3;
L4fdab3:steps+=2;
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,5233331u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5233341u,5233336u);r4=p;pc=t;goto out;}
L4fdabd:steps+=8;
ST(u32,4,(72u+r5),r0,5233341u);
r6=LD(u32,4,(72u+r3),5233344u);
r1=256u;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5233357u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5233357u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4fdad6;
L4fdad3:steps+=1;
ST(u32,4,(72u+r5),r6,5233363u);
L4fdad6:steps+=2;
{u32 x=LD(u32,4,(76u+r3),5233366u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fdb05;
L4fdadb:steps+=4;
r1=LD(u32,4,(40u+r5),5233371u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r5),5233374u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5233378u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5233384u,5233379u);r4=p;pc=t;goto out;}
L4fdae8:steps+=9;
r2=LD(u32,4,(40u+r5),5233384u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(36u+r5),5233387u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(76u+r5),r0,5233394u);
r1=LD(u32,4,(76u+r3),5233397u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5233400u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5233401u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5233402u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,5233408u,5233403u);r4=p;pc=t;goto out;}
L4fdb00:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4fdb08;
L4fdb05:steps+=1;
ST(u32,4,(76u+r5),r6,5233413u);
L4fdb08:steps+=2;
{u32 x=LD(u32,4,(88u+r3),5233416u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fdb72;
L4fdb0d:steps+=2;
{u32 x=LD(u32,4,(72u+r3),5233421u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fdb52;
L4fdb12:steps+=10;
r0=LD(u32,4,(40u+r5),5233426u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r5),5233429u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5233440u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5233440u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5233449u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5233455u,5233450u);r4=p;pc=t;goto out;}
L4fdb2f:steps+=11;
r1=LD(u32,4,(40u+r5),5233455u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r5),5233458u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(88u+r5),r0,5233469u);
r2=LD(u32,4,(88u+r3),5233472u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5233475u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5233476u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5233477u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,5233483u,5233478u);r4=p;pc=t;goto out;}
L4fdb4b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4fdb75;
L4fdb52:steps+=2;
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,5233490u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5233500u,5233495u);r4=p;pc=t;goto out;}
L4fdb5c:steps+=8;
ST(u32,4,(88u+r5),r0,5233500u);
r6=LD(u32,4,(88u+r3),5233503u);
r1=256u;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5233516u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5233516u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4fdb75;
L4fdb72:steps+=1;
ST(u32,4,(88u+r5),r6,5233522u);
L4fdb75:steps+=2;
{u32 x=LD(u32,4,(92u+r3),5233525u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fdba4;
L4fdb7a:steps+=4;
r0=LD(u32,4,(40u+r5),5233530u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r5),5233533u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5233537u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5233543u,5233538u);r4=p;pc=t;goto out;}
L4fdb87:steps+=9;
r1=LD(u32,4,(40u+r5),5233543u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r5),5233546u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r5),r0,5233553u);
r2=LD(u32,4,(92u+r3),5233556u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5233559u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5233560u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5233561u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,5233567u,5233562u);r4=p;pc=t;goto out;}
L4fdb9f:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4fdba7;
L4fdba4:steps+=1;
ST(u32,4,(92u+r5),r6,5233572u);
L4fdba7:steps+=2;
{u32 x=LD(u32,4,(96u+r3),5233575u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fdbd6;
L4fdbac:steps+=4;
r0=LD(u32,4,(40u+r5),5233580u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r5),5233583u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5233587u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5233593u,5233588u);r4=p;pc=t;goto out;}
L4fdbb9:steps+=9;
r1=LD(u32,4,(40u+r5),5233593u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r5),5233596u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(96u+r5),r0,5233603u);
r2=LD(u32,4,(96u+r3),5233606u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5233609u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5233610u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5233611u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,5233617u,5233612u);r4=p;pc=t;goto out;}
L4fdbd1:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4fdbd9;
L4fdbd6:steps+=1;
ST(u32,4,(96u+r5),r6,5233622u);
L4fdbd9:steps+=3;
r1=LD(u32,4,(104u+r5),5233625u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5233628u);r4=p;}
{u32 t=5563024u,p=r4-4;ST(u32,4,p,5233634u,5233629u);r4=p;pc=t;goto out;}
L4fdbe2:steps+=9;
r0=r5;
r1=LD(u32,4,(20u+r4),5233636u);
ST(u32,4,(0u+X->fs),r1,5233640u);
{u32 x=LD(u32,4,r4,5233647u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5233648u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5233649u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5233650u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5233654u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fdc00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5233664u:goto L4fdc00;
case 5233728u:goto L4fdc40;
case 5233737u:goto L4fdc49;
case 5233746u:goto L4fdc52;
case 5233755u:goto L4fdc5b;
case 5233764u:goto L4fdc64;
case 5233773u:goto L4fdc6d;
case 5233782u:goto L4fdc76;
case 5233792u:goto L4fdc80;
default:goto out_flags;}
L4fdc00:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5233664u);r4=p;}
{u32 x=7849048u,p=r4-4;ST(u32,4,p,x,5233666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5233671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5233677u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5233678u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5233679u);r4=p;}
r0=LD(u32,4,(8474856u),5233680u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5233687u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5233692u);
r6=r1;
ST(u32,4,(8u+r4),r6,5233700u);
ST(u32,4,(0u+r6),8093396u,5233704u);
ST(u32,4,(20u+r4),0u,5233710u);
r0=LD(u32,4,(104u+r6),5233718u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5233721u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5233722u);r4=p;}
{u32 t=5563152u,p=r4-4;ST(u32,4,p,5233728u,5233723u);r4=p;pc=t;goto out;}
L4fdc40:steps+=3;
r1=LD(u32,4,(56u+r6),5233728u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5233731u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5233737u,5233732u);r4=p;pc=t;goto out;}
L4fdc49:steps+=3;
r2=LD(u32,4,(88u+r6),5233737u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5233740u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5233746u,5233741u);r4=p;pc=t;goto out;}
L4fdc52:steps+=3;
r0=LD(u32,4,(92u+r6),5233746u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5233749u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5233755u,5233750u);r4=p;pc=t;goto out;}
L4fdc5b:steps+=3;
r1=LD(u32,4,(96u+r6),5233755u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5233758u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5233764u,5233759u);r4=p;pc=t;goto out;}
L4fdc64:steps+=3;
r2=LD(u32,4,(76u+r6),5233764u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5233767u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5233773u,5233768u);r4=p;pc=t;goto out;}
L4fdc6d:steps+=3;
r0=LD(u32,4,(72u+r6),5233773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5233776u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5233782u,5233777u);r4=p;pc=t;goto out;}
L4fdc76:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
{u32 t=5205760u,p=r4-4;ST(u32,4,p,5233792u,5233787u);r4=p;pc=t;goto out;}
L4fdc80:steps+=6;
r1=LD(u32,4,(12u+r4),5233792u);
ST(u32,4,(0u+X->fs),r1,5233796u);
{u32 x=LD(u32,4,r4,5233803u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5233804u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5233808u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fdca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5233824u:goto L4fdca0;
case 5233884u:goto L4fdcdc;
default:goto out_flags;}
L4fdca0:steps+=21;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5233824u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(56u+r0),r1,5233827u);
ST(u32,4,(72u+r0),r1,5233830u);
ST(u32,4,(76u+r0),r1,5233833u);
ST(u32,4,(88u+r0),r1,5233836u);
ST(u32,4,(92u+r0),r1,5233839u);
ST(u32,4,(96u+r0),r1,5233842u);
ST(u8,1,(81u+r0),((r1>>0)&255u),5233845u);
ST(u8,1,(82u+r0),((r1>>0)&255u),5233848u);
ST(u8,1,(100u+r0),((r1>>0)&255u),5233851u);
ST(u8,1,(80u+r0),((r1>>0)&255u),5233854u);
ST(u8,1,(83u+r0),((r1>>0)&255u),5233857u);
ST(u32,4,(64u+r0),r1,5233860u);
ST(u32,4,(68u+r0),r1,5233863u);
ST(u32,4,(60u+r0),r1,5233866u);
ST(u8,1,(84u+r0),((r1>>0)&255u),5233869u);
ST(u8,1,(85u+r0),((r1>>0)&255u),5233872u);
r1=LD(u32,4,(104u+r0),5233875u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5233878u);r4=p;}
{u32 t=5563024u,p=r4-4;ST(u32,4,p,5233884u,5233879u);r4=p;pc=t;goto out;}
L4fdcdc:steps+=2;
{u32 x=LD(u32,4,r4,5233884u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5233885u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fdce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5233888u:goto L4fdce0;
case 5233911u:goto L4fdcf7;
case 5233927u:goto L4fdd07;
case 5233943u:goto L4fdd17;
default:goto out_flags;}
L4fdce0:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5233888u);r4=p;}
r6=r1;
r0=1u;
{u32 x=LD(u32,4,(60u+r6),5233896u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r6),z,5233896u);}
ST(u8,1,(100u+r6),((r0>>0)&255u),5233899u);
r0=LD(u32,4,(88u+r6),5233902u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5233905u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5233911u,5233906u);r4=p;pc=t;goto out;}
L4fdcf7:steps+=4;
r1=LD(u32,4,(92u+r6),5233911u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5233914u);r4=p;}
ST(u32,4,(88u+r6),0u,5233915u);
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5233927u,5233922u);r4=p;pc=t;goto out;}
L4fdd07:steps+=4;
r2=LD(u32,4,(96u+r6),5233927u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5233930u);r4=p;}
ST(u32,4,(92u+r6),0u,5233931u);
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5233943u,5233938u);r4=p;pc=t;goto out;}
L4fdd17:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(96u+r6),0u,5233946u);
{u32 x=LD(u32,4,r4,5233953u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5233954u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fdd30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5233968u:goto L4fdd30;
case 5233996u:goto L4fdd4c;
case 5234002u:goto L4fdd52;
case 5234010u:goto L4fdd5a;
case 5234027u:goto L4fdd6b;
case 5234033u:goto L4fdd71;
case 5234041u:goto L4fdd79;
case 5234052u:goto L4fdd84;
case 5234056u:goto L4fdd88;
case 5234058u:goto L4fdd8a;
case 5234073u:goto L4fdd99;
case 5234077u:goto L4fdd9d;
case 5234079u:goto L4fdd9f;
case 5234096u:goto L4fddb0;
case 5234135u:goto L4fddd7;
case 5234244u:goto L4fde44;
case 5234257u:goto L4fde51;
case 5234279u:goto L4fde67;
case 5234290u:goto L4fde72;
case 5234312u:goto L4fde88;
case 5234319u:goto L4fde8f;
case 5234335u:goto L4fde9f;
case 5234362u:goto L4fdeba;
case 5234385u:goto L4fded1;
case 5234396u:goto L4fdedc;
case 5234423u:goto L4fdef7;
case 5234440u:goto L4fdf08;
case 5234459u:goto L4fdf1b;
case 5234477u:goto L4fdf2d;
case 5234484u:goto L4fdf34;
case 5234486u:goto L4fdf36;
case 5234490u:goto L4fdf3a;
case 5234518u:goto L4fdf56;
case 5234535u:goto L4fdf67;
case 5234546u:goto L4fdf72;
case 5234555u:goto L4fdf7b;
case 5234557u:goto L4fdf7d;
case 5234563u:goto L4fdf83;
case 5234586u:goto L4fdf9a;
case 5234588u:goto L4fdf9c;
case 5234594u:goto L4fdfa2;
case 5234608u:goto L4fdfb0;
case 5234621u:goto L4fdfbd;
case 5234643u:goto L4fdfd3;
case 5234654u:goto L4fdfde;
case 5234664u:goto L4fdfe8;
case 5234671u:goto L4fdfef;
case 5234684u:goto L4fdffc;
case 5234717u:goto L4fe01d;
case 5234740u:goto L4fe034;
case 5234753u:goto L4fe041;
case 5234776u:goto L4fe058;
case 5234791u:goto L4fe067;
case 5234810u:goto L4fe07a;
case 5234828u:goto L4fe08c;
case 5234835u:goto L4fe093;
case 5234837u:goto L4fe095;
case 5234841u:goto L4fe099;
case 5234875u:goto L4fe0bb;
case 5234890u:goto L4fe0ca;
case 5234905u:goto L4fe0d9;
case 5234920u:goto L4fe0e8;
case 5234922u:goto L4fe0ea;
case 5234928u:goto L4fe0f0;
case 5234950u:goto L4fe106;
case 5234955u:goto L4fe10b;
case 5235116u:goto L4fe1ac;
case 5235129u:goto L4fe1b9;
case 5235151u:goto L4fe1cf;
case 5235162u:goto L4fe1da;
case 5235184u:goto L4fe1f0;
case 5235191u:goto L4fe1f7;
case 5235202u:goto L4fe202;
case 5235311u:goto L4fe26f;
case 5235334u:goto L4fe286;
case 5235347u:goto L4fe293;
case 5235372u:goto L4fe2ac;
case 5235389u:goto L4fe2bd;
case 5235408u:goto L4fe2d0;
case 5235426u:goto L4fe2e2;
case 5235433u:goto L4fe2e9;
case 5235435u:goto L4fe2eb;
case 5235439u:goto L4fe2ef;
case 5235473u:goto L4fe311;
case 5235490u:goto L4fe322;
case 5235505u:goto L4fe331;
case 5235518u:goto L4fe33e;
case 5235520u:goto L4fe340;
case 5235526u:goto L4fe346;
case 5235620u:goto L4fe3a4;
case 5235625u:goto L4fe3a9;
case 5235638u:goto L4fe3b6;
case 5235660u:goto L4fe3cc;
case 5235671u:goto L4fe3d7;
case 5235681u:goto L4fe3e1;
case 5235688u:goto L4fe3e8;
case 5235699u:goto L4fe3f3;
case 5235805u:goto L4fe45d;
case 5235828u:goto L4fe474;
case 5235841u:goto L4fe481;
case 5235864u:goto L4fe498;
case 5235879u:goto L4fe4a7;
case 5235898u:goto L4fe4ba;
case 5235916u:goto L4fe4cc;
case 5235923u:goto L4fe4d3;
case 5235929u:goto L4fe4d9;
case 5235933u:goto L4fe4dd;
case 5235969u:goto L4fe501;
case 5235984u:goto L4fe510;
case 5235999u:goto L4fe51f;
case 5236014u:goto L4fe52e;
case 5236016u:goto L4fe530;
case 5236026u:goto L4fe53a;
case 5236119u:goto L4fe597;
case 5236124u:goto L4fe59c;
case 5236131u:goto L4fe5a3;
case 5236133u:goto L4fe5a5;
case 5236155u:goto L4fe5bb;
default:goto out_flags;}
L4fdd30:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5233968u;if(X->exec(X->cpu,4,67216238182428ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5233968u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5233975u;if(X->exec(X->cpu,4,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5233975u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5233979u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5233980u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5233980u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5233982u);r4=p;}
r5=LD(u32,4,(60u+r4),5233983u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5233987u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5233988u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5233989u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5233989u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4fdd52;
L4fdd4c:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5233996u;if(X->exec(X->cpu,30,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5233996u;}LOAD_REGS;LOAD_FLAGS;
goto L4fdd5a;
L4fdd52:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234002u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5234002u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234004u;if(X->exec(X->cpu,30,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234004u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234008u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5234008u;}LOAD_REGS;LOAD_FLAGS;
L4fdd5a:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234010u;if(X->exec(X->cpu,4,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234010u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234014u;if(X->exec(X->cpu,4,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234014u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234018u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234018u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234020u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234020u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4fdd71;
L4fdd6b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234027u;if(X->exec(X->cpu,30,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234027u;}LOAD_REGS;LOAD_FLAGS;
goto L4fdd79;
L4fdd71:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234033u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5234033u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234035u;if(X->exec(X->cpu,30,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234035u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234039u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5234039u;}LOAD_REGS;LOAD_FLAGS;
L4fdd79:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234041u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5234041u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234043u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234043u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234045u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234045u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fdd88;
L4fdd84:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234052u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234052u;}LOAD_REGS;LOAD_FLAGS;
goto L4fdd8a;
L4fdd88:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234056u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234056u;}LOAD_REGS;LOAD_FLAGS;
L4fdd8a:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234058u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5234058u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234060u;if(X->exec(X->cpu,5,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234060u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234064u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234064u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234066u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234066u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fdd9d;
L4fdd99:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234073u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234073u;}LOAD_REGS;LOAD_FLAGS;
goto L4fdd9f;
L4fdd9d:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234077u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234077u;}LOAD_REGS;LOAD_FLAGS;
L4fdd9f:steps+=6;
r7=LD(u32,4,(64u+r4),5234079u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5234083u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234083u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r7),5234087u);
r2=LD(u32,4,(124u+r0),5234089u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5234096u,5234094u);r4=p;pc=t;goto out;}
L4fddb0:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234096u;if(X->exec(X->cpu,4,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234096u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(12u+r5),5234100u),y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5234107u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234107u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234109u;if(X->exec(X->cpu,4,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234109u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234115u;if(X->exec(X->cpu,69,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5234115u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234117u;if(X->exec(X->cpu,4,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234117u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234121u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234121u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234123u;if(X->exec(X->cpu,4,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234123u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234127u;if(X->exec(X->cpu,69,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5234127u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4fe10b;
L4fddd7:steps+=28;
r6=LD(u32,4,(8u+r5),5234135u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5234138u;if(X->exec(X->cpu,4,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234138u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r5),5234140u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5234149u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234149u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234151u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234151u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234153u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234153u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234155u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234155u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(0u+r5),5234157u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(65280u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r5=LD(u32,4,(36u+r7),5234166u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(16711680u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(127u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(32640u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(8355840u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5234208u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234208u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234210u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234210u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),1u,5234226u);
ST(u32,4,(88u+r4),r5,5234234u);
if(!zf)goto L4fdfb0;
L4fde44:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234244u;if(X->exec(X->cpu,36,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234244u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234246u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234246u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fdf2d;
L4fde51:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234257u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234257u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234259u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5234259u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234261u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234261u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234263u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5234263u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234265u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234265u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234267u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5234267u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234269u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5234269u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234271u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5234271u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234273u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5234273u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234275u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5234275u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234277u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5234277u;}LOAD_REGS;LOAD_FLAGS;
L4fde67:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234279u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5234279u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234281u;if(X->exec(X->cpu,24,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234281u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234283u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234283u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fde88;
L4fde72:steps+=7;
r0=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234292u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5234292u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5234296u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234296u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(80u+r4),4294967295u,5234298u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5234306u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5234306u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(88u+r4),r0,5234308u);
L4fde88:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234312u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234312u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5234319u,5234314u);r4=p;pc=t;goto out;}
L4fde8f:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234319u;if(X->exec(X->cpu,4,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234319u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
ST(u32,4,(68u+r4),r0,5234323u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5234335u,5234330u);r4=p;pc=t;goto out;}
L4fde9f:steps+=8;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=(0u+r3+(r7<<2));
SAVE_REGS;SAVE_FLAGS;*X->eip=5234340u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5234340u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234342u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234342u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(68u+r4),5234348u);
ST(u32,4,(0u+r7),r6,5234352u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5234362u,5234357u);r4=p;pc=t;goto out;}
L4fdeba:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234362u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234362u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),r0,5234364u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5234368u;if(X->exec(X->cpu,32,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234368u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234370u;if(X->exec(X->cpu,4,70239903327984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234370u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234376u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5234376u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234378u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5234378u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5234385u,5234380u);r4=p;pc=t;goto out;}
L4fded1:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234385u;if(X->exec(X->cpu,66,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234385u;}LOAD_REGS;LOAD_FLAGS;
r5=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234389u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234389u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5234396u,5234391u);r4=p;pc=t;goto out;}
L4fdedc:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234396u;if(X->exec(X->cpu,17,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234396u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(96u+r4),r0,5234400u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5234404u;if(X->exec(X->cpu,73,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234404u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234406u;if(X->exec(X->cpu,17,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234406u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234410u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234410u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234412u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5234412u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234414u;if(X->exec(X->cpu,57,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234414u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234416u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5234416u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5234423u,5234418u);r4=p;pc=t;goto out;}
L4fdef7:steps+=5;
ST(u32,4,(68u+r4),r0,5234423u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5234427u;if(X->exec(X->cpu,17,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234427u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234431u;if(X->exec(X->cpu,55,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234431u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234433u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5234433u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5234440u,5234435u);r4=p;pc=t;goto out;}
L4fdf08:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234440u;if(X->exec(X->cpu,17,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234440u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234446u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234446u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234448u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234448u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4fdfa2;
L4fdf1b:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234459u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234459u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234463u;if(X->exec(X->cpu,4,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234463u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234467u;if(X->exec(X->cpu,4,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234467u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234471u;if(X->exec(X->cpu,4,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234471u;}LOAD_REGS;LOAD_FLAGS;
goto L4fdf36;
L4fdf2d:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234477u;if(X->exec(X->cpu,5,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234477u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5234279u;goto out_flags;}goto L4fde67;}
L4fdf34:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234484u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5234484u;}LOAD_REGS;LOAD_FLAGS;
L4fdf36:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4fdf7d;
L4fdf3a:steps+=10;
{u32 x=r3,y=(LD(u32,4,(80u+r4),5234490u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5234494u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5234494u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(88u+r4),5234496u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5234500u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234500u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(68u+r4),r3,5234504u);
r7=(0u+r7+(r2<<2));
SAVE_REGS;SAVE_FLAGS;*X->eip=5234511u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234511u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4fdf9a;
L4fdf56:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234518u;if(X->exec(X->cpu,17,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234518u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234522u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234522u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234524u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234524u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4fe59c;
L4fdf67:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234535u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5234535u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234537u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234537u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234539u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234539u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fdf9a;
L4fdf72:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234546u;if(X->exec(X->cpu,24,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234546u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234548u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234548u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fdf9c;
L4fdf7b:steps+=1;
goto L4fdf83;
L4fdf7d:steps+=2;
{u32 x=r1,y=(LD(u32,4,(96u+r4),5234557u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5234561u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234561u;}LOAD_REGS;LOAD_FLAGS;
L4fdf83:steps+=8;
{u32 x=LD(u32,4,(64u+r4),5234563u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5234563u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5234568u;if(X->exec(X->cpu,17,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234568u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r7),r6,5234572u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5234577u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234577u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234579u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234579u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5234484u;goto out_flags;}goto L4fdf34;}
L4fdf9a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234586u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234586u;}LOAD_REGS;LOAD_FLAGS;
L4fdf9c:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234588u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234588u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234590u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234590u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234592u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234592u;}LOAD_REGS;LOAD_FLAGS;
L4fdfa2:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234594u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234594u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234596u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234596u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5234598u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5234599u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5234600u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5234601u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5234605u);r4+=44;goto out;}
L4fdfb0:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234608u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234608u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234610u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234610u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe08c;
L4fdfbd:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234621u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234621u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234623u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5234623u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234625u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234625u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234627u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5234627u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234629u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234629u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234631u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5234631u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234633u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5234633u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234635u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5234635u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234637u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5234637u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234639u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5234639u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234641u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5234641u;}LOAD_REGS;LOAD_FLAGS;
L4fdfd3:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234643u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5234643u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234645u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234645u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234647u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234647u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fdfe8;
L4fdfde:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234654u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234654u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(80u+r4),4294967295u,5234656u);
L4fdfe8:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234664u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234664u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5234671u,5234666u);r4=p;pc=t;goto out;}
L4fdfef:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234671u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234671u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
ST(u32,4,(64u+r4),r7,5234675u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5234684u,5234679u);r4=p;pc=t;goto out;}
L4fdffc:steps+=11;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5234687u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5234687u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234689u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234689u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(0u+r3+(r0<<2));
r3=LD(u32,4,(64u+r4),5234700u);
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r7),r6,5234708u);
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5234717u,5234712u);r4=p;pc=t;goto out;}
L4fe01d:steps+=7;
ST(u32,4,(68u+r4),r0,5234717u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5234721u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234721u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234723u;if(X->exec(X->cpu,32,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234723u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234725u;if(X->exec(X->cpu,4,70239903327984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234725u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234731u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5234731u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234733u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5234733u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5234740u,5234735u);r4=p;pc=t;goto out;}
L4fe034:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234740u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234740u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(88u+r4),r0,5234742u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5234746u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234746u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5234753u,5234748u);r4=p;pc=t;goto out;}
L4fe041:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234753u;if(X->exec(X->cpu,46,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234753u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(96u+r4),r0,5234757u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5234761u;if(X->exec(X->cpu,35,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234761u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234765u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5234765u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234767u;if(X->exec(X->cpu,21,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234767u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234769u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5234769u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5234776u,5234771u);r4=p;pc=t;goto out;}
L4fe058:steps+=4;
ST(u32,4,(64u+r4),r0,5234776u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5234780u;if(X->exec(X->cpu,17,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234780u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234784u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234784u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5234791u,5234786u);r4=p;pc=t;goto out;}
L4fe067:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234791u;if(X->exec(X->cpu,17,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234791u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234797u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234797u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234799u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234799u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf){if(steps>=X->end){pc=5234594u;goto out_flags;}goto L4fdfa2;}
L4fe07a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234810u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234810u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234814u;if(X->exec(X->cpu,4,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234814u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234818u;if(X->exec(X->cpu,4,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234818u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234822u;if(X->exec(X->cpu,4,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234822u;}LOAD_REGS;LOAD_FLAGS;
goto L4fe095;
L4fe08c:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234828u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234828u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5234643u;goto out_flags;}goto L4fdfd3;}
L4fe093:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234835u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5234835u;}LOAD_REGS;LOAD_FLAGS;
L4fe095:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4fe0ea;
L4fe099:steps+=10;
r0=LD(u32,4,(80u+r4),5234841u);
{u32 x=r1,y=(LD(u32,4,(88u+r4),5234845u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(64u+r4),r3,5234851u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5234855u;if(X->exec(X->cpu,17,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234855u;}LOAD_REGS;LOAD_FLAGS;
r7=(0u+r7+(r0<<2));
SAVE_REGS;SAVE_FLAGS;*X->eip=5234862u;if(X->exec(X->cpu,36,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234862u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234864u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234864u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4fe5a3;
L4fe0bb:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234875u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5234875u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234877u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234877u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234879u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234879u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4fe5bb;
L4fe0ca:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234890u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5234890u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234892u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234892u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234894u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234894u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fe5a5;
L4fe0d9:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234905u;if(X->exec(X->cpu,36,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234905u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234907u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234907u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234909u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234909u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5234588u;goto out_flags;}goto L4fdf9c;}
L4fe0e8:steps+=1;
goto L4fe0f0;
L4fe0ea:steps+=2;
{u32 x=r1,y=(LD(u32,4,(96u+r4),5234922u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5234926u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234926u;}LOAD_REGS;LOAD_FLAGS;
L4fe0f0:steps+=8;
{u32 x=LD(u32,4,(68u+r4),5234928u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5234928u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5234933u;if(X->exec(X->cpu,17,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234933u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r7),r6,5234937u);
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5234941u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234941u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234943u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234943u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5234835u;goto out_flags;}goto L4fe093;}
L4fe106:steps+=1;
{if(steps>=X->end){pc=5234586u;goto out_flags;}goto L4fdf9a;}
L4fe10b:steps+=41;
r0=LD(u32,4,(12u+r5),5234955u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5234958u;if(X->exec(X->cpu,4,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234958u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(8u+r5),5234960u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5234963u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234963u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(4u+r5),5234965u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5234971u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234971u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234973u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234973u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5234975u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5234975u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r5),5234977u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(65280u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(16711680u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(127u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(32640u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(8355840u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=256u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(64u+r4),5235067u);
r5=LD(u32,4,(36u+r0),5235071u);
{u32 x=r2,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5235082u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235082u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235084u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235084u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),1u,5235098u);
ST(u32,4,(20u+r4),r5,5235106u);
if(!zf)goto L4fe3a9;
L4fe1ac:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235116u;if(X->exec(X->cpu,36,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235116u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235118u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235118u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe2e2;
L4fe1b9:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235129u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235129u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235131u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5235131u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235133u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235133u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235135u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5235135u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235137u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235137u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235139u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5235139u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235141u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5235141u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235143u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5235143u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235145u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5235145u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235147u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5235147u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235149u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5235149u;}LOAD_REGS;LOAD_FLAGS;
L4fe1cf:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235151u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5235151u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235153u;if(X->exec(X->cpu,24,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235153u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235155u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235155u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe1f0;
L4fe1da:steps+=7;
r0=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235164u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5235164u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5235168u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235168u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(88u+r4),4294967295u,5235170u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5235178u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5235178u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r0,5235180u);
L4fe1f0:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235184u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5235184u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5235191u,5235186u);r4=p;pc=t;goto out;}
L4fe1f7:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235191u;if(X->exec(X->cpu,4,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235191u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(68u+r4),r0,5235193u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5235202u,5235197u);r4=p;pc=t;goto out;}
L4fe202:steps+=31;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235202u;if(X->exec(X->cpu,4,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235202u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(68u+r4),5235204u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5235208u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235208u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=(0u+r3+(r1<<2));
ST(u32,4,(64u+r4),r0,5235222u);
r0=LD(u32,4,(0u+r3),5235226u);
r1=((r0>>0)&255u);
r2=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(127u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(8355840u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=((r1>>8)&255u);
{u32 x=r0,y=(32640u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(68u+r4),5235286u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r0,5235297u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(96u+r4),r2,5235302u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5235311u,5235306u);r4=p;pc=t;goto out;}
L4fe26f:steps+=7;
ST(u32,4,(68u+r4),r0,5235311u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5235315u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235315u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235317u;if(X->exec(X->cpu,32,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235317u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235319u;if(X->exec(X->cpu,4,70239903327984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235319u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235325u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5235325u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235327u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5235327u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5235334u,5235329u);r4=p;pc=t;goto out;}
L4fe286:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235334u;if(X->exec(X->cpu,66,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235334u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r0,5235336u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5235340u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235340u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5235347u,5235342u);r4=p;pc=t;goto out;}
L4fe293:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235347u;if(X->exec(X->cpu,17,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235347u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(80u+r4),r0,5235351u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5235355u;if(X->exec(X->cpu,74,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235355u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235357u;if(X->exec(X->cpu,17,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235357u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235361u;if(X->exec(X->cpu,56,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235361u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235363u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5235363u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235365u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235365u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5235372u,5235367u);r4=p;pc=t;goto out;}
L4fe2ac:steps+=5;
ST(u32,4,(64u+r4),r0,5235372u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5235376u;if(X->exec(X->cpu,17,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235376u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235380u;if(X->exec(X->cpu,55,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235380u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235382u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5235382u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5235389u,5235384u);r4=p;pc=t;goto out;}
L4fe2bd:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235389u;if(X->exec(X->cpu,17,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235389u;}LOAD_REGS;LOAD_FLAGS;
r5=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235395u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235395u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235397u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235397u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf){if(steps>=X->end){pc=5234594u;goto out_flags;}goto L4fdfa2;}
L4fe2d0:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235408u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235408u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235412u;if(X->exec(X->cpu,4,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235412u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235416u;if(X->exec(X->cpu,4,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235416u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235420u;if(X->exec(X->cpu,4,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235420u;}LOAD_REGS;LOAD_FLAGS;
goto L4fe2eb;
L4fe2e2:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235426u;if(X->exec(X->cpu,5,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235426u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5235151u;goto out_flags;}goto L4fe1cf;}
L4fe2e9:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235433u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5235433u;}LOAD_REGS;LOAD_FLAGS;
L4fe2eb:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4fe340;
L4fe2ef:steps+=10;
r0=LD(u32,4,(88u+r4),5235439u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5235443u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5235443u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(96u+r4),5235445u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5235445u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5235449u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235449u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,y=(LD(u32,4,(72u+r4),5235451u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(20u+r4),5235455u);
r3=(0u+r3+(r1<<2));
SAVE_REGS;SAVE_FLAGS;*X->eip=5235462u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235462u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5234586u;goto out_flags;}goto L4fdf9a;}
L4fe311:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235473u;if(X->exec(X->cpu,17,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235473u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235477u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235477u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235479u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235479u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4fe59c;
L4fe322:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235490u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5235490u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235492u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235492u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235494u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235494u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5234586u;goto out_flags;}goto L4fdf9a;}
L4fe331:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235505u;if(X->exec(X->cpu,24,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235505u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235507u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235507u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5234588u;goto out_flags;}goto L4fdf9c;}
L4fe33e:steps+=1;
goto L4fe346;
L4fe340:steps+=2;
{u32 x=r5,y=(LD(u32,4,(80u+r4),5235520u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5235524u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235524u;}LOAD_REGS;LOAD_FLAGS;
L4fe346:steps+=27;
r0=LD(u32,4,(0u+r3),5235526u);
{u32 x=LD(u32,4,(68u+r4),5235528u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5235528u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5235533u;if(X->exec(X->cpu,17,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235533u;}LOAD_REGS;LOAD_FLAGS;
r1=((r0>>0)&255u);
r2=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5235545u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235545u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(127u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(8355840u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(32640u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=((r1>>8)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r0,5235604u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5235609u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235609u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5235433u;goto out_flags;}goto L4fe2e9;}
L4fe3a4:steps+=1;
{if(steps>=X->end){pc=5234586u;goto out_flags;}goto L4fdf9a;}
L4fe3a9:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235625u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235625u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235627u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235627u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe4cc;
L4fe3b6:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235638u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235638u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235640u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5235640u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235642u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235642u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235644u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5235644u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235646u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235646u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235648u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5235648u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235650u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5235650u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235652u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5235652u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235654u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5235654u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235656u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5235656u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235658u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5235658u;}LOAD_REGS;LOAD_FLAGS;
L4fe3cc:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235660u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5235660u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235662u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235662u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235664u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235664u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe3e1;
L4fe3d7:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235671u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235671u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(88u+r4),4294967295u,5235673u);
L4fe3e1:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235681u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235681u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5235688u,5235683u);r4=p;pc=t;goto out;}
L4fe3e8:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235688u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235688u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),r0,5235690u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5235699u,5235694u);r4=p;pc=t;goto out;}
L4fe3f3:steps+=31;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5235702u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5235702u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235704u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235704u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5235710u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=(0u+r3+(r0<<2));
r0=LD(u32,4,(0u+r3),5235719u);
r1=((r0>>0)&255u);
r2=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(127u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(8355840u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=((r1>>8)&255u);
{u32 x=r0,y=(32640u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(64u+r4),5235779u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r0,5235790u);
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(68u+r4),r2,5235796u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5235805u,5235800u);r4=p;pc=t;goto out;}
L4fe45d:steps+=7;
ST(u32,4,(96u+r4),r0,5235805u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5235809u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235809u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235811u;if(X->exec(X->cpu,32,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235811u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235813u;if(X->exec(X->cpu,4,70239903327984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235813u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235819u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5235819u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235821u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5235821u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5235828u,5235823u);r4=p;pc=t;goto out;}
L4fe474:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235828u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235828u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r0,5235830u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5235834u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235834u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5235841u,5235836u);r4=p;pc=t;goto out;}
L4fe481:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235841u;if(X->exec(X->cpu,46,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235841u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(80u+r4),r0,5235845u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5235849u;if(X->exec(X->cpu,35,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235849u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235853u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5235853u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235855u;if(X->exec(X->cpu,21,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235855u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235857u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5235857u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5235864u,5235859u);r4=p;pc=t;goto out;}
L4fe498:steps+=4;
ST(u32,4,(64u+r4),r0,5235864u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5235868u;if(X->exec(X->cpu,17,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235868u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235872u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235872u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5235879u,5235874u);r4=p;pc=t;goto out;}
L4fe4a7:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235879u;if(X->exec(X->cpu,17,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235879u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235885u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235885u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235887u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235887u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf){if(steps>=X->end){pc=5234594u;goto out_flags;}goto L4fdfa2;}
L4fe4ba:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235898u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235898u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235902u;if(X->exec(X->cpu,4,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235902u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235906u;if(X->exec(X->cpu,4,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235906u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235910u;if(X->exec(X->cpu,4,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235910u;}LOAD_REGS;LOAD_FLAGS;
goto L4fe4d9;
L4fe4cc:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235916u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235916u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5235660u;goto out_flags;}goto L4fe3cc;}
L4fe4d3:steps+=2;
r1=LD(u32,4,(64u+r4),5235923u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5235927u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5235927u;}LOAD_REGS;LOAD_FLAGS;
L4fe4d9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4fe530;
L4fe4dd:steps+=10;
r0=LD(u32,4,(88u+r4),5235933u);
{u32 x=LD(u32,4,(68u+r4),5235937u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5235937u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5235941u;if(X->exec(X->cpu,17,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235941u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(LD(u32,4,(72u+r4),5235945u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=(0u+r3+(r0<<2));
ST(u32,4,(64u+r4),r1,5235952u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5235956u;if(X->exec(X->cpu,36,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235956u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235958u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235958u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4fe5a3;
L4fe501:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235969u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5235969u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235971u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235971u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235973u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235973u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4fe5bb;
L4fe510:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235984u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5235984u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235986u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235986u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235988u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235988u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fe5a5;
L4fe51f:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5235999u;if(X->exec(X->cpu,36,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5235999u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236001u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236001u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236003u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236003u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5234588u;goto out_flags;}goto L4fdf9c;}
L4fe52e:steps+=1;
goto L4fe53a;
L4fe530:steps+=3;
{u32 x=r1,y=(LD(u32,4,(80u+r4),5236016u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5236020u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236020u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),r1,5236022u);
L4fe53a:steps+=27;
r0=LD(u32,4,(0u+r3),5236026u);
{u32 x=LD(u32,4,(96u+r4),5236028u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5236028u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5236033u;if(X->exec(X->cpu,17,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236033u;}LOAD_REGS;LOAD_FLAGS;
r2=((r0>>0)&255u);
r1=r0;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5236045u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236045u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r2,y=(127u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(8355840u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(32640u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=((r2>>8)&255u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r0,5236104u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5236108u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236108u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5235923u;goto out_flags;}goto L4fe4d3;}
L4fe597:steps+=1;
{if(steps>=X->end){pc=5234586u;goto out_flags;}goto L4fdf9a;}
L4fe59c:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236124u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236124u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5234586u;goto out_flags;}goto L4fdf9a;}
L4fe5a3:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236131u;if(X->exec(X->cpu,5,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236131u;}LOAD_REGS;LOAD_FLAGS;
L4fe5a5:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236133u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236133u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236135u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236135u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236137u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236137u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236139u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236139u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236141u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236141u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236143u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236143u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5236145u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5236146u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5236147u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5236148u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5236152u);r4+=44;goto out;}
L4fe5bb:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236155u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236155u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5236157u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5236158u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236158u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5236160u);r4+=4;r6=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5236161u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236161u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5236163u);r4+=4;r5=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5236164u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236164u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5236166u);r4+=4;r3=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5236167u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236167u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236169u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236169u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236171u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236171u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5236176u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4fe5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5236192u:goto L4fe5e0;
case 5236216u:goto L4fe5f8;
case 5236222u:goto L4fe5fe;
case 5236230u:goto L4fe606;
case 5236247u:goto L4fe617;
case 5236253u:goto L4fe61d;
case 5236261u:goto L4fe625;
case 5236272u:goto L4fe630;
case 5236276u:goto L4fe634;
case 5236278u:goto L4fe636;
case 5236293u:goto L4fe645;
case 5236297u:goto L4fe649;
case 5236299u:goto L4fe64b;
case 5236323u:goto L4fe663;
case 5236487u:goto L4fe707;
case 5236500u:goto L4fe714;
case 5236522u:goto L4fe72a;
case 5236533u:goto L4fe735;
case 5236555u:goto L4fe74b;
case 5236562u:goto L4fe752;
case 5236580u:goto L4fe764;
case 5236675u:goto L4fe7c3;
case 5236698u:goto L4fe7da;
case 5236717u:goto L4fe7ed;
case 5236726u:goto L4fe7f6;
case 5236747u:goto L4fe80b;
case 5236765u:goto L4fe81d;
case 5236772u:goto L4fe824;
case 5236774u:goto L4fe826;
case 5236782u:goto L4fe82e;
case 5236820u:goto L4fe854;
case 5236837u:goto L4fe865;
case 5236848u:goto L4fe870;
case 5236857u:goto L4fe879;
case 5236859u:goto L4fe87b;
case 5236869u:goto L4fe885;
case 5236951u:goto L4fe8d7;
case 5236953u:goto L4fe8d9;
case 5236959u:goto L4fe8df;
case 5236973u:goto L4fe8ed;
case 5236986u:goto L4fe8fa;
case 5237008u:goto L4fe910;
case 5237019u:goto L4fe91b;
case 5237029u:goto L4fe925;
case 5237036u:goto L4fe92c;
case 5237047u:goto L4fe937;
case 5237153u:goto L4fe9a1;
case 5237176u:goto L4fe9b8;
case 5237193u:goto L4fe9c9;
case 5237202u:goto L4fe9d2;
case 5237223u:goto L4fe9e7;
case 5237241u:goto L4fe9f9;
case 5237248u:goto L4fea00;
case 5237250u:goto L4fea02;
case 5237258u:goto L4fea0a;
case 5237294u:goto L4fea2e;
case 5237309u:goto L4fea3d;
case 5237320u:goto L4fea48;
case 5237335u:goto L4fea57;
case 5237337u:goto L4fea59;
case 5237347u:goto L4fea63;
case 5237430u:goto L4feab6;
case 5237435u:goto L4feabb;
case 5237442u:goto L4feac2;
case 5237444u:goto L4feac4;
case 5237466u:goto L4feada;
default:goto out_flags;}
L4fe5e0:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236192u;if(X->exec(X->cpu,4,67216238182428ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236192u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5236199u;if(X->exec(X->cpu,4,67216238182464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236199u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5236203u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5236204u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236204u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5236206u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5236207u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5236208u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5236209u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236209u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4fe5fe;
L4fe5f8:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236216u;if(X->exec(X->cpu,30,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236216u;}LOAD_REGS;LOAD_FLAGS;
goto L4fe606;
L4fe5fe:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236222u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5236222u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236224u;if(X->exec(X->cpu,30,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236224u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236228u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5236228u;}LOAD_REGS;LOAD_FLAGS;
L4fe606:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236230u;if(X->exec(X->cpu,4,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236230u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236234u;if(X->exec(X->cpu,4,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236234u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236238u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236238u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236240u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236240u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4fe61d;
L4fe617:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236247u;if(X->exec(X->cpu,30,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236247u;}LOAD_REGS;LOAD_FLAGS;
goto L4fe625;
L4fe61d:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236253u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5236253u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236255u;if(X->exec(X->cpu,30,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236255u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236259u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5236259u;}LOAD_REGS;LOAD_FLAGS;
L4fe625:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236261u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5236261u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236263u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236263u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236265u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236265u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe634;
L4fe630:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236272u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236272u;}LOAD_REGS;LOAD_FLAGS;
goto L4fe636;
L4fe634:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236276u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236276u;}LOAD_REGS;LOAD_FLAGS;
L4fe636:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236278u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5236278u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236280u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236280u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236284u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236284u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236286u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236286u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe649;
L4fe645:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236293u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236293u;}LOAD_REGS;LOAD_FLAGS;
goto L4fe64b;
L4fe649:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236297u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236297u;}LOAD_REGS;LOAD_FLAGS;
L4fe64b:steps+=7;
r1=LD(u32,4,(72u+r4),5236299u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5236303u;if(X->exec(X->cpu,5,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236303u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),5236307u);
r6=LD(u32,4,(104u+r1),5236309u);
r2=LD(u32,4,(124u+r0),5236312u);
{u32 x=r6,y=(285u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5236323u,5236321u);r4=p;pc=t;goto out;}
L4fe663:steps+=54;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236323u;if(X->exec(X->cpu,4,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236323u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u32,4,(76u+r4),5236327u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5236331u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236331u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(12u+r5),5236333u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5236336u;if(X->exec(X->cpu,4,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236336u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(0u+r5),5236340u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5236343u;if(X->exec(X->cpu,69,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5236343u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5236348u;if(X->exec(X->cpu,4,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236348u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236352u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236352u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236354u;if(X->exec(X->cpu,4,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236354u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236358u;if(X->exec(X->cpu,69,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5236358u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236360u;if(X->exec(X->cpu,4,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236360u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236362u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236362u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236364u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236364u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236366u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236366u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,5236368u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5236372u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236372u;}LOAD_REGS;LOAD_FLAGS;
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236379u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236379u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r5),5236383u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236404u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236404u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(76u+r4),5236406u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(8u+r0),5236412u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r5=r2;
{u32 k=(31u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236433u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236433u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(72u+r4),5236437u);
r7=LD(u32,4,(36u+r1),5236441u);
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5236454u);
ST(u32,4,(88u+r4),1u,5236458u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5236466u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236466u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5236471u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236471u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r7,5236473u);
ST(u32,4,(28u+r4),r7,5236477u);
if(!zf)goto L4fe8ed;
L4fe707:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236487u;if(X->exec(X->cpu,36,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236487u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236489u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236489u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe81d;
L4fe714:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236500u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236500u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236502u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5236502u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236504u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236504u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236506u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5236506u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236508u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236508u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236510u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5236510u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236512u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5236512u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236514u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5236514u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236516u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5236516u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236518u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5236518u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236520u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5236520u;}LOAD_REGS;LOAD_FLAGS;
L4fe72a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236522u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5236522u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236524u;if(X->exec(X->cpu,24,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236524u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236526u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236526u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe74b;
L4fe735:steps+=7;
r0=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236535u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5236535u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5236539u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236539u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(88u+r4),4294967295u,5236541u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5236549u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5236549u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(28u+r4),r0,5236551u);
L4fe74b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236555u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5236555u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5236562u,5236557u);r4=p;pc=t;goto out;}
L4fe752:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236562u;if(X->exec(X->cpu,4,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236562u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r0,5236564u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(76u+r4),r0,5236571u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5236580u,5236575u);r4=p;pc=t;goto out;}
L4fe764:steps+=27;
r1=LD(u32,4,(76u+r4),5236580u);
r2=LD(u32,4,(24u+r4),5236584u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5236588u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5236588u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5236592u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236592u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r2+(r1<<2)),5236598u);
r7=(0u+r2+(r1<<2));
ST(u32,4,(96u+r4),r0,5236604u);
r1=LD(u8,1,(98u+r4),5236608u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(0u+r1+(r6<<0)),5236615u);
r1=((r0>>8)&255u);
{u32 x=r2,y=(4294967040u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u8,1,(0u+r1+(r6<<0)),5236630u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),5236639u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=LD(u8,1,(0u+r0+(r6<<0)),5236646u);
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(72u+r4),5236652u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,5236661u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(72u+r4),r1,5236666u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5236675u,5236670u);r4=p;pc=t;goto out;}
L4fe7c3:steps+=7;
ST(u32,4,(76u+r4),r0,5236675u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5236679u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236679u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236681u;if(X->exec(X->cpu,4,70239903327984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236681u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236687u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5236687u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236689u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236689u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236691u;if(X->exec(X->cpu,32,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236691u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5236698u,5236693u);r4=p;pc=t;goto out;}
L4fe7da:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236698u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5236698u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236700u;if(X->exec(X->cpu,21,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236700u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(104u+r4),r0,5236702u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5236706u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5236706u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236708u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236708u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236710u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5236710u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5236717u,5236712u);r4=p;pc=t;goto out;}
L4fe7ed:steps+=2;
ST(u32,4,(80u+r4),r0,5236717u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5236726u,5236721u);r4=p;pc=t;goto out;}
L4fe7f6:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236726u;if(X->exec(X->cpu,17,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236726u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,5236730u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5236734u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236734u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236736u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236736u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4fe8df;
L4fe80b:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236747u;if(X->exec(X->cpu,4,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236747u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236751u;if(X->exec(X->cpu,4,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236751u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236755u;if(X->exec(X->cpu,4,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236755u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236759u;if(X->exec(X->cpu,4,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236759u;}LOAD_REGS;LOAD_FLAGS;
goto L4fe826;
L4fe81d:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236765u;if(X->exec(X->cpu,5,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236765u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5236522u;goto out_flags;}goto L4fe72a;}
L4fe824:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236772u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5236772u;}LOAD_REGS;LOAD_FLAGS;
L4fe826:steps+=3;
r0=LD(u32,4,(104u+r4),5236774u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4fe87b;
L4fe82e:steps+=11;
{u32 x=r0,y=(LD(u32,4,(80u+r4),5236782u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5236786u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5236786u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(88u+r4),5236788u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5236792u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236792u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(72u+r4),5236794u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5236794u);}
ST(u32,4,(104u+r4),r0,5236798u);
r0=LD(u32,4,(28u+r4),5236802u);
r7=(0u+r7+(r0<<2));
SAVE_REGS;SAVE_FLAGS;*X->eip=5236809u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236809u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4fe8d7;
L4fe854:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236820u;if(X->exec(X->cpu,17,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236820u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236824u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236824u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236826u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236826u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4feabb;
L4fe865:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236837u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5236837u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236839u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236839u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236841u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236841u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fe8d7;
L4fe870:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236848u;if(X->exec(X->cpu,24,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236848u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236850u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236850u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fe8d9;
L4fe879:steps+=1;
goto L4fe885;
L4fe87b:steps+=3;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5236859u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5236863u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236863u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(104u+r4),r0,5236865u);
L4fe885:steps+=24;
r0=LD(u32,4,(0u+r7),5236869u);
{u32 x=LD(u32,4,(76u+r4),5236871u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5236871u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5236876u;if(X->exec(X->cpu,17,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236876u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(96u+r4),r0,5236880u);
r1=LD(u8,1,(98u+r4),5236884u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(0u+r1+(r6<<0)),5236891u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5236895u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236895u;}LOAD_REGS;LOAD_FLAGS;
r1=((r0>>8)&255u);
{u32 x=r2,y=(4294967040u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),5236911u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u8,1,(0u+r1+(r6<<0)),5236917u);
r0=LD(u8,1,(0u+r0+(r6<<0)),5236921u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,5236935u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5236937u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236937u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5236772u;goto out_flags;}goto L4fe824;}
L4fe8d7:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236951u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236951u;}LOAD_REGS;LOAD_FLAGS;
L4fe8d9:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236953u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236953u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236955u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236955u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236957u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236957u;}LOAD_REGS;LOAD_FLAGS;
L4fe8df:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236959u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236959u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236961u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236961u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5236963u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5236964u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5236965u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5236966u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5236970u);r4+=44;goto out;}
L4fe8ed:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236973u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236973u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236975u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236975u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe9f9;
L4fe8fa:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236986u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236986u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236988u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5236988u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236990u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236990u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236992u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5236992u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236994u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5236994u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236996u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5236996u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5236998u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5236998u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237000u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5237000u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237002u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5237002u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237004u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5237004u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237006u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5237006u;}LOAD_REGS;LOAD_FLAGS;
L4fe910:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237008u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5237008u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237010u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237010u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237012u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237012u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fe925;
L4fe91b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237019u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237019u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(88u+r4),4294967295u,5237021u);
L4fe925:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237029u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5237029u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5237036u,5237031u);r4=p;pc=t;goto out;}
L4fe92c:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237036u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237036u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(76u+r4),r0,5237038u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5237047u,5237042u);r4=p;pc=t;goto out;}
L4fe937:steps+=31;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5237050u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5237050u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237052u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237052u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5237058u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5237062u);
r7=(0u+r1+(r0<<2));
r0=LD(u32,4,(0u+r7),5237069u);
ST(u32,4,(96u+r4),r0,5237071u);
r2=LD(u8,1,(98u+r4),5237075u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u8,1,(0u+r2+(r6<<0)),5237082u);
r2=((r0>>8)&255u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),5237094u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4294967040u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(0u+r0+(r6<<0)),5237104u);
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=LD(u8,1,(0u+r2+(r6<<0)),5237110u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5237124u);
ST(u32,4,(0u+r7),r1,5237128u);
r1=LD(u32,4,(76u+r4),5237130u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5237138u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(76u+r4),r1,5237144u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5237153u,5237148u);r4=p;pc=t;goto out;}
L4fe9a1:steps+=7;
ST(u32,4,(72u+r4),r0,5237153u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5237157u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237157u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237159u;if(X->exec(X->cpu,4,70239903327984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237159u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237165u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5237165u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237167u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237167u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237169u;if(X->exec(X->cpu,32,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237169u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5237176u,5237171u);r4=p;pc=t;goto out;}
L4fe9b8:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237176u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5237176u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237178u;if(X->exec(X->cpu,57,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237178u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(104u+r4),r0,5237180u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5237184u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5237184u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237186u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237186u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5237193u,5237188u);r4=p;pc=t;goto out;}
L4fe9c9:steps+=2;
ST(u32,4,(80u+r4),r0,5237193u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5237202u,5237197u);r4=p;pc=t;goto out;}
L4fe9d2:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237202u;if(X->exec(X->cpu,17,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237202u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,5237206u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5237210u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237210u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237212u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237212u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf){if(steps>=X->end){pc=5236959u;goto out_flags;}goto L4fe8df;}
L4fe9e7:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237223u;if(X->exec(X->cpu,4,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237223u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237227u;if(X->exec(X->cpu,4,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237227u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237231u;if(X->exec(X->cpu,4,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237231u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237235u;if(X->exec(X->cpu,4,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237235u;}LOAD_REGS;LOAD_FLAGS;
goto L4fea02;
L4fe9f9:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237241u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237241u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5237008u;goto out_flags;}goto L4fe910;}
L4fea00:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237248u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5237248u;}LOAD_REGS;LOAD_FLAGS;
L4fea02:steps+=3;
r0=LD(u32,4,(104u+r4),5237250u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4fea59;
L4fea0a:steps+=10;
{u32 x=r0,y=(LD(u32,4,(80u+r4),5237258u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,5237262u);
r0=LD(u32,4,(88u+r4),5237266u);
{u32 x=LD(u32,4,(76u+r4),5237270u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5237270u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5237274u;if(X->exec(X->cpu,17,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237274u;}LOAD_REGS;LOAD_FLAGS;
r7=(0u+r7+(r0<<2));
SAVE_REGS;SAVE_FLAGS;*X->eip=5237281u;if(X->exec(X->cpu,36,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237281u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237283u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237283u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4feac2;
L4fea2e:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237294u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5237294u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237296u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237296u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237298u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237298u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4feada;
L4fea3d:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237309u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5237309u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237311u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237311u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237313u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237313u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4feac4;
L4fea48:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237320u;if(X->exec(X->cpu,36,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237320u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237322u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237322u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237324u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237324u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5236953u;goto out_flags;}goto L4fe8d9;}
L4fea57:steps+=1;
goto L4fea63;
L4fea59:steps+=3;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5237337u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5237341u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237341u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(104u+r4),r0,5237343u);
L4fea63:steps+=24;
r0=LD(u32,4,(0u+r7),5237347u);
{u32 x=LD(u32,4,(72u+r4),5237349u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5237349u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5237354u;if(X->exec(X->cpu,17,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237354u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(96u+r4),r0,5237358u);
r2=LD(u8,1,(98u+r4),5237362u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u8,1,(0u+r2+(r6<<0)),5237369u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5237373u;if(X->exec(X->cpu,36,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237373u;}LOAD_REGS;LOAD_FLAGS;
r2=((r0>>8)&255u);
{u32 x=r1,y=(4294967040u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),5237389u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=LD(u8,1,(0u+r2+(r6<<0)),5237395u);
r0=LD(u8,1,(0u+r0+(r6<<0)),5237399u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r7),r1,5237413u);
{u32 x=r7,y=(LD(u32,4,(28u+r4),5237415u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5237419u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237419u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5237248u;goto out_flags;}goto L4fea00;}
L4feab6:steps+=1;
{if(steps>=X->end){pc=5236951u;goto out_flags;}goto L4fe8d7;}
L4feabb:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237435u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237435u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5236951u;goto out_flags;}goto L4fe8d7;}
L4feac2:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237442u;if(X->exec(X->cpu,5,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237442u;}LOAD_REGS;LOAD_FLAGS;
L4feac4:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237444u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237444u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237446u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237446u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237448u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237448u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237450u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237450u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237452u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237452u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237454u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237454u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5237456u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5237457u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5237458u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5237459u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5237463u);r4+=44;goto out;}
L4feada:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237466u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237466u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5237468u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5237469u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237469u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5237471u);r4+=4;r6=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5237472u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237472u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5237474u);r4+=4;r5=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5237475u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237475u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5237477u);r4+=4;r3=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5237478u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237478u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237480u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237480u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237482u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237482u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5237487u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4feb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5237504u:goto L4feb00;
case 5237539u:goto L4feb23;
case 5237551u:goto L4feb2f;
case 5237555u:goto L4feb33;
case 5237557u:goto L4feb35;
case 5237562u:goto L4feb3a;
case 5237573u:goto L4feb45;
case 5237577u:goto L4feb49;
case 5237579u:goto L4feb4b;
case 5237590u:goto L4feb56;
case 5237599u:goto L4feb5f;
case 5237621u:goto L4feb75;
case 5237647u:goto L4feb8f;
case 5237655u:goto L4feb97;
case 5237671u:goto L4feba7;
case 5237682u:goto L4febb2;
case 5237686u:goto L4febb6;
case 5237688u:goto L4febb8;
case 5237693u:goto L4febbd;
case 5237704u:goto L4febc8;
case 5237708u:goto L4febcc;
case 5237710u:goto L4febce;
case 5237717u:goto L4febd5;
case 5237738u:goto L4febea;
case 5237747u:goto L4febf3;
case 5237778u:goto L4fec12;
case 5237786u:goto L4fec1a;
case 5237794u:goto L4fec22;
case 5237799u:goto L4fec27;
case 5237829u:goto L4fec45;
case 5237838u:goto L4fec4e;
case 5237846u:goto L4fec56;
case 5237876u:goto L4fec74;
case 5237885u:goto L4fec7d;
case 5237893u:goto L4fec85;
case 5237910u:goto L4fec96;
default:goto out_flags;}
L4feb00:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5237504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5237510u;if(X->exec(X->cpu,4,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237510u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5237516u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237516u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5237518u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5237519u;if(X->exec(X->cpu,4,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237519u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5237522u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5237523u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237523u;}LOAD_REGS;LOAD_FLAGS;
r6=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237527u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237527u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237529u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237529u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5237534u;if(X->exec(X->cpu,4,67491116089368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237534u;}LOAD_REGS;LOAD_FLAGS;
if(pf)goto L4feb97;
L4feb23:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237539u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237539u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237542u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237542u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237544u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237544u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4feb33;
L4feb2f:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237551u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237551u;}LOAD_REGS;LOAD_FLAGS;
goto L4feb35;
L4feb33:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237555u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237555u;}LOAD_REGS;LOAD_FLAGS;
L4feb35:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5237562u,5237557u);r4=p;pc=t;goto out;}
L4feb3a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237562u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237562u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237566u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237566u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4feb49;
L4feb45:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237573u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237573u;}LOAD_REGS;LOAD_FLAGS;
goto L4feb4b;
L4feb49:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237577u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237577u;}LOAD_REGS;LOAD_FLAGS;
L4feb4b:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237579u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237579u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r7,5237581u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5237590u,5237585u);r4=p;pc=t;goto out;}
L4feb56:steps+=2;
ST(u32,4,(52u+r4),r0,5237590u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5237599u,5237594u);r4=p;pc=t;goto out;}
L4feb5f:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237599u;if(X->exec(X->cpu,28,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237599u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5237606u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237606u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(56u+r4),r0,5237612u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5237621u,5237616u);r4=p;pc=t;goto out;}
L4feb75:steps+=11;
r1=LD(u32,4,(44u+r5),5237621u);
r2=LD(u32,4,(40u+r5),5237624u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5237627u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5237628u);r4=p;}
ST(u32,4,(68u+r4),r0,5237629u);
r0=LD(u32,4,(0u+r6),5237633u);
r2=LD(u32,4,(8u+r0),5237635u);
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5237642u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5237647u,5237645u);r4=p;pc=t;goto out;}
L4feb8f:steps+=5;
{u32 x=LD(u32,4,r4,5237647u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5237648u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5237651u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5237652u);r4+=44;goto out;}
L4feb97:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237655u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237655u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237657u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237657u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237660u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237660u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237662u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237662u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237664u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237664u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4fec1a;
L4feba7:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237671u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5237671u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237673u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237673u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237675u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237675u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4febb6;
L4febb2:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237682u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237682u;}LOAD_REGS;LOAD_FLAGS;
goto L4febb8;
L4febb6:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237686u;if(X->exec(X->cpu,4,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237686u;}LOAD_REGS;LOAD_FLAGS;
L4febb8:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5237693u,5237688u);r4=p;pc=t;goto out;}
L4febbd:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237693u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237693u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237697u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237697u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4febcc;
L4febc8:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237704u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237704u;}LOAD_REGS;LOAD_FLAGS;
goto L4febce;
L4febcc:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237708u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237708u;}LOAD_REGS;LOAD_FLAGS;
L4febce:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237710u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237710u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5237717u,5237712u);r4=p;pc=t;goto out;}
L4febd5:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237717u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237717u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r0,5237719u);
ST(u32,4,(52u+r4),r7,5237723u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5237727u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237727u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5237738u,5237733u);r4=p;pc=t;goto out;}
L4febea:steps+=2;
ST(u32,4,(56u+r4),r0,5237738u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5237747u,5237742u);r4=p;pc=t;goto out;}
L4febf3:steps+=13;
r1=LD(u32,4,(44u+r5),5237747u);
r2=LD(u32,4,(40u+r5),5237750u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5237755u);r4=p;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5237759u);r4=p;}
ST(u32,4,(68u+r4),r0,5237760u);
r0=LD(u32,4,(0u+r6),5237764u);
r2=LD(u32,4,(8u+r0),5237766u);
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5237773u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5237778u,5237776u);r4=p;pc=t;goto out;}
L4fec12:steps+=5;
{u32 x=LD(u32,4,r4,5237778u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5237779u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5237782u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5237783u);r4+=44;goto out;}
L4fec1a:steps+=3;
r0=LD(u32,4,(44u+r5),5237786u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4fec56;
L4fec22:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4fec85;
L4fec27:steps+=10;
r0=LD(u32,4,(40u+r5),5237799u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5237802u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5237802u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5237807u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237807u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237811u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237811u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237815u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237815u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237819u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237819u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5237822u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5237823u);r4=p;}
{u32 t=5236192u,p=r4-4;ST(u32,4,p,5237829u,5237824u);r4=p;pc=t;goto out;}
L4fec45:steps+=4;
r2=LD(u32,4,(0u+r6),5237829u);
r0=LD(u32,4,(100u+r2),5237831u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5237838u,5237836u);r4=p;pc=t;goto out;}
L4fec4e:steps+=5;
{u32 x=LD(u32,4,r4,5237838u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5237839u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5237842u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5237843u);r4+=44;goto out;}
L4fec56:steps+=10;
r1=LD(u32,4,(40u+r5),5237846u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5237849u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5237849u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5237854u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237854u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237858u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237858u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237862u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237862u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237866u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237866u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5237869u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5237870u);r4=p;}
{u32 t=5233968u,p=r4-4;ST(u32,4,p,5237876u,5237871u);r4=p;pc=t;goto out;}
L4fec74:steps+=4;
r2=LD(u32,4,(0u+r6),5237876u);
r0=LD(u32,4,(100u+r2),5237878u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5237885u,5237883u);r4=p;pc=t;goto out;}
L4fec7d:steps+=5;
{u32 x=LD(u32,4,r4,5237885u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5237886u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5237889u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5237890u);r4+=44;goto out;}
L4fec85:steps+=8;
r2=LD(u32,4,(0u+r6),5237893u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5237895u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237895u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(100u+r2),5237897u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5237900u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237900u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237902u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237902u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237906u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237906u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5237910u,5237908u);r4=p;pc=t;goto out;}
L4fec96:steps+=5;
{u32 x=LD(u32,4,r4,5237910u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5237911u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5237914u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5237915u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4feca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5237920u:goto L4feca0;
case 5237938u:goto L4fecb2;
case 5237951u:goto L4fecbf;
case 5237964u:goto L4feccc;
case 5237981u:goto L4fecdd;
case 5237998u:goto L4fecee;
case 5238015u:goto L4fecff;
case 5238031u:goto L4fed0f;
case 5238067u:goto L4fed33;
case 5238091u:goto L4fed4b;
case 5238111u:goto L4fed5f;
case 5238162u:goto L4fed92;
case 5238241u:goto L4fede1;
case 5238465u:goto L4feec1;
case 5238493u:goto L4feedd;
case 5238508u:goto L4feeec;
case 5238527u:goto L4feeff;
case 5238548u:goto L4fef14;
case 5238758u:goto L4fefe6;
case 5238764u:goto L4fefec;
case 5238959u:goto L4ff0af;
case 5238970u:goto L4ff0ba;
case 5238975u:goto L4ff0bf;
case 5239199u:goto L4ff19f;
case 5239227u:goto L4ff1bb;
case 5239247u:goto L4ff1cf;
case 5239268u:goto L4ff1e4;
case 5239477u:goto L4ff2b5;
case 5239485u:goto L4ff2bd;
case 5239680u:goto L4ff380;
case 5239691u:goto L4ff38b;
case 5239901u:goto L4ff45d;
case 5239906u:goto L4ff462;
case 5239916u:goto L4ff46c;
case 5239997u:goto L4ff4bd;
case 5240218u:goto L4ff59a;
case 5240257u:goto L4ff5c1;
case 5240272u:goto L4ff5d0;
case 5240291u:goto L4ff5e3;
case 5240312u:goto L4ff5f8;
case 5240518u:goto L4ff6c6;
case 5240703u:goto L4ff77f;
case 5240714u:goto L4ff78a;
case 5240719u:goto L4ff78f;
case 5240940u:goto L4ff86c;
case 5240979u:goto L4ff893;
case 5240999u:goto L4ff8a7;
case 5241020u:goto L4ff8bc;
case 5241228u:goto L4ff98c;
case 5241413u:goto L4ffa45;
case 5241424u:goto L4ffa50;
case 5241632u:goto L4ffb20;
default:goto out_flags;}
L4feca0:steps+=9;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(48u+r4),5237923u);
r0=LD(u32,4,(0u+r1),5237927u);
r2=LD(u32,4,(124u+r0),5237929u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5237932u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5237933u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5237934u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5237935u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5237938u,5237936u);r4=p;pc=t;goto out;}
L4fecb2:steps+=3;
r1=LD(u32,4,(68u+r4),5237938u);
ST(u32,4,(52u+r4),r0,5237942u);
{u32 t=5049728u,p=r4-4;ST(u32,4,p,5237951u,5237946u);r4=p;pc=t;goto out;}
L4fecbf:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237951u;if(X->exec(X->cpu,4,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237951u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237955u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237955u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5237964u,5237959u);r4=p;pc=t;goto out;}
L4feccc:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237964u;if(X->exec(X->cpu,4,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237964u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237970u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237970u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r7,5237972u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5237981u,5237976u);r4=p;pc=t;goto out;}
L4fecdd:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237981u;if(X->exec(X->cpu,4,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237981u;}LOAD_REGS;LOAD_FLAGS;
r5=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237987u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237987u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r5,5237989u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5237998u,5237993u);r4=p;pc=t;goto out;}
L4fecee:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5237998u;if(X->exec(X->cpu,4,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5237998u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5238004u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238004u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(80u+r4),r3,5238006u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5238015u,5238010u);r4=p;pc=t;goto out;}
L4fecff:steps+=4;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,5238017u);
ST(u32,4,(24u+r4),1u,5238021u);
if(((sf^of)|zf))goto L4fed33;
L4fed0f:steps+=12;
ST(u32,4,(48u+r4),r7,5238031u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5238035u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5238035u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r3,5238037u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5238041u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5238041u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r5,5238043u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5238047u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5238047u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(80u+r4),r0,5238049u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5238053u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5238053u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
r0=LD(u32,4,(44u+r4),5238057u);
r7=r5;
r5=LD(u32,4,(48u+r4),5238063u);
L4fed33:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5238067u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5238067u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5238071u;if(X->exec(X->cpu,32,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238071u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5238077u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5238077u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(96u+r4),r5,5238079u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5238083u;if(X->exec(X->cpu,32,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238083u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r0,5238085u);
if(!(sf^of))goto L4fed5f;
L4fed4b:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5238091u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5238091u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r5,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5238095u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238095u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(96u+r4),r5,5238097u);
ST(u32,4,(24u+r4),4294967295u,5238101u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5238109u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5238109u;}LOAD_REGS;LOAD_FLAGS;
L4fed5f:steps+=16;
SAVE_REGS;SAVE_FLAGS;*X->eip=5238111u;if(X->exec(X->cpu,17,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238111u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(68u+r4),5238115u);
r7=LD(u32,4,(12u+r0),5238119u);
{u32 x=r7,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5238128u;if(X->exec(X->cpu,73,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238128u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5238130u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5238130u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5238132u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238132u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5238134u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238134u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5238138u;if(X->exec(X->cpu,74,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238138u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5238140u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5238140u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5238142u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238142u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5238144u;if(X->exec(X->cpu,66,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238144u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5238146u;if(X->exec(X->cpu,4,70239903328200ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238146u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5238152u;if(X->exec(X->cpu,84,1009317314560ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5238152u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5238154u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5238154u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L4ff46c;
L4fed92:steps+=20;
r1=LD(u32,4,(64u+r4),5238162u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5238166u;if(X->exec(X->cpu,40,67113158967368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238166u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(36u+r1),5238170u);
r2=LD(u32,4,(52u+r4),5238173u);
ST(u32,4,(36u+r4),r0,5238177u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(16u+r4),5238184u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r2+(r0<<2));
r0=LD(u16,2,(72u+r4),5238194u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5238204u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5238208u;if(X->exec(X->cpu,41,67113158967384ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238208u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5238212u;if(X->exec(X->cpu,42,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238212u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(88u+r4),5238216u);
ST(u32,4,(32u+r4),r2,5238220u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r5,y=(LD(u32,4,(20u+r4),5238227u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5238231u;if(X->exec(X->cpu,41,67113158967368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238231u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of))goto L4ff0bf;
L4fede1:steps+=64;
SAVE_REGS;SAVE_FLAGS;*X->eip=5238241u;if(X->exec(X->cpu,49,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238241u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5238243u;if(X->exec(X->cpu,40,67113158967368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238243u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5238247u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238247u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(72u+r4),5238249u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5238259u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5238263u;if(X->exec(X->cpu,41,67113158967384ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238263u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5238267u;if(X->exec(X->cpu,42,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238267u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(88u+r4),5238271u);
r3=LD(u32,4,(0u+r1),5238275u);
ST(u32,4,(40u+r4),r0,5238277u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5238283u;if(X->exec(X->cpu,41,67113158967368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238283u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r5=((r0>>0)&255u);
r0=r3;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(72u+r4),r0,5238297u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5238322u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238322u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
r0=r5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(72u+r4),5238344u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5238349u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238349u;}LOAD_REGS;LOAD_FLAGS;
r2=256u;
r5=r6;
{u32 x=r5,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r0,5238369u);
r0=r6;
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5238380u);
r0=r3;
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(88u+r4),r6,5238400u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),5238404u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(16u+r4),r2,5238409u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(28u+r4),5238415u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),5238419u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r2=((r3>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),5238427u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(16u+r4),5238453u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=r5;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),5238460u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
L4feec1:steps+=8;
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(96u+r4),5238480u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5238480u);}
ST(u32,4,(0u+r1),r0,5238485u);
if(zf)goto L4ff38b;
L4feedd:steps+=3;
r0=LD(u32,4,(24u+r4),5238493u);
r2=(0u+(r0<<2));
ST(u32,4,(24u+r4),r2,5238504u);
L4feeec:steps+=5;
r0=LD(u32,4,(32u+r4),5238508u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),5238512u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,5238521u);
if(cf)goto L4fef14;
L4feeff:steps+=5;
r2=LD(u32,4,(36u+r4),5238527u);
{u32 x=r0,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(80u+r4),5238536u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5238536u);}
ST(u32,4,(32u+r4),r0,5238541u);
r1=(0u+r1+(r2<<2));
L4fef14:steps+=64;
{u32 x=r1,y=(LD(u32,4,(24u+r4),5238548u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r0;
r3=LD(u32,4,(0u+r1),5238554u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r2=LD(u32,4,(68u+r4),5238563u);
r7=LD(u32,4,(12u+r2),5238567u);
ST(u8,1,(72u+r4),((r0>>0)&255u),5238570u);
r0=((r0>>0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r3;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r4),r0,5238591u);
r6=255u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5238610u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238610u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(20u+r4),5238632u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5238637u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238637u;}LOAD_REGS;LOAD_FLAGS;
r7=r3;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=256u;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(16u+r4),r2,5238660u);
r2=LD(u32,4,(88u+r4),5238664u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(20u+r4),r0,5238671u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(28u+r4),5238677u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),5238681u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r3>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r4),5238689u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),5238696u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(16u+r4),5238719u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=r5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),5238726u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r1),r7,5238746u);
r0=LD(u32,4,(40u+r2),5238748u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(80u+r4),5238754u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4fefe6:steps+=1;
if(!(sf^of))goto L4ff0af;
L4fefec:steps+=58;
r0=LD(u32,4,(68u+r4),5238764u);
r7=LD(u32,4,(12u+r0),5238768u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(72u+r4),5238771u)))<<0)&255u);
r2=LD(u32,4,(36u+r4),5238775u);
r3=LD(u32,4,(0u+r1+(r2<<2)),5238779u);
r0=(r0&4294967040u)|((((u32)(~(((r0>>0)&255u))))<<0)&255u);
r2=((r0>>0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r3;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(72u+r4),r0,5238801u);
r6=255u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5238820u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238820u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r7;
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(72u+r4),5238842u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5238847u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238847u;}LOAD_REGS;LOAD_FLAGS;
r7=r3;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=256u;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(16u+r4),r2,5238870u);
r2=LD(u32,4,(88u+r4),5238874u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(20u+r4),r0,5238881u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(28u+r4),5238887u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),5238891u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r3>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r4),5238899u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),5238906u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(16u+r4),5238929u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=r5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),5238936u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r1+(r2<<2)),r7,5238956u);
L4ff0af:steps+=2;
{u32 x=LD(u32,4,(96u+r4),5238959u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5238959u);}
if(!zf){if(steps>=X->end){pc=5238508u;goto out_flags;}goto L4feeec;}
L4ff0ba:steps+=1;
goto L4ff38b;
L4ff0bf:steps+=64;
SAVE_REGS;SAVE_FLAGS;*X->eip=5238975u;if(X->exec(X->cpu,61,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238975u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5238977u;if(X->exec(X->cpu,40,67113158967368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238977u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5238981u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238981u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(72u+r4),5238983u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5238993u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5238997u;if(X->exec(X->cpu,41,67113158967384ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5238997u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5239001u;if(X->exec(X->cpu,42,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5239001u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(88u+r4),5239005u);
r3=LD(u32,4,(0u+r1),5239009u);
ST(u32,4,(40u+r4),r0,5239011u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5239017u;if(X->exec(X->cpu,41,67113158967368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5239017u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r5=((r0>>0)&255u);
r0=r3;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(72u+r4),r0,5239031u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5239056u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5239056u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
r0=r5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(72u+r4),5239078u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5239083u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5239083u;}LOAD_REGS;LOAD_FLAGS;
r2=256u;
r5=r6;
{u32 x=r5,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(72u+r4),r0,5239103u);
r0=r6;
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5239114u);
r0=r3;
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(88u+r4),r6,5239134u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(72u+r4),5239138u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(80u+r4),r2,5239143u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(28u+r4),5239149u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(72u+r4),5239153u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r2=((r3>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(80u+r4),5239161u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(80u+r4),5239187u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=r5;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(72u+r4),5239194u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
L4ff19f:steps+=8;
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),5239214u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5239214u);}
ST(u32,4,(0u+r1),r0,5239219u);
if(zf)goto L4ff38b;
L4ff1bb:steps+=5;
r2=LD(u32,4,(32u+r4),5239227u);
{u32 x=r2,y=(LD(u32,4,(40u+r4),5239231u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r2,5239241u);
if(cf)goto L4ff1e4;
L4ff1cf:steps+=5;
r0=LD(u32,4,(24u+r4),5239247u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(16u+r4),5239257u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5239257u);}
ST(u32,4,(32u+r4),r2,5239261u);
r1=(0u+r1+(r0<<2));
L4ff1e4:steps+=64;
r0=LD(u32,4,(36u+r4),5239268u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(0u+r1),5239278u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r2=LD(u32,4,(68u+r4),5239287u);
r7=LD(u32,4,(12u+r2),5239291u);
ST(u8,1,(72u+r4),((r0>>0)&255u),5239294u);
r0=((r0>>0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r3;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(80u+r4),r0,5239315u);
r6=255u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5239334u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5239334u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(80u+r4),5239356u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5239361u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5239361u;}LOAD_REGS;LOAD_FLAGS;
r7=r3;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=256u;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(80u+r4),r2,5239384u);
r2=LD(u32,4,(88u+r4),5239388u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(96u+r4),r0,5239395u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(28u+r4),5239401u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(96u+r4),5239405u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r3>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(80u+r4),5239413u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(80u+r4),5239439u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=r5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5239446u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(36u+r4),5239453u);
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r4),5239473u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4ff2b5:steps+=2;
ST(u32,4,(0u+r1),r7,5239477u);
if(!(sf^of))goto L4ff380;
L4ff2bd:steps+=58;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(72u+r4),5239485u)))<<0)&255u);
r2=LD(u32,4,(68u+r4),5239489u);
r7=LD(u32,4,(12u+r2),5239493u);
r2=LD(u32,4,(24u+r4),5239496u);
r3=LD(u32,4,(0u+r1+(r2<<2)),5239500u);
r0=(r0&4294967040u)|((((u32)(~(((r0>>0)&255u))))<<0)&255u);
r0=((r0>>0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r3;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(72u+r4),r0,5239522u);
r6=255u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5239541u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5239541u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r7;
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(72u+r4),5239563u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5239568u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5239568u;}LOAD_REGS;LOAD_FLAGS;
r7=r3;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=256u;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(80u+r4),r2,5239591u);
r2=LD(u32,4,(88u+r4),5239595u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(96u+r4),r0,5239602u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(28u+r4),5239608u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(96u+r4),5239612u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r3>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(80u+r4),5239620u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(24u+r4),5239627u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(80u+r4),5239650u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=r5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5239657u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r1+(r2<<2)),r7,5239677u);
L4ff380:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5239680u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5239680u);}
if(!zf){if(steps>=X->end){pc=5239227u;goto out_flags;}goto L4ff1bb;}
L4ff38b:steps+=64;
r0=LD(u32,4,(36u+r4),5239691u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5239695u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(48u+r4),5239700u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),5239704u);
r2=LD(u32,4,(32u+r4),5239708u);
r0=(0u+r1+(r0<<2));
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r2=LD(u32,4,(68u+r4),5239723u);
r6=((r1>>0)&255u);
r1=LD(u32,4,(12u+r2),5239730u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(0u+r0),5239739u);
r7=r1;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r3=255u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(72u+r4),r0,5239759u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5239768u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5239768u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5239793u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5239793u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(88u+r4),5239795u);
r7=r1;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=256u;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=((r1>>0)&255u);
ST(u32,4,(68u+r4),r0,5239828u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(28u+r4),5239835u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(68u+r4),5239839u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(68u+r4),5239844u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(72u+r4),5239858u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(64u+r4),5239888u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r2),r7,5239897u);
r2=LD(u32,4,(0u+r1),5239899u);
L4ff45d:steps+=2;
r0=LD(u32,4,(100u+r2),5239901u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5239906u,5239904u);r4=p;pc=t;goto out;}
L4ff462:steps+=6;
{u32 x=LD(u32,4,r4,5239906u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5239907u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5239908u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5239909u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5239913u);r4+=44;goto out;}
L4ff46c:steps+=20;
r0=LD(u32,4,(64u+r4),5239916u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5239920u;if(X->exec(X->cpu,40,67113158967364ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5239920u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(36u+r0),5239924u);
r1=LD(u32,4,(52u+r4),5239927u);
ST(u32,4,(36u+r4),r0,5239931u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(16u+r4),5239938u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=255u;
r1=(0u+r1+(r0<<2));
r0=LD(u16,2,(68u+r4),5239950u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5239960u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5239964u;if(X->exec(X->cpu,41,67113158967368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5239964u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5239968u;if(X->exec(X->cpu,42,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5239968u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(72u+r4),5239972u);
ST(u32,4,(28u+r4),r2,5239976u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r5,y=(LD(u32,4,(20u+r4),5239983u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5239987u;if(X->exec(X->cpu,41,67113158967364ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5239987u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of))goto L4ff78f;
L4ff4bd:steps+=64;
SAVE_REGS;SAVE_FLAGS;*X->eip=5239997u;if(X->exec(X->cpu,49,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5239997u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5239999u;if(X->exec(X->cpu,40,67113158967364ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5239999u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5240003u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5240003u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(68u+r4),5240005u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5240015u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5240019u;if(X->exec(X->cpu,41,67113158967368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5240019u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5240023u;if(X->exec(X->cpu,42,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5240023u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(72u+r4),5240027u);
r3=LD(u32,4,(0u+r1),5240031u);
ST(u32,4,(16u+r4),r0,5240033u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5240039u;if(X->exec(X->cpu,41,67113158967364ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5240039u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r0=((r0>>0)&255u);
ST(u32,4,(72u+r4),r0,5240048u);
r5=r3;
{u32 k=(24u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5240067u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5240067u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(72u+r4),5240069u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5240094u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5240094u;}LOAD_REGS;LOAD_FLAGS;
r2=256u;
ST(u32,4,(20u+r4),r7,5240101u);
r7=r6;
r5=r6;
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(88u+r4),r6,5240115u);
{u32 x=r5,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(40u+r4),r7,5240131u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(72u+r4),r0,5240137u);
ST(u32,4,(32u+r4),r2,5240141u);
r0=r3;
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=LD(u32,4,(72u+r4),5240155u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r6=LD(u32,4,(72u+r4),5240162u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r2=((r3>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(32u+r4),5240174u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5240194u);
r0=LD(u32,4,(72u+r4),5240198u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(32u+r4),5240211u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4ff59a:steps+=11;
r0=LD(u32,4,(68u+r4),5240218u);
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r0;
r0=LD(u32,4,(20u+r4),5240235u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(96u+r4),5240244u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5240244u);}
ST(u32,4,(0u+r1),r2,5240249u);
if(zf)goto L4ffa50;
L4ff5c1:steps+=3;
r0=LD(u32,4,(24u+r4),5240257u);
r2=(0u+(r0<<2));
ST(u32,4,(24u+r4),r2,5240268u);
L4ff5d0:steps+=5;
r0=LD(u32,4,(28u+r4),5240272u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),5240276u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5240285u);
if(cf)goto L4ff5f8;
L4ff5e3:steps+=5;
r2=LD(u32,4,(36u+r4),5240291u);
{u32 x=r0,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(80u+r4),5240300u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5240300u);}
ST(u32,4,(28u+r4),r0,5240305u);
r1=(0u+r1+(r2<<2));
L4ff5f8:steps+=62;
{u32 x=r1,y=(LD(u32,4,(24u+r4),5240312u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r0;
r3=LD(u32,4,(0u+r1),5240318u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(68u+r4),((r0>>0)&255u),5240327u);
r0=((r0>>0)&255u);
ST(u32,4,(72u+r4),r0,5240334u);
r7=r3;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r6=255u;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5240358u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5240358u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(72u+r4),5240360u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5240385u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5240385u;}LOAD_REGS;LOAD_FLAGS;
r7=r3;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=256u;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(72u+r4),r0,5240405u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(88u+r4),5240409u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=((r3>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(32u+r4),r2,5240425u);
r2=LD(u32,4,(72u+r4),5240429u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(72u+r4),5240451u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(32u+r4),5240461u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(72u+r4),r7,5240466u);
r7=LD(u32,4,(40u+r4),5240470u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(72u+r4),5240479u);
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,5240496u);
r0=LD(u32,4,(64u+r4),5240498u);
r2=LD(u32,4,(40u+r0),5240502u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(80u+r4),5240508u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4ff77f;
L4ff6c6:steps+=55;
r0=LD(u32,4,(36u+r4),5240518u);
r3=LD(u32,4,(0u+r1+(r0<<2)),5240522u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(68u+r4),5240525u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(~(((r0>>0)&255u))))<<0)&255u);
r0=((r0>>0)&255u);
r7=r3;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(72u+r4),r0,5240539u);
r6=255u;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5240558u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5240558u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(72u+r4),5240560u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5240585u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5240585u;}LOAD_REGS;LOAD_FLAGS;
r7=r3;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=256u;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(72u+r4),r0,5240605u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(88u+r4),5240609u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=((r3>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(32u+r4),r2,5240625u);
r2=LD(u32,4,(72u+r4),5240629u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),5240643u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(72u+r4),5240655u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(32u+r4),5240665u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(68u+r4),r7,5240670u);
r7=LD(u32,4,(40u+r4),5240674u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(68u+r4),5240683u);
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1+(r2<<2)),r0,5240700u);
L4ff77f:steps+=2;
{u32 x=LD(u32,4,(96u+r4),5240703u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5240703u);}
if(!zf){if(steps>=X->end){pc=5240272u;goto out_flags;}goto L4ff5d0;}
L4ff78a:steps+=1;
goto L4ffa50;
L4ff78f:steps+=64;
SAVE_REGS;SAVE_FLAGS;*X->eip=5240719u;if(X->exec(X->cpu,61,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5240719u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5240721u;if(X->exec(X->cpu,40,67113158967364ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5240721u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5240725u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5240725u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(68u+r4),5240727u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5240737u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5240741u;if(X->exec(X->cpu,41,67113158967368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5240741u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5240745u;if(X->exec(X->cpu,42,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5240745u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(72u+r4),5240749u);
r3=LD(u32,4,(0u+r1),5240753u);
ST(u32,4,(96u+r4),r0,5240755u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5240761u;if(X->exec(X->cpu,41,67113158967364ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5240761u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r0=((r0>>0)&255u);
ST(u32,4,(68u+r4),r0,5240770u);
r5=r3;
{u32 k=(24u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5240789u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5240789u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(68u+r4),5240791u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5240816u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5240816u;}LOAD_REGS;LOAD_FLAGS;
r2=256u;
ST(u32,4,(80u+r4),r7,5240823u);
r7=r6;
r5=r6;
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(88u+r4),r6,5240837u);
{u32 x=r5,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(40u+r4),r7,5240853u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(68u+r4),r0,5240859u);
ST(u32,4,(72u+r4),r2,5240863u);
r0=r3;
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=LD(u32,4,(68u+r4),5240877u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r6=LD(u32,4,(68u+r4),5240884u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r2=((r3>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(72u+r4),5240896u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(72u+r4),5240922u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(72u+r4),r0,5240927u);
r0=LD(u32,4,(68u+r4),5240931u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4ff86c:steps+=11;
r0=LD(u32,4,(72u+r4),5240940u);
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r0;
r0=LD(u32,4,(80u+r4),5240957u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(20u+r4),5240966u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5240966u);}
ST(u32,4,(0u+r1),r2,5240971u);
if(zf)goto L4ffa50;
L4ff893:steps+=5;
r2=LD(u32,4,(28u+r4),5240979u);
{u32 x=r2,y=(LD(u32,4,(96u+r4),5240983u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,5240993u);
if(cf)goto L4ff8bc;
L4ff8a7:steps+=5;
r0=LD(u32,4,(24u+r4),5240999u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(16u+r4),5241009u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5241009u);}
ST(u32,4,(28u+r4),r2,5241013u);
r1=(0u+r1+(r0<<2));
L4ff8bc:steps+=63;
r0=LD(u32,4,(36u+r4),5241020u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(0u+r1+(r0<<0)),5241028u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(68u+r4),((r0>>0)&255u),5241040u);
r0=((r0>>0)&255u);
ST(u32,4,(72u+r4),r0,5241047u);
r7=r3;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r6=255u;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5241071u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5241071u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(72u+r4),5241073u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5241098u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5241098u;}LOAD_REGS;LOAD_FLAGS;
r7=r3;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=256u;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(72u+r4),r0,5241118u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(88u+r4),5241122u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=((r3>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(80u+r4),r2,5241138u);
r2=LD(u32,4,(72u+r4),5241142u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(72u+r4),5241164u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(80u+r4),5241174u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(72u+r4),r7,5241179u);
r7=LD(u32,4,(40u+r4),5241183u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(72u+r4),5241192u);
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,5241209u);
r0=LD(u32,4,(36u+r4),5241211u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r4),5241218u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4ffa45;
L4ff98c:steps+=55;
r2=LD(u32,4,(24u+r4),5241228u);
r3=LD(u32,4,(0u+r1+(r2<<2)),5241232u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(68u+r4),5241235u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(~(((r0>>0)&255u))))<<0)&255u);
r0=((r0>>0)&255u);
r7=r3;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(72u+r4),r0,5241249u);
r6=255u;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5241268u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5241268u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(72u+r4),5241270u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5241295u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5241295u;}LOAD_REGS;LOAD_FLAGS;
r7=r3;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=256u;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(72u+r4),r0,5241315u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(88u+r4),5241319u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=((r3>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(80u+r4),r2,5241335u);
r2=LD(u32,4,(72u+r4),5241339u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(24u+r4),5241353u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(72u+r4),5241365u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(80u+r4),5241375u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(68u+r4),r7,5241380u);
r7=LD(u32,4,(40u+r4),5241384u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(68u+r4),5241393u);
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1+(r2<<2)),r0,5241410u);
L4ffa45:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5241413u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5241413u);}
if(!zf){if(steps>=X->end){pc=5240979u;goto out_flags;}goto L4ff893;}
L4ffa50:steps+=63;
r0=LD(u32,4,(36u+r4),5241424u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5241428u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(48u+r4),5241433u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),5241437u);
r2=LD(u32,4,(28u+r4),5241441u);
r0=(0u+r1+(r0<<2));
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r2=((r1>>0)&255u);
r1=LD(u32,4,(0u+r0),5241459u);
r3=r1;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(80u+r4),r0,5241466u);
r6=255u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(68u+r4),r2,5241480u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5241489u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5241489u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(68u+r4),5241491u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5241516u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5241516u;}LOAD_REGS;LOAD_FLAGS;
r3=r1;
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=256u;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(68u+r4),r0,5241536u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(88u+r4),5241540u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=((r1>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(72u+r4),r2,5241556u);
r2=LD(u32,4,(68u+r4),5241560u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(68u+r4),5241582u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(72u+r4),5241595u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(80u+r4),5241602u);
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(64u+r4),5241614u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r3,5241623u);
r2=LD(u32,4,(0u+r1),5241625u);
r0=LD(u32,4,(100u+r2),5241627u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5241632u,5241630u);r4=p;pc=t;goto out;}
L4ffb20:steps+=6;
{u32 x=LD(u32,4,r4,5241632u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5241633u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5241634u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5241635u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5241639u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
