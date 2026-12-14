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
u32 a1_f6c8740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7112512u:goto L6c8740;
case 7112523u:goto L6c874b;
case 7112531u:goto L6c8753;
case 7112543u:goto L6c875f;
case 7112551u:goto L6c8767;
case 7112557u:goto L6c876d;
case 7112566u:goto L6c8776;
case 7112576u:goto L6c8780;
case 7112590u:goto L6c878e;
case 7112594u:goto L6c8792;
case 7112623u:goto L6c87af;
case 7112627u:goto L6c87b3;
case 7112635u:goto L6c87bb;
case 7112652u:goto L6c87cc;
case 7112662u:goto L6c87d6;
case 7112668u:goto L6c87dc;
case 7112671u:goto L6c87df;
case 7112681u:goto L6c87e9;
default:goto out_flags;}
L6c8740:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c87e9;
L6c874b:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c87e9;
L6c8753:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7112531u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7112536u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7112537u);r4=p;}
{u32 t=7754772u,p=r4-4;ST(u32,4,p,7112543u,7112538u);r4=p;pc=t;goto out;}
L6c875f:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r4),r0,7112545u);
if((cf|zf))goto L6c87df;
L6c8767:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7112551u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7112557u,7112552u);r4=p;pc=t;goto out;}
L6c876d:steps+=4;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c8780;
L6c8776:steps+=4;
r0=2147942414u;
{u32 x=LD(u32,4,r4,7112571u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7112575u);r4+=4;goto out;}
L6c8780:steps+=6;
r1=LD(u32,4,(4u+r4),7112576u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7112580u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7112581u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7112582u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7112584u);r4=p;}
{u32 t=7754778u,p=r4-4;ST(u32,4,p,7112590u,7112585u);r4=p;pc=t;goto out;}
L6c878e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c87d6;
L6c8792:steps+=8;
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7112598u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7112603u);r4=p;}
{u32 x=8093924u,p=r4-4;ST(u32,4,p,x,7112604u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7112609u);r4=p;}
ST(u32,4,(24u+r4),0u,7112610u);
{u32 t=7754766u,p=r4-4;ST(u32,4,p,7112623u,7112618u);r4=p;pc=t;goto out;}
L6c87af:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c87d6;
L6c87b3:steps+=3;
r0=LD(u32,4,(8u+r4),7112627u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c87d6;
L6c87bb:steps+=6;
r1=LD(u32,4,(8u+r0),7112635u);
r2=LD(u32,4,(12u+r0),7112638u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7112641u);r4=p;}
ST(u32,4,(4u+r3),r1,7112642u);
ST(u32,4,(0u+r3),r2,7112645u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7112652u,7112647u);r4=p;pc=t;goto out;}
L6c87cc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7112657u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7112661u);r4+=4;goto out;}
L6c87d6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7112662u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7112668u,7112663u);r4=p;pc=t;goto out;}
L6c87dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c87df:steps+=4;
r0=2147500037u;
{u32 x=LD(u32,4,r4,7112676u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7112680u);r4+=4;goto out;}
L6c87e9:steps+=3;
r0=2147942487u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7112689u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c8820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7112736u:goto L6c8820;
case 7112748u:goto L6c882c;
case 7112754u:goto L6c8832;
case 7112756u:goto L6c8834;
case 7112760u:goto L6c8838;
case 7112772u:goto L6c8844;
case 7112784u:goto L6c8850;
default:goto out_flags;}
L6c8820:steps+=4;
r0=LD(u32,4,(8u+r4),7112736u);
r1=LD(u32,4,(16u+r4),7112740u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6c8832;
L6c882c:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,7112753u);r4+=4;goto out;}
L6c8832:steps+=1;
if(!cf)goto L6c8838;
L6c8834:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7112759u);r4+=4;goto out;}
L6c8838:steps+=4;
r0=LD(u32,4,(4u+r4),7112760u);
r1=LD(u32,4,(12u+r4),7112764u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7112748u;goto out_flags;}goto L6c882c;}
L6c8844:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7112774u);r4+=4;goto out;}
L6c8850:steps+=1;
{pc=LD(u32,4,r4,7112784u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c8860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7112800u:goto L6c8860;
case 7112830u:goto L6c887e;
default:goto out_flags;}
L6c8860:steps+=13;
r0=LD(u32,4,(4u+r4),7112800u);
r2=LD(u32,4,(0u+r1),7112804u);
r2=LD(u32,4,(160u+r2),7112806u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7112812u);r4=p;}
r6=LD(u32,4,(12u+r0),7112813u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7112816u);r4=p;}
r6=LD(u32,4,(8u+r0),7112817u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7112820u);r4=p;}
r6=LD(u32,4,(4u+r0),7112821u);
r0=LD(u32,4,(0u+r0),7112824u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7112826u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7112827u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7112830u,7112828u);r4=p;pc=t;goto out;}
L6c887e:steps+=2;
{u32 x=LD(u32,4,r4,7112830u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7112831u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c8890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7112848u:goto L6c8890;
case 7112955u:goto L6c88fb;
case 7112996u:goto L6c8924;
case 7113003u:goto L6c892b;
case 7113013u:goto L6c8935;
case 7113016u:goto L6c8938;
case 7113116u:goto L6c899c;
case 7113132u:goto L6c89ac;
case 7113143u:goto L6c89b7;
case 7113145u:goto L6c89b9;
case 7113147u:goto L6c89bb;
case 7113216u:goto L6c8a00;
case 7113226u:goto L6c8a0a;
case 7113242u:goto L6c8a1a;
case 7113252u:goto L6c8a24;
case 7113264u:goto L6c8a30;
case 7113266u:goto L6c8a32;
case 7113274u:goto L6c8a3a;
case 7113276u:goto L6c8a3c;
case 7113278u:goto L6c8a3e;
case 7113303u:goto L6c8a57;
case 7113341u:goto L6c8a7d;
case 7113348u:goto L6c8a84;
case 7113376u:goto L6c8aa0;
case 7113465u:goto L6c8af9;
case 7113494u:goto L6c8b16;
case 7113502u:goto L6c8b1e;
case 7113513u:goto L6c8b29;
case 7113523u:goto L6c8b33;
case 7113526u:goto L6c8b36;
case 7113553u:goto L6c8b51;
case 7113563u:goto L6c8b5b;
case 7113566u:goto L6c8b5e;
default:goto out_flags;}
L6c8890:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7112848u);r4=p;}
{u32 x=7864500u,p=r4-4;ST(u32,4,p,x,7112850u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7112855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7112861u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7112865u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7112866u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7112867u);r4=p;}
r0=LD(u32,4,(8474856u),7112868u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7112875u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,7112880u);
r0=LD(u32,4,(148u+r4),7112886u);
r5=LD(u32,4,(140u+r4),7112893u);
ST(u32,4,(32u+r4),r6,7112900u);
r3=r1;
ST(u32,4,(28u+r4),r0,7112906u);
ST(u32,4,(72u+r4),1u,7112910u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7112918u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7112920u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,7112929u);
ST(u32,4,(64u+r4),0u,7112937u);
ST(u8,1,(48u+r4),0u,7112945u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7112955u,7112950u);r4=p;pc=t;goto out;}
L6c88fb:steps+=15;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7112955u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7112961u);r4=p;}
r1=LD(u32,4,(144u+r4),7112962u);
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7112973u);r4=p;}
r0=(92u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7112978u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7112979u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7112981u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7112983u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7112984u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7112985u);r4=p;}
ST(u8,1,(108u+r4),2u,7112986u);
{u32 t=5396096u,p=r4-4;ST(u32,4,p,7112996u,7112991u);r4=p;pc=t;goto out;}
L6c8924:steps+=2;
{u32 x=LD(u32,4,(60u+r4),7112996u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c8938;
L6c892b:steps+=3;
r2=LD(u32,4,(40u+r4),7113003u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7113007u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7113013u,7113008u);r4=p;pc=t;goto out;}
L6c8935:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c8938:steps+=15;
ST(u32,4,(336u+r6),8040136u,7113016u);
r7=(336u+r6);
ST(u32,4,(0u+r6),8154636u,7113032u);
ST(u32,4,(136u+r6),8154948u,7113038u);
ST(u32,4,(0u+r7),8154980u,7113048u);
r0=15u;
ST(u32,4,(380u+r6),r0,7113059u);
ST(u32,4,(376u+r6),0u,7113065u);
ST(u8,1,(360u+r6),0u,7113075u);
r1=LD(u32,4,(144u+r4),7113082u);
ST(u8,1,(72u+r4),5u,7113089u);
{u32 x=248u,p=r4-4;ST(u32,4,p,x,7113094u);r4=p;}
ST(u32,4,(348u+r6),r1,7113099u);
ST(u32,4,(344u+r6),r0,7113105u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7113116u,7113111u);r4=p;pc=t;goto out;}
L6c899c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,7113119u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(72u+r4),6u,7113125u);
if(zf)goto L6c89b9;
L6c89ac:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7113132u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7113133u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7113135u);r4=p;}
r7=r3;
{u32 t=5374880u,p=r4-4;ST(u32,4,p,7113143u,7113138u);r4=p;pc=t;goto out;}
L6c89b7:steps+=1;
goto L6c89bb;
L6c89b9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c89bb:steps+=14;
ST(u8,1,(72u+r4),5u,7113147u);
ST(u32,4,(352u+r6),r0,7113152u);
ST(u8,1,(229u+r0),1u,7113158u);
r2=LD(u32,4,(352u+r6),7113165u);
ST(u32,4,(144u+r2),r3,7113171u);
r0=LD(u32,4,(352u+r6),7113177u);
ST(u32,4,(152u+r0),1u,7113183u);
r1=LD(u32,4,(352u+r6),7113193u);
r2=LD(u32,4,(0u+r1),7113199u);
r0=LD(u32,4,(28u+r4),7113201u);
r2=LD(u32,4,(132u+r2),7113205u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7113211u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7113213u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7113216u,7113214u);r4=p;pc=t;goto out;}
L6c8a00:steps+=2;
{u32 x=240u,p=r4-4;ST(u32,4,p,x,7113216u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7113226u,7113221u);r4=p;pc=t;goto out;}
L6c8a0a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,7113229u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(72u+r4),7u,7113235u);
if(zf)goto L6c8a3c;
L6c8a1a:steps+=3;
r1=LD(u32,4,(352u+r6),7113242u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8a32;
L6c8a24:steps+=3;
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7113258u);r4=p;}
{u32 t=7115088u,p=r4-4;ST(u32,4,p,7113264u,7113259u);r4=p;pc=t;goto out;}
L6c8a30:steps+=1;
goto L6c8a3e;
L6c8a32:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7113268u);r4=p;}
{u32 t=7115088u,p=r4-4;ST(u32,4,p,7113274u,7113269u);r4=p;pc=t;goto out;}
L6c8a3a:steps+=1;
goto L6c8a3e;
L6c8a3c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c8a3e:steps+=7;
ST(u8,1,(72u+r4),5u,7113278u);
ST(u32,4,(340u+r6),r0,7113283u);
r2=LD(u32,4,(0u+r0),7113289u);
r1=r0;
r0=LD(u32,4,(280u+r2),7113293u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7113299u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7113303u,7113301u);r4=p;pc=t;goto out;}
L6c8a57:steps+=7;
r1=LD(u32,4,(340u+r6),7113303u);
ST(u8,1,(184u+r1),0u,7113309u);
r2=LD(u32,4,(352u+r6),7113316u);
r0=LD(u32,4,(340u+r6),7113322u);
r1=r5;
ST(u32,4,(148u+r2),r0,7113330u);
{u32 t=5206016u,p=r4-4;ST(u32,4,p,7113341u,7113336u);r4=p;pc=t;goto out;}
L6c8a7d:steps+=2;
r7=r0;
{u32 t=5206000u,p=r4-4;ST(u32,4,p,7113348u,7113343u);r4=p;pc=t;goto out;}
L6c8a84:steps+=6;
r2=LD(u32,4,(152u+r6),7113348u);
r1=LD(u32,4,(148u+r6),7113354u);
ST(u32,4,(24u+r4),r2,7113360u);
ST(u32,4,(20u+r4),r1,7113364u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(0u+r3);
L6c8aa0:steps+=18;
r1=LD(u32,4,(20u+r4+(r2<<2)),7113376u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(192u+r1),r3,7113382u);
ST(u32,4,(196u+r1),r3,7113388u);
ST(u32,4,(200u+r1),r7,7113394u);
ST(u32,4,(204u+r1),r0,7113400u);
ST(u32,4,(208u+r1),r7,7113406u);
ST(u32,4,(212u+r1),r3,7113412u);
ST(u32,4,(216u+r1),r7,7113418u);
ST(u32,4,(220u+r1),r0,7113424u);
r3=(0u+r7+(r7<<0));
ST(u32,4,(224u+r1),r3,7113433u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(228u+r1),r3,7113441u);
ST(u32,4,(232u+r1),r7,7113447u);
ST(u32,4,(236u+r1),r0,7113453u);
{u32 x=LD(u32,4,(48u+r5),7113459u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c8b16;
L6c8af9:steps+=6;
r3=(0u+r7+(r7<<1));
ST(u32,4,(240u+r1),r3,7113468u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(244u+r1),r3,7113476u);
ST(u32,4,(248u+r1),r7,7113482u);
ST(u32,4,(252u+r1),r0,7113488u);
L6c8b16:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7113376u;goto out_flags;}goto L6c8aa0;}
L6c8b1e:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(104u+r4),7113507u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c8b36;
L6c8b29:steps+=3;
r0=LD(u32,4,(84u+r4),7113513u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7113517u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7113523u,7113518u);r4=p;pc=t;goto out;}
L6c8b33:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c8b36:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(132u+r4),7113528u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),15u,7113535u);
ST(u32,4,(100u+r4),r0,7113543u);
ST(u8,1,(84u+r4),((r0>>0)&255u),7113547u);
if(cf)goto L6c8b5e;
L6c8b51:steps+=3;
r1=LD(u32,4,(112u+r4),7113553u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7113557u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7113563u,7113558u);r4=p;pc=t;goto out;}
L6c8b5b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c8b5e:steps+=9;
r0=r6;
r1=LD(u32,4,(64u+r4),7113568u);
ST(u32,4,(0u+X->fs),r1,7113572u);
{u32 x=LD(u32,4,r4,7113579u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7113580u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7113581u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7113582u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7113586u);r4+=76;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c8b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7113600u:goto L6c8b80;
case 7113608u:goto L6c8b88;
case 7113615u:goto L6c8b8f;
case 7113621u:goto L6c8b95;
case 7113624u:goto L6c8b98;
default:goto out_flags;}
L6c8b80:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7113600u);r4=p;}
r6=r1;
{u32 t=7113632u,p=r4-4;ST(u32,4,p,7113608u,7113603u);r4=p;pc=t;goto out;}
L6c8b88:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7113608u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8b98;
L6c8b8f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7113615u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7113621u,7113616u);r4=p;pc=t;goto out;}
L6c8b95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c8b98:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7113626u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7113627u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c8ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7113632u:goto L6c8ba0;
case 7113718u:goto L6c8bf6;
case 7113726u:goto L6c8bfe;
case 7113736u:goto L6c8c08;
case 7113744u:goto L6c8c10;
case 7113753u:goto L6c8c19;
case 7113765u:goto L6c8c25;
case 7113768u:goto L6c8c28;
case 7113810u:goto L6c8c52;
default:goto out_flags;}
L6c8ba0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7113632u);r4=p;}
{u32 x=7792230u,p=r4-4;ST(u32,4,p,x,7113634u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7113639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7113645u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7113649u);r4=p;}
r0=LD(u32,4,(8474856u),7113650u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7113657u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,7113662u);
r6=r1;
ST(u32,4,(12u+r4),r6,7113670u);
ST(u32,4,(0u+r6),8154636u,7113674u);
ST(u32,4,(136u+r6),8154948u,7113680u);
ST(u32,4,(336u+r6),8154980u,7113690u);
ST(u32,4,(24u+r4),1u,7113700u);
r1=LD(u32,4,(340u+r6),7113708u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8bfe;
L6c8bf6:steps+=4;
r0=LD(u32,4,(0u+r1),7113718u);
r2=LD(u32,4,(0u+r0),7113720u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7113722u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7113726u,7113724u);r4=p;pc=t;goto out;}
L6c8bfe:steps+=3;
r1=LD(u32,4,(352u+r6),7113726u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8c10;
L6c8c08:steps+=4;
r0=LD(u32,4,(0u+r1),7113736u);
r2=LD(u32,4,(0u+r0),7113738u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7113740u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7113744u,7113742u);r4=p;pc=t;goto out;}
L6c8c10:steps+=2;
{u32 x=LD(u32,4,(380u+r6),7113744u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c8c28;
L6c8c19:steps+=3;
r0=LD(u32,4,(360u+r6),7113753u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7113759u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7113765u,7113760u);r4=p;pc=t;goto out;}
L6c8c25:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c8c28:steps+=6;
ST(u32,4,(380u+r6),15u,7113768u);
ST(u32,4,(376u+r6),0u,7113778u);
r1=r6;
ST(u8,1,(360u+r6),0u,7113790u);
ST(u32,4,(24u+r4),4294967295u,7113797u);
{u32 t=5397408u,p=r4-4;ST(u32,4,p,7113810u,7113805u);r4=p;pc=t;goto out;}
L6c8c52:steps+=6;
r1=LD(u32,4,(16u+r4),7113810u);
ST(u32,4,(0u+X->fs),r1,7113814u);
{u32 x=LD(u32,4,r4,7113821u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7113822u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7113826u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c8c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7113840u:goto L6c8c70;
case 7113854u:goto L6c8c7e;
case 7113868u:goto L6c8c8c;
case 7113877u:goto L6c8c95;
case 7113896u:goto L6c8ca8;
case 7113905u:goto L6c8cb1;
default:goto out_flags;}
L6c8c70:steps+=6;
r0=LD(u32,4,(4u+r4),7113840u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7113844u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7113845u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7113846u);r4=p;}
r6=r1;
{u32 t=5398320u,p=r4-4;ST(u32,4,p,7113854u,7113849u);r4=p;pc=t;goto out;}
L6c8c7e:steps+=5;
r2=LD(u32,4,(0u+r6),7113854u);
r7=r0;
r0=LD(u32,4,(304u+r2),7113858u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,7113868u,7113866u);r4=p;pc=t;goto out;}
L6c8c8c:steps+=2;
{u32 x=LD(u32,4,(352u+r6),7113868u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8cb1;
L6c8c95:steps+=5;
r1=LD(u32,4,(352u+r6),7113877u);
r1=LD(u32,4,(144u+r1),7113883u);
r2=LD(u32,4,(0u+r1),7113889u);
r0=LD(u32,4,(16u+r2),7113891u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7113896u,7113894u);r4=p;pc=t;goto out;}
L6c8ca8:steps+=4;
r0=(50u+r7+(r0<<3));
{u32 x=LD(u32,4,r4,7113900u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7113901u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7113902u);r4+=8;goto out;}
L6c8cb1:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,7113907u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7113908u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7113909u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c8cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7113920u:goto L6c8cc0;
case 7113953u:goto L6c8ce1;
case 7113965u:goto L6c8ced;
case 7113984u:goto L6c8d00;
case 7114043u:goto L6c8d3b;
case 7114074u:goto L6c8d5a;
case 7114088u:goto L6c8d68;
case 7114101u:goto L6c8d75;
case 7114139u:goto L6c8d9b;
case 7114176u:goto L6c8dc0;
case 7114223u:goto L6c8def;
case 7114230u:goto L6c8df6;
case 7114234u:goto L6c8dfa;
case 7114245u:goto L6c8e05;
case 7114295u:goto L6c8e37;
default:goto out_flags;}
L6c8cc0:steps+=15;
r0=LD(u32,4,(16u+r4),7113920u);
r2=LD(u32,4,(4u+r4),7113924u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7113928u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7113929u);r4=p;}
r5=LD(u32,4,(16u+r4),7113930u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7113934u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7113935u);r4=p;}
r6=r1;
r1=LD(u32,4,(28u+r4),7113938u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7113942u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7113943u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7113944u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7113945u);r4=p;}
r1=r6;
{u32 t=5399696u,p=r4-4;ST(u32,4,p,7113953u,7113948u);r4=p;pc=t;goto out;}
L6c8ce1:steps+=4;
r0=LD(u32,4,(0u+r6),7113953u);
r2=LD(u32,4,(304u+r0),7113955u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7113965u,7113963u);r4=p;pc=t;goto out;}
L6c8ced:steps+=5;
r0=LD(u32,4,(352u+r6),7113965u);
r1=LD(u32,4,(144u+r0),7113971u);
r2=LD(u32,4,(0u+r1),7113977u);
r0=LD(u32,4,(16u+r2),7113979u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7113984u,7113982u);r4=p;pc=t;goto out;}
L6c8d00:steps+=17;
r7=LD(u32,4,(344u+r6),7113984u);
{u32 x=r7,y=(LD(u32,4,(300u+r6),7113990u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(352u+r6),7113996u);
{u32 x=r7,y=(LD(u32,4,(288u+r6),7114002u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(0u+r1),7114008u);
r2=LD(u32,4,(160u+r2),7114010u);
r3=(9u+(r0<<3));
r0=LD(u32,4,(56u+r6),7114023u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7114026u);r4=p;}
{u32 x=r0,y=(105u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7114030u);r4=p;}
r0=LD(u32,4,(48u+r6),7114031u);
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7114036u);r4=p;}
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7114040u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7114043u,7114041u);r4=p;pc=t;goto out;}
L6c8d3b:steps+=11;
r1=LD(u32,4,(340u+r6),7114043u);
r2=LD(u32,4,(56u+r6),7114049u);
r0=LD(u32,4,(0u+r1),7114052u);
r0=LD(u32,4,(300u+r0),7114054u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7114060u);r4=p;}
{u32 x=25u,p=r4-4;ST(u32,4,p,x,7114061u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7114063u);r4=p;}
r7=LD(u32,4,(48u+r6),7114064u);
r2=(4294967231u+r2+(r7<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7114071u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7114074u,7114072u);r4=p;pc=t;goto out;}
L6c8d5a:steps+=3;
r1=LD(u32,4,(148u+r6),7114074u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8e37;
L6c8d68:steps+=2;
{u32 x=LD(u32,4,(152u+r6),7114088u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8df6;
L6c8d75:steps+=11;
r0=LD(u32,4,(56u+r6),7114101u);
{u32 x=r0,y=(LD(u32,4,(292u+r6),7114104u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=LD(u32,4,(284u+r6),7114110u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
r0=LD(u32,4,(288u+r1),7114126u);
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 t=5205984u,p=r4-4;ST(u32,4,p,7114139u,7114134u);r4=p;pc=t;goto out;}
L6c8d9b:steps+=14;
r2=LD(u32,4,(0u+r1),7114139u);
r2=LD(u32,4,(160u+r2),7114141u);
r3=r0;
r0=LD(u32,4,(60u+r6),7114149u);
{u32 x=r0,y=(LD(u32,4,(296u+r6),7114152u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7114158u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(52u+r6),7114161u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7114164u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7114165u);r4=p;}
r0=LD(u32,4,(48u+r6),7114166u);
r0=(16u+r0+(r5<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7114173u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7114176u,7114174u);r4=p;pc=t;goto out;}
L6c8dc0:steps+=15;
r2=LD(u32,4,(60u+r6),7114176u);
{u32 x=r2,y=(LD(u32,4,(296u+r6),7114179u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(152u+r6),7114185u);
r0=LD(u32,4,(0u+r1),7114191u);
r0=LD(u32,4,(160u+r0),7114193u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(52u+r6),7114201u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7114204u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7114205u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7114206u);r4=p;}
r2=LD(u32,4,(284u+r6),7114207u);
{u32 x=r2,y=(LD(u32,4,(48u+r6),7114213u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(32u+r2+(r7<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7114220u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7114223u,7114221u);r4=p;pc=t;goto out;}
L6c8def:steps+=5;
{u32 x=LD(u32,4,r4,7114223u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7114224u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7114225u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7114226u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7114227u);r4+=20;goto out;}
L6c8df6:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8e37;
L6c8dfa:steps+=2;
r0=LD(u32,4,(288u+r1),7114234u);
{u32 t=5205984u,p=r4-4;ST(u32,4,p,7114245u,7114240u);r4=p;pc=t;goto out;}
L6c8e05:steps+=17;
r3=LD(u32,4,(56u+r6),7114245u);
{u32 x=r3,y=(LD(u32,4,(292u+r6),7114248u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(284u+r6),7114254u);
r7=LD(u32,4,(0u+r1),7114260u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7114264u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7114265u);r4=p;}
r3=LD(u32,4,(60u+r6),7114266u);
{u32 x=r3,y=(LD(u32,4,(296u+r6),7114269u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(52u+r6),7114275u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(48u+r6),7114280u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r7),7114285u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7114291u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7114292u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7114295u,7114293u);r4=p;pc=t;goto out;}
L6c8e37:steps+=5;
{u32 x=LD(u32,4,r4,7114295u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7114296u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7114297u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7114298u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7114299u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c8e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7114304u:goto L6c8e40;
case 7114318u:goto L6c8e4e;
case 7114334u:goto L6c8e5e;
case 7114350u:goto L6c8e6e;
case 7114366u:goto L6c8e7e;
default:goto out_flags;}
L6c8e40:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7114304u);r4=p;}
r6=LD(u32,4,(8u+r4),7114305u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7114309u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7114310u);r4=p;}
r7=r1;
{u32 t=5399504u,p=r4-4;ST(u32,4,p,7114318u,7114313u);r4=p;pc=t;goto out;}
L6c8e4e:steps+=6;
r1=LD(u32,4,(352u+r7),7114318u);
r0=LD(u32,4,(0u+r6),7114324u);
r2=LD(u32,4,(12u+r0),7114326u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7114329u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7114334u,7114332u);r4=p;pc=t;goto out;}
L6c8e5e:steps+=6;
r1=LD(u32,4,(340u+r7),7114334u);
r0=LD(u32,4,(0u+r6),7114340u);
r2=LD(u32,4,(12u+r0),7114342u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7114345u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7114350u,7114348u);r4=p;pc=t;goto out;}
L6c8e6e:steps+=6;
r1=LD(u32,4,(340u+r7),7114350u);
r0=LD(u32,4,(0u+r6),7114356u);
r2=LD(u32,4,(44u+r0),7114358u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7114361u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7114366u,7114364u);r4=p;pc=t;goto out;}
L6c8e7e:steps+=7;
r1=LD(u32,4,(352u+r7),7114366u);
r0=LD(u32,4,(0u+r1),7114372u);
{u32 x=LD(u32,4,r4,7114374u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7114375u);r4+=4;r6=x;}
ST(u32,4,(4u+r4),0u,7114376u);
r2=LD(u32,4,(332u+r0),7114384u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c8ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7114400u:goto L6c8ea0;
case 7114414u:goto L6c8eae;
case 7114430u:goto L6c8ebe;
case 7114446u:goto L6c8ece;
default:goto out_flags;}
L6c8ea0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7114400u);r4=p;}
r6=LD(u32,4,(8u+r4),7114401u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7114405u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7114406u);r4=p;}
r7=r1;
{u32 t=5399568u,p=r4-4;ST(u32,4,p,7114414u,7114409u);r4=p;pc=t;goto out;}
L6c8eae:steps+=6;
r1=LD(u32,4,(352u+r7),7114414u);
r0=LD(u32,4,(0u+r6),7114420u);
r2=LD(u32,4,(16u+r0),7114422u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7114425u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7114430u,7114428u);r4=p;pc=t;goto out;}
L6c8ebe:steps+=6;
r1=LD(u32,4,(340u+r7),7114430u);
r0=LD(u32,4,(0u+r6),7114436u);
r2=LD(u32,4,(16u+r0),7114438u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7114441u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7114446u,7114444u);r4=p;pc=t;goto out;}
L6c8ece:steps+=3;
{u32 x=LD(u32,4,r4,7114446u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7114447u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7114448u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c8ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7114464u:goto L6c8ee0;
default:goto out_flags;}
L6c8ee0:steps+=7;
r0=r1;
r1=LD(u32,4,(8546708u),7114466u);
r2=LD(u32,4,(0u+r1),7114472u);
r0=LD(u32,4,(212u+r0),7114474u);
r2=LD(u32,4,(216u+r2),7114480u);
ST(u32,4,(4u+r4),r0,7114486u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c8f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7114496u:goto L6c8f00;
case 7114520u:goto L6c8f18;
case 7114528u:goto L6c8f20;
case 7114537u:goto L6c8f29;
case 7114545u:goto L6c8f31;
case 7114563u:goto L6c8f43;
case 7114565u:goto L6c8f45;
case 7114582u:goto L6c8f56;
case 7114592u:goto L6c8f60;
case 7114596u:goto L6c8f64;
case 7114623u:goto L6c8f7f;
case 7114627u:goto L6c8f83;
case 7114651u:goto L6c8f9b;
case 7114667u:goto L6c8fab;
case 7114668u:goto L6c8fac;
case 7114669u:goto L6c8fad;
case 7114685u:goto L6c8fbd;
case 7114698u:goto L6c8fca;
case 7114703u:goto L6c8fcf;
case 7114711u:goto L6c8fd7;
default:goto out_flags;}
L6c8f00:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7114496u);r4=p;}
r3=r1;
r0=LD(u32,4,(180u+r3),7114499u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7114505u);r4=p;}
r5=LD(u32,4,(12u+r4),7114506u);
r1=(2000u+r0);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8f45;
L6c8f18:steps+=2;
{u32 x=r5,y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8f45;
L6c8f20:steps+=3;
{u32 x=r0,y=(3000u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8f31;
L6c8f29:steps+=2;
{u32 x=r5,y=(1001u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c8fad;
L6c8f31:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7114545u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7114547u);r4=p;}
r1=(220u+r3);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7114563u,7114558u);r4=p;pc=t;goto out;}
L6c8f43:steps+=1;
goto L6c8fad;
L6c8f45:steps+=5;
r0=LD(u32,4,(216u+r3),7114565u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7114571u);r4=p;}
r6=LD(u32,4,(212u+r0),7114572u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c8fac;
L6c8f56:steps+=3;
r2=LD(u32,4,(160u+r0),7114582u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c8f64;
L6c8f60:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6c8f7f;
L6c8f64:steps+=9;
r1=LD(u32,4,(164u+r0),7114596u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7114609u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7114609u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c8f7f:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c8fac;
L6c8f83:steps+=5;
r0=LD(u32,4,(216u+r3),7114627u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7114633u);r4=p;}
r7=LD(u32,4,(212u+r0),7114634u);
r6=(156u+r0);
{u32 t=4214464u,p=r4-4;ST(u32,4,p,7114651u,7114646u);r4=p;pc=t;goto out;}
L6c8f9b:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7114651u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7114653u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7114655u);r4=p;}
r1=(220u+r3);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7114667u,7114662u);r4=p;pc=t;goto out;}
L6c8fab:steps+=1;
{u32 x=LD(u32,4,r4,7114667u);r4+=4;r7=x;}
L6c8fac:steps+=1;
{u32 x=LD(u32,4,r4,7114668u);r4+=4;r6=x;}
L6c8fad:steps+=4;
r2=LD(u32,4,(180u+r3),7114669u);
{u32 x=r2,y=(2000u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8fca;
L6c8fbd:steps+=3;
{u32 x=r5,y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1001u;
if(!zf)goto L6c8fcf;
L6c8fca:steps+=1;
r0=1000u;
L6c8fcf:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7114703u);r4=p;}
r1=r3;
{u32 t=5400592u,p=r4-4;ST(u32,4,p,7114711u,7114706u);r4=p;pc=t;goto out;}
L6c8fd7:steps+=3;
{u32 x=LD(u32,4,r4,7114711u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7114712u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7114713u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c8fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7114720u:goto L6c8fe0;
case 7114742u:goto L6c8ff6;
case 7114756u:goto L6c9004;
case 7114776u:goto L6c9018;
case 7114790u:goto L6c9026;
case 7114809u:goto L6c9039;
case 7114837u:goto L6c9055;
case 7114842u:goto L6c905a;
case 7114870u:goto L6c9076;
case 7114879u:goto L6c907f;
case 7114906u:goto L6c909a;
default:goto out_flags;}
L6c8fe0:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7114720u);r4=p;}
r7=r1;
r0=LD(u32,4,(16u+r7),7114723u);
r1=LD(u32,4,(140u+r0),7114726u);
{u32 x=r1,y=(LD(u32,4,(8u+r4),7114732u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c909a;
L6c8ff6:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7114742u);r4=p;}
r3=LD(u32,4,(16u+r4),7114743u);
{u32 x=r3,y=(LD(u32,4,(212u+r0),7114747u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7114753u);r4=p;}
if(zf)goto L6c9026;
L6c9004:steps+=6;
r1=LD(u32,4,(8546708u),7114756u);
r2=LD(u32,4,(0u+r1),7114762u);
r0=LD(u32,4,(12u+r7),7114764u);
r2=LD(u32,4,(216u+r2),7114767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7114773u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7114776u,7114774u);r4=p;pc=t;goto out;}
L6c9018:steps+=5;
r1=LD(u32,4,(16u+r7),7114776u);
r0=LD(u32,4,(0u+r1),7114779u);
r2=LD(u32,4,(332u+r0),7114781u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7114787u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7114790u,7114788u);r4=p;pc=t;goto out;}
L6c9026:steps+=5;
r6=LD(u32,4,(16u+r7),7114790u);
r0=LD(u32,4,(160u+r6),7114793u);
{u32 x=r6,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c9055;
L6c9039:steps+=11;
r1=LD(u32,4,(8u+r6),7114809u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7114819u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7114819u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c905a;
L6c9055:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7114842u,7114837u);r4=p;pc=t;goto out;}
L6c905a:steps+=9;
r1=LD(u32,4,(4u+r6),7114842u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7114845u);r4=p;}
r0=(0u+(r3<<3));
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r1+(r0<<2));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7114859u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7114861u);r4=p;}
r1=(20u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7114870u,7114865u);r4=p;pc=t;goto out;}
L6c9076:steps+=4;
{u32 x=LD(u32,4,(24u+r4),7114870u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7114875u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7114876u);r4+=4;r3=x;}
if(!zf)goto L6c909a;
L6c907f:steps+=7;
r2=LD(u32,4,(4294967276u+r7),7114879u);
r0=LD(u32,4,(4294967096u+r7),7114882u);
r0=LD(u32,4,(8u+r0),7114888u);
r1=(4294967096u+r7);
{u32 x=r2,y=(2000u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7114903u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7114906u,7114904u);r4=p;pc=t;goto out;}
L6c909a:steps+=2;
{u32 x=LD(u32,4,r4,7114906u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7114907u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c90a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7114912u:goto L6c90a0;
case 7114920u:goto L6c90a8;
case 7114954u:goto L6c90ca;
case 7114957u:goto L6c90cd;
case 7114959u:goto L6c90cf;
case 7114993u:goto L6c90f1;
default:goto out_flags;}
L6c90a0:steps+=3;
r0=LD(u32,4,(4u+r4),7114912u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c90cd;
L6c90a8:steps+=8;
r1=LD(u32,4,(340u+r1),7114920u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7114926u;if(X->exec(X->cpu,4,66391604461728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7114926u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),7114932u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7114934u;if(X->exec(X->cpu,32,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7114934u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(292u+r0),7114940u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7114949u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7114949u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,7114954u,7114952u);r4=p;pc=t;goto out;}
L6c90ca:steps+=1;
{pc=LD(u32,4,r4,7114954u);r4+=8;goto out;}
L6c90cd:steps+=1;
if(!(sf^of))goto L6c90f1;
L6c90cf:steps+=8;
r1=LD(u32,4,(340u+r1),7114959u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7114965u;if(X->exec(X->cpu,4,66391604461728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7114965u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),7114971u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7114973u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7114973u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(292u+r0),7114979u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7114988u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7114988u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,7114993u,7114991u);r4=p;pc=t;goto out;}
L6c90f1:steps+=1;
{pc=LD(u32,4,r4,7114993u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c9100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7115008u:goto L6c9100;
default:goto out_flags;}
L6c9100:steps+=3;
ST(u32,4,(0u+r1),8154996u,7115008u);
ST(u32,4,(136u+r1),8155340u,7115014u);
{pc=5371840u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c9120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7115040u:goto L6c9120;
case 7115064u:goto L6c9138;
case 7115071u:goto L6c913f;
case 7115077u:goto L6c9145;
case 7115080u:goto L6c9148;
default:goto out_flags;}
L6c9120:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7115040u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8154996u,7115043u);
ST(u32,4,(136u+r6),8155340u,7115049u);
{u32 t=5371840u,p=r4-4;ST(u32,4,p,7115064u,7115059u);r4=p;pc=t;goto out;}
L6c9138:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7115064u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c9148;
L6c913f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7115071u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7115077u,7115072u);r4=p;pc=t;goto out;}
L6c9145:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c9148:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7115082u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7115083u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c9150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7115088u:goto L6c9150;
case 7115142u:goto L6c9186;
case 7115178u:goto L6c91aa;
case 7115192u:goto L6c91b8;
case 7115206u:goto L6c91c6;
case 7115216u:goto L6c91d0;
case 7115224u:goto L6c91d8;
case 7115234u:goto L6c91e2;
case 7115242u:goto L6c91ea;
case 7115267u:goto L6c9203;
case 7115277u:goto L6c920d;
case 7115297u:goto L6c9221;
case 7115304u:goto L6c9228;
case 7115312u:goto L6c9230;
case 7115334u:goto L6c9246;
case 7115344u:goto L6c9250;
case 7115362u:goto L6c9262;
case 7115374u:goto L6c926e;
case 7115384u:goto L6c9278;
case 7115386u:goto L6c927a;
case 7115408u:goto L6c9290;
case 7115422u:goto L6c929e;
case 7115436u:goto L6c92ac;
default:goto out_flags;}
L6c9150:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7115088u);r4=p;}
{u32 x=7864398u,p=r4-4;ST(u32,4,p,x,7115090u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7115095u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7115101u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7115105u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7115106u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7115107u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7115108u);r4=p;}
r0=LD(u32,4,(8474856u),7115109u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7115116u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,7115121u);
r6=r1;
r7=LD(u32,4,(44u+r4),7115129u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7115133u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7115134u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7115136u);r4=p;}
{u32 t=5371456u,p=r4-4;ST(u32,4,p,7115142u,7115137u);r4=p;pc=t;goto out;}
L6c9186:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(36u+r4),r3,7115144u);
r5=(136u+r7);
r0=(224u+r7);
ST(u32,4,(0u+r7),8154996u,7115160u);
ST(u32,4,(0u+r5),8155340u,7115166u);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,7115178u,7115173u);r4=p;pc=t;goto out;}
L6c91aa:steps+=4;
r0=LD(u32,4,(140u+r7),7115178u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7115184u);r4=p;}
r1=r7;
{u32 t=5345584u,p=r4-4;ST(u32,4,p,7115192u,7115187u);r4=p;pc=t;goto out;}
L6c91b8:steps+=4;
r1=LD(u32,4,(144u+r7),7115192u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7115198u);r4=p;}
r1=r7;
{u32 t=5345584u,p=r4-4;ST(u32,4,p,7115206u,7115201u);r4=p;pc=t;goto out;}
L6c91c6:steps+=3;
r1=LD(u32,4,(140u+r7),7115206u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c91d8;
L6c91d0:steps+=4;
r2=LD(u32,4,(0u+r1),7115216u);
r0=LD(u32,4,(0u+r2),7115218u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7115220u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7115224u,7115222u);r4=p;pc=t;goto out;}
L6c91d8:steps+=3;
r1=LD(u32,4,(144u+r7),7115224u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c91ea;
L6c91e2:steps+=4;
r2=LD(u32,4,(0u+r1),7115234u);
r0=LD(u32,4,(0u+r2),7115236u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7115238u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7115242u,7115240u);r4=p;pc=t;goto out;}
L6c91ea:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7115242u);r4=p;}
r1=r7;
ST(u32,4,(152u+r7),1u,7115246u);
ST(u32,4,(220u+r7),r6,7115256u);
{u32 t=5357056u,p=r4-4;ST(u32,4,p,7115267u,7115262u);r4=p;pc=t;goto out;}
L6c9203:steps+=2;
{u32 x=296u,p=r4-4;ST(u32,4,p,x,7115267u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7115277u,7115272u);r4=p;pc=t;goto out;}
L6c920d:steps+=7;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,7115282u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),1u,7115290u);
if(zf)goto L6c9230;
L6c9221:steps+=2;
r0=r5;
{u32 t=5370608u,p=r4-4;ST(u32,4,p,7115304u,7115299u);r4=p;pc=t;goto out;}
L6c9228:steps+=2;
ST(u32,4,(0u+r6),8155372u,7115304u);
r1=r6;
L6c9230:steps+=6;
ST(u8,1,(36u+r4),((r3>>0)&255u),7115312u);
ST(u32,4,(140u+r7),r1,7115316u);
r2=LD(u32,4,(0u+r1),7115322u);
r0=LD(u32,4,(148u+r2),7115324u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7115330u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7115334u,7115332u);r4=p;pc=t;goto out;}
L6c9246:steps+=2;
{u32 x=296u,p=r4-4;ST(u32,4,p,x,7115334u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7115344u,7115339u);r4=p;pc=t;goto out;}
L6c9250:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,7115349u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),2u,7115355u);
if(zf)goto L6c9278;
L6c9262:steps+=3;
r0=r5;
r1=1u;
{u32 t=5370608u,p=r4-4;ST(u32,4,p,7115374u,7115369u);r4=p;pc=t;goto out;}
L6c926e:steps+=3;
ST(u32,4,(0u+r6),8155372u,7115374u);
r1=r6;
goto L6c927a;
L6c9278:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6c927a:steps+=6;
ST(u8,1,(36u+r4),((r3>>0)&255u),7115386u);
ST(u32,4,(144u+r7),r1,7115390u);
r2=LD(u32,4,(0u+r1),7115396u);
r0=LD(u32,4,(148u+r2),7115398u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7115404u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7115408u,7115406u);r4=p;pc=t;goto out;}
L6c9290:steps+=4;
r1=LD(u32,4,(140u+r7),7115408u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7115414u);r4=p;}
r1=r7;
{u32 t=5345296u,p=r4-4;ST(u32,4,p,7115422u,7115417u);r4=p;pc=t;goto out;}
L6c929e:steps+=4;
r2=LD(u32,4,(144u+r7),7115422u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7115428u);r4=p;}
r1=r7;
{u32 t=5345296u,p=r4-4;ST(u32,4,p,7115436u,7115431u);r4=p;pc=t;goto out;}
L6c92ac:steps+=20;
SAVE_REGS;SAVE_FLAGS;*X->eip=7115436u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7115436u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7115438u;if(X->exec(X->cpu,30,68040871903392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7115438u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(148u+r7),((r3>>0)&255u),7115444u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7115450u;if(X->exec(X->cpu,30,68040871903400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7115450u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(185u+r7),((r3>>0)&255u),7115456u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7115462u;if(X->exec(X->cpu,5,68040871903408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7115462u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(204u+r7),r3,7115468u);
ST(u32,4,(208u+r7),r3,7115474u);
ST(u32,4,(200u+r7),r3,7115480u);
ST(u8,1,(184u+r7),((r3>>0)&255u),7115486u);
r0=r7;
r1=LD(u32,4,(28u+r4),7115494u);
ST(u32,4,(0u+X->fs),r1,7115498u);
{u32 x=LD(u32,4,r4,7115505u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7115506u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7115507u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7115508u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7115509u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7115513u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c9300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7115520u:goto L6c9300;
case 7115553u:goto L6c9321;
case 7115563u:goto L6c932b;
case 7115586u:goto L6c9342;
case 7115607u:goto L6c9357;
case 7115614u:goto L6c935e;
case 7115645u:goto L6c937d;
case 7115674u:goto L6c939a;
case 7115686u:goto L6c93a6;
case 7115708u:goto L6c93bc;
case 7115730u:goto L6c93d2;
case 7115751u:goto L6c93e7;
case 7115758u:goto L6c93ee;
case 7115786u:goto L6c940a;
case 7115813u:goto L6c9425;
default:goto out_flags;}
L6c9300:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7115520u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7115529u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7115530u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7115531u);r4=p;}
r2=212u;
{u32 x=212u,p=r4-4;ST(u32,4,p,x,7115537u);r4=p;}
r1=r2;
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,7115553u,7115548u);r4=p;pc=t;goto out;}
L6c9321:steps+=3;
r6=LD(u32,4,(8u+r5),7115553u);
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7115563u,7115558u);r4=p;pc=t;goto out;}
L6c932b:steps+=10;
r7=LD(u32,4,(24u+r5),7115563u);
r3=LD(u32,4,(20u+r5),7115566u);
r0=LD(u32,4,(16u+r5),7115569u);
r1=LD(u32,4,(12u+r5),7115572u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7115575u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7115576u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7115577u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7115578u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,7115586u,7115581u);r4=p;pc=t;goto out;}
L6c9342:steps+=5;
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7115591u);r4=p;}
r1=r2;
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,7115607u,7115602u);r4=p;pc=t;goto out;}
L6c9357:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7115614u,7115609u);r4=p;pc=t;goto out;}
L6c935e:steps+=12;
r1=LD(u32,4,(16u+r5),7115614u);
r2=LD(u32,4,(12u+r5),7115617u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7115620u);r4=p;}
r0=(4294967294u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7115625u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7115632u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7115633u);r4=p;}
r0=r6;
ST(u32,4,(32u+r4),r1,7115636u);
{u32 t=5192224u,p=r4-4;ST(u32,4,p,7115645u,7115640u);r4=p;pc=t;goto out;}
L6c937d:steps+=11;
r2=LD(u32,4,(16u+r4),7115645u);
r0=(4294967294u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7115652u);r4=p;}
ST(u32,4,(24u+r4),r0,7115653u);
r0=LD(u32,4,(12u+r5),7115657u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7115660u);r4=p;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7115665u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7115666u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,7115674u,7115669u);r4=p;pc=t;goto out;}
L6c939a:steps+=3;
r0=8548032u;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7115686u,7115681u);r4=p;pc=t;goto out;}
L6c93a6:steps+=9;
r0=LD(u32,4,(16u+r5),7115686u);
r2=LD(u32,4,(12u+r5),7115689u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7115692u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7115694u);r4=p;}
r1=(4294967295u+r0+(r7<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7115699u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7115700u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,7115708u,7115703u);r4=p;pc=t;goto out;}
L6c93bc:steps+=9;
r0=LD(u32,4,(16u+r5),7115708u);
r1=LD(u32,4,(12u+r5),7115711u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7115714u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7115715u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7115717u);r4=p;}
r2=(4294967295u+r1+(r3<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7115722u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,7115730u,7115725u);r4=p;pc=t;goto out;}
L6c93d2:steps+=5;
r2=132u;
{u32 x=132u,p=r4-4;ST(u32,4,p,x,7115735u);r4=p;}
r1=r2;
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,7115751u,7115746u);r4=p;pc=t;goto out;}
L6c93e7:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7115758u,7115753u);r4=p;pc=t;goto out;}
L6c93ee:steps+=11;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7115758u);r4=p;}
r0=(4294967294u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7115763u);r4=p;}
r0=LD(u32,4,(16u+r5),7115764u);
r1=(4294967294u+r0+(r7<<0));
r0=LD(u32,4,(12u+r5),7115771u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7115777u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7115778u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,7115786u,7115781u);r4=p;pc=t;goto out;}
L6c940a:steps+=10;
r2=LD(u32,4,(20u+r4),7115786u);
r0=LD(u32,4,(16u+r4),7115790u);
r1=LD(u32,4,(12u+r5),7115794u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7115797u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7115798u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7115800u);r4=p;}
r2=(4294967294u+r1+(r3<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7115805u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,7115813u,7115808u);r4=p;pc=t;goto out;}
L6c9425:steps+=6;
{u32 x=LD(u32,4,r4,7115813u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7115814u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7115815u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7115818u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7115819u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c9430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7115824u:goto L6c9430;
case 7115848u:goto L6c9448;
case 7115862u:goto L6c9456;
case 7115877u:goto L6c9465;
case 7115886u:goto L6c946e;
case 7115904u:goto L6c9480;
case 7115906u:goto L6c9482;
case 7115912u:goto L6c9488;
case 7115920u:goto L6c9490;
case 7115936u:goto L6c94a0;
case 7115940u:goto L6c94a4;
case 7115964u:goto L6c94bc;
case 7115977u:goto L6c94c9;
case 7115986u:goto L6c94d2;
case 7115996u:goto L6c94dc;
case 7116003u:goto L6c94e3;
case 7116011u:goto L6c94eb;
case 7116036u:goto L6c9504;
case 7116045u:goto L6c950d;
case 7116054u:goto L6c9516;
case 7116072u:goto L6c9528;
case 7116074u:goto L6c952a;
case 7116080u:goto L6c9530;
case 7116088u:goto L6c9538;
case 7116104u:goto L6c9548;
case 7116108u:goto L6c954c;
case 7116132u:goto L6c9564;
case 7116141u:goto L6c956d;
case 7116159u:goto L6c957f;
case 7116161u:goto L6c9581;
case 7116167u:goto L6c9587;
case 7116175u:goto L6c958f;
case 7116200u:goto L6c95a8;
default:goto out_flags;}
L6c9430:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7115824u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7115833u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7115834u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),7115837u);
r2=LD(u32,4,(320u+r0),7115839u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7115845u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7115848u,7115846u);r4=p;pc=t;goto out;}
L6c9448:steps+=5;
r7=r0;
r0=LD(u32,4,(0u+r6),7115850u);
r2=LD(u32,4,(324u+r0),7115852u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7115862u,7115860u);r4=p;pc=t;goto out;}
L6c9456:steps+=3;
{u32 x=LD(u8,1,(184u+r6),7115862u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(zf)goto L6c950d;
L6c9465:steps+=2;
{u32 x=LD(u32,4,(200u+r6),7115877u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c9482;
L6c946e:steps+=5;
r2=48u;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7115891u);r4=p;}
r1=r2;
r0=(20u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,7115904u,7115899u);r4=p;pc=t;goto out;}
L6c9480:steps+=1;
goto L6c9488;
L6c9482:steps+=1;
r0=(224u+r6);
L6c9488:steps+=2;
r1=LD(u32,4,(8u+r5),7115912u);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7115920u,7115915u);r4=p;pc=t;goto out;}
L6c9490:steps+=7;
r0=LD(u32,4,(60u+r6),7115920u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7115923u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7115924u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7115925u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7115927u);r4=p;}
r0=r1;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,7115936u,7115931u);r4=p;pc=t;goto out;}
L6c94a0:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c94bc;
L6c94a4:steps+=11;
r0=LD(u32,4,(60u+r6),7115940u);
r1=LD(u32,4,(8u+r5),7115943u);
r2=LD(u32,4,(0u+r6),7115946u);
r2=LD(u32,4,(312u+r2),7115948u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7115954u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7115955u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7115956u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7115958u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7115959u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7115964u,7115962u);r4=p;pc=t;goto out;}
L6c94bc:steps+=3;
{u32 x=LD(u32,4,(200u+r6),7115964u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(16u+r4);
if(!zf)goto L6c94d2;
L6c94c9:steps+=3;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7115977u);r4=p;}
r2=48u;
goto L6c94dc;
L6c94d2:steps+=2;
{u32 x=232u,p=r4-4;ST(u32,4,p,x,7115986u);r4=p;}
r2=232u;
L6c94dc:steps+=2;
r1=r2;
{u32 t=5049408u,p=r4-4;ST(u32,4,p,7116003u,7115998u);r4=p;pc=t;goto out;}
L6c94e3:steps+=2;
r1=LD(u32,4,(8u+r5),7116003u);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7116011u,7116006u);r4=p;pc=t;goto out;}
L6c94eb:steps+=11;
r1=LD(u32,4,(56u+r6),7116011u);
r0=LD(u32,4,(60u+r6),7116014u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7116017u);r4=p;}
r0=LD(u32,4,(8u+r5),7116018u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7116025u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7116026u);r4=p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7116030u);r4=p;}
{u32 t=5192224u,p=r4-4;ST(u32,4,p,7116036u,7116031u);r4=p;pc=t;goto out;}
L6c9504:steps+=6;
{u32 x=LD(u32,4,r4,7116036u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7116037u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7116038u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7116041u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7116042u);r4+=8;goto out;}
L6c950d:steps+=2;
{u32 x=LD(u32,4,(200u+r6),7116045u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c952a;
L6c9516:steps+=5;
r2=48u;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7116059u);r4=p;}
r1=r2;
r0=(20u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,7116072u,7116067u);r4=p;pc=t;goto out;}
L6c9528:steps+=1;
goto L6c9530;
L6c952a:steps+=1;
r0=(224u+r6);
L6c9530:steps+=2;
r1=LD(u32,4,(8u+r5),7116080u);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7116088u,7116083u);r4=p;pc=t;goto out;}
L6c9538:steps+=7;
r2=LD(u32,4,(56u+r6),7116088u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7116091u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7116092u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7116093u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7116095u);r4=p;}
r0=r1;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,7116104u,7116099u);r4=p;pc=t;goto out;}
L6c9548:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c9564;
L6c954c:steps+=11;
r1=LD(u32,4,(56u+r6),7116108u);
r0=LD(u32,4,(0u+r6),7116111u);
r2=LD(u32,4,(8u+r5),7116113u);
r0=LD(u32,4,(312u+r0),7116116u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7116122u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7116123u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7116124u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7116125u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7116127u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,7116132u,7116130u);r4=p;pc=t;goto out;}
L6c9564:steps+=2;
{u32 x=LD(u32,4,(200u+r6),7116132u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c9581;
L6c956d:steps+=5;
r2=48u;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7116146u);r4=p;}
r1=r2;
r0=(20u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,7116159u,7116154u);r4=p;pc=t;goto out;}
L6c957f:steps+=1;
goto L6c9587;
L6c9581:steps+=1;
r0=(224u+r6);
L6c9587:steps+=2;
r1=LD(u32,4,(8u+r5),7116167u);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7116175u,7116170u);r4=p;pc=t;goto out;}
L6c958f:steps+=11;
r1=LD(u32,4,(60u+r6),7116175u);
r2=LD(u32,4,(56u+r6),7116178u);
r0=LD(u32,4,(8u+r5),7116181u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7116188u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7116189u);r4=p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7116192u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7116193u);r4=p;}
{u32 t=5192224u,p=r4-4;ST(u32,4,p,7116200u,7116195u);r4=p;pc=t;goto out;}
L6c95a8:steps+=6;
{u32 x=LD(u32,4,r4,7116200u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7116201u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7116202u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7116205u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7116206u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c95c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7116224u:goto L6c95c0;
default:goto out_flags;}
L6c95c0:steps+=2;
ST(u32,4,(0u+r1),8155372u,7116224u);
{pc=5370688u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c95d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7116240u:goto L6c95d0;
case 7116254u:goto L6c95de;
case 7116261u:goto L6c95e5;
case 7116267u:goto L6c95eb;
case 7116270u:goto L6c95ee;
default:goto out_flags;}
L6c95d0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7116240u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8155372u,7116243u);
{u32 t=5370688u,p=r4-4;ST(u32,4,p,7116254u,7116249u);r4=p;pc=t;goto out;}
L6c95de:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7116254u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c95ee;
L6c95e5:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7116261u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7116267u,7116262u);r4=p;pc=t;goto out;}
L6c95eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c95ee:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7116272u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7116273u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c9620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7116320u:goto L6c9620;
case 7116357u:goto L6c9645;
case 7116367u:goto L6c964f;
case 7116384u:goto L6c9660;
case 7116389u:goto L6c9665;
case 7116394u:goto L6c966a;
case 7116399u:goto L6c966f;
case 7116425u:goto L6c9689;
case 7116432u:goto L6c9690;
case 7116455u:goto L6c96a7;
case 7116460u:goto L6c96ac;
case 7116481u:goto L6c96c1;
case 7116488u:goto L6c96c8;
case 7116508u:goto L6c96dc;
case 7116528u:goto L6c96f0;
case 7116540u:goto L6c96fc;
case 7116562u:goto L6c9712;
case 7116584u:goto L6c9728;
case 7116605u:goto L6c973d;
case 7116612u:goto L6c9744;
case 7116637u:goto L6c975d;
case 7116662u:goto L6c9776;
case 7116672u:goto L6c9780;
case 7116686u:goto L6c978e;
case 7116698u:goto L6c979a;
case 7116703u:goto L6c979f;
case 7116710u:goto L6c97a6;
case 7116725u:goto L6c97b5;
case 7116736u:goto L6c97c0;
case 7116744u:goto L6c97c8;
case 7116766u:goto L6c97de;
case 7116789u:goto L6c97f5;
case 7116812u:goto L6c980c;
case 7116819u:goto L6c9813;
case 7116840u:goto L6c9828;
case 7116849u:goto L6c9831;
case 7116864u:goto L6c9840;
case 7116872u:goto L6c9848;
case 7116895u:goto L6c985f;
case 7116917u:goto L6c9875;
case 7116939u:goto L6c988b;
case 7116946u:goto L6c9892;
case 7116967u:goto L6c98a7;
default:goto out_flags;}
L6c9620:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7116320u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7116329u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7116330u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7116331u);r4=p;}
r2=212u;
r6=r1;
{u32 x=212u,p=r4-4;ST(u32,4,p,x,7116339u);r4=p;}
r1=r2;
r0=(28u+r4);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5049408u,p=r4-4;ST(u32,4,p,7116357u,7116352u);r4=p;pc=t;goto out;}
L6c9645:steps+=3;
r7=LD(u32,4,(8u+r5),7116357u);
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7116367u,7116362u);r4=p;pc=t;goto out;}
L6c964f:steps+=8;
r0=LD(u32,4,(60u+r6),7116367u);
r1=LD(u32,4,(56u+r6),7116370u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7116373u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7116374u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7116375u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7116376u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,7116384u,7116379u);r4=p;pc=t;goto out;}
L6c9660:steps+=2;
{u32 x=LD(u8,1,(88u+r6),7116384u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c96ac;
L6c9665:steps+=2;
{u32 x=LD(u8,1,(89u+r6),7116389u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c96ac;
L6c966a:steps+=2;
{u32 x=LD(u8,1,(86u+r6),7116394u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c96ac;
L6c966f:steps+=6;
r2=132u;
{u32 x=132u,p=r4-4;ST(u32,4,p,x,7116404u);r4=p;}
r1=r2;
r0=(28u+r4);
r3=1u;
{u32 t=5049408u,p=r4-4;ST(u32,4,p,7116425u,7116420u);r4=p;pc=t;goto out;}
L6c9689:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7116432u,7116427u);r4=p;pc=t;goto out;}
L6c9690:steps+=10;
r2=LD(u32,4,(60u+r6),7116432u);
r0=LD(u32,4,(56u+r6),7116435u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7116440u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7116443u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7116444u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7116446u);r4=p;}
r0=r7;
{u32 t=5192368u,p=r4-4;ST(u32,4,p,7116455u,7116450u);r4=p;pc=t;goto out;}
L6c96a7:steps+=1;
goto L6c9776;
L6c96ac:steps+=5;
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7116465u);r4=p;}
r1=r2;
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,7116481u,7116476u);r4=p;pc=t;goto out;}
L6c96c1:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7116488u,7116483u);r4=p;pc=t;goto out;}
L6c96c8:steps+=8;
r1=LD(u32,4,(56u+r6),7116488u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7116491u);r4=p;}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7116496u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7116497u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7116499u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,7116508u,7116503u);r4=p;pc=t;goto out;}
L6c96dc:steps+=8;
r2=LD(u32,4,(60u+r6),7116508u);
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7116514u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7116515u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7116517u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7116519u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,7116528u,7116523u);r4=p;pc=t;goto out;}
L6c96f0:steps+=3;
r0=8548032u;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7116540u,7116535u);r4=p;pc=t;goto out;}
L6c96fc:steps+=9;
r0=LD(u32,4,(56u+r6),7116540u);
r1=LD(u32,4,(60u+r6),7116543u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7116546u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7116548u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7116552u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7116553u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,7116562u,7116557u);r4=p;pc=t;goto out;}
L6c9712:steps+=9;
r2=LD(u32,4,(60u+r6),7116562u);
r0=LD(u32,4,(56u+r6),7116565u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7116568u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7116569u);r4=p;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7116574u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7116576u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,7116584u,7116579u);r4=p;pc=t;goto out;}
L6c9728:steps+=5;
r2=132u;
{u32 x=132u,p=r4-4;ST(u32,4,p,x,7116589u);r4=p;}
r1=r2;
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,7116605u,7116600u);r4=p;pc=t;goto out;}
L6c973d:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7116612u,7116607u);r4=p;pc=t;goto out;}
L6c9744:steps+=10;
r1=LD(u32,4,(56u+r6),7116612u);
r2=LD(u32,4,(60u+r6),7116615u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7116618u);r4=p;}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7116623u);r4=p;}
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7116627u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7116628u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,7116637u,7116632u);r4=p;pc=t;goto out;}
L6c975d:steps+=10;
r0=LD(u32,4,(60u+r6),7116637u);
r1=LD(u32,4,(56u+r6),7116640u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7116646u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7116647u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7116649u);r4=p;}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7116654u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,7116662u,7116657u);r4=p;pc=t;goto out;}
L6c9776:steps+=3;
{u32 x=LD(u8,1,(86u+r6),7116662u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(24u+r4);
if(!zf)goto L6c978e;
L6c9780:steps+=4;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,7116672u);r4=p;}
r2=173u;
r1=231u;
goto L6c979a;
L6c978e:steps+=3;
r2=132u;
{u32 x=132u,p=r4-4;ST(u32,4,p,x,7116691u);r4=p;}
r1=r2;
L6c979a:steps+=1;
{u32 t=5049408u,p=r4-4;ST(u32,4,p,7116703u,7116698u);r4=p;pc=t;goto out;}
L6c979f:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7116710u,7116705u);r4=p;pc=t;goto out;}
L6c97a6:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(288u+r6),7116712u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(zf)goto L6c9831;
L6c97b5:steps+=3;
ST(u32,4,(16u+r4),r1,7116725u);
ST(u32,4,(20u+r4),r0,7116729u);
goto L6c97c8;
L6c97c0:steps+=2;
r1=LD(u32,4,(16u+r4),7116736u);
r0=LD(u32,4,(20u+r4),7116740u);
L6c97c8:steps+=9;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7116744u);r4=p;}
r0=LD(u32,4,(60u+r6),7116745u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(136u+r6),7116755u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7116762u);r4=p;}
if(!zf)goto L6c97f5;
L6c97de:steps+=11;
r2=(4294967295u+r0+(r3<<0));
r0=LD(u32,4,(56u+r6),7116770u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7116776u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7116786u);r4=p;}
goto L6c980c;
L6c97f5:steps+=10;
r0=(4294967295u+r0+(r3<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7116793u);r4=p;}
r0=LD(u32,4,(56u+r6),7116794u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(3u+r0+(r3<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7116811u);r4=p;}
L6c980c:steps+=2;
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,7116819u,7116814u);r4=p;pc=t;goto out;}
L6c9813:steps+=6;
r0=LD(u32,4,(20u+r4),7116819u);
{u32 x=LD(u32,4,(16u+r4),7116823u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,7116823u);}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,7116834u);
if((sf^of)){if(steps>=X->end){pc=7116736u;goto out_flags;}goto L6c97c0;}
L6c9828:steps+=6;
{u32 x=LD(u32,4,r4,7116840u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7116841u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7116842u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7116845u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7116846u);r4+=8;goto out;}
L6c9831:steps+=3;
ST(u32,4,(20u+r4),r1,7116849u);
ST(u32,4,(16u+r4),r0,7116853u);
goto L6c9848;
L6c9840:steps+=2;
r1=LD(u32,4,(20u+r4),7116864u);
r0=LD(u32,4,(16u+r4),7116868u);
L6c9848:steps+=9;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7116872u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7116874u);r4=p;}
r0=LD(u32,4,(60u+r6),7116875u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(136u+r6),7116886u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c9875;
L6c985f:steps+=11;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7116899u);r4=p;}
r0=LD(u32,4,(56u+r6),7116900u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(4294967295u+r0+(r3<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7116914u);r4=p;}
goto L6c988b;
L6c9875:steps+=10;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(3u+r0+(r3<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7116923u);r4=p;}
r0=LD(u32,4,(56u+r6),7116924u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(4294967295u+r0+(r3<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7116938u);r4=p;}
L6c988b:steps+=2;
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,7116946u,7116941u);r4=p;pc=t;goto out;}
L6c9892:steps+=6;
r0=LD(u32,4,(16u+r4),7116946u);
{u32 x=LD(u32,4,(20u+r4),7116950u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7116950u);}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,7116961u);
if((sf^of)){if(steps>=X->end){pc=7116864u;goto out_flags;}goto L6c9840;}
L6c98a7:steps+=6;
{u32 x=LD(u32,4,r4,7116967u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7116968u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7116969u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7116972u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7116973u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c98c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7116992u:goto L6c98c0;
case 7117040u:goto L6c98f0;
case 7117048u:goto L6c98f8;
case 7117055u:goto L6c98ff;
case 7117063u:goto L6c9907;
case 7117071u:goto L6c990f;
case 7117076u:goto L6c9914;
case 7117080u:goto L6c9918;
case 7117085u:goto L6c991d;
case 7117097u:goto L6c9929;
default:goto out_flags;}
L6c98c0:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7116992u);r4=p;}
{u32 x=7787797u,p=r4-4;ST(u32,4,p,x,7116994u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7116999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7117005u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7117006u);r4=p;}
r0=LD(u32,4,(8474856u),7117007u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7117014u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,7117019u);
ST(u32,4,(16u+r4),0u,7117025u);
r0=LD(u32,4,(8765096u),7117033u);
r6=LD(u32,4,(0u+r0),7117038u);
L6c98f0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8765096u),7117040u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c9918;
L6c98f8:steps+=3;
r1=LD(u32,4,(8u+r6),7117048u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c9907;
L6c98ff:steps+=4;
r2=LD(u32,4,(0u+r1),7117055u);
r0=LD(u32,4,(0u+r2),7117057u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7117059u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7117063u,7117061u);r4=p;pc=t;goto out;}
L6c9907:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8765096u),7117063u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c9914;
L6c990f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7117076u,7117071u);r4=p;pc=t;goto out;}
L6c9914:steps+=2;
r6=LD(u32,4,(0u+r6),7117076u);
{if(steps>=X->end){pc=7117040u;goto out_flags;}goto L6c98f0;}
L6c9918:steps+=1;
{u32 t=7126352u,p=r4-4;ST(u32,4,p,7117085u,7117080u);r4=p;pc=t;goto out;}
L6c991d:steps+=3;
r1=LD(u32,4,(8765096u),7117085u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7117091u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7117097u,7117092u);r4=p;pc=t;goto out;}
L6c9929:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8765096u),0u,7117100u);
r1=LD(u32,4,(8u+r4),7117110u);
ST(u32,4,(0u+X->fs),r1,7117114u);
{u32 x=LD(u32,4,r4,7117121u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7117122u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7117126u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c9990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7117200u:goto L6c9990;
case 7117250u:goto L6c99c2;
case 7117264u:goto L6c99d0;
case 7117274u:goto L6c99da;
case 7117287u:goto L6c99e7;
case 7117308u:goto L6c99fc;
case 7117315u:goto L6c9a03;
case 7117331u:goto L6c9a13;
case 7117338u:goto L6c9a1a;
case 7117345u:goto L6c9a21;
case 7117362u:goto L6c9a32;
case 7117367u:goto L6c9a37;
case 7117384u:goto L6c9a48;
case 7117389u:goto L6c9a4d;
case 7117405u:goto L6c9a5d;
case 7117413u:goto L6c9a65;
case 7117418u:goto L6c9a6a;
case 7117439u:goto L6c9a7f;
case 7117453u:goto L6c9a8d;
case 7117473u:goto L6c9aa1;
case 7117501u:goto L6c9abd;
case 7117508u:goto L6c9ac4;
case 7117518u:goto L6c9ace;
case 7117521u:goto L6c9ad1;
case 7117553u:goto L6c9af1;
case 7117563u:goto L6c9afb;
case 7117566u:goto L6c9afe;
case 7117585u:goto L6c9b11;
case 7117591u:goto L6c9b17;
case 7117611u:goto L6c9b2b;
case 7117621u:goto L6c9b35;
case 7117634u:goto L6c9b42;
case 7117644u:goto L6c9b4c;
case 7117648u:goto L6c9b50;
default:goto out_flags;}
L6c9990:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7117200u);r4=p;}
{u32 x=7864336u,p=r4-4;ST(u32,4,p,x,7117202u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7117207u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7117213u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7117217u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7117218u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7117219u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7117220u);r4=p;}
r0=LD(u32,4,(8474856u),7117221u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7117228u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,7117233u);
r6=LD(u32,4,(100u+r4),7117239u);
r0=r6;
r2=7u;
L6c99c2:steps+=4;
ST(u32,4,(0u+r0),0u,7117250u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf){if(steps>=X->end){pc=7117250u;goto out_flags;}goto L6c99c2;}
L6c99d0:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r6),r1,7117266u);
if(!((sf^of)|zf))goto L6c99e7;
L6c99da:steps+=3;
ST(u32,4,(0u+r6),0u,7117274u);
r0=r6;
goto L6c9b50;
L6c99e7:steps+=7;
r5=LD(u32,4,(8547524u),7117287u);
r3=r1;
r7=r1;
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(20u+r4),r1,7117304u);
L6c99fc:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(120u+r5),7117310u);
if(((sf^of)|zf))goto L6c9a13;
L6c9a03:steps+=6;
r0=LD(u32,4,(12u+r1),7117315u);
r2=(4294967280u+r0+(r3<<0));
{u32 x=r2,y=(LD(u32,4,(8u+r1),7117322u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6c9a1a;
L6c9a13:steps+=2;
r0=r7;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7117338u,7117333u);r4=p;pc=t;goto out;}
L6c9a1a:steps+=3;
r1=LD(u32,4,(0u+r0),7117338u);
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c9a32;
L6c9a21:steps+=4;
ST(u32,4,(0u+r6),1u,7117345u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7117351u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7117351u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7117354u;if(X->exec(X->cpu,5,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7117354u;}LOAD_REGS;LOAD_FLAGS;
goto L6c9b17;
L6c9a32:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c9a48;
L6c9a37:steps+=4;
ST(u32,4,(0u+r6),2u,7117367u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7117373u;if(X->exec(X->cpu,17,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7117373u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7117376u;if(X->exec(X->cpu,5,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7117376u;}LOAD_REGS;LOAD_FLAGS;
goto L6c9b17;
L6c9a48:steps+=2;
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c9a65;
L6c9a4d:steps+=4;
ST(u32,4,(0u+r6),3u,7117389u);
r1=LD(u32,4,(120u+r5),7117395u);
r0=r7;
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7117405u,7117400u);r4=p;pc=t;goto out;}
L6c9a5d:steps+=2;
ST(u32,4,(8u+r6),r0,7117405u);
goto L6c9b11;
L6c9a65:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c9a7f;
L6c9a6a:steps+=5;
ST(u32,4,(0u+r6),4u,7117418u);
{u32 x=LD(u32,4,(8u+r0),7117424u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(8u+r6),((r1>>0)&255u),7117431u);
goto L6c9b17;
L6c9a7f:steps+=3;
{u32 x=8155664u,p=r4-4;ST(u32,4,p,x,7117439u);r4=p;}
r1=(56u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7117453u,7117448u);r4=p;pc=t;goto out;}
L6c9a8d:steps+=5;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=8155700u,p=r4-4;ST(u32,4,p,x,7117455u);r4=p;}
r1=(28u+r4);
ST(u32,4,(96u+r4),r5,7117464u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7117473u,7117468u);r4=p;pc=t;goto out;}
L6c9aa1:steps+=9;
ST(u8,1,(92u+r4),1u,7117473u);
r1=LD(u32,4,(8547524u),7117478u);
r2=LD(u32,4,(0u+r1),7117484u);
r2=LD(u32,4,(4u+r2),7117486u);
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7117493u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7117498u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7117501u,7117499u);r4=p;pc=t;goto out;}
L6c9abd:steps+=2;
{u32 x=LD(u32,4,(48u+r4),7117501u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c9ad1;
L6c9ac4:steps+=3;
r0=LD(u32,4,(28u+r4),7117508u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7117512u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7117518u,7117513u);r4=p;pc=t;goto out;}
L6c9ace:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c9ad1:steps+=6;
ST(u32,4,(92u+r4),4294967295u,7117521u);
{u32 x=LD(u32,4,(76u+r4),7117529u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,7117534u);
ST(u32,4,(44u+r4),r5,7117542u);
ST(u8,1,(28u+r4),0u,7117546u);
if(cf)goto L6c9afe;
L6c9af1:steps+=3;
r1=LD(u32,4,(56u+r4),7117553u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7117557u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7117563u,7117558u);r4=p;pc=t;goto out;}
L6c9afb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c9afe:steps+=4;
ST(u32,4,(76u+r4),15u,7117566u);
ST(u32,4,(72u+r4),r5,7117574u);
ST(u8,1,(56u+r4),0u,7117578u);
ST(u32,4,(0u+r6),r5,7117583u);
L6c9b11:steps+=1;
r5=LD(u32,4,(8547524u),7117585u);
L6c9b17:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r4),7117600u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7117600u);}
if(!zf){if(steps>=X->end){pc=7117308u;goto out_flags;}goto L6c99fc;}
L6c9b2b:steps+=3;
r0=LD(u32,4,(332u+r5),7117611u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c9b4c;
L6c9b35:steps+=4;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(120u+r5),7117626u);
{u32 t=7270768u,p=r4-4;ST(u32,4,p,7117634u,7117629u);r4=p;pc=t;goto out;}
L6c9b42:steps+=1;
ST(u32,4,(332u+r5),0u,7117634u);
L6c9b4c:steps+=1;
r0=LD(u32,4,(100u+r4),7117644u);
L6c9b50:steps+=9;
r1=LD(u32,4,(84u+r4),7117648u);
ST(u32,4,(0u+X->fs),r1,7117652u);
{u32 x=LD(u32,4,r4,7117659u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7117660u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7117661u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7117662u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7117663u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7117667u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c9bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7117808u:goto L6c9bf0;
case 7117857u:goto L6c9c21;
case 7117891u:goto L6c9c43;
case 7117927u:goto L6c9c67;
case 7117955u:goto L6c9c83;
case 7117962u:goto L6c9c8a;
case 7117972u:goto L6c9c94;
case 7117975u:goto L6c9c97;
case 7117998u:goto L6c9cae;
case 7118008u:goto L6c9cb8;
case 7118011u:goto L6c9cbb;
case 7118032u:goto L6c9cd0;
default:goto out_flags;}
L6c9bf0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7117808u);r4=p;}
{u32 x=7799024u,p=r4-4;ST(u32,4,p,x,7117810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7117815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7117821u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7117825u);r4=p;}
r0=LD(u32,4,(8474856u),7117826u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7117833u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,7117838u);
r0=LD(u32,4,(80u+r4),7117844u);
{u32 x=LD(u32,4,(0u+r0),7117848u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c9cd0;
L6c9c21:steps+=8;
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7117857u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8155720u,p=r4-4;ST(u32,4,p,x,7117861u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,7117870u);
ST(u32,4,(64u+r4),r3,7117878u);
ST(u8,1,(48u+r4),((r3>>0)&255u),7117882u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7117891u,7117886u);r4=p;pc=t;goto out;}
L6c9c43:steps+=8;
ST(u32,4,(72u+r4),r3,7117891u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7117895u);r4=p;}
{u32 x=8155700u,p=r4-4;ST(u32,4,p,x,7117897u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,7117906u);
ST(u32,4,(36u+r4),r3,7117914u);
ST(u8,1,(20u+r4),((r3>>0)&255u),7117918u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7117927u,7117922u);r4=p;pc=t;goto out;}
L6c9c67:steps+=9;
ST(u8,1,(72u+r4),1u,7117927u);
r1=LD(u32,4,(8547524u),7117932u);
r0=LD(u32,4,(0u+r1),7117938u);
r0=LD(u32,4,(4u+r0),7117940u);
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7117947u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7117952u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7117955u,7117953u);r4=p;pc=t;goto out;}
L6c9c83:steps+=2;
{u32 x=LD(u32,4,(32u+r4),7117955u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c9c97;
L6c9c8a:steps+=3;
r1=LD(u32,4,(12u+r4),7117962u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7117966u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7117972u,7117967u);r4=p;pc=t;goto out;}
L6c9c94:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c9c97:steps+=5;
{u32 x=LD(u32,4,(60u+r4),7117975u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),15u,7117980u);
ST(u32,4,(28u+r4),r3,7117988u);
ST(u8,1,(12u+r4),((r3>>0)&255u),7117992u);
if(cf)goto L6c9cbb;
L6c9cae:steps+=3;
r2=LD(u32,4,(40u+r4),7117998u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7118002u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7118008u,7118003u);r4=p;pc=t;goto out;}
L6c9cb8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c9cbb:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(64u+r4),7118013u);
ST(u32,4,(0u+X->fs),r1,7118017u);
{u32 x=LD(u32,4,r4,7118024u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7118025u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7118029u);r4+=8;goto out;}
L6c9cd0:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r0),7118032u)))<<0)&255u);
r1=LD(u32,4,(64u+r4),7118035u);
ST(u32,4,(0u+X->fs),r1,7118039u);
{u32 x=LD(u32,4,r4,7118046u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7118047u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7118051u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c9cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7118064u:goto L6c9cf0;
case 7118110u:goto L6c9d1e;
case 7118119u:goto L6c9d27;
case 7118133u:goto L6c9d35;
case 7118155u:goto L6c9d4b;
case 7118183u:goto L6c9d67;
case 7118190u:goto L6c9d6e;
case 7118200u:goto L6c9d78;
case 7118203u:goto L6c9d7b;
case 7118231u:goto L6c9d97;
case 7118241u:goto L6c9da1;
case 7118244u:goto L6c9da4;
case 7118262u:goto L6c9db6;
default:goto out_flags;}
L6c9cf0:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7118064u);r4=p;}
{u32 x=7798976u,p=r4-4;ST(u32,4,p,x,7118066u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7118071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7118077u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7118081u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7118088u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,7118093u);
r0=LD(u32,4,(0u+r1),7118099u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c9db6;
L6c9d1e:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c9db6;
L6c9d27:steps+=3;
{u32 x=8155752u,p=r4-4;ST(u32,4,p,x,7118119u);r4=p;}
r1=(36u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7118133u,7118128u);r4=p;pc=t;goto out;}
L6c9d35:steps+=4;
{u32 x=8155700u,p=r4-4;ST(u32,4,p,x,7118133u);r4=p;}
r1=(8u+r4);
ST(u32,4,(72u+r4),0u,7118142u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7118155u,7118150u);r4=p;pc=t;goto out;}
L6c9d4b:steps+=9;
ST(u8,1,(68u+r4),1u,7118155u);
r1=LD(u32,4,(8547524u),7118160u);
r0=LD(u32,4,(0u+r1),7118166u);
r0=LD(u32,4,(4u+r0),7118168u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7118175u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7118180u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7118183u,7118181u);r4=p;pc=t;goto out;}
L6c9d67:steps+=2;
{u32 x=LD(u32,4,(28u+r4),7118183u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c9d7b;
L6c9d6e:steps+=3;
r1=LD(u32,4,(8u+r4),7118190u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7118194u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7118200u,7118195u);r4=p;pc=t;goto out;}
L6c9d78:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c9d7b:steps+=5;
{u32 x=LD(u32,4,(56u+r4),7118203u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),15u,7118208u);
ST(u32,4,(24u+r4),0u,7118216u);
ST(u8,1,(8u+r4),0u,7118224u);
if(cf)goto L6c9da4;
L6c9d97:steps+=3;
r2=LD(u32,4,(36u+r4),7118231u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7118235u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7118241u,7118236u);r4=p;pc=t;goto out;}
L6c9da1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c9da4:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7118244u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7118244u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(60u+r4),7118246u);
ST(u32,4,(0u+X->fs),r1,7118250u);
{u32 x=LD(u32,4,r4,7118257u);r4+=4;r1=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7118261u);r4+=4;goto out;}
L6c9db6:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7118262u;if(X->exec(X->cpu,4,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7118262u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(60u+r4),7118265u);
ST(u32,4,(0u+X->fs),r1,7118269u);
{u32 x=LD(u32,4,r4,7118276u);r4+=4;r1=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7118280u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c9de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7118304u:goto L6c9de0;
case 7118374u:goto L6c9e26;
case 7118410u:goto L6c9e4a;
case 7118438u:goto L6c9e66;
case 7118445u:goto L6c9e6d;
case 7118455u:goto L6c9e77;
case 7118458u:goto L6c9e7a;
case 7118481u:goto L6c9e91;
case 7118491u:goto L6c9e9b;
case 7118494u:goto L6c9e9e;
default:goto out_flags;}
L6c9de0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7118304u);r4=p;}
{u32 x=7798928u,p=r4-4;ST(u32,4,p,x,7118306u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7118311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7118317u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7118321u);r4=p;}
r0=LD(u32,4,(8474856u),7118322u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7118329u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,7118334u);
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7118340u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8155784u,p=r4-4;ST(u32,4,p,x,7118344u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,7118353u);
ST(u32,4,(64u+r4),r3,7118361u);
ST(u8,1,(48u+r4),((r3>>0)&255u),7118365u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7118374u,7118369u);r4=p;pc=t;goto out;}
L6c9e26:steps+=8;
ST(u32,4,(72u+r4),r3,7118374u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7118378u);r4=p;}
{u32 x=8155700u,p=r4-4;ST(u32,4,p,x,7118380u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,7118389u);
ST(u32,4,(36u+r4),r3,7118397u);
ST(u8,1,(20u+r4),((r3>>0)&255u),7118401u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7118410u,7118405u);r4=p;pc=t;goto out;}
L6c9e4a:steps+=9;
ST(u8,1,(72u+r4),1u,7118410u);
r1=LD(u32,4,(8547524u),7118415u);
r0=LD(u32,4,(0u+r1),7118421u);
r0=LD(u32,4,(4u+r0),7118423u);
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7118430u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7118435u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7118438u,7118436u);r4=p;pc=t;goto out;}
L6c9e66:steps+=2;
{u32 x=LD(u32,4,(32u+r4),7118438u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c9e7a;
L6c9e6d:steps+=3;
r1=LD(u32,4,(12u+r4),7118445u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7118449u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7118455u,7118450u);r4=p;pc=t;goto out;}
L6c9e77:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c9e7a:steps+=5;
{u32 x=LD(u32,4,(60u+r4),7118458u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),15u,7118463u);
ST(u32,4,(28u+r4),r3,7118471u);
ST(u8,1,(12u+r4),((r3>>0)&255u),7118475u);
if(cf)goto L6c9e9e;
L6c9e91:steps+=3;
r2=LD(u32,4,(40u+r4),7118481u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7118485u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7118491u,7118486u);r4=p;pc=t;goto out;}
L6c9e9b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c9e9e:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(64u+r4),7118496u);
ST(u32,4,(0u+X->fs),r1,7118500u);
{u32 x=LD(u32,4,r4,7118507u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7118508u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7118512u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c9ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7118528u:goto L6c9ec0;
case 7118598u:goto L6c9f06;
case 7118634u:goto L6c9f2a;
case 7118662u:goto L6c9f46;
case 7118669u:goto L6c9f4d;
case 7118679u:goto L6c9f57;
case 7118682u:goto L6c9f5a;
case 7118705u:goto L6c9f71;
case 7118715u:goto L6c9f7b;
case 7118718u:goto L6c9f7e;
default:goto out_flags;}
L6c9ec0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7118528u);r4=p;}
{u32 x=7798880u,p=r4-4;ST(u32,4,p,x,7118530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7118535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7118541u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7118545u);r4=p;}
r0=LD(u32,4,(8474856u),7118546u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7118553u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,7118558u);
{u32 x=30u,p=r4-4;ST(u32,4,p,x,7118564u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8155816u,p=r4-4;ST(u32,4,p,x,7118568u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,7118577u);
ST(u32,4,(64u+r4),r3,7118585u);
ST(u8,1,(48u+r4),((r3>>0)&255u),7118589u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7118598u,7118593u);r4=p;pc=t;goto out;}
L6c9f06:steps+=8;
ST(u32,4,(72u+r4),r3,7118598u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7118602u);r4=p;}
{u32 x=8155700u,p=r4-4;ST(u32,4,p,x,7118604u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,7118613u);
ST(u32,4,(36u+r4),r3,7118621u);
ST(u8,1,(20u+r4),((r3>>0)&255u),7118625u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7118634u,7118629u);r4=p;pc=t;goto out;}
L6c9f2a:steps+=9;
ST(u8,1,(72u+r4),1u,7118634u);
r1=LD(u32,4,(8547524u),7118639u);
r0=LD(u32,4,(0u+r1),7118645u);
r0=LD(u32,4,(4u+r0),7118647u);
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7118654u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7118659u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7118662u,7118660u);r4=p;pc=t;goto out;}
L6c9f46:steps+=2;
{u32 x=LD(u32,4,(32u+r4),7118662u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c9f5a;
L6c9f4d:steps+=3;
r1=LD(u32,4,(12u+r4),7118669u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7118673u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7118679u,7118674u);r4=p;pc=t;goto out;}
L6c9f57:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c9f5a:steps+=5;
{u32 x=LD(u32,4,(60u+r4),7118682u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),15u,7118687u);
ST(u32,4,(28u+r4),r3,7118695u);
ST(u8,1,(12u+r4),((r3>>0)&255u),7118699u);
if(cf)goto L6c9f7e;
L6c9f71:steps+=3;
r2=LD(u32,4,(40u+r4),7118705u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7118709u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7118715u,7118710u);r4=p;pc=t;goto out;}
L6c9f7b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c9f7e:steps+=7;
r0=8037897u;
r1=LD(u32,4,(64u+r4),7118723u);
ST(u32,4,(0u+X->fs),r1,7118727u);
{u32 x=LD(u32,4,r4,7118734u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7118735u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7118739u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c9fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7118752u:goto L6c9fa0;
case 7118809u:goto L6c9fd9;
case 7118842u:goto L6c9ffa;
case 7118874u:goto L6ca01a;
case 7118902u:goto L6ca036;
case 7118909u:goto L6ca03d;
case 7118919u:goto L6ca047;
case 7118922u:goto L6ca04a;
case 7118941u:goto L6ca05d;
case 7118951u:goto L6ca067;
case 7118954u:goto L6ca06a;
case 7118961u:goto L6ca071;
case 7118971u:goto L6ca07b;
case 7118981u:goto L6ca085;
case 7118992u:goto L6ca090;
case 7119002u:goto L6ca09a;
case 7119040u:goto L6ca0c0;
case 7119108u:goto L6ca104;
default:goto out_flags;}
L6c9fa0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7118752u);r4=p;}
{u32 x=7874128u,p=r4-4;ST(u32,4,p,x,7118754u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7118759u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7118765u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7118769u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7118770u);r4=p;}
r0=LD(u32,4,(8474856u),7118771u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7118778u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,7118783u);
r0=LD(u32,4,(84u+r4),7118789u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(128u+r7),7118797u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6ca085;
L6c9fd9:steps+=8;
{u32 x=39u,p=r4-4;ST(u32,4,p,x,7118809u);r4=p;}
r7=15u;
{u32 x=8155848u,p=r4-4;ST(u32,4,p,x,7118816u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),r7,7118825u);
ST(u32,4,(68u+r4),r3,7118829u);
ST(u8,1,(52u+r4),((r3>>0)&255u),7118833u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7118842u,7118837u);r4=p;pc=t;goto out;}
L6c9ffa:steps+=8;
ST(u32,4,(76u+r4),r3,7118842u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,7118846u);r4=p;}
{u32 x=8155888u,p=r4-4;ST(u32,4,p,x,7118848u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),r7,7118857u);
ST(u32,4,(40u+r4),r3,7118861u);
ST(u8,1,(24u+r4),((r3>>0)&255u),7118865u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7118874u,7118869u);r4=p;pc=t;goto out;}
L6ca01a:steps+=9;
ST(u8,1,(76u+r4),1u,7118874u);
r1=LD(u32,4,(8547524u),7118879u);
r0=LD(u32,4,(0u+r1),7118885u);
r0=LD(u32,4,(4u+r0),7118887u);
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7118894u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7118899u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7118902u,7118900u);r4=p;pc=t;goto out;}
L6ca036:steps+=2;
{u32 x=LD(u32,4,(36u+r4),7118902u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ca04a;
L6ca03d:steps+=3;
r1=LD(u32,4,(16u+r4),7118909u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7118913u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7118919u,7118914u);r4=p;pc=t;goto out;}
L6ca047:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ca04a:steps+=5;
{u32 x=LD(u32,4,(64u+r4),7118922u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r7,7118927u);
ST(u32,4,(32u+r4),r3,7118931u);
ST(u8,1,(16u+r4),((r3>>0)&255u),7118935u);
if(cf)goto L6ca06a;
L6ca05d:steps+=3;
r2=LD(u32,4,(44u+r4),7118941u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7118945u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7118951u,7118946u);r4=p;pc=t;goto out;}
L6ca067:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ca06a:steps+=2;
r0=r6;
r1=7u;
L6ca071:steps+=4;
ST(u32,4,(0u+r0),r3,7118961u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!sf){if(steps>=X->end){pc=7118961u;goto out_flags;}goto L6ca071;}
L6ca07b:steps+=3;
ST(u32,4,(128u+r6),r3,7118971u);
ST(u32,4,(0u+r6),r3,7118977u);
goto L6ca0c0;
L6ca085:steps+=3;
r1=r6;
r2=7u;
r4=(0u+r4);
L6ca090:steps+=4;
ST(u32,4,(0u+r1),r3,7118992u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf){if(steps>=X->end){pc=7118992u;goto out_flags;}goto L6ca090;}
L6ca09a:steps+=11;
ST(u32,4,(128u+r6),1u,7119002u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(0u+r0+(r7<<0)),7119015u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r1,7119020u);
r2=LD(u32,4,(4u+r0),7119022u);
ST(u32,4,(4u+r6),r2,7119025u);
r1=LD(u32,4,(8u+r0),7119028u);
ST(u32,4,(8u+r6),r1,7119031u);
r2=LD(u32,4,(12u+r0),7119034u);
ST(u32,4,(12u+r6),r2,7119037u);
L6ca0c0:steps+=8;
r0=r6;
r1=LD(u32,4,(68u+r4),7119042u);
ST(u32,4,(0u+X->fs),r1,7119046u);
{u32 x=LD(u32,4,r4,7119053u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7119054u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7119055u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7119059u);r4+=8;goto out;}
L6ca104:steps+=1;
{pc=LD(u32,4,r4,7119108u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ca110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7119120u:goto L6ca110;
case 7119169u:goto L6ca141;
default:goto out_flags;}
L6ca110:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7119120u);r4=p;}
{u32 x=7840811u,p=r4-4;ST(u32,4,p,x,7119122u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7119127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7119133u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7119134u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7119135u);r4=p;}
r0=LD(u32,4,(8474856u),7119136u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7119143u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,7119148u);
r6=LD(u32,4,(28u+r4),7119154u);
ST(u32,4,(0u+r6),8156376u,7119158u);
{u32 t=4955968u,p=r4-4;ST(u32,4,p,7119169u,7119164u);r4=p;pc=t;goto out;}
L6ca141:steps+=22;
ST(u32,4,(16u+r6),r0,7119169u);
ST(u8,1,(45u+r0),1u,7119172u);
r0=LD(u32,4,(16u+r6),7119176u);
ST(u32,4,(4u+r0),r0,7119179u);
r0=LD(u32,4,(16u+r6),7119182u);
ST(u32,4,(0u+r0),r0,7119185u);
r0=LD(u32,4,(16u+r6),7119187u);
ST(u32,4,(8u+r0),r0,7119190u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,7119195u);
ST(u32,4,(28u+r6),r0,7119198u);
ST(u32,4,(32u+r6),r0,7119201u);
ST(u32,4,(36u+r6),r0,7119204u);
ST(u32,4,(4u+r6),r0,7119207u);
ST(u32,4,(8u+r6),r0,7119210u);
r0=r6;
r1=LD(u32,4,(12u+r4),7119215u);
ST(u32,4,(0u+X->fs),r1,7119219u);
{u32 x=LD(u32,4,r4,7119226u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7119227u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7119231u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ca190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7119248u:goto L6ca190;
case 7119256u:goto L6ca198;
case 7119263u:goto L6ca19f;
case 7119269u:goto L6ca1a5;
case 7119272u:goto L6ca1a8;
default:goto out_flags;}
L6ca190:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7119248u);r4=p;}
r6=r1;
{u32 t=7119280u,p=r4-4;ST(u32,4,p,7119256u,7119251u);r4=p;pc=t;goto out;}
L6ca198:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7119256u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ca1a8;
L6ca19f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7119263u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7119269u,7119264u);r4=p;pc=t;goto out;}
L6ca1a5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ca1a8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7119274u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7119275u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ca1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7119280u:goto L6ca1b0;
case 7119341u:goto L6ca1ed;
case 7119348u:goto L6ca1f4;
case 7119362u:goto L6ca202;
case 7119371u:goto L6ca20b;
case 7119374u:goto L6ca20e;
case 7119411u:goto L6ca233;
default:goto out_flags;}
L6ca1b0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7119280u);r4=p;}
{u32 x=7884710u,p=r4-4;ST(u32,4,p,x,7119282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7119287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7119293u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7119297u);r4=p;}
r0=LD(u32,4,(8474856u),7119298u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7119305u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,7119310u);
r6=r1;
ST(u32,4,(12u+r4),r6,7119318u);
ST(u32,4,(0u+r6),8156376u,7119322u);
ST(u32,4,(24u+r4),1u,7119328u);
{u32 t=7119872u,p=r4-4;ST(u32,4,p,7119341u,7119336u);r4=p;pc=t;goto out;}
L6ca1ed:steps+=3;
r0=LD(u32,4,(28u+r6),7119341u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ca20e;
L6ca1f4:steps+=5;
r2=LD(u32,4,(12u+r4),7119348u);
r1=LD(u32,4,(32u+r6),7119352u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7119355u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7119356u);r4=p;}
{u32 t=7127200u,p=r4-4;ST(u32,4,p,7119362u,7119357u);r4=p;pc=t;goto out;}
L6ca202:steps+=3;
r0=LD(u32,4,(28u+r6),7119362u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7119365u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7119371u,7119366u);r4=p;pc=t;goto out;}
L6ca20b:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ca20e:steps+=6;
r0=(12u+r6);
ST(u32,4,(28u+r6),0u,7119377u);
ST(u32,4,(32u+r6),0u,7119384u);
ST(u32,4,(36u+r6),0u,7119391u);
ST(u32,4,(24u+r4),4294967295u,7119398u);
{u32 t=4952624u,p=r4-4;ST(u32,4,p,7119411u,7119406u);r4=p;pc=t;goto out;}
L6ca233:steps+=6;
r1=LD(u32,4,(16u+r4),7119411u);
ST(u32,4,(0u+X->fs),r1,7119415u);
{u32 x=LD(u32,4,r4,7119422u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7119423u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7119427u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ca250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7119440u:goto L6ca250;
case 7119488u:goto L6ca280;
case 7119521u:goto L6ca2a1;
case 7119530u:goto L6ca2aa;
case 7119543u:goto L6ca2b7;
case 7119560u:goto L6ca2c8;
case 7119575u:goto L6ca2d7;
case 7119579u:goto L6ca2db;
case 7119588u:goto L6ca2e4;
case 7119605u:goto L6ca2f5;
case 7119615u:goto L6ca2ff;
case 7119618u:goto L6ca302;
case 7119648u:goto L6ca320;
case 7119657u:goto L6ca329;
case 7119670u:goto L6ca336;
case 7119701u:goto L6ca355;
case 7119715u:goto L6ca363;
case 7119725u:goto L6ca36d;
case 7119728u:goto L6ca370;
case 7119760u:goto L6ca390;
case 7119790u:goto L6ca3ae;
case 7119804u:goto L6ca3bc;
case 7119814u:goto L6ca3c6;
case 7119817u:goto L6ca3c9;
case 7119843u:goto L6ca3e3;
default:goto out_flags;}
L6ca250:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7119440u);r4=p;}
{u32 x=7884648u,p=r4-4;ST(u32,4,p,x,7119442u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7119447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7119453u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7119457u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7119458u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7119459u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7119460u);r4=p;}
r0=LD(u32,4,(8474856u),7119461u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7119468u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,7119473u);
r6=r1;
r0=LD(u32,4,(0u+r6),7119481u);
r2=LD(u32,4,(4u+r0),7119483u);
{u32 t=r2,p=r4-4;ST(u32,4,p,7119488u,7119486u);r4=p;pc=t;goto out;}
L6ca280:steps+=9;
r1=LD(u32,4,(92u+r4),7119488u);
ST(u32,4,(4u+r6),r1,7119492u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r0;
ST(u32,4,(8u+r6),r0,7119499u);
ST(u32,4,(72u+r4),15u,7119502u);
ST(u32,4,(68u+r4),r3,7119510u);
ST(u8,1,(52u+r4),((r3>>0)&255u),7119514u);
r7=(1u+r1);
L6ca2a1:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7119521u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7119521u;goto out_flags;}goto L6ca2a1;}
L6ca2aa:steps+=5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7119532u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7119533u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7119543u,7119538u);r4=p;pc=t;goto out;}
L6ca2b7:steps+=4;
ST(u32,4,(84u+r4),r3,7119543u);
r1=LD(u32,4,(8547524u),7119547u);
r7=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,7119560u,7119555u);r4=p;pc=t;goto out;}
L6ca2c8:steps+=4;
r0=LD(u32,4,(52u+r4),7119560u);
r5=16u;
{u32 x=LD(u32,4,(72u+r4),7119569u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ca2db;
L6ca2d7:steps+=1;
r0=(52u+r4);
L6ca2db:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7119579u);r4=p;}
r0=LD(u32,4,(120u+r7),7119580u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7119588u,7119583u);r4=p;pc=t;goto out;}
L6ca2e4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(84u+r4),4294967295u,7119591u);
{u32 x=LD(u32,4,(72u+r4),7119599u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ca302;
L6ca2f5:steps+=3;
r2=LD(u32,4,(52u+r4),7119605u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7119609u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7119615u,7119610u);r4=p;pc=t;goto out;}
L6ca2ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ca302:steps+=7;
r7=LD(u32,4,(8u+r6),7119618u);
r0=r7;
ST(u32,4,(72u+r4),15u,7119623u);
ST(u32,4,(68u+r4),r3,7119631u);
ST(u8,1,(52u+r4),((r3>>0)&255u),7119635u);
r2=(1u+r0);
r3=(0u+r3);
L6ca320:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7119648u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7119648u;goto out_flags;}goto L6ca320;}
L6ca329:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7119659u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7119660u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7119670u,7119665u);r4=p;pc=t;goto out;}
L6ca336:steps+=9;
r7=LD(u32,4,(92u+r4),7119670u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7119674u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7119675u);r4=p;}
r0=(56u+r4);
ST(u32,4,(92u+r4),1u,7119680u);
r1=LD(u32,4,(8547524u),7119688u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7119694u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7119695u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,7119701u,7119696u);r4=p;pc=t;goto out;}
L6ca355:steps+=3;
ST(u32,4,(84u+r4),4294967295u,7119701u);
{u32 x=LD(u32,4,(72u+r4),7119709u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ca370;
L6ca363:steps+=3;
r2=LD(u32,4,(52u+r4),7119715u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7119719u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7119725u,7119720u);r4=p;pc=t;goto out;}
L6ca36d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ca370:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7119728u);r4=p;}
{u32 x=8068852u,p=r4-4;ST(u32,4,p,x,7119730u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7119739u);
ST(u32,4,(48u+r4),r3,7119747u);
ST(u8,1,(32u+r4),((r3>>0)&255u),7119751u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7119760u,7119755u);r4=p;pc=t;goto out;}
L6ca390:steps+=9;
ST(u32,4,(84u+r4),2u,7119760u);
r1=LD(u32,4,(8547524u),7119768u);
r0=LD(u32,4,(0u+r1),7119774u);
r0=LD(u32,4,(32u+r0),7119776u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7119779u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7119781u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7119787u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7119790u,7119788u);r4=p;pc=t;goto out;}
L6ca3ae:steps+=3;
ST(u32,4,(84u+r4),4294967295u,7119790u);
{u32 x=LD(u32,4,(44u+r4),7119798u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ca3c9;
L6ca3bc:steps+=3;
r1=LD(u32,4,(24u+r4),7119804u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7119808u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7119814u,7119809u);r4=p;pc=t;goto out;}
L6ca3c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ca3c9:steps+=8;
r2=LD(u32,4,(0u+r6),7119817u);
r0=LD(u32,4,(28u+r2),7119819u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7119822u);r4=p;}
r1=r6;
ST(u32,4,(48u+r4),15u,7119825u);
ST(u32,4,(44u+r4),r3,7119833u);
ST(u8,1,(28u+r4),((r3>>0)&255u),7119837u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7119843u,7119841u);r4=p;pc=t;goto out;}
L6ca3e3:steps+=9;
r1=LD(u32,4,(76u+r4),7119843u);
ST(u32,4,(0u+X->fs),r1,7119847u);
{u32 x=LD(u32,4,r4,7119854u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7119855u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7119856u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7119857u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7119858u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7119862u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ca400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7119872u:goto L6ca400;
case 7119929u:goto L6ca439;
case 7119953u:goto L6ca451;
case 7119962u:goto L6ca45a;
case 7119975u:goto L6ca467;
case 7120001u:goto L6ca481;
case 7120020u:goto L6ca494;
case 7120030u:goto L6ca49e;
case 7120033u:goto L6ca4a1;
case 7120065u:goto L6ca4c1;
case 7120095u:goto L6ca4df;
case 7120109u:goto L6ca4ed;
case 7120119u:goto L6ca4f7;
case 7120122u:goto L6ca4fa;
case 7120147u:goto L6ca513;
case 7120150u:goto L6ca516;
default:goto out_flags;}
L6ca400:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7119872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7119878u);r4=p;}
{u32 x=7884592u,p=r4-4;ST(u32,4,p,x,7119880u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7119885u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7119891u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7119895u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7119896u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7119897u);r4=p;}
r0=LD(u32,4,(8474856u),7119898u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7119905u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,7119910u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4u+r6),7119920u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ca516;
L6ca439:steps+=6;
r7=LD(u32,4,(8u+r6),7119929u);
r0=r7;
ST(u32,4,(72u+r4),15u,7119934u);
ST(u32,4,(68u+r4),r3,7119942u);
ST(u8,1,(52u+r4),((r3>>0)&255u),7119946u);
r2=(1u+r0);
L6ca451:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7119953u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7119953u;goto out_flags;}goto L6ca451;}
L6ca45a:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7119964u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7119965u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7119975u,7119970u);r4=p;pc=t;goto out;}
L6ca467:steps+=9;
ST(u32,4,(88u+r4),r3,7119975u);
r0=LD(u32,4,(4u+r6),7119979u);
r2=LD(u32,4,(8547524u),7119982u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7119988u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7119989u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7119994u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7119995u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,7120001u,7119996u);r4=p;pc=t;goto out;}
L6ca481:steps+=4;
r7=16u;
ST(u32,4,(88u+r4),4294967295u,7120006u);
{u32 x=LD(u32,4,(72u+r4),7120014u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ca4a1;
L6ca494:steps+=3;
r0=LD(u32,4,(52u+r4),7120020u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7120024u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7120030u,7120025u);r4=p;pc=t;goto out;}
L6ca49e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ca4a1:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7120033u);r4=p;}
{u32 x=8155904u,p=r4-4;ST(u32,4,p,x,7120035u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7120044u);
ST(u32,4,(48u+r4),r3,7120052u);
ST(u8,1,(32u+r4),((r3>>0)&255u),7120056u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7120065u,7120060u);r4=p;pc=t;goto out;}
L6ca4c1:steps+=9;
ST(u32,4,(88u+r4),1u,7120065u);
r1=LD(u32,4,(8547524u),7120073u);
r2=LD(u32,4,(0u+r1),7120079u);
r2=LD(u32,4,(32u+r2),7120081u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7120084u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7120086u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7120092u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7120095u,7120093u);r4=p;pc=t;goto out;}
L6ca4df:steps+=3;
ST(u32,4,(88u+r4),4294967295u,7120095u);
{u32 x=LD(u32,4,(44u+r4),7120103u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ca4fa;
L6ca4ed:steps+=3;
r0=LD(u32,4,(24u+r4),7120109u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7120113u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7120119u,7120114u);r4=p;pc=t;goto out;}
L6ca4f7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ca4fa:steps+=6;
r1=LD(u32,4,(4u+r6),7120122u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7120125u);r4=p;}
ST(u32,4,(48u+r4),15u,7120126u);
ST(u32,4,(44u+r4),r3,7120134u);
ST(u8,1,(28u+r4),((r3>>0)&255u),7120138u);
{u32 t=7156960u,p=r4-4;ST(u32,4,p,7120147u,7120142u);r4=p;pc=t;goto out;}
L6ca513:steps+=1;
ST(u32,4,(4u+r6),r3,7120147u);
L6ca516:steps+=9;
r1=LD(u32,4,(80u+r4),7120150u);
ST(u32,4,(0u+X->fs),r1,7120154u);
{u32 x=LD(u32,4,r4,7120161u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7120162u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7120163u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7120164u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7120167u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7120168u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ca530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7120176u:goto L6ca530;
case 7120207u:goto L6ca54f;
case 7120267u:goto L6ca58b;
case 7120277u:goto L6ca595;
case 7120321u:goto L6ca5c1;
case 7120352u:goto L6ca5e0;
case 7120361u:goto L6ca5e9;
case 7120374u:goto L6ca5f6;
case 7120404u:goto L6ca614;
case 7120430u:goto L6ca62e;
case 7120460u:goto L6ca64c;
case 7120474u:goto L6ca65a;
case 7120487u:goto L6ca667;
case 7120490u:goto L6ca66a;
case 7120526u:goto L6ca68e;
case 7120539u:goto L6ca69b;
case 7120542u:goto L6ca69e;
case 7120570u:goto L6ca6ba;
case 7120580u:goto L6ca6c4;
case 7120583u:goto L6ca6c7;
case 7120609u:goto L6ca6e1;
case 7120619u:goto L6ca6eb;
case 7120656u:goto L6ca710;
case 7120670u:goto L6ca71e;
case 7120674u:goto L6ca722;
case 7120679u:goto L6ca727;
case 7120692u:goto L6ca734;
case 7120696u:goto L6ca738;
case 7120701u:goto L6ca73d;
case 7120706u:goto L6ca742;
case 7120711u:goto L6ca747;
case 7120726u:goto L6ca756;
case 7120732u:goto L6ca75c;
case 7120737u:goto L6ca761;
case 7120740u:goto L6ca764;
case 7120753u:goto L6ca771;
case 7120761u:goto L6ca779;
case 7120766u:goto L6ca77e;
case 7120820u:goto L6ca7b4;
case 7120829u:goto L6ca7bd;
case 7120841u:goto L6ca7c9;
case 7120858u:goto L6ca7da;
case 7120880u:goto L6ca7f0;
case 7120918u:goto L6ca816;
case 7120952u:goto L6ca838;
case 7120961u:goto L6ca841;
case 7120981u:goto L6ca855;
case 7121012u:goto L6ca874;
case 7121018u:goto L6ca87a;
case 7121028u:goto L6ca884;
case 7121031u:goto L6ca887;
case 7121050u:goto L6ca89a;
case 7121055u:goto L6ca89f;
case 7121060u:goto L6ca8a4;
case 7121063u:goto L6ca8a7;
case 7121095u:goto L6ca8c7;
default:goto out_flags;}
L6ca530:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7120176u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7120182u);r4=p;}
{u32 x=7874066u,p=r4-4;ST(u32,4,p,x,7120184u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7120189u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7120195u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7120196u);r4=p;}
r0=8396u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,7120207u,7120202u);r4=p;pc=t;goto out;}
L6ca54f:steps+=17;
r0=LD(u32,4,(8474856u),7120207u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8392u+r4),r0,7120214u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7120221u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7120222u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7120223u);r4=p;}
r0=LD(u32,4,(8474856u),7120224u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7120231u);r4=p;}
r0=(8416u+r4);
ST(u32,4,(0u+X->fs),r0,7120239u);
r0=LD(u32,4,(8547524u),7120245u);
r0=LD(u32,4,(120u+r0),7120250u);
r6=r1;
r1=LD(u32,4,(8u+r0),7120255u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6ca6eb;
L6ca58b:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r1),7120269u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ca6eb;
L6ca595:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7120277u);r4=p;}
r7=15u;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7120283u);r4=p;}
r1=(128u+r4);
ST(u32,4,(152u+r4),r7,7120295u);
ST(u32,4,(148u+r4),r3,7120302u);
ST(u8,1,(132u+r4),((r3>>0)&255u),7120309u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7120321u,7120316u);r4=p;pc=t;goto out;}
L6ca5c1:steps+=8;
ST(u32,4,(8424u+r4),r3,7120321u);
r6=LD(u32,4,(8u+r6),7120328u);
r0=r6;
ST(u32,4,(88u+r4),r7,7120333u);
ST(u32,4,(84u+r4),r3,7120337u);
ST(u8,1,(68u+r4),((r3>>0)&255u),7120341u);
r2=(1u+r0);
r4=(0u+r4);
L6ca5e0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7120352u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7120352u;goto out_flags;}goto L6ca5e0;}
L6ca5e9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7120363u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7120364u);r4=p;}
r1=(72u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7120374u,7120369u);r4=p;pc=t;goto out;}
L6ca5f6:steps+=6;
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7120378u);r4=p;}
r7=8156004u;
r6=(188u+r4);
ST(u8,1,(8428u+r4),1u,7120391u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7120404u,7120399u);r4=p;pc=t;goto out;}
L6ca614:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7120404u);r4=p;}
r7=8155928u;
r6=(164u+r4);
ST(u8,1,(8432u+r4),2u,7120417u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7120430u,7120425u);r4=p;pc=t;goto out;}
L6ca62e:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(8424u+r4),3u,7120433u);
r1=LD(u32,4,(8547524u),7120441u);
r2=LD(u32,4,(0u+r1),7120447u);
r6=(120u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7120453u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7120454u);r4=p;}
r0=LD(u32,4,(8u+r2),7120455u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7120460u,7120458u);r4=p;pc=t;goto out;}
L6ca64c:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(180u+r4),7120465u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ca66a;
L6ca65a:steps+=3;
r1=LD(u32,4,(160u+r4),7120474u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7120481u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7120487u,7120482u);r4=p;pc=t;goto out;}
L6ca667:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ca66a:steps+=6;
{u32 x=LD(u32,4,(208u+r4),7120490u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(180u+r4),r7,7120502u);
ST(u32,4,(176u+r4),r3,7120509u);
ST(u8,1,(160u+r4),0u,7120516u);
if(cf)goto L6ca69e;
L6ca68e:steps+=3;
r2=LD(u32,4,(188u+r4),7120526u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7120533u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7120539u,7120534u);r4=p;pc=t;goto out;}
L6ca69b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ca69e:steps+=5;
{u32 x=LD(u32,4,(88u+r4),7120542u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(208u+r4),r7,7120546u);
ST(u32,4,(204u+r4),r3,7120553u);
ST(u8,1,(188u+r4),0u,7120560u);
if(cf)goto L6ca6c7;
L6ca6ba:steps+=3;
r0=LD(u32,4,(68u+r4),7120570u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7120574u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7120580u,7120575u);r4=p;pc=t;goto out;}
L6ca6c4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ca6c7:steps+=5;
{u32 x=LD(u32,4,(144u+r4),7120583u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r7,7120590u);
ST(u32,4,(84u+r4),r3,7120594u);
ST(u8,1,(68u+r4),0u,7120598u);
if(cf)goto L6ca8a7;
L6ca6e1:steps+=3;
r1=LD(u32,4,(124u+r4),7120609u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7120613u);r4=p;}
goto L6ca89f;
L6ca6eb:steps+=11;
r7=LD(u32,4,(8u+r0),7120619u);
{u32 x=r7,y=(LD(u32,4,(12u+r0),7120622u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(16u+r6),7120625u);
r0=(12u+r6);
r6=LD(u32,4,(0u+r1),7120631u);
r3=r0;
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(28u+r4),r0,7120638u);
ST(u32,4,(24u+r4),r6,7120642u);
ST(u32,4,(20u+r4),r3,7120646u);
r3=(0u+r3);
L6ca710:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r0),7120658u);
ST(u32,4,(152u+r4),r2,7120661u);
if(zf)goto L6ca722;
L6ca71e:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ca727;
L6ca722:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7120679u,7120674u);r4=p;pc=t;goto out;}
L6ca727:steps+=2;
{u32 x=r6,y=(LD(u32,4,(152u+r4),7120679u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ca8a7;
L6ca734:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ca73d;
L6ca738:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7120701u,7120696u);r4=p;pc=t;goto out;}
L6ca73d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),7120701u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ca747;
L6ca742:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7120711u,7120706u);r4=p;pc=t;goto out;}
L6ca747:steps+=3;
r1=LD(u32,4,(8547524u),7120711u);
ST(u32,4,(32u+r4),r1,7120717u);
{u32 t=7150320u,p=r4-4;ST(u32,4,p,7120726u,7120721u);r4=p;pc=t;goto out;}
L6ca756:steps+=2;
{u32 x=LD(u32,4,(36u+r6),7120726u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ca761;
L6ca75c:steps+=2;
r0=LD(u32,4,(16u+r6),7120732u);
goto L6ca764;
L6ca761:steps+=1;
r0=(16u+r6);
L6ca764:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7120740u);r4=p;}
r0=LD(u32,4,(36u+r4),7120741u);
r0=LD(u32,4,(120u+r0),7120745u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7120753u,7120748u);r4=p;pc=t;goto out;}
L6ca771:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r3),7120756u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ca77e;
L6ca779:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7120766u,7120761u);r4=p;pc=t;goto out;}
L6ca77e:steps+=15;
r2=LD(u32,4,(8547524u),7120766u);
r0=LD(u32,4,(120u+r2),7120772u);
r1=LD(u32,4,(8u+r0),7120775u);
r6=LD(u32,4,(40u+r6),7120778u);
ST(u32,4,(0u+r1),4u,7120781u);
ST(u32,4,(8u+r1),r6,7120787u);
r3=16u;
{u32 x=LD(u32,4,(8u+r0),7120795u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7120795u);}
r6=LD(u32,4,(120u+r2),7120798u);
r2=LD(u32,4,(12u+r6),7120801u);
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(4294967280u+r2+(r1<<0)),7120809u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4294967280u+r2+(r1<<0));
if(!zf)goto L6ca7da;
L6ca7b4:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7120820u);r4=p;}
r0=r7;
{u32 t=7274016u,p=r4-4;ST(u32,4,p,7120829u,7120824u);r4=p;pc=t;goto out;}
L6ca7bd:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(20u+r4);
{u32 t=4227536u,p=r4-4;ST(u32,4,p,7120841u,7120836u);r4=p;pc=t;goto out;}
L6ca7c9:steps+=4;
r6=LD(u32,4,(24u+r4),7120841u);
r3=LD(u32,4,(20u+r4),7120845u);
r0=LD(u32,4,(28u+r4),7120849u);
{if(steps>=X->end){pc=7120656u;goto out_flags;}goto L6ca710;}
L6ca7da:steps+=7;
r0=LD(u32,4,(0u+r0),7120858u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7120860u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7120861u);r4=p;}
r1=(220u+r4);
{u32 x=8156048u,p=r4-4;ST(u32,4,p,x,7120869u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7120874u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7120880u,7120875u);r4=p;pc=t;goto out;}
L6ca7f0:steps+=10;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7120885u);r4=p;}
r7=15u;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7120891u);r4=p;}
r1=(100u+r4);
ST(u32,4,(124u+r4),r7,7120900u);
ST(u32,4,(120u+r4),r6,7120904u);
ST(u8,1,(104u+r4),0u,7120908u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7120918u,7120913u);r4=p;pc=t;goto out;}
L6ca816:steps+=6;
ST(u32,4,(8424u+r4),4u,7120918u);
r0=(212u+r4);
ST(u32,4,(60u+r4),r7,7120936u);
ST(u32,4,(56u+r4),r6,7120940u);
ST(u8,1,(40u+r4),0u,7120944u);
r2=(1u+r0);
L6ca838:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7120952u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7120952u;goto out_flags;}goto L6ca838;}
L6ca841:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7120963u);r4=p;}
r2=(216u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7120971u);r4=p;}
r1=(44u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7120981u,7120976u);r4=p;pc=t;goto out;}
L6ca855:steps+=9;
ST(u8,1,(8424u+r4),5u,7120981u);
r1=LD(u32,4,(8547524u),7120989u);
r0=LD(u32,4,(0u+r1),7120995u);
r0=LD(u32,4,(8u+r0),7120997u);
r2=(92u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7121004u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7121009u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7121012u,7121010u);r4=p;pc=t;goto out;}
L6ca874:steps+=2;
{u32 x=LD(u32,4,(60u+r4),7121012u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ca887;
L6ca87a:steps+=3;
r1=LD(u32,4,(40u+r4),7121018u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7121022u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7121028u,7121023u);r4=p;pc=t;goto out;}
L6ca884:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ca887:steps+=5;
{u32 x=LD(u32,4,(116u+r4),7121031u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r7,7121035u);
ST(u32,4,(56u+r4),r6,7121039u);
ST(u8,1,(40u+r4),0u,7121043u);
if(cf)goto L6ca8a7;
L6ca89a:steps+=2;
r2=LD(u32,4,(96u+r4),7121050u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7121054u);r4=p;}
L6ca89f:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7121060u,7121055u);r4=p;pc=t;goto out;}
L6ca8a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ca8a7:steps+=9;
r1=LD(u32,4,(8416u+r4),7121063u);
ST(u32,4,(0u+X->fs),r1,7121070u);
{u32 x=LD(u32,4,r4,7121077u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7121078u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7121079u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7121080u);r4+=4;r3=x;}
r1=LD(u32,4,(8392u+r4),7121081u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7121095u,7121090u);r4=p;pc=t;goto out;}
L6ca8c7:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7121097u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7121098u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ca8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7121104u:goto L6ca8d0;
case 7121176u:goto L6ca918;
case 7121186u:goto L6ca922;
case 7121219u:goto L6ca943;
case 7121248u:goto L6ca960;
case 7121257u:goto L6ca969;
case 7121270u:goto L6ca976;
case 7121297u:goto L6ca991;
case 7121320u:goto L6ca9a8;
case 7121350u:goto L6ca9c6;
case 7121361u:goto L6ca9d1;
case 7121371u:goto L6ca9db;
case 7121374u:goto L6ca9de;
case 7121398u:goto L6ca9f6;
case 7121408u:goto L6caa00;
case 7121411u:goto L6caa03;
case 7121436u:goto L6caa1c;
case 7121446u:goto L6caa26;
case 7121449u:goto L6caa29;
case 7121468u:goto L6caa3c;
case 7121478u:goto L6caa46;
case 7121481u:goto L6caa49;
case 7121507u:goto L6caa63;
case 7121536u:goto L6caa80;
case 7121543u:goto L6caa87;
case 7121567u:goto L6caa9f;
case 7121571u:goto L6caaa3;
case 7121578u:goto L6caaaa;
case 7121606u:goto L6caac6;
case 7121611u:goto L6caacb;
case 7121617u:goto L6caad1;
case 7121631u:goto L6caadf;
case 7121637u:goto L6caae5;
case 7121642u:goto L6caaea;
case 7121645u:goto L6caaed;
case 7121654u:goto L6caaf6;
case 7121671u:goto L6cab07;
case 7121696u:goto L6cab20;
case 7121715u:goto L6cab33;
case 7121717u:goto L6cab35;
case 7121722u:goto L6cab3a;
case 7121730u:goto L6cab42;
case 7121739u:goto L6cab4b;
case 7121753u:goto L6cab59;
case 7121759u:goto L6cab5f;
case 7121764u:goto L6cab64;
case 7121767u:goto L6cab67;
case 7121776u:goto L6cab70;
case 7121798u:goto L6cab86;
case 7121805u:goto L6cab8d;
case 7121824u:goto L6caba0;
case 7121856u:goto L6cabc0;
case 7121872u:goto L6cabd0;
case 7121877u:goto L6cabd5;
case 7121882u:goto L6cabda;
case 7121885u:goto L6cabdd;
case 7121894u:goto L6cabe6;
case 7121910u:goto L6cabf6;
case 7121923u:goto L6cac03;
case 7121942u:goto L6cac16;
case 7121948u:goto L6cac1c;
case 7121953u:goto L6cac21;
case 7121956u:goto L6cac24;
case 7121965u:goto L6cac2d;
case 7122005u:goto L6cac55;
default:goto out_flags;}
L6ca8d0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7121104u);r4=p;}
{u32 x=7873952u,p=r4-4;ST(u32,4,p,x,7121106u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7121111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7121117u);r4=p;}
{u32 x=r4,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7121124u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7121125u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7121126u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7121127u);r4=p;}
r0=LD(u32,4,(8474856u),7121128u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7121135u);r4=p;}
r0=(148u+r4);
ST(u32,4,(0u+X->fs),r0,7121143u);
r3=r1;
ST(u32,4,(32u+r4),r3,7121151u);
r1=LD(u32,4,(8547524u),7121155u);
r2=LD(u32,4,(120u+r1),7121161u);
r0=LD(u32,4,(8u+r2),7121164u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6caa63;
L6ca918:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r0),7121178u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6caa63;
L6ca922:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7121186u);r4=p;}
r5=15u;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7121192u);r4=p;}
r1=(72u+r4);
ST(u32,4,(96u+r4),r5,7121201u);
ST(u32,4,(92u+r4),r6,7121205u);
ST(u8,1,(76u+r4),0u,7121209u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7121219u,7121214u);r4=p;pc=t;goto out;}
L6ca943:steps+=8;
ST(u32,4,(156u+r4),r6,7121219u);
r1=LD(u32,4,(8u+r3),7121226u);
r0=r1;
ST(u32,4,(56u+r4),r6,7121231u);
ST(u32,4,(60u+r4),r5,7121235u);
ST(u8,1,(40u+r4),0u,7121239u);
r6=(1u+r0);

L6ca960:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7121248u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7121248u;goto out_flags;}goto L6ca960;}
L6ca969:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7121259u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7121260u);r4=p;}
r1=(44u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7121270u,7121265u);r4=p;pc=t;goto out;}
L6ca976:steps+=6;
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7121274u);r4=p;}
r7=8156004u;
r6=(124u+r4);
ST(u8,1,(160u+r4),1u,7121284u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7121297u,7121292u);r4=p;pc=t;goto out;}
L6ca991:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7121297u);r4=p;}
r7=8156128u;
r6=(100u+r4);
ST(u8,1,(164u+r4),2u,7121307u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7121320u,7121315u);r4=p;pc=t;goto out;}
L6ca9a8:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(156u+r4),3u,7121323u);
r1=LD(u32,4,(8547524u),7121331u);
r2=LD(u32,4,(0u+r1),7121337u);
r6=(64u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7121343u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7121344u);r4=p;}
r0=LD(u32,4,(8u+r2),7121345u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7121350u,7121348u);r4=p;pc=t;goto out;}
L6ca9c6:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(116u+r4),7121355u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ca9de;
L6ca9d1:steps+=3;
r1=LD(u32,4,(96u+r4),7121361u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7121365u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7121371u,7121366u);r4=p;pc=t;goto out;}
L6ca9db:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ca9de:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(144u+r4),7121376u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r5,7121383u);
ST(u32,4,(112u+r4),r7,7121387u);
ST(u8,1,(96u+r4),0u,7121391u);
if(cf)goto L6caa03;
L6ca9f6:steps+=3;
r2=LD(u32,4,(124u+r4),7121398u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7121402u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7121408u,7121403u);r4=p;pc=t;goto out;}
L6caa00:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6caa03:steps+=5;
{u32 x=LD(u32,4,(60u+r4),7121411u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r5,7121415u);
ST(u32,4,(140u+r4),r7,7121422u);
ST(u8,1,(124u+r4),0u,7121429u);
if(cf)goto L6caa29;
L6caa1c:steps+=3;
r0=LD(u32,4,(40u+r4),7121436u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7121440u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7121446u,7121441u);r4=p;pc=t;goto out;}
L6caa26:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6caa29:steps+=5;
{u32 x=LD(u32,4,(88u+r4),7121449u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r5,7121453u);
ST(u32,4,(56u+r4),r7,7121457u);
ST(u8,1,(40u+r4),0u,7121461u);
if(cf)goto L6caa49;
L6caa3c:steps+=3;
r1=LD(u32,4,(68u+r4),7121468u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7121472u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7121478u,7121473u);r4=p;pc=t;goto out;}
L6caa46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6caa49:steps+=9;
r1=LD(u32,4,(148u+r4),7121481u);
ST(u32,4,(0u+X->fs),r1,7121488u);
{u32 x=LD(u32,4,r4,7121495u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7121496u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7121497u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7121498u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7121499u);r4+=4;r3=x;}
{u32 x=r4,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7121506u);r4+=4;goto out;}
L6caa63:steps+=8;
r7=LD(u32,4,(8u+r2),7121507u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),7121510u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(28u+r4),r7,7121518u);
ST(u32,4,(24u+r4),r5,7121522u);
ST(u32,4,(20u+r4),r5,7121526u);
r3=(0u+r3);
L6caa80:steps+=3;
r0=LD(u32,4,(28u+r3),7121536u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6caa9f;
L6caa87:steps+=9;
r6=LD(u32,4,(32u+r3),7121543u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7121553u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7121553u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6caa9f:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7121481u;goto out_flags;}goto L6caa49;}
L6caaa3:steps+=3;
r0=LD(u32,4,(28u+r3),7121571u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6caac6;
L6caaaa:steps+=11;
r6=LD(u32,4,(32u+r3),7121578u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7121588u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7121588u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6caad1;
L6caac6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7121611u,7121606u);r4=p;pc=t;goto out;}
L6caacb:steps+=1;
r1=LD(u32,4,(8547524u),7121611u);
L6caad1:steps+=4;
r5=LD(u32,4,(28u+r3),7121617u);
{u32 x=r5,y=(LD(u32,4,(20u+r4),7121620u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,7121631u,7121626u);r4=p;pc=t;goto out;}
L6caadf:steps+=2;
{u32 x=LD(u32,4,(24u+r5),7121631u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6caaea;
L6caae5:steps+=2;
r0=LD(u32,4,(4u+r5),7121637u);
goto L6caaed;
L6caaea:steps+=1;
r0=(4u+r5);
L6caaed:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7121645u);r4=p;}
r0=LD(u32,4,(120u+r6),7121646u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7121654u,7121649u);r4=p;pc=t;goto out;}
L6caaf6:steps+=5;
r2=LD(u32,4,(8547524u),7121654u);
r0=LD(u32,4,(120u+r2),7121660u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7121663u);r4=p;}
r0=r7;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,7121671u,7121666u);r4=p;pc=t;goto out;}
L6cab07:steps+=8;
r7=LD(u32,4,(8547524u),7121671u);
r1=LD(u32,4,(120u+r7),7121677u);
r0=LD(u32,4,(8u+r1),7121680u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),7121683u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6cab35;
L6cab20:steps+=5;
r2=LD(u32,4,(12u+r1),7121696u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),7121706u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cac03;
L6cab33:steps+=1;
goto L6cab3a;
L6cab35:steps+=1;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7121722u,7121717u);r4=p;pc=t;goto out;}
L6cab3a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cac03;
L6cab42:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7121730u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cac03;
L6cab4b:steps+=4;
r0=LD(u32,4,(120u+r7),7121739u);
{u32 x=LD(u32,4,(8u+r0),7121742u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7121742u);}
r1=r7;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,7121753u,7121748u);r4=p;pc=t;goto out;}
L6cab59:steps+=2;
{u32 x=LD(u32,4,(24u+r5),7121753u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cab64;
L6cab5f:steps+=2;
r0=LD(u32,4,(4u+r5),7121759u);
goto L6cab67;
L6cab64:steps+=1;
r0=(4u+r5);
L6cab67:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7121767u);r4=p;}
r0=LD(u32,4,(120u+r7),7121768u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7121776u,7121771u);r4=p;pc=t;goto out;}
L6cab70:steps+=7;
r0=LD(u32,4,(8547524u),7121776u);
r6=LD(u32,4,(120u+r0),7121781u);
r0=LD(u32,4,(16u+r6),7121784u);
r1=LD(u32,4,(60u+r0),7121787u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),7121793u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cab8d;
L6cab86:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7121805u,7121800u);r4=p;pc=t;goto out;}
L6cab8d:steps+=6;
r3=LD(u32,4,(8u+r6),7121805u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7121808u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7121810u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r3),6u,7121813u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,7121824u,7121819u);r4=p;pc=t;goto out;}
L6caba0:steps+=9;
r2=LD(u32,4,(8547524u),7121824u);
ST(u32,4,(8u+r3),r0,7121830u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7121833u);r4=p;}
r7=LD(u32,4,(40u+r4),7121834u);
r3=16u;
{u32 x=LD(u32,4,(8u+r6),7121843u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7121843u);}
r6=LD(u32,4,(120u+r2),7121846u);
r0=r7;
{u32 t=7274016u,p=r4-4;ST(u32,4,p,7121856u,7121851u);r4=p;pc=t;goto out;}
L6cabc0:steps+=4;
r1=LD(u32,4,(8547524u),7121856u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,7121872u,7121867u);r4=p;pc=t;goto out;}
L6cabd0:steps+=2;
{u32 x=LD(u32,4,(24u+r5),7121872u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cabda;
L6cabd5:steps+=2;
r0=LD(u32,4,(4u+r5),7121877u);
goto L6cabdd;
L6cabda:steps+=1;
r0=(4u+r5);
L6cabdd:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7121885u);r4=p;}
r0=LD(u32,4,(120u+r6),7121886u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7121894u,7121889u);r4=p;pc=t;goto out;}
L6cabe6:steps+=5;
r0=LD(u32,4,(8547524u),7121894u);
r1=LD(u32,4,(120u+r0),7121899u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7121902u);r4=p;}
r0=r7;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,7121910u,7121905u);r4=p;pc=t;goto out;}
L6cabf6:steps+=3;
r7=LD(u32,4,(8547524u),7121910u);
r3=LD(u32,4,(40u+r4),7121916u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cac03:steps+=6;
r0=LD(u32,4,(120u+r7),7121923u);
r6=LD(u32,4,(8u+r0),7121926u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),7121929u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 t=7150320u,p=r4-4;ST(u32,4,p,7121942u,7121937u);r4=p;pc=t;goto out;}
L6cac16:steps+=2;
{u32 x=LD(u32,4,(52u+r5),7121942u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cac21;
L6cac1c:steps+=2;
r0=LD(u32,4,(32u+r5),7121948u);
goto L6cac24;
L6cac21:steps+=1;
r0=(32u+r5);
L6cac24:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7121956u);r4=p;}
r0=LD(u32,4,(120u+r7),7121957u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7121965u,7121960u);r4=p;pc=t;goto out;}
L6cac2d:steps+=11;
r2=LD(u32,4,(8547524u),7121965u);
r0=LD(u32,4,(120u+r2),7121971u);
r1=LD(u32,4,(8u+r0),7121974u);
r5=LD(u32,4,(56u+r5),7121977u);
ST(u32,4,(0u+r1),4u,7121980u);
ST(u32,4,(8u+r1),r5,7121986u);
{u32 x=LD(u32,4,(8u+r0),7121989u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7121989u);}
r0=r6;
r6=LD(u32,4,(120u+r2),7121995u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7121998u);r4=p;}
{u32 t=7274016u,p=r4-4;ST(u32,4,p,7122005u,7122000u);r4=p;pc=t;goto out;}
L6cac55:steps+=9;
r1=LD(u32,4,(8547524u),7122005u);
r0=LD(u32,4,(120u+r1),7122011u);
{u32 x=LD(u32,4,(32u+r4),7122014u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,7122014u);}
{u32 x=LD(u32,4,(8u+r0),7122019u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7122019u);}
r7=LD(u32,4,(36u+r4),7122023u);
r5=LD(u32,4,(32u+r4),7122027u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(20u+r4),7122034u),y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7122034u);}
{if(steps>=X->end){pc=7121536u;goto out_flags;}goto L6caa80;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cac80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7122048u:goto L6cac80;
case 7122111u:goto L6cacbf;
case 7122144u:goto L6cace0;
case 7122161u:goto L6cacf1;
case 7122172u:goto L6cacfc;
case 7122176u:goto L6cad00;
case 7122185u:goto L6cad09;
case 7122203u:goto L6cad1b;
case 7122213u:goto L6cad25;
case 7122216u:goto L6cad28;
case 7122263u:goto L6cad57;
case 7122268u:goto L6cad5c;
case 7122276u:goto L6cad64;
case 7122281u:goto L6cad69;
case 7122292u:goto L6cad74;
case 7122301u:goto L6cad7d;
case 7122309u:goto L6cad85;
case 7122313u:goto L6cad89;
case 7122359u:goto L6cadb7;
case 7122368u:goto L6cadc0;
case 7122386u:goto L6cadd2;
case 7122408u:goto L6cade8;
case 7122436u:goto L6cae04;
case 7122442u:goto L6cae0a;
case 7122452u:goto L6cae14;
case 7122455u:goto L6cae17;
case 7122486u:goto L6cae36;
case 7122496u:goto L6cae40;
case 7122520u:goto L6cae58;
case 7122542u:goto L6cae6e;
case 7122576u:goto L6cae90;
case 7122590u:goto L6cae9e;
case 7122600u:goto L6caea8;
case 7122603u:goto L6caeab;
case 7122641u:goto L6caed1;
case 7122653u:goto L6caedd;
case 7122678u:goto L6caef6;
case 7122701u:goto L6caf0d;
case 7122713u:goto L6caf19;
case 7122727u:goto L6caf27;
case 7122732u:goto L6caf2c;
case 7122743u:goto L6caf37;
case 7122773u:goto L6caf55;
case 7122810u:goto L6caf7a;
case 7122831u:goto L6caf8f;
case 7122841u:goto L6caf99;
case 7122845u:goto L6caf9d;
case 7122854u:goto L6cafa6;
case 7122871u:goto L6cafb7;
case 7122881u:goto L6cafc1;
case 7122884u:goto L6cafc4;
case 7122922u:goto L6cafea;
case 7122945u:goto L6cb001;
case 7122953u:goto L6cb009;
case 7122971u:goto L6cb01b;
case 7122993u:goto L6cb031;
case 7123021u:goto L6cb04d;
case 7123027u:goto L6cb053;
case 7123037u:goto L6cb05d;
case 7123040u:goto L6cb060;
case 7123067u:goto L6cb07b;
case 7123077u:goto L6cb085;
case 7123101u:goto L6cb09d;
case 7123123u:goto L6cb0b3;
case 7123156u:goto L6cb0d4;
case 7123170u:goto L6cb0e2;
case 7123180u:goto L6cb0ec;
case 7123183u:goto L6cb0ef;
case 7123221u:goto L6cb115;
case 7123233u:goto L6cb121;
case 7123258u:goto L6cb13a;
case 7123280u:goto L6cb150;
case 7123292u:goto L6cb15c;
case 7123305u:goto L6cb169;
default:goto out_flags;}
L6cac80:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7122048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7122054u);r4=p;}
{u32 x=7884544u,p=r4-4;ST(u32,4,p,x,7122056u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7122061u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7122067u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7122071u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7122072u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7122073u);r4=p;}
r0=LD(u32,4,(8474856u),7122074u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7122081u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,7122086u);
r3=r1;
ST(u32,4,(20u+r4),r3,7122094u);
r0=LD(u32,4,(20u+r3),7122098u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6caf27;
L6cacbf:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7122111u);r4=p;}
{u32 x=8042544u,p=r4-4;ST(u32,4,p,x,7122113u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,7122122u);
ST(u32,4,(52u+r4),r7,7122130u);
ST(u8,1,(36u+r4),0u,7122134u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7122144u,7122139u);r4=p;pc=t;goto out;}
L6cace0:steps+=4;
ST(u32,4,(120u+r4),r7,7122144u);
r1=LD(u32,4,(8547524u),7122148u);
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,7122161u,7122156u);r4=p;pc=t;goto out;}
L6cacf1:steps+=3;
{u32 x=LD(u32,4,(48u+r4),7122161u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r4),7122166u);
if(!cf)goto L6cad00;
L6cacfc:steps+=1;
r0=(28u+r4);
L6cad00:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7122176u);r4=p;}
r0=LD(u32,4,(120u+r6),7122177u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7122185u,7122180u);r4=p;pc=t;goto out;}
L6cad09:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(120u+r4),4294967295u,7122188u);
{u32 x=LD(u32,4,(48u+r4),7122196u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cad28;
L6cad1b:steps+=3;
r0=LD(u32,4,(28u+r4),7122203u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7122207u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7122213u,7122208u);r4=p;pc=t;goto out;}
L6cad25:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cad28:steps+=12;
r1=LD(u32,4,(8547524u),7122216u);
ST(u32,4,(48u+r4),15u,7122222u);
ST(u32,4,(44u+r4),r7,7122230u);
ST(u8,1,(28u+r4),0u,7122234u);
r7=LD(u32,4,(120u+r1),7122239u);
r0=LD(u32,4,(8u+r7),7122242u);
r1=LD(u32,4,(4294967280u+r0),7122245u);
r6=LD(u32,4,(72u+r7),7122248u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r7,7122257u);
if(zf)goto L6cad7d;
L6cad57:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6cad69;
L6cad5c:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7122268u);r4=p;}
r6=r0;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,7122276u,7122271u);r4=p;pc=t;goto out;}
L6cad64:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6cad89;
L6cad69:steps+=4;
r2=LD(u32,4,(8u+r0),7122281u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7122284u);r4=p;}
r3=r6;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7122292u,7122287u);r4=p;pc=t;goto out;}
L6cad74:steps+=3;
r3=LD(u32,4,(24u+r4),7122292u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6cad89;
L6cad7d:steps+=2;
r7=LD(u32,4,(8u+r0),7122301u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7122309u,7122304u);r4=p;pc=t;goto out;}
L6cad85:steps+=1;
r7=LD(u32,4,(16u+r4),7122309u);
L6cad89:steps+=14;
r1=LD(u32,4,(8u+r7),7122313u);
r2=LD(u32,4,(0u+r0),7122316u);
r7=16u;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7122325u);
r2=LD(u32,4,(8u+r0),7122327u);
ST(u32,4,(8u+r1),r2,7122330u);
r0=LD(u32,4,(12u+r0),7122333u);
ST(u32,4,(12u+r1),r0,7122336u);
r1=LD(u32,4,(8547524u),7122339u);
r0=LD(u32,4,(120u+r1),7122345u);
r1=LD(u32,4,(8u+r0),7122348u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6cae58;
L6cadb7:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7122359u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cae58;
L6cadc0:steps+=4;
{u32 x=LD(u32,4,(8u+r0),7122368u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7122368u);}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7122372u);r4=p;}
r1=(84u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7122386u,7122381u);r4=p;pc=t;goto out;}
L6cadd2:steps+=4;
{u32 x=8156208u,p=r4-4;ST(u32,4,p,x,7122386u);r4=p;}
r1=(28u+r4);
ST(u32,4,(124u+r4),1u,7122395u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7122408u,7122403u);r4=p;pc=t;goto out;}
L6cade8:steps+=9;
ST(u8,1,(120u+r4),2u,7122408u);
r1=LD(u32,4,(8547524u),7122413u);
r2=LD(u32,4,(0u+r1),7122419u);
r2=LD(u32,4,(8u+r2),7122421u);
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7122428u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7122433u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7122436u,7122434u);r4=p;pc=t;goto out;}
L6cae04:steps+=2;
{u32 x=LD(u32,4,(48u+r4),7122436u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cae17;
L6cae0a:steps+=3;
r0=LD(u32,4,(28u+r4),7122442u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7122446u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7122452u,7122447u);r4=p;pc=t;goto out;}
L6cae14:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cae17:steps+=5;
{u32 x=LD(u32,4,(104u+r4),7122455u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,7122459u);
ST(u32,4,(44u+r4),0u,7122467u);
ST(u8,1,(28u+r4),0u,7122475u);
if(cf)goto L6cb169;
L6cae36:steps+=3;
r1=LD(u32,4,(84u+r4),7122486u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7122490u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7122496u,7122491u);r4=p;pc=t;goto out;}
L6cae40:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(112u+r4),7122499u);
ST(u32,4,(0u+X->fs),r1,7122503u);
{u32 x=LD(u32,4,r4,7122510u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7122511u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7122512u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7122513u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7122516u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7122517u);r4+=8;goto out;}
L6cae58:steps+=7;
r6=LD(u32,4,(8u+r0),7122520u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),7122523u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(8u+r3),7122526u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7122529u);r4=p;}
r1=(28u+r4);
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7122542u,7122537u);r4=p;pc=t;goto out;}
L6cae6e:steps+=9;
r0=LD(u32,4,(8u+r5),7122542u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7122545u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7122547u);r4=p;}
r1=(32u+r4);
ST(u32,4,(128u+r4),3u,7122552u);
r2=LD(u32,4,(8547524u),7122563u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7122569u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7122570u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,7122576u,7122571u);r4=p;pc=t;goto out;}
L6cae90:steps+=3;
ST(u32,4,(120u+r4),4294967295u,7122576u);
{u32 x=LD(u32,4,(48u+r4),7122584u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6caeab;
L6cae9e:steps+=3;
r0=LD(u32,4,(28u+r4),7122590u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7122594u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7122600u,7122595u);r4=p;pc=t;goto out;}
L6caea8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6caeab:steps+=8;
r1=LD(u32,4,(8547524u),7122603u);
ST(u32,4,(48u+r4),15u,7122609u);
ST(u32,4,(44u+r4),0u,7122617u);
ST(u8,1,(28u+r4),0u,7122625u);
r2=LD(u32,4,(120u+r1),7122630u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7122633u);r4=p;}
r0=r6;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,7122641u,7122636u);r4=p;pc=t;goto out;}
L6caed1:steps+=5;
r0=LD(u32,4,(0u+r3),7122641u);
r2=LD(u32,4,(20u+r0),7122643u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7122653u,7122651u);r4=p;pc=t;goto out;}
L6caedd:steps+=7;
r1=LD(u32,4,(8547524u),7122653u);
r0=LD(u32,4,(120u+r1),7122659u);
{u32 x=LD(u32,4,(8u+r0),7122662u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7122662u);}
r0=LD(u32,4,(8u+r3),7122666u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7122669u);r4=p;}
r0=LD(u32,4,(120u+r1),7122670u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7122678u,7122673u);r4=p;pc=t;goto out;}
L6caef6:steps+=6;
r1=LD(u32,4,(8547524u),7122678u);
r2=LD(u32,4,(120u+r1),7122684u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7122690u);r4=p;}
r0=4294957294u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,7122701u,7122696u);r4=p;pc=t;goto out;}
L6caf0d:steps+=5;
r0=LD(u32,4,(0u+r3),7122701u);
r2=LD(u32,4,(20u+r0),7122703u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7122713u,7122711u);r4=p;pc=t;goto out;}
L6caf19:steps+=4;
r0=LD(u32,4,(8547524u),7122713u);
r0=LD(u32,4,(120u+r0),7122718u);
{u32 x=LD(u32,4,(8u+r0),7122721u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7122721u);}
goto L6caf2c;
L6caf27:steps+=1;
r7=16u;
L6caf2c:steps+=3;
r0=LD(u32,4,(28u+r3),7122732u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cb169;
L6caf37:steps+=10;
r1=LD(u32,4,(32u+r3),7122743u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7122753u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7122753u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6cb169;
L6caf55:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7122773u);r4=p;}
{u32 x=8042544u,p=r4-4;ST(u32,4,p,x,7122775u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,7122784u);
ST(u32,4,(52u+r4),0u,7122792u);
ST(u8,1,(36u+r4),0u,7122800u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7122810u,7122805u);r4=p;pc=t;goto out;}
L6caf7a:steps+=4;
ST(u32,4,(120u+r4),4u,7122810u);
r1=LD(u32,4,(8547524u),7122818u);
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,7122831u,7122826u);r4=p;pc=t;goto out;}
L6caf8f:steps+=3;
{u32 x=LD(u32,4,(48u+r4),7122831u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r4),7122835u);
if(!cf)goto L6caf9d;
L6caf99:steps+=1;
r0=(28u+r4);
L6caf9d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7122845u);r4=p;}
r0=LD(u32,4,(120u+r6),7122846u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7122854u,7122849u);r4=p;pc=t;goto out;}
L6cafa6:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(120u+r4),4294967295u,7122857u);
{u32 x=LD(u32,4,(48u+r4),7122865u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cafc4;
L6cafb7:steps+=3;
r2=LD(u32,4,(28u+r4),7122871u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7122875u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7122881u,7122876u);r4=p;pc=t;goto out;}
L6cafc1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cafc4:steps+=9;
r0=LD(u32,4,(8547524u),7122884u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(48u+r4),15u,7122891u);
ST(u32,4,(44u+r4),r6,7122899u);
ST(u8,1,(28u+r4),0u,7122903u);
r1=LD(u32,4,(120u+r0),7122908u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7122911u);r4=p;}
r0=4294957294u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,7122922u,7122917u);r4=p;pc=t;goto out;}
L6cafea:steps+=6;
r2=LD(u32,4,(8547524u),7122922u);
r0=LD(u32,4,(120u+r2),7122928u);
r1=LD(u32,4,(8u+r0),7122931u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6cb09d;
L6cb001:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7122945u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cb09d;
L6cb009:steps+=4;
{u32 x=LD(u32,4,(8u+r0),7122953u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7122953u);}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7122957u);r4=p;}
r1=(84u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7122971u,7122966u);r4=p;pc=t;goto out;}
L6cb01b:steps+=4;
{u32 x=8156208u,p=r4-4;ST(u32,4,p,x,7122971u);r4=p;}
r1=(28u+r4);
ST(u32,4,(124u+r4),5u,7122980u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7122993u,7122988u);r4=p;pc=t;goto out;}
L6cb031:steps+=9;
ST(u8,1,(120u+r4),6u,7122993u);
r1=LD(u32,4,(8547524u),7122998u);
r0=LD(u32,4,(0u+r1),7123004u);
r0=LD(u32,4,(8u+r0),7123006u);
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7123013u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7123018u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7123021u,7123019u);r4=p;pc=t;goto out;}
L6cb04d:steps+=2;
{u32 x=LD(u32,4,(48u+r4),7123021u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cb060;
L6cb053:steps+=3;
r1=LD(u32,4,(28u+r4),7123027u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7123031u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7123037u,7123032u);r4=p;pc=t;goto out;}
L6cb05d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cb060:steps+=5;
{u32 x=LD(u32,4,(104u+r4),7123040u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,7123044u);
ST(u32,4,(44u+r4),r6,7123052u);
ST(u8,1,(28u+r4),0u,7123056u);
if(cf)goto L6cb169;
L6cb07b:steps+=3;
r2=LD(u32,4,(84u+r4),7123067u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7123071u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7123077u,7123072u);r4=p;pc=t;goto out;}
L6cb085:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(112u+r4),7123080u);
ST(u32,4,(0u+X->fs),r1,7123084u);
{u32 x=LD(u32,4,r4,7123091u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7123092u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7123093u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7123094u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7123097u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7123098u);r4+=8;goto out;}
L6cb09d:steps+=7;
r6=LD(u32,4,(8u+r0),7123101u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),7123104u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(8u+r3),7123107u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7123110u);r4=p;}
r1=(56u+r4);
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7123123u,7123118u);r4=p;pc=t;goto out;}
L6cb0b3:steps+=9;
r1=LD(u32,4,(8u+r5),7123123u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7123126u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7123128u);r4=p;}
r2=(60u+r4);
ST(u32,4,(128u+r4),7u,7123133u);
r0=LD(u32,4,(8547524u),7123144u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7123149u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7123150u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,7123156u,7123151u);r4=p;pc=t;goto out;}
L6cb0d4:steps+=3;
ST(u32,4,(120u+r4),4294967295u,7123156u);
{u32 x=LD(u32,4,(76u+r4),7123164u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cb0ef;
L6cb0e2:steps+=3;
r1=LD(u32,4,(56u+r4),7123170u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7123174u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7123180u,7123175u);r4=p;pc=t;goto out;}
L6cb0ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cb0ef:steps+=8;
r2=LD(u32,4,(8547524u),7123183u);
ST(u32,4,(76u+r4),15u,7123189u);
ST(u32,4,(72u+r4),0u,7123197u);
ST(u8,1,(56u+r4),0u,7123205u);
r0=LD(u32,4,(120u+r2),7123210u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7123213u);r4=p;}
r0=r6;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,7123221u,7123216u);r4=p;pc=t;goto out;}
L6cb115:steps+=5;
r2=LD(u32,4,(0u+r3),7123221u);
r0=LD(u32,4,(24u+r2),7123223u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,7123233u,7123231u);r4=p;pc=t;goto out;}
L6cb121:steps+=7;
r1=LD(u32,4,(8547524u),7123233u);
r0=LD(u32,4,(120u+r1),7123239u);
{u32 x=LD(u32,4,(8u+r0),7123242u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7123242u);}
r2=LD(u32,4,(8u+r3),7123246u);
r0=LD(u32,4,(120u+r1),7123249u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7123252u);r4=p;}
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7123258u,7123253u);r4=p;pc=t;goto out;}
L6cb13a:steps+=6;
r0=LD(u32,4,(8547524u),7123258u);
r1=LD(u32,4,(120u+r0),7123263u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7123269u);r4=p;}
r0=4294957294u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,7123280u,7123275u);r4=p;pc=t;goto out;}
L6cb150:steps+=5;
r2=LD(u32,4,(0u+r3),7123280u);
r0=LD(u32,4,(24u+r2),7123282u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,7123292u,7123290u);r4=p;pc=t;goto out;}
L6cb15c:steps+=3;
r1=LD(u32,4,(8547524u),7123292u);
r0=LD(u32,4,(120u+r1),7123298u);
{u32 x=LD(u32,4,(8u+r0),7123301u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7123301u);}
L6cb169:steps+=9;
r1=LD(u32,4,(112u+r4),7123305u);
ST(u32,4,(0u+X->fs),r1,7123309u);
{u32 x=LD(u32,4,r4,7123316u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7123317u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7123318u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7123319u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7123322u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7123323u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cb180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7123328u:goto L6cb180;
case 7123384u:goto L6cb1b8;
case 7123407u:goto L6cb1cf;
case 7123439u:goto L6cb1ef;
case 7123471u:goto L6cb20f;
case 7123499u:goto L6cb22b;
case 7123510u:goto L6cb236;
case 7123520u:goto L6cb240;
case 7123523u:goto L6cb243;
case 7123541u:goto L6cb255;
case 7123551u:goto L6cb25f;
case 7123554u:goto L6cb262;
case 7123568u:goto L6cb270;
case 7123577u:goto L6cb279;
case 7123590u:goto L6cb286;
case 7123614u:goto L6cb29e;
case 7123616u:goto L6cb2a0;
case 7123665u:goto L6cb2d1;
case 7123669u:goto L6cb2d5;
case 7123696u:goto L6cb2f0;
case 7123705u:goto L6cb2f9;
case 7123718u:goto L6cb306;
case 7123747u:goto L6cb323;
case 7123765u:goto L6cb335;
case 7123775u:goto L6cb33f;
case 7123778u:goto L6cb342;
case 7123808u:goto L6cb360;
case 7123817u:goto L6cb369;
case 7123830u:goto L6cb376;
case 7123851u:goto L6cb38b;
case 7123861u:goto L6cb395;
case 7123865u:goto L6cb399;
case 7123874u:goto L6cb3a2;
case 7123887u:goto L6cb3af;
case 7123897u:goto L6cb3b9;
case 7123900u:goto L6cb3bc;
case 7123944u:goto L6cb3e8;
case 7123952u:goto L6cb3f0;
case 7123986u:goto L6cb412;
case 7124018u:goto L6cb432;
case 7124030u:goto L6cb43e;
case 7124037u:goto L6cb445;
case 7124047u:goto L6cb44f;
case 7124050u:goto L6cb452;
case 7124052u:goto L6cb454;
default:goto out_flags;}
L6cb180:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7123328u);r4=p;}
{u32 x=7884440u,p=r4-4;ST(u32,4,p,x,7123330u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7123335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7123341u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7123345u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7123346u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7123347u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7123348u);r4=p;}
r0=LD(u32,4,(8474856u),7123349u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7123356u);r4=p;}
r0=(108u+r4);
ST(u32,4,(0u+X->fs),r0,7123361u);
r5=r1;
ST(u32,4,(20u+r4),r5,7123369u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(8u+r5),7123375u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cb286;
L6cb1b8:steps+=5;
r0=LD(u32,4,(8547524u),7123384u);
r0=LD(u32,4,(120u+r0),7123389u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(132u+r4),7123395u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7270768u,p=r4-4;ST(u32,4,p,7123407u,7123402u);r4=p;pc=t;goto out;}
L6cb1cf:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7123407u);r4=p;}
r6=15u;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7123413u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),r6,7123422u);
ST(u32,4,(80u+r4),r3,7123426u);
ST(u8,1,(64u+r4),((r3>>0)&255u),7123430u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7123439u,7123434u);r4=p;pc=t;goto out;}
L6cb1ef:steps+=8;
ST(u32,4,(116u+r4),r3,7123439u);
{u32 x=68u,p=r4-4;ST(u32,4,p,x,7123443u);r4=p;}
{u32 x=8156280u,p=r4-4;ST(u32,4,p,x,7123445u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r6,7123454u);
ST(u32,4,(52u+r4),r3,7123458u);
ST(u8,1,(36u+r4),((r3>>0)&255u),7123462u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7123471u,7123466u);r4=p;pc=t;goto out;}
L6cb20f:steps+=9;
ST(u8,1,(116u+r4),1u,7123471u);
r1=LD(u32,4,(8547524u),7123476u);
r2=LD(u32,4,(0u+r1),7123482u);
r2=LD(u32,4,(8u+r2),7123484u);
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7123491u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7123496u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7123499u,7123497u);r4=p;pc=t;goto out;}
L6cb22b:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(48u+r4),7123504u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cb243;
L6cb236:steps+=3;
r0=LD(u32,4,(28u+r4),7123510u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7123514u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7123520u,7123515u);r4=p;pc=t;goto out;}
L6cb240:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cb243:steps+=5;
{u32 x=LD(u32,4,(76u+r4),7123523u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,7123527u);
ST(u32,4,(44u+r4),r3,7123531u);
ST(u8,1,(28u+r4),((r3>>0)&255u),7123535u);
if(cf)goto L6cb262;
L6cb255:steps+=3;
r1=LD(u32,4,(56u+r4),7123541u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7123545u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7123551u,7123546u);r4=p;pc=t;goto out;}
L6cb25f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cb262:steps+=4;
r0=LD(u32,4,(124u+r4),7123554u);
r1=r0;
r2=7u;
r1=(0u+r1);
L6cb270:steps+=4;
ST(u32,4,(0u+r1),r3,7123568u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf){if(steps>=X->end){pc=7123568u;goto out_flags;}goto L6cb270;}
L6cb279:steps+=3;
ST(u32,4,(128u+r0),r3,7123577u);
ST(u32,4,(0u+r0),r3,7123583u);
goto L6cb454;
L6cb286:steps+=6;
r7=LD(u32,4,(8547524u),7123590u);
r0=LD(u32,4,(120u+r7),7123596u);
r6=LD(u32,4,(132u+r4),7123599u);
{u32 x=LD(u32,4,(8u+r0),7123606u),y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7123606u);}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6cb2d5;
L6cb29e:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6cb2a0:steps+=18;
r0=LD(u32,4,(120u+r7),7123616u);
r1=LD(u32,4,(8u+r0),7123619u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=LD(u32,4,(4294967248u+r0),7123626u);
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r5,7123637u);
r5=LD(u32,4,(4u+r0),7123639u);
ST(u32,4,(4u+r1),r5,7123642u);
r5=LD(u32,4,(8u+r0),7123645u);
ST(u32,4,(8u+r1),r5,7123648u);
r0=LD(u32,4,(12u+r0),7123651u);
{u32 x=r2,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r1),r0,7123660u);
if(!zf){if(steps>=X->end){pc=7123616u;goto out_flags;}goto L6cb2a0;}
L6cb2d1:steps+=1;
r5=LD(u32,4,(20u+r4),7123665u);
L6cb2d5:steps+=7;
r6=LD(u32,4,(8u+r5),7123669u);
r0=r6;
ST(u32,4,(76u+r4),15u,7123674u);
ST(u32,4,(72u+r4),r3,7123682u);
ST(u8,1,(56u+r4),((r3>>0)&255u),7123686u);
r2=(1u+r0);
r1=(0u+r1);
L6cb2f0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7123696u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7123696u;goto out_flags;}goto L6cb2f0;}
L6cb2f9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7123707u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7123708u);r4=p;}
r1=(60u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7123718u,7123713u);r4=p;pc=t;goto out;}
L6cb306:steps+=9;
ST(u32,4,(116u+r4),4u,7123718u);
r1=LD(u32,4,(4u+r5),7123726u);
r0=LD(u32,4,(8547524u),7123729u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7123734u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7123735u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7123740u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7123741u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,7123747u,7123742u);r4=p;pc=t;goto out;}
L6cb323:steps+=5;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=16u;
ST(u32,4,(116u+r4),r7,7123755u);
{u32 x=LD(u32,4,(76u+r4),7123759u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cb342;
L6cb335:steps+=3;
r1=LD(u32,4,(56u+r4),7123765u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7123769u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7123775u,7123770u);r4=p;pc=t;goto out;}
L6cb33f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cb342:steps+=7;
r2=LD(u32,4,(128u+r4),7123778u);
r0=r2;
ST(u32,4,(48u+r4),15u,7123787u);
ST(u32,4,(44u+r4),r3,7123795u);
ST(u8,1,(28u+r4),((r3>>0)&255u),7123799u);
r6=(1u+r0);
r7=r7;
L6cb360:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7123808u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7123808u;goto out_flags;}goto L6cb360;}
L6cb369:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7123819u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7123820u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7123830u,7123825u);r4=p;pc=t;goto out;}
L6cb376:steps+=4;
ST(u32,4,(116u+r4),5u,7123830u);
r1=LD(u32,4,(8547524u),7123838u);
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,7123851u,7123846u);r4=p;pc=t;goto out;}
L6cb38b:steps+=3;
{u32 x=LD(u32,4,(48u+r4),7123851u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r4),7123855u);
if(!cf)goto L6cb399;
L6cb395:steps+=1;
r0=(28u+r4);
L6cb399:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7123865u);r4=p;}
r0=LD(u32,4,(120u+r6),7123866u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7123874u,7123869u);r4=p;pc=t;goto out;}
L6cb3a2:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(116u+r4),r7,7123877u);
{u32 x=LD(u32,4,(48u+r4),7123881u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cb3bc;
L6cb3af:steps+=3;
r2=LD(u32,4,(28u+r4),7123887u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7123891u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7123897u,7123892u);r4=p;pc=t;goto out;}
L6cb3b9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cb3bc:steps+=9;
r5=LD(u32,4,(132u+r4),7123900u);
r7=LD(u32,4,(8547524u),7123907u);
ST(u32,4,(44u+r4),r3,7123913u);
ST(u8,1,(28u+r4),((r3>>0)&255u),7123917u);
r3=4294967293u;
ST(u32,4,(48u+r4),15u,7123926u);
r6=LD(u32,4,(120u+r7),7123934u);
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7270992u,p=r4-4;ST(u32,4,p,7123944u,7123939u);r4=p;pc=t;goto out;}
L6cb3e8:steps+=2;
r6=LD(u32,4,(120u+r7),7123944u);
{u32 t=7270992u,p=r4-4;ST(u32,4,p,7123952u,7123947u);r4=p;pc=t;goto out;}
L6cb3f0:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7123954u);r4=p;}
{u32 x=8156352u,p=r4-4;ST(u32,4,p,x,7123956u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),15u,7123965u);
ST(u32,4,(108u+r4),r0,7123973u);
ST(u8,1,(92u+r4),((r0>>0)&255u),7123977u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7123986u,7123981u);r4=p;pc=t;goto out;}
L6cb412:steps+=10;
ST(u32,4,(116u+r4),6u,7123986u);
r1=LD(u32,4,(8547524u),7123994u);
r0=LD(u32,4,(0u+r1),7124000u);
r0=LD(u32,4,(32u+r0),7124002u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7124005u);r4=p;}
{u32 x=r5,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7124010u);r4=p;}
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7124015u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7124018u,7124016u);r4=p;pc=t;goto out;}
L6cb432:steps+=4;
r6=LD(u32,4,(124u+r4),7124018u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7124022u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,7124030u,7124025u);r4=p;pc=t;goto out;}
L6cb43e:steps+=2;
{u32 x=LD(u32,4,(104u+r4),7124030u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cb452;
L6cb445:steps+=3;
r1=LD(u32,4,(84u+r4),7124037u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7124041u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7124047u,7124042u);r4=p;pc=t;goto out;}
L6cb44f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cb452:steps+=1;
r0=r6;
L6cb454:steps+=9;
r1=LD(u32,4,(108u+r4),7124052u);
ST(u32,4,(0u+X->fs),r1,7124056u);
{u32 x=LD(u32,4,r4,7124063u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7124064u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7124065u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7124066u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7124067u);r4+=4;r3=x;}
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7124071u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cb470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7124080u:goto L6cb470;
case 7124096u:goto L6cb480;
case 7124113u:goto L6cb491;
case 7124115u:goto L6cb493;
case 7124124u:goto L6cb49c;
case 7124128u:goto L6cb4a0;
case 7124135u:goto L6cb4a7;
case 7124148u:goto L6cb4b4;
case 7124152u:goto L6cb4b8;
case 7124167u:goto L6cb4c7;
case 7124183u:goto L6cb4d7;
case 7124192u:goto L6cb4e0;
case 7124196u:goto L6cb4e4;
case 7124202u:goto L6cb4ea;
case 7124207u:goto L6cb4ef;
case 7124213u:goto L6cb4f5;
default:goto out_flags;}
L6cb470:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7124080u);r4=p;}
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8547524u),7124085u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7124090u);r4=p;}
r7=LD(u32,4,(120u+r0),7124091u);
if(((sf^of)|zf))goto L6cb493;
L6cb480:steps+=6;
r2=LD(u32,4,(12u+r7),7124096u);
r1=r6;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=(4294967280u+r2+(r1<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r7),7124108u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cb4a7;
L6cb491:steps+=1;
goto L6cb49c;
L6cb493:steps+=3;
r0=r6;
r1=r7;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7124124u,7124119u);r4=p;pc=t;goto out;}
L6cb49c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cb4a7;
L6cb4a0:steps+=3;
r0=LD(u32,4,(0u+r0),7124128u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cb4b4;
L6cb4a7:steps+=5;
r0=LD(u32,4,(7980660u),7124135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7124140u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7124141u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7124142u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7124148u,7124143u);r4=p;pc=t;goto out;}
L6cb4b4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6cb4d7;
L6cb4b8:steps+=5;
r1=LD(u32,4,(12u+r7),7124152u);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=(4294967280u+r1+(r6<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r7),7124162u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cb4e0;
L6cb4c7:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(12u+r4),7124171u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(0u+r0),((r2>>0)&255u),7124178u);
{u32 x=LD(u32,4,r4,7124180u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7124181u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7124182u);r4+=4;goto out;}
L6cb4d7:steps+=3;
r0=r6;
r1=r7;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7124192u,7124187u);r4=p;pc=t;goto out;}
L6cb4e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7124167u;goto out_flags;}goto L6cb4c7;}
L6cb4e4:steps+=3;
r1=LD(u32,4,(0u+r0),7124196u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7124167u;goto out_flags;}goto L6cb4c7;}
L6cb4ea:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cb4f5;
L6cb4ef:steps+=2;
{u32 x=LD(u32,4,(8u+r0),7124207u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7124167u;goto out_flags;}goto L6cb4c7;}
L6cb4f5:steps+=8;
r0=1u;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(12u+r4),7124220u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,7124227u);r4+=4;r7=x;}
ST(u8,1,(0u+r0),((r2>>0)&255u),7124228u);
{u32 x=LD(u32,4,r4,7124230u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7124231u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cb5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7124400u:goto L6cb5b0;
case 7124427u:goto L6cb5cb;
case 7124442u:goto L6cb5da;
case 7124453u:goto L6cb5e5;
case 7124457u:goto L6cb5e9;
case 7124471u:goto L6cb5f7;
case 7124475u:goto L6cb5fb;
default:goto out_flags;}
L6cb5b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7124400u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),7124409u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7124414u);r4=p;}
r6=LD(u32,4,(120u+r0),7124415u);
r0=r7;
r1=r6;
{u32 t=7271888u,p=r4-4;ST(u32,4,p,7124427u,7124422u);r4=p;pc=t;goto out;}
L6cb5cb:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7124427u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7124427u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7124431u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7124431u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7124433u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7124433u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7124435u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7124435u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L6cb5fb;
L6cb5da:steps+=4;
r0=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7124444u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7124444u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
{u32 t=7271264u,p=r4-4;ST(u32,4,p,7124453u,7124448u);r4=p;pc=t;goto out;}
L6cb5e5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cb5f7;
L6cb5e9:steps+=5;
r1=LD(u32,4,(7980668u),7124457u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7124463u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7124464u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7124465u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7124471u,7124466u);r4=p;pc=t;goto out;}
L6cb5f7:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7124471u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7124471u;}LOAD_REGS;LOAD_FLAGS;
L6cb5fb:steps+=6;
r2=LD(u32,4,(8u+r5),7124475u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7124478u;if(X->exec(X->cpu,5,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7124478u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7124480u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7124483u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7124484u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cb610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7124496u:goto L6cb610;
case 7124523u:goto L6cb62b;
case 7124538u:goto L6cb63a;
case 7124549u:goto L6cb645;
case 7124553u:goto L6cb649;
case 7124567u:goto L6cb657;
case 7124571u:goto L6cb65b;
case 7124629u:goto L6cb695;
default:goto out_flags;}
L6cb610:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7124496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),7124505u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7124510u);r4=p;}
r6=LD(u32,4,(120u+r0),7124511u);
r0=r7;
r1=r6;
{u32 t=7271888u,p=r4-4;ST(u32,4,p,7124523u,7124518u);r4=p;pc=t;goto out;}
L6cb62b:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7124523u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7124523u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7124527u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7124527u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7124529u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7124529u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7124531u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7124531u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L6cb65b;
L6cb63a:steps+=4;
r0=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7124540u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7124540u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
{u32 t=7271264u,p=r4-4;ST(u32,4,p,7124549u,7124544u);r4=p;pc=t;goto out;}
L6cb645:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cb657;
L6cb649:steps+=5;
r1=LD(u32,4,(7980668u),7124553u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7124559u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7124560u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7124561u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7124567u,7124562u);r4=p;pc=t;goto out;}
L6cb657:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7124567u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7124567u;}LOAD_REGS;LOAD_FLAGS;
L6cb65b:steps+=6;
r2=LD(u32,4,(8u+r5),7124571u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7124574u;if(X->exec(X->cpu,5,66666482368512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7124574u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7124576u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7124579u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7124580u);r4+=4;goto out;}
L6cb695:steps+=5;
r2=LD(u32,4,(12u+r4),7124629u);
ST(u32,4,(0u+r2),r0,7124633u);
{u32 x=LD(u32,4,r4,7124635u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7124636u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7124637u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cb6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7124640u:goto L6cb6a0;
case 7124659u:goto L6cb6b3;
case 7124663u:goto L6cb6b7;
case 7124677u:goto L6cb6c5;
case 7124688u:goto L6cb6d0;
case 7124697u:goto L6cb6d9;
case 7124710u:goto L6cb6e6;
default:goto out_flags;}
L6cb6a0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7124640u);r4=p;}
r0=LD(u32,4,(8547524u),7124641u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7124646u);r4=p;}
r6=LD(u32,4,(120u+r0),7124647u);
r0=r7;
r1=r6;
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7124659u,7124654u);r4=p;pc=t;goto out;}
L6cb6b3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cb6c5;
L6cb6b7:steps+=5;
r1=LD(u32,4,(7980676u),7124663u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7124669u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7124670u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7124671u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7124677u,7124672u);r4=p;pc=t;goto out;}
L6cb6c5:steps+=3;
r1=r0;
r6=(1u+r1);
r3=(0u+r3);
L6cb6d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7124688u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7124688u;goto out_flags;}goto L6cb6d0;}
L6cb6d9:steps+=5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7124699u);r4=p;}
r1=LD(u32,4,(16u+r4),7124700u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7124704u);r4=p;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7124710u,7124705u);r4=p;pc=t;goto out;}
L6cb6e6:steps+=3;
{u32 x=LD(u32,4,r4,7124710u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7124711u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7124712u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cb750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7124816u:goto L6cb750;
case 7125035u:goto L6cb82b;
case 7125038u:goto L6cb82e;
case 7125052u:goto L6cb83c;
default:goto out_flags;}
L6cb750:steps+=8;
r0=LD(u32,4,(8547524u),7124816u);
r0=LD(u32,4,(120u+r0),7124821u);
r1=LD(u32,4,(8u+r0),7124824u);
ST(u32,4,(0u+r1),4u,7124827u);
ST(u32,4,(8u+r1),r2,7124833u);
{u32 x=LD(u32,4,(8u+r0),7124836u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7124836u);}
r0=1u;
{pc=LD(u32,4,r4,7124845u);r4+=4;goto out;}
L6cb82b:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6cb82e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7125038u);r4=p;}
r0=LD(u32,4,(8547524u),7125039u);
r0=LD(u32,4,(120u+r0),7125044u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7125052u,7125047u);r4=p;pc=t;goto out;}
L6cb83c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{pc=LD(u32,4,r4,7125060u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cb850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7125072u:goto L6cb850;
case 7125091u:goto L6cb863;
case 7125096u:goto L6cb868;
case 7125110u:goto L6cb876;
case 7125111u:goto L6cb877;
case 7125118u:goto L6cb87e;
case 7125123u:goto L6cb883;
case 7125142u:goto L6cb896;
case 7125143u:goto L6cb897;
case 7125158u:goto L6cb8a6;
default:goto out_flags;}
L6cb850:steps+=6;
r0=LD(u32,4,(8u+r4),7125072u);
r0=LD(u32,4,(12u+r0),7125076u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),7125082u);
{u32 x=LD(u8,1,(7u+r0),7125085u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cb868;
L6cb863:steps+=2;
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6cb877;
L6cb868:steps+=6;
r0=LD(u32,4,(4u+r4),7125096u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(0u+r1),7125102u);
r2=LD(u32,4,(4u+r2),7125104u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7125107u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7125110u,7125108u);r4=p;pc=t;goto out;}
L6cb876:steps+=1;
{pc=LD(u32,4,r4,7125110u);r4+=4;goto out;}
L6cb877:steps+=3;
r1=LD(u32,4,(0u+r0),7125111u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6cb897;
L6cb87e:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=7125096u;goto out_flags;}goto L6cb868;}
L6cb883:steps+=7;
r1=LD(u32,4,(8u+r0),7125123u);
r2=LD(u32,4,(16u+r1),7125126u);
r0=LD(u32,4,(4u+r4),7125129u);
r2=LD(u32,4,(4u+r2),7125133u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7125139u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7125142u,7125140u);r4=p;pc=t;goto out;}
L6cb896:steps+=1;
{pc=LD(u32,4,r4,7125142u);r4+=4;goto out;}
L6cb897:steps+=6;
r1=LD(u32,4,(8u+r0),7125143u);
r2=LD(u32,4,(0u+r1),7125146u);
r0=LD(u32,4,(4u+r4),7125148u);
r2=LD(u32,4,(4u+r2),7125152u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7125155u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7125158u,7125156u);r4=p;pc=t;goto out;}
L6cb8a6:steps+=1;
{pc=LD(u32,4,r4,7125158u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cb8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7125168u:goto L6cb8b0;
case 7125187u:goto L6cb8c3;
case 7125195u:goto L6cb8cb;
default:goto out_flags;}
L6cb8b0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7125168u);r4=p;}
r1=LD(u32,4,(8547524u),7125169u);
r0=LD(u32,4,(0u+r1),7125175u);
r0=LD(u32,4,(32u+r0),7125177u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7125180u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7125182u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7125184u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7125187u,7125185u);r4=p;pc=t;goto out;}
L6cb8c3:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7125187u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,7125195u,7125190u);r4=p;pc=t;goto out;}
L6cb8cb:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7125197u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7125198u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cb8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7125200u:goto L6cb8d0;
case 7125216u:goto L6cb8e0;
case 7125224u:goto L6cb8e8;
case 7125237u:goto L6cb8f5;
case 7125246u:goto L6cb8fe;
case 7125249u:goto L6cb901;
case 7125288u:goto L6cb928;
case 7125363u:goto L6cb973;
case 7125368u:goto L6cb978;
case 7125424u:goto L6cb9b0;
case 7125429u:goto L6cb9b5;
case 7125440u:goto L6cb9c0;
default:goto out_flags;}
L6cb8d0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,7125202u);
ST(u32,4,(8u+r0),r1,7125205u);
ST(u32,4,(12u+r0),r1,7125208u);
{pc=LD(u32,4,r4,7125211u);r4+=4;goto out;}
L6cb8e0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7125216u);r4=p;}
r0=LD(u32,4,(4u+r6),7125217u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cb901;
L6cb8e8:steps+=5;
r1=LD(u32,4,(0u+r4),7125224u);
r2=LD(u32,4,(8u+r6),7125227u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7125230u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7125231u);r4=p;}
{u32 t=7127200u,p=r4-4;ST(u32,4,p,7125237u,7125232u);r4=p;pc=t;goto out;}
L6cb8f5:steps+=3;
r0=LD(u32,4,(4u+r6),7125237u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7125240u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7125246u,7125241u);r4=p;pc=t;goto out;}
L6cb8fe:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cb901:steps+=5;
ST(u32,4,(4u+r6),0u,7125249u);
ST(u32,4,(8u+r6),0u,7125256u);
ST(u32,4,(12u+r6),0u,7125263u);
{u32 x=LD(u32,4,r4,7125270u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7125271u);r4+=4;goto out;}
L6cb928:steps+=10;
r1=LD(u32,4,(8u+r1),7125288u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7125298u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7125298u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7125312u);r4+=4;goto out;}
L6cb973:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7125368u,7125363u);r4=p;pc=t;goto out;}
L6cb978:steps+=6;
r1=LD(u32,4,(4u+r6),7125368u);
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r1+(r0<<2));
{pc=LD(u32,4,r4,7125381u);r4+=4;goto out;}
L6cb9b0:steps+=1;
{u32 t=7126352u,p=r4-4;ST(u32,4,p,7125429u,7125424u);r4=p;pc=t;goto out;}
L6cb9b5:steps+=3;
r0=LD(u32,4,(8765096u),7125429u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7125434u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7125440u,7125435u);r4=p;pc=t;goto out;}
L6cb9c0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8765096u),0u,7125443u);
{pc=LD(u32,4,r4,7125453u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cb9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7125456u:goto L6cb9d0;
default:goto out_flags;}
L6cb9d0:steps+=5;
r1=LD(u32,4,(8765096u),7125456u);
r2=LD(u32,4,(0u+r1),7125462u);
ST(u32,4,(4u+r0),r2,7125464u);
ST(u32,4,(0u+r0),8765092u,7125467u);
{pc=LD(u32,4,r4,7125473u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cb9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7125488u:goto L6cb9f0;
default:goto out_flags;}
L6cb9f0:steps+=4;
r1=LD(u32,4,(8765096u),7125488u);
ST(u32,4,(4u+r0),r1,7125494u);
ST(u32,4,(0u+r0),8765092u,7125497u);
{pc=LD(u32,4,r4,7125503u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cba00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7125504u:goto L6cba00;
case 7125531u:goto L6cba1b;
case 7125538u:goto L6cba22;
case 7125562u:goto L6cba3a;
case 7125572u:goto L6cba44;
case 7125577u:goto L6cba49;
case 7125594u:goto L6cba5a;
case 7125604u:goto L6cba64;
case 7125609u:goto L6cba69;
case 7125642u:goto L6cba8a;
case 7125647u:goto L6cba8f;
case 7125677u:goto L6cbaad;
case 7125684u:goto L6cbab4;
case 7125745u:goto L6cbaf1;
default:goto out_flags;}
L6cba00:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7125504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8765096u),7125510u);
r2=LD(u32,4,(4u+r0),7125515u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7125518u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7125519u);r4=p;}
r7=(4u+r0);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7125523u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7125524u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7125525u);r4=p;}
{u32 t=7126416u,p=r4-4;ST(u32,4,p,7125531u,7125526u);r4=p;pc=t;goto out;}
L6cba1b:steps+=2;
r6=r0;
{u32 t=7126480u,p=r4-4;ST(u32,4,p,7125538u,7125533u);r4=p;pc=t;goto out;}
L6cba22:steps+=8;
ST(u32,4,(0u+r7),r6,7125538u);
r0=LD(u32,4,(4u+r6),7125540u);
{u32 x=LD(u32,4,r4,7125543u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,7125544u);
{u32 x=LD(u32,4,r4,7125546u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7125549u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7125550u);r4+=4;goto out;}
L6cba3a:steps+=4;
r0=LD(u32,4,(0u+r6),7125562u);
r1=LD(u32,4,(4u+r6),7125564u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7125567u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cba49;
L6cba44:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7125577u,7125572u);r4=p;pc=t;goto out;}
L6cba49:steps+=3;
r0=LD(u32,4,(4u+r6),7125577u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7125583u);r4+=4;goto out;}
L6cba5a:steps+=4;
r0=LD(u32,4,(0u+r6),7125594u);
r1=LD(u32,4,(4u+r6),7125596u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7125599u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cba69;
L6cba64:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7125609u,7125604u);r4=p;pc=t;goto out;}
L6cba69:steps+=5;
r2=LD(u32,4,(4u+r6),7125609u);
r0=LD(u32,4,(0u+r2),7125612u);
ST(u32,4,(4u+r6),r0,7125614u);
r0=r6;
{pc=LD(u32,4,r4,7125619u);r4+=4;goto out;}
L6cba8a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7125647u,7125642u);r4=p;pc=t;goto out;}
L6cba8f:steps+=6;
r0=LD(u32,4,(4u+r7),7125647u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7125652u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7125660u);r4+=4;goto out;}
L6cbaad:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7125677u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7125684u,7125679u);r4=p;pc=t;goto out;}
L6cbab4:steps+=10;
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r0+(r1<<2));
ST(u32,4,(4u+r6),r0,7125694u);
ST(u32,4,(8u+r6),r0,7125697u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r6),r2,7125703u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,7125708u);r4+=4;goto out;}
L6cbaf1:steps+=5;
ST(u32,4,(4u+r6),0u,7125745u);
ST(u32,4,(8u+r6),0u,7125752u);
ST(u32,4,(12u+r6),0u,7125759u);
{u32 x=LD(u32,4,r4,7125766u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7125767u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cbb40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7125824u:goto L6cbb40;
case 7125842u:goto L6cbb52;
case 7125849u:goto L6cbb59;
default:goto out_flags;}
L6cbb40:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7125824u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7125825u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7125826u);r4=p;}
r7=LD(u32,4,(20u+r4),7125827u);
r1=LD(u32,4,(4u+r7),7125831u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7125834u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7125835u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7125836u);r4=p;}
{u32 t=7126416u,p=r4-4;ST(u32,4,p,7125842u,7125837u);r4=p;pc=t;goto out;}
L6cbb52:steps+=2;
r6=r0;
{u32 t=7126480u,p=r4-4;ST(u32,4,p,7125849u,7125844u);r4=p;pc=t;goto out;}
L6cbb59:steps+=7;
ST(u32,4,(4u+r7),r6,7125849u);
r2=LD(u32,4,(4u+r6),7125852u);
{u32 x=LD(u32,4,r4,7125855u);r4+=4;r7=x;}
ST(u32,4,(0u+r2),r6,7125856u);
{u32 x=LD(u32,4,r4,7125858u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7125859u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7125860u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cbb70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7125872u:goto L6cbb70;
case 7125882u:goto L6cbb7a;
case 7125886u:goto L6cbb7e;
case 7125888u:goto L6cbb80;
case 7125895u:goto L6cbb87;
case 7125897u:goto L6cbb89;
default:goto out_flags;}
L6cbb70:steps+=2;
r1=1u;
{u32 t=7127024u,p=r4-4;ST(u32,4,p,7125882u,7125877u);r4=p;pc=t;goto out;}
L6cbb7a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cbb80;
L6cbb7e:steps+=1;
ST(u32,4,(0u+r0),r0,7125886u);
L6cbb80:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cbb89;
L6cbb87:steps+=1;
ST(u32,4,(0u+r1),r0,7125895u);
L6cbb89:steps+=1;
{pc=LD(u32,4,r4,7125897u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cbbb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7125936u:goto L6cbbb0;
default:goto out_flags;}
L6cbbb0:steps+=2;
r0=8765092u;
{pc=LD(u32,4,r4,7125941u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cbbd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7125968u:goto L6cbbd0;
case 7125994u:goto L6cbbea;
case 7126004u:goto L6cbbf4;
case 7126009u:goto L6cbbf9;
case 7126026u:goto L6cbc0a;
case 7126036u:goto L6cbc14;
case 7126041u:goto L6cbc19;
case 7126074u:goto L6cbc3a;
case 7126079u:goto L6cbc3f;
default:goto out_flags;}
L6cbbd0:steps+=3;
ST(u32,4,(4u+r0),r1,7125968u);
ST(u32,4,(0u+r0),8765092u,7125971u);
{pc=LD(u32,4,r4,7125977u);r4+=4;goto out;}
L6cbbea:steps+=4;
r0=LD(u32,4,(0u+r6),7125994u);
r1=LD(u32,4,(4u+r6),7125996u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7125999u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cbbf9;
L6cbbf4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7126009u,7126004u);r4=p;pc=t;goto out;}
L6cbbf9:steps+=3;
r0=LD(u32,4,(4u+r6),7126009u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7126015u);r4+=4;goto out;}
L6cbc0a:steps+=4;
r0=LD(u32,4,(0u+r6),7126026u);
r1=LD(u32,4,(4u+r6),7126028u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7126031u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cbc19;
L6cbc14:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7126041u,7126036u);r4=p;pc=t;goto out;}
L6cbc19:steps+=5;
r2=LD(u32,4,(4u+r6),7126041u);
r0=LD(u32,4,(0u+r2),7126044u);
ST(u32,4,(4u+r6),r0,7126046u);
r0=r6;
{pc=LD(u32,4,r4,7126051u);r4+=4;goto out;}
L6cbc3a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7126079u,7126074u);r4=p;pc=t;goto out;}
L6cbc3f:steps+=6;
r0=LD(u32,4,(4u+r7),7126079u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7126084u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7126092u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cbc50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7126096u:goto L6cbc50;
default:goto out_flags;}
L6cbc50:steps+=2;
r0=71582788u;
{pc=LD(u32,4,r4,7126101u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cbc80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7126144u:goto L6cbc80;
case 7126222u:goto L6cbcce;
case 7126244u:goto L6cbce4;
case 7126267u:goto L6cbcfb;
default:goto out_flags;}
L6cbc80:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7126144u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7126150u);r4=p;}
{u32 x=7815496u,p=r4-4;ST(u32,4,p,x,7126152u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7126157u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7126163u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7126167u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7126174u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,7126179u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7126185u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,7126187u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,7126196u);
ST(u32,4,(36u+r4),0u,7126204u);
ST(u8,1,(20u+r4),0u,7126212u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7126222u,7126217u);r4=p;pc=t;goto out;}
L6cbcce:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7126226u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,7126231u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7126244u,7126239u);r4=p;pc=t;goto out;}
L6cbce4:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7126244u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7126253u);r4=p;}
ST(u32,4,(44u+r4),7964372u,7126254u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7126267u,7126262u);r4=p;pc=t;goto out;}
L6cbcfb:steps+=1;
X->fpc=7126267u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cbd30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7126320u:goto L6cbd30;
default:goto out_flags;}
L6cbd30:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7126323u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cbd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7126336u:goto L6cbd40;
default:goto out_flags;}
L6cbd40:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7126339u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cbd50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7126352u:goto L6cbd50;
case 7126389u:goto L6cbd75;
case 7126390u:goto L6cbd76;
case 7126398u:goto L6cbd7e;
case 7126411u:goto L6cbd8b;
case 7126412u:goto L6cbd8c;
default:goto out_flags;}
L6cbd50:steps+=8;
r1=LD(u32,4,(8765096u),7126352u);
r0=LD(u32,4,(0u+r1),7126358u);
ST(u32,4,(0u+r1),r1,7126360u);
r1=LD(u32,4,(8765096u),7126362u);
ST(u32,4,(4u+r1),r1,7126368u);
{u32 x=r0,y=(LD(u32,4,(8765096u),7126371u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8765100u),0u,7126377u);
if(zf)goto L6cbd8c;
L6cbd75:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7126389u);r4=p;}
L6cbd76:steps+=3;
r6=LD(u32,4,(0u+r0),7126390u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7126392u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7126398u,7126393u);r4=p;pc=t;goto out;}
L6cbd7e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(8765096u),7126401u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=7126390u;goto out_flags;}goto L6cbd76;}
L6cbd8b:steps+=1;
{u32 x=LD(u32,4,r4,7126411u);r4+=4;r6=x;}
L6cbd8c:steps+=1;
{pc=LD(u32,4,r4,7126412u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cbd90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7126416u:goto L6cbd90;
case 7126426u:goto L6cbd9a;
case 7126430u:goto L6cbd9e;
case 7126436u:goto L6cbda4;
case 7126443u:goto L6cbdab;
case 7126449u:goto L6cbdb1;
case 7126456u:goto L6cbdb8;
case 7126464u:goto L6cbdc0;
default:goto out_flags;}
L6cbd90:steps+=2;
r1=1u;
{u32 t=7127024u,p=r4-4;ST(u32,4,p,7126426u,7126421u);r4=p;pc=t;goto out;}
L6cbd9a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cbda4;
L6cbd9e:steps+=2;
r1=LD(u32,4,(4u+r4),7126430u);
ST(u32,4,(0u+r0),r1,7126434u);
L6cbda4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cbdb1;
L6cbdab:steps+=2;
r2=LD(u32,4,(8u+r4),7126443u);
ST(u32,4,(0u+r1),r2,7126447u);
L6cbdb1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cbdc0;
L6cbdb8:steps+=3;
r2=LD(u32,4,(12u+r4),7126456u);
r2=LD(u32,4,(0u+r2),7126460u);
ST(u32,4,(0u+r1),r2,7126462u);
L6cbdc0:steps+=1;
{pc=LD(u32,4,r4,7126464u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cbdd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7126480u:goto L6cbdd0;
case 7126531u:goto L6cbe03;
case 7126568u:goto L6cbe28;
case 7126590u:goto L6cbe3e;
case 7126613u:goto L6cbe55;
default:goto out_flags;}
L6cbdd0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7126480u);r4=p;}
{u32 x=7815448u,p=r4-4;ST(u32,4,p,x,7126482u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7126487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7126493u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7126497u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7126504u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,7126509u);
r0=1073741823u;
{u32 x=r0,y=(LD(u32,4,(8765100u),7126520u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cbe55;
L6cbe03:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7126531u);r4=p;}
{u32 x=8044872u,p=r4-4;ST(u32,4,p,x,7126533u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,7126542u);
ST(u32,4,(32u+r4),0u,7126550u);
ST(u8,1,(16u+r4),0u,7126558u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7126568u,7126563u);r4=p;pc=t;goto out;}
L6cbe28:steps+=5;
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7126572u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,7126577u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7126590u,7126585u);r4=p;pc=t;goto out;}
L6cbe3e:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7126590u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7126599u);r4=p;}
ST(u32,4,(40u+r4),7964372u,7126600u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7126613u,7126608u);r4=p;pc=t;goto out;}
L6cbe55:steps+=6;
{u32 x=LD(u32,4,(8765100u),7126613u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8765100u),z,7126613u);}
r1=LD(u32,4,(72u+r4),7126620u);
ST(u32,4,(0u+X->fs),r1,7126624u);
{u32 x=LD(u32,4,r4,7126631u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7126635u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cbe70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7126640u:goto L6cbe70;
default:goto out_flags;}
L6cbe70:steps+=2;
r0=8765092u;
{pc=LD(u32,4,r4,7126645u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cbea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7126688u:goto L6cbea0;
case 7126712u:goto L6cbeb8;
default:goto out_flags;}
L6cbea0:steps+=2;
r1=1u;
{pc=7127024u;goto out_flags;}
L6cbeb8:steps+=1;
{pc=LD(u32,4,r4,7126712u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cbed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7126736u:goto L6cbed0;
default:goto out_flags;}
L6cbed0:steps+=3;
ST(u32,4,(4u+r0),r1,7126736u);
ST(u32,4,(0u+r0),8765092u,7126739u);
{pc=LD(u32,4,r4,7126745u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cbee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7126752u:goto L6cbee0;
default:goto out_flags;}
L6cbee0:steps+=2;
r0=LD(u32,4,(4u+r0),7126752u);
{pc=LD(u32,4,r4,7126755u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cbef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7126768u:goto L6cbef0;
default:goto out_flags;}
L6cbef0:steps+=2;
ST(u32,4,(0u+r0),0u,7126768u);
{pc=LD(u32,4,r4,7126774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cbf00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7126784u:goto L6cbf00;
default:goto out_flags;}
L6cbf00:steps+=2;
r0=71582788u;
{pc=LD(u32,4,r4,7126789u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cbf10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7126800u:goto L6cbf10;
default:goto out_flags;}
L6cbf10:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,7126805u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cbf20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7126816u:goto L6cbf20;
case 7126840u:goto L6cbf38;
default:goto out_flags;}
L6cbf20:steps+=2;
r0=8765092u;
{pc=LD(u32,4,r4,7126821u);r4+=8;goto out;}
L6cbf38:steps+=1;
{pc=LD(u32,4,r4,7126840u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cbf50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7126864u:goto L6cbf50;
default:goto out_flags;}
L6cbf50:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,7126869u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cbf80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7126912u:goto L6cbf80;
case 7126927u:goto L6cbf8f;
case 7126948u:goto L6cbfa4;
case 7126971u:goto L6cbfbb;
case 7126988u:goto L6cbfcc;
default:goto out_flags;}
L6cbf80:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7126917u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7126917u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cbfbb;
L6cbf8f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7126930u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7126935u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7126948u,7126943u);r4=p;pc=t;goto out;}
L6cbfa4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7126948u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7126957u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7126958u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7126971u,7126966u);r4=p;pc=t;goto out;}
L6cbfbb:steps+=7;
r2=r1;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7126982u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7126988u,7126983u);r4=p;pc=t;goto out;}
L6cbfcc:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7126994u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cbff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7127024u:goto L6cbff0;
case 7127039u:goto L6cbfff;
case 7127060u:goto L6cc014;
case 7127083u:goto L6cc02b;
case 7127096u:goto L6cc038;
case 7127112u:goto L6cc048;
default:goto out_flags;}
L6cbff0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7127029u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7127029u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cc02b;
L6cbfff:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7127042u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7127047u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7127060u,7127055u);r4=p;pc=t;goto out;}
L6cc014:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7127060u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7127069u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7127070u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7127083u,7127078u);r4=p;pc=t;goto out;}
L6cc02b:steps+=5;
r2=(0u+r1+(r1<<1));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7127090u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7127096u,7127091u);r4=p;pc=t;goto out;}
L6cc038:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7127102u);r4+=4;goto out;}
L6cc048:steps+=1;
{pc=LD(u32,4,r4,7127112u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cc060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7127136u:goto L6cc060;
case 7127160u:goto L6cc078;
default:goto out_flags;}
L6cc060:steps+=2;
r0=8765092u;
{pc=LD(u32,4,r4,7127141u);r4+=4;goto out;}
L6cc078:steps+=1;
{pc=LD(u32,4,r4,7127160u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cc090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7127184u:goto L6cc090;
default:goto out_flags;}
L6cc090:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7127184u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7127185u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7127189u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7127190u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cc0a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7127200u:goto L6cc0a0;
case 7127212u:goto L6cc0ac;
case 7127219u:goto L6cc0b3;
case 7127224u:goto L6cc0b8;
case 7127233u:goto L6cc0c1;
case 7127236u:goto L6cc0c4;
case 7127254u:goto L6cc0d6;
case 7127263u:goto L6cc0df;
case 7127266u:goto L6cc0e2;
case 7127289u:goto L6cc0f9;
case 7127291u:goto L6cc0fb;
default:goto out_flags;}
L6cc0a0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7127200u);r4=p;}
r5=LD(u32,4,(8u+r4),7127201u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7127205u);r4=p;}
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cc0fb;
L6cc0ac:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7127212u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7127213u);r4=p;}
r6=(52u+r7);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6cc0b3:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7127219u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cc0c4;
L6cc0b8:steps+=3;
r0=LD(u32,4,(4294967276u+r6),7127224u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7127227u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7127233u,7127228u);r4=p;pc=t;goto out;}
L6cc0c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cc0c4:steps+=5;
ST(u32,4,(0u+r6),15u,7127236u);
ST(u32,4,(4294967292u+r6),r3,7127242u);
ST(u8,1,(4294967276u+r6),((r3>>0)&255u),7127245u);
{u32 x=LD(u32,4,(4294967268u+r6),7127248u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cc0e2;
L6cc0d6:steps+=3;
r1=LD(u32,4,(4294967248u+r6),7127254u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7127257u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7127263u,7127258u);r4=p;pc=t;goto out;}
L6cc0df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cc0e2:steps+=7;
ST(u32,4,(4294967268u+r6),15u,7127266u);
ST(u32,4,(4294967264u+r6),r3,7127273u);
ST(u8,1,(4294967248u+r6),((r3>>0)&255u),7127276u);
{u32 x=r7,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7127219u;goto out_flags;}goto L6cc0b3;}
L6cc0f9:steps+=2;
{u32 x=LD(u32,4,r4,7127289u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7127290u);r4+=4;r3=x;}
L6cc0fb:steps+=3;
{u32 x=LD(u32,4,r4,7127291u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7127292u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7127293u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cc130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7127344u:goto L6cc130;
case 7127350u:goto L6cc136;
case 7127359u:goto L6cc13f;
case 7127362u:goto L6cc142;
case 7127384u:goto L6cc158;
case 7127393u:goto L6cc161;
case 7127396u:goto L6cc164;
default:goto out_flags;}
L6cc130:steps+=2;
{u32 x=LD(u32,4,(52u+r6),7127344u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cc142;
L6cc136:steps+=3;
r0=LD(u32,4,(32u+r6),7127350u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7127353u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7127359u,7127354u);r4=p;pc=t;goto out;}
L6cc13f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cc142:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7127362u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r6),15u,7127365u);
ST(u32,4,(48u+r6),r3,7127372u);
ST(u8,1,(32u+r6),((r3>>0)&255u),7127375u);
{u32 x=LD(u32,4,(24u+r6),7127378u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cc164;
L6cc158:steps+=3;
r1=LD(u32,4,(4u+r6),7127384u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7127387u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7127393u,7127388u);r4=p;pc=t;goto out;}
L6cc161:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cc164:steps+=5;
ST(u32,4,(20u+r6),r3,7127396u);
ST(u32,4,(24u+r6),15u,7127399u);
ST(u8,1,(4u+r6),((r3>>0)&255u),7127406u);
{u32 x=LD(u32,4,r4,7127409u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7127410u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cc180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7127424u:goto L6cc180;
case 7127443u:goto L6cc193;
case 7127445u:goto L6cc195;
case 7127450u:goto L6cc19a;
case 7127456u:goto L6cc1a0;
case 7127461u:goto L6cc1a5;
case 7127464u:goto L6cc1a8;
case 7127474u:goto L6cc1b2;
case 7127481u:goto L6cc1b9;
case 7127491u:goto L6cc1c3;
case 7127499u:goto L6cc1cb;
case 7127504u:goto L6cc1d0;
case 7127509u:goto L6cc1d5;
case 7127514u:goto L6cc1da;
case 7127520u:goto L6cc1e0;
case 7127525u:goto L6cc1e5;
case 7127528u:goto L6cc1e8;
case 7127538u:goto L6cc1f2;
case 7127545u:goto L6cc1f9;
case 7127550u:goto L6cc1fe;
case 7127565u:goto L6cc20d;
default:goto out_flags;}
L6cc180:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7127424u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7127425u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7127426u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7127427u);r4=p;}
r6=r0;
r0=LD(u32,4,(20u+r7),7127430u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r5,7127437u);
if(!(sf^of))goto L6cc1c3;
L6cc193:steps+=1;
if((cf|zf))goto L6cc19a;
L6cc195:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7127450u,7127445u);r4=p;pc=t;goto out;}
L6cc19a:steps+=2;
{u32 x=LD(u32,4,(24u+r7),7127450u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cc1a5;
L6cc1a0:steps+=2;
r0=LD(u32,4,(4u+r7),7127456u);
goto L6cc1a8;
L6cc1a5:steps+=1;
r0=(4u+r7);
L6cc1a8:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r5<<0)),7127464u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7127468u);r4=p;}
{u32 t=7569311u,p=r4-4;ST(u32,4,p,7127474u,7127469u);r4=p;pc=t;goto out;}
L6cc1b2:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cc1c3;
L6cc1b9:steps+=4;
r0=LD(u32,4,(20u+r7),7127481u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7127443u;goto out_flags;}goto L6cc193;}
L6cc1c3:steps+=3;
r3=LD(u32,4,(20u+r7),7127491u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(sf)goto L6cc1fe;
L6cc1cb:steps+=1;
goto L6cc1d0;
L6cc1d0:steps+=2;
{u32 x=r3,y=(LD(u32,4,(20u+r7),7127504u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6cc1da;
L6cc1d5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7127514u,7127509u);r4=p;pc=t;goto out;}
L6cc1da:steps+=2;
{u32 x=LD(u32,4,(24u+r7),7127514u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cc1e5;
L6cc1e0:steps+=2;
r0=LD(u32,4,(4u+r7),7127520u);
goto L6cc1e8;
L6cc1e5:steps+=1;
r0=(4u+r7);
L6cc1e8:steps+=3;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r3<<0)),7127528u));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7127532u);r4=p;}
{u32 t=7569311u,p=r4-4;ST(u32,4,p,7127538u,7127533u);r4=p;pc=t;goto out;}
L6cc1f2:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cc1fe;
L6cc1f9:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!sf){if(steps>=X->end){pc=7127504u;goto out_flags;}goto L6cc1d0;}
L6cc1fe:steps+=6;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7127555u);r4=p;}
r1=r5;
r2=r7;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,7127565u,7127560u);r4=p;pc=t;goto out;}
L6cc20d:steps+=6;
r0=r6;
{u32 x=LD(u32,4,r4,7127567u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7127568u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7127569u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7127570u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7127571u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cc220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7127584u:goto L6cc220;
case 7127594u:goto L6cc22a;
case 7127598u:goto L6cc22e;
case 7127600u:goto L6cc230;
case 7127605u:goto L6cc235;
case 7127614u:goto L6cc23e;
case 7127618u:goto L6cc242;
case 7127620u:goto L6cc244;
case 7127625u:goto L6cc249;
case 7127630u:goto L6cc24e;
case 7127636u:goto L6cc254;
case 7127638u:goto L6cc256;
case 7127648u:goto L6cc260;
case 7127664u:goto L6cc270;
case 7127666u:goto L6cc272;
default:goto out_flags;}
L6cc220:steps+=5;
r0=LD(u32,4,(20u+r3),7127584u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7127587u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6cc272;
L6cc22a:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7127594u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7127595u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6cc22e:steps+=1;
if((cf|zf))goto L6cc235;
L6cc230:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7127605u,7127600u);r4=p;pc=t;goto out;}
L6cc235:steps+=3;
{u32 x=LD(u32,4,(24u+r3),7127605u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4u+r3);
if(cf)goto L6cc242;
L6cc23e:steps+=2;
r5=LD(u32,4,(0u+r7),7127614u);
goto L6cc244;
L6cc242:steps+=1;
r5=r7;
L6cc244:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r3),7127620u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6cc24e;
L6cc249:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7127630u,7127625u);r4=p;pc=t;goto out;}
L6cc24e:steps+=2;
{u32 x=LD(u32,4,(24u+r3),7127630u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cc256;
L6cc254:steps+=1;
r7=LD(u32,4,(0u+r7),7127636u);
L6cc256:steps+=3;
r0=LD(u8,1,(0u+r6+(r5<<0)),7127638u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7127642u);r4=p;}
{u32 t=7564588u,p=r4-4;ST(u32,4,p,7127648u,7127643u);r4=p;pc=t;goto out;}
L6cc260:steps+=6;
ST(u8,1,(0u+r7+(r6<<0)),((r0>>0)&255u),7127648u);
r0=LD(u32,4,(20u+r3),7127651u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7127598u;goto out_flags;}goto L6cc22e;}
L6cc270:steps+=2;
{u32 x=LD(u32,4,r4,7127664u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7127665u);r4+=4;r5=x;}
L6cc272:steps+=2;
{u32 x=LD(u32,4,r4,7127666u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7127667u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cc280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7127680u:goto L6cc280;
case 7127729u:goto L6cc2b1;
case 7127737u:goto L6cc2b9;
case 7127747u:goto L6cc2c3;
case 7127762u:goto L6cc2d2;
case 7127776u:goto L6cc2e0;
case 7127785u:goto L6cc2e9;
case 7127792u:goto L6cc2f0;
case 7127799u:goto L6cc2f7;
case 7127808u:goto L6cc300;
case 7127818u:goto L6cc30a;
case 7127828u:goto L6cc314;
case 7127835u:goto L6cc31b;
case 7127840u:goto L6cc320;
case 7127846u:goto L6cc326;
case 7127850u:goto L6cc32a;
case 7127853u:goto L6cc32d;
case 7127858u:goto L6cc332;
case 7127872u:goto L6cc340;
case 7127878u:goto L6cc346;
case 7127886u:goto L6cc34e;
case 7127899u:goto L6cc35b;
case 7127904u:goto L6cc360;
case 7127913u:goto L6cc369;
case 7127922u:goto L6cc372;
case 7127932u:goto L6cc37c;
case 7127951u:goto L6cc38f;
case 7127959u:goto L6cc397;
case 7127971u:goto L6cc3a3;
case 7127982u:goto L6cc3ae;
case 7127984u:goto L6cc3b0;
case 7127989u:goto L6cc3b5;
case 7127992u:goto L6cc3b8;
case 7128000u:goto L6cc3c0;
case 7128032u:goto L6cc3e0;
case 7128041u:goto L6cc3e9;
case 7128056u:goto L6cc3f8;
case 7128074u:goto L6cc40a;
default:goto out_flags;}
L6cc280:steps+=12;
{u32 x=r4,y=(264u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7127686u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(260u+r4),r0,7127693u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7127700u);r4=p;}
r5=LD(u32,4,(272u+r4),7127701u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7127708u);r4=p;}
r6=r1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7127711u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),0u,7127715u);
if(zf)goto L6cc38f;
L6cc2b1:steps+=2;
{u32 x=((r0>>0)&255u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cc38f;
L6cc2b9:steps+=2;
{u32 x=LD(u8,1,(1u+r6),7127737u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cc38f;
L6cc2c3:steps+=4;
r0=(12u+r4);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,7127751u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7127756u);r4=p;}
{u32 t=7579008u,p=r4-4;ST(u32,4,p,7127762u,7127757u);r4=p;pc=t;goto out;}
L6cc2d2:steps+=4;
r0=(20u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
r4=(0u+r4);
L6cc2e0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7127776u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7127776u;goto out_flags;}goto L6cc2e0;}
L6cc2e9:steps+=4;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7127789u);r4=p;}
if(((sf^of)|zf))goto L6cc314;
L6cc2f0:steps+=2;
{u32 x=LD(u8,1,(15u+r4+(r0<<0)),7127792u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cc314;
L6cc2f7:steps+=3;
r7=(16u+r4);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=r7;
L6cc300:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r7),7127808u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7127808u;goto out_flags;}goto L6cc300;}
L6cc30a:steps+=2;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(8093924u),7127818u)))<<0)&65535u);
ST(u16,2,(0u+r7),((r1>>0)&65535u),7127825u);
L6cc314:steps+=3;
{u32 x=LD(u8,1,(0u+r6),7127828u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=r6;
if(!zf)goto L6cc35b;
L6cc31b:steps+=1;
goto L6cc320;
L6cc320:steps+=2;
{u32 x=LD(u8,1,(1u+r2),7127840u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cc35b;
L6cc326:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6cc32d;
L6cc32a:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6cc32d:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6cc34e;
L6cc332:steps+=3;
r1=(16u+r4);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r4=(0u+r4);
L6cc340:steps+=2;
{u32 x=LD(u8,1,(0u+r1+(r0<<0)),7127872u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cc34e;
L6cc346:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7127872u;goto out_flags;}goto L6cc340;}
L6cc34e:steps+=4;
{u32 x=r2,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(0u+r2),7127889u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4+(r0<<0)),0u,7127892u);
if(zf){if(steps>=X->end){pc=7127840u;goto out_flags;}goto L6cc320;}
L6cc35b:steps+=2;
r0=r2;
r1=(0u+r1);
L6cc360:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7127904u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7127904u;goto out_flags;}goto L6cc360;}
L6cc369:steps+=3;
r7=(16u+r4);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6cc372:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r7),7127922u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7127922u;goto out_flags;}goto L6cc372;}
L6cc37c:steps+=9;
r1=r0;
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=r2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7127939u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7127939u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7127946u;if(X->exec(X->cpu,91,67920612818944ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 7127946u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7127948u);r4+=4;r7=x;}
goto L6cc3a3;
L6cc38f:steps+=3;
r2=(12u+r4);
r0=r6;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6cc397:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7127959u)))<<0)&255u);
ST(u8,1,(0u+r2+(r0<<0)),((r1>>0)&255u),7127961u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7127959u;goto out_flags;}goto L6cc397;}
L6cc3a3:steps+=3;
{u32 x=LD(u8,1,(12u+r4),7127971u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(12u+r4);
if(zf)goto L6cc3c0;
L6cc3ae:steps+=1;
r7=r7;
L6cc3b0:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7127984u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cc3b8;
L6cc3b5:steps+=1;
ST(u8,1,(0u+r0),92u,7127989u);
L6cc3b8:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),7127995u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7127984u;goto out_flags;}goto L6cc3b0;}
L6cc3c0:steps+=6;
r0=(12u+r4);
ST(u32,4,(24u+r5),15u,7128004u);
ST(u32,4,(20u+r5),0u,7128011u);
ST(u8,1,(4u+r5),0u,7128018u);
r2=(1u+r0);
r4=(0u+r4);
L6cc3e0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7128032u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7128032u;goto out_flags;}goto L6cc3e0;}
L6cc3e9:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7128043u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7128048u);r4=p;}
r1=r5;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7128056u,7128051u);r4=p;pc=t;goto out;}
L6cc3f8:steps+=6;
r1=LD(u32,4,(268u+r4),7128056u);
{u32 x=LD(u32,4,r4,7128063u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7128066u);r4+=4;r5=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7128074u,7128069u);r4=p;pc=t;goto out;}
L6cc40a:steps+=2;
{u32 x=r4,y=(264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7128080u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cc420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7128096u:goto L6cc420;
case 7128122u:goto L6cc43a;
case 7128140u:goto L6cc44c;
case 7128144u:goto L6cc450;
case 7128146u:goto L6cc452;
case 7128160u:goto L6cc460;
case 7128165u:goto L6cc465;
case 7128171u:goto L6cc46b;
case 7128174u:goto L6cc46e;
case 7128187u:goto L6cc47b;
default:goto out_flags;}
L6cc420:steps+=9;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7128099u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,7128106u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7128110u);r4=p;}
r0=(4u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7128115u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7128116u);r4=p;}
{u32 t=7127680u,p=r4-4;ST(u32,4,p,7128122u,7128117u);r4=p;pc=t;goto out;}
L6cc43a:steps+=6;
r7=LD(u32,4,(36u+r4),7128122u);
r3=LD(u32,4,(16u+r4),7128126u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(!cf)goto L6cc450;
L6cc44c:steps+=1;
r1=(12u+r4);
L6cc450:steps+=1;
r2=r6;
L6cc452:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7128146u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),7128148u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7128146u;goto out_flags;}goto L6cc452;}
L6cc460:steps+=2;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cc46e;
L6cc465:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7128165u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7128171u,7128166u);r4=p;pc=t;goto out;}
L6cc46b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cc46e:steps+=5;
r1=LD(u32,4,(36u+r4),7128174u);
{u32 x=LD(u32,4,r4,7128178u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7128179u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7128187u,7128182u);r4=p;pc=t;goto out;}
L6cc47b:steps+=2;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7128190u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cc480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7128192u:goto L6cc480;
case 7128215u:goto L6cc497;
case 7128229u:goto L6cc4a5;
case 7128233u:goto L6cc4a9;
case 7128245u:goto L6cc4b5;
case 7128255u:goto L6cc4bf;
case 7128265u:goto L6cc4c9;
case 7128268u:goto L6cc4cc;
case 7128279u:goto L6cc4d7;
default:goto out_flags;}
L6cc480:steps+=7;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7128195u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,7128202u);
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7128209u);r4=p;}
{u32 t=7127680u,p=r4-4;ST(u32,4,p,7128215u,7128210u);r4=p;pc=t;goto out;}
L6cc497:steps+=4;
r0=LD(u32,4,(8u+r4),7128215u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r4),7128222u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cc4a9;
L6cc4a5:steps+=1;
r0=(4u+r4);
L6cc4a9:steps+=4;
{u32 x=260u,p=r4-4;ST(u32,4,p,x,7128233u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7128238u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7128239u);r4=p;}
{u32 t=7571168u,p=r4-4;ST(u32,4,p,7128245u,7128240u);r4=p;pc=t;goto out;}
L6cc4b5:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r4),7128248u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cc4cc;
L6cc4bf:steps+=3;
r1=LD(u32,4,(4u+r4),7128255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7128259u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7128265u,7128260u);r4=p;pc=t;goto out;}
L6cc4c9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cc4cc:steps+=3;
r1=LD(u32,4,(28u+r4),7128268u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7128279u,7128274u);r4=p;pc=t;goto out;}
L6cc4d7:steps+=2;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7128282u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cc4e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7128288u:goto L6cc4e0;
case 7128378u:goto L6cc53a;
case 7128383u:goto L6cc53f;
case 7128388u:goto L6cc544;
case 7128391u:goto L6cc547;
case 7128396u:goto L6cc54c;
case 7128401u:goto L6cc551;
case 7128406u:goto L6cc556;
case 7128414u:goto L6cc55e;
case 7128419u:goto L6cc563;
case 7128424u:goto L6cc568;
case 7128429u:goto L6cc56d;
case 7128434u:goto L6cc572;
case 7128437u:goto L6cc575;
case 7128443u:goto L6cc57b;
case 7128454u:goto L6cc586;
case 7128460u:goto L6cc58c;
case 7128467u:goto L6cc593;
case 7128493u:goto L6cc5ad;
case 7128499u:goto L6cc5b3;
case 7128504u:goto L6cc5b8;
case 7128509u:goto L6cc5bd;
case 7128512u:goto L6cc5c0;
case 7128540u:goto L6cc5dc;
default:goto out_flags;}
L6cc4e0:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7128288u);r4=p;}
{u32 x=7798824u,p=r4-4;ST(u32,4,p,x,7128290u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7128295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7128301u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7128305u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,7128312u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7128316u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7128317u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7128318u);r4=p;}
r0=LD(u32,4,(8474856u),7128319u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7128326u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,7128331u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r1;
ST(u32,4,(16u+r4),r3,7128341u);
ST(u32,4,(44u+r4),15u,7128345u);
ST(u32,4,(40u+r4),r3,7128353u);
ST(u8,1,(24u+r4),((r3>>0)&255u),7128357u);
ST(u32,4,(60u+r4),r3,7128361u);
r0=LD(u32,4,(20u+r7),7128365u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=16u;
if(cf)goto L6cc556;
L6cc53a:steps+=2;
{u32 x=LD(u32,4,(24u+r7),7128378u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cc544;
L6cc53f:steps+=2;
r1=LD(u32,4,(4u+r7),7128383u);
goto L6cc547;
L6cc544:steps+=1;
r1=(4u+r7);
L6cc547:steps+=2;
{u32 x=LD(u8,1,(0u+r1),7128391u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cc556;
L6cc54c:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cc556;
L6cc551:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7128406u,7128401u);r4=p;pc=t;goto out;}
L6cc556:steps+=3;
r0=LD(u32,4,(20u+r7),7128406u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cc593;
L6cc55e:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cc568;
L6cc563:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7128424u,7128419u);r4=p;pc=t;goto out;}
L6cc568:steps+=2;
{u32 x=LD(u32,4,(24u+r7),7128424u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cc572;
L6cc56d:steps+=2;
r0=LD(u32,4,(4u+r7),7128429u);
goto L6cc575;
L6cc572:steps+=1;
r0=(4u+r7);
L6cc575:steps+=2;
{u32 x=LD(u8,1,(1u+r0),7128437u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cc593;
L6cc57b:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7128443u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,7128454u,7128449u);r4=p;pc=t;goto out;}
L6cc586:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7128454u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cc5c0;
L6cc58c:steps+=3;
r0=LD(u32,4,(24u+r4),7128460u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7128464u);r4=p;}
goto L6cc5b8;
L6cc593:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7128467u);r4=p;}
ST(u32,4,(24u+r6),15u,7128468u);
ST(u32,4,(20u+r6),r3,7128475u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7128478u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),7128485u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7128493u,7128488u);r4=p;pc=t;goto out;}
L6cc5ad:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7128493u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cc5c0;
L6cc5b3:steps+=2;
r1=LD(u32,4,(24u+r4),7128499u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7128503u);r4=p;}
L6cc5b8:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7128509u,7128504u);r4=p;pc=t;goto out;}
L6cc5bd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cc5c0:steps+=10;
r0=r6;
r1=LD(u32,4,(52u+r4),7128514u);
ST(u32,4,(0u+X->fs),r1,7128518u);
{u32 x=LD(u32,4,r4,7128525u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7128526u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7128527u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7128528u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),7128529u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7128540u,7128535u);r4=p;pc=t;goto out;}
L6cc5dc:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7128543u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cc5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7128544u:goto L6cc5e0;
case 7128655u:goto L6cc64f;
case 7128697u:goto L6cc679;
case 7128721u:goto L6cc691;
case 7128745u:goto L6cc6a9;
case 7128770u:goto L6cc6c2;
case 7128777u:goto L6cc6c9;
case 7128807u:goto L6cc6e7;
case 7128817u:goto L6cc6f1;
case 7128841u:goto L6cc709;
case 7128855u:goto L6cc717;
case 7128868u:goto L6cc724;
case 7128871u:goto L6cc727;
case 7128902u:goto L6cc746;
case 7128915u:goto L6cc753;
case 7128918u:goto L6cc756;
case 7128949u:goto L6cc775;
case 7128959u:goto L6cc77f;
case 7128962u:goto L6cc782;
case 7128978u:goto L6cc792;
case 7129004u:goto L6cc7ac;
case 7129025u:goto L6cc7c1;
case 7129047u:goto L6cc7d7;
case 7129060u:goto L6cc7e4;
case 7129063u:goto L6cc7e7;
case 7129091u:goto L6cc803;
case 7129112u:goto L6cc818;
case 7129129u:goto L6cc829;
case 7129142u:goto L6cc836;
case 7129145u:goto L6cc839;
case 7129155u:goto L6cc843;
case 7129168u:goto L6cc850;
case 7129192u:goto L6cc868;
case 7129199u:goto L6cc86f;
case 7129203u:goto L6cc873;
case 7129227u:goto L6cc88b;
case 7129234u:goto L6cc892;
case 7129241u:goto L6cc899;
case 7129260u:goto L6cc8ac;
case 7129287u:goto L6cc8c7;
case 7129312u:goto L6cc8e0;
case 7129319u:goto L6cc8e7;
case 7129349u:goto L6cc905;
case 7129357u:goto L6cc90d;
case 7129367u:goto L6cc917;
case 7129376u:goto L6cc920;
case 7129395u:goto L6cc933;
case 7129404u:goto L6cc93c;
case 7129406u:goto L6cc93e;
case 7129417u:goto L6cc949;
case 7129421u:goto L6cc94d;
case 7129438u:goto L6cc95e;
case 7129444u:goto L6cc964;
case 7129451u:goto L6cc96b;
case 7129455u:goto L6cc96f;
case 7129459u:goto L6cc973;
case 7129466u:goto L6cc97a;
case 7129470u:goto L6cc97e;
case 7129476u:goto L6cc984;
case 7129481u:goto L6cc989;
case 7129493u:goto L6cc995;
case 7129508u:goto L6cc9a4;
case 7129515u:goto L6cc9ab;
case 7129519u:goto L6cc9af;
case 7129531u:goto L6cc9bb;
case 7129538u:goto L6cc9c2;
case 7129542u:goto L6cc9c6;
case 7129546u:goto L6cc9ca;
case 7129551u:goto L6cc9cf;
case 7129559u:goto L6cc9d7;
case 7129575u:goto L6cc9e7;
case 7129581u:goto L6cc9ed;
case 7129588u:goto L6cc9f4;
case 7129592u:goto L6cc9f8;
case 7129596u:goto L6cc9fc;
case 7129603u:goto L6cca03;
case 7129607u:goto L6cca07;
case 7129617u:goto L6cca11;
case 7129622u:goto L6cca16;
case 7129644u:goto L6cca2c;
case 7129663u:goto L6cca3f;
case 7129688u:goto L6cca58;
case 7129703u:goto L6cca67;
case 7129713u:goto L6cca71;
case 7129716u:goto L6cca74;
case 7129727u:goto L6cca7f;
case 7129732u:goto L6cca84;
case 7129741u:goto L6cca8d;
case 7129750u:goto L6cca96;
case 7129763u:goto L6ccaa3;
case 7129765u:goto L6ccaa5;
case 7129782u:goto L6ccab6;
case 7129788u:goto L6ccabc;
case 7129795u:goto L6ccac3;
case 7129799u:goto L6ccac7;
case 7129803u:goto L6ccacb;
case 7129808u:goto L6ccad0;
case 7129812u:goto L6ccad4;
case 7129818u:goto L6ccada;
case 7129823u:goto L6ccadf;
case 7129845u:goto L6ccaf5;
case 7129862u:goto L6ccb06;
case 7129868u:goto L6ccb0c;
case 7129875u:goto L6ccb13;
case 7129879u:goto L6ccb17;
case 7129883u:goto L6ccb1b;
case 7129888u:goto L6ccb20;
case 7129892u:goto L6ccb24;
case 7129902u:goto L6ccb2e;
case 7129907u:goto L6ccb33;
case 7129933u:goto L6ccb4d;
case 7129949u:goto L6ccb5d;
case 7129951u:goto L6ccb5f;
case 7129971u:goto L6ccb73;
case 7129977u:goto L6ccb79;
case 7129984u:goto L6ccb80;
case 7129988u:goto L6ccb84;
case 7129992u:goto L6ccb88;
case 7129997u:goto L6ccb8d;
case 7130001u:goto L6ccb91;
case 7130007u:goto L6ccb97;
case 7130012u:goto L6ccb9c;
case 7130034u:goto L6ccbb2;
case 7130054u:goto L6ccbc6;
case 7130060u:goto L6ccbcc;
case 7130067u:goto L6ccbd3;
case 7130071u:goto L6ccbd7;
case 7130075u:goto L6ccbdb;
case 7130080u:goto L6ccbe0;
case 7130084u:goto L6ccbe4;
case 7130097u:goto L6ccbf1;
case 7130102u:goto L6ccbf6;
case 7130128u:goto L6ccc10;
case 7130142u:goto L6ccc1e;
case 7130155u:goto L6ccc2b;
case 7130158u:goto L6ccc2e;
case 7130205u:goto L6ccc5d;
case 7130218u:goto L6ccc6a;
case 7130221u:goto L6ccc6d;
case 7130237u:goto L6ccc7d;
case 7130267u:goto L6ccc9b;
case 7130281u:goto L6ccca9;
case 7130294u:goto L6cccb6;
case 7130297u:goto L6cccb9;
case 7130328u:goto L6cccd8;
case 7130341u:goto L6ccce5;
case 7130344u:goto L6ccce8;
case 7130375u:goto L6ccd07;
case 7130385u:goto L6ccd11;
case 7130388u:goto L6ccd14;
case 7130399u:goto L6ccd1f;
case 7130413u:goto L6ccd2d;
case 7130423u:goto L6ccd37;
case 7130426u:goto L6ccd3a;
case 7130461u:goto L6ccd5d;
case 7130468u:goto L6ccd64;
case 7130477u:goto L6ccd6d;
case 7130486u:goto L6ccd76;
case 7130495u:goto L6ccd7f;
default:goto out_flags;}
L6cc5e0:steps+=32;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7128544u);r4=p;}
{u32 x=7815380u,p=r4-4;ST(u32,4,p,x,7128546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7128551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7128557u);r4=p;}
{u32 x=r4,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7128564u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(232u+r4),r0,7128571u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7128578u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7128579u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7128580u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7128581u);r4=p;}
r0=LD(u32,4,(8474856u),7128582u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7128589u);r4=p;}
r0=(260u+r4);
ST(u32,4,(0u+X->fs),r0,7128597u);
r0=LD(u32,4,(276u+r4),7128603u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7128612u);r4=p;}
r3=r1;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7128616u);r4=p;}
r7=15u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7128622u);r4=p;}
r1=(96u+r4);
ST(u32,4,(40u+r4),r3,7128627u);
r6=r2;
ST(u32,4,(36u+r4),r5,7128633u);
ST(u32,4,(120u+r4),r7,7128637u);
ST(u32,4,(116u+r4),r5,7128641u);
ST(u8,1,(100u+r4),0u,7128645u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7128655u,7128650u);r4=p;pc=t;goto out;}
L6cc64f:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7128655u);r4=p;}
ST(u32,4,(272u+r4),r5,7128657u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7128664u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7128665u);r4=p;}
r1=(124u+r4);
ST(u32,4,(148u+r4),r7,7128670u);
ST(u32,4,(144u+r4),r5,7128677u);
ST(u8,1,(128u+r4),0u,7128684u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7128697u,7128692u);r4=p;pc=t;goto out;}
L6cc679:steps+=4;
r7=(84u+r4);
r1=(168u+r4);
ST(u8,1,(268u+r4),1u,7128708u);
{u32 t=7128288u,p=r4-4;ST(u32,4,p,7128721u,7128716u);r4=p;pc=t;goto out;}
L6cc691:steps+=4;
r7=(112u+r4);
r1=(140u+r4);
ST(u8,1,(268u+r4),2u,7128732u);
{u32 t=7128288u,p=r4-4;ST(u32,4,p,7128745u,7128740u);r4=p;pc=t;goto out;}
L6cc6a9:steps+=4;
ST(u8,1,(268u+r4),3u,7128745u);
{u32 x=LD(u32,4,(164u+r4),7128753u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(144u+r4),7128761u);
if(!cf)goto L6cc6c9;
L6cc6c2:steps+=1;
r0=(144u+r4);
L6cc6c9:steps+=8;
r1=LD(u32,4,(160u+r4),7128777u);
r2=LD(u32,4,(188u+r4),7128784u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7128791u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7128792u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7128793u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7128794u);r4=p;}
r1=(184u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7128807u,7128802u);r4=p;pc=t;goto out;}
L6cc6e7:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7128809u);r4=p;}
if(zf)goto L6cc792;
L6cc6f1:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7128817u);r4=p;}
r7=15u;
ST(u32,4,(24u+r3),r7,7128823u);
ST(u32,4,(20u+r3),r5,7128826u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7128829u);r4=p;}
r1=r3;
ST(u8,1,(4u+r3),0u,7128832u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7128841u,7128836u);r4=p;pc=t;goto out;}
L6cc709:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(164u+r4),7128846u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cc727;
L6cc717:steps+=3;
r0=LD(u32,4,(144u+r4),7128855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7128862u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7128868u,7128863u);r4=p;pc=t;goto out;}
L6cc724:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cc727:steps+=5;
{u32 x=LD(u32,4,(192u+r4),7128871u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(164u+r4),r7,7128878u);
ST(u32,4,(160u+r4),r5,7128885u);
ST(u8,1,(144u+r4),0u,7128892u);
if(cf)goto L6cc756;
L6cc746:steps+=3;
r1=LD(u32,4,(172u+r4),7128902u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7128909u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7128915u,7128910u);r4=p;pc=t;goto out;}
L6cc753:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cc756:steps+=5;
{u32 x=LD(u32,4,(136u+r4),7128918u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(192u+r4),r7,7128925u);
ST(u32,4,(188u+r4),r5,7128932u);
ST(u8,1,(172u+r4),0u,7128939u);
if(cf)goto L6cc782;
L6cc775:steps+=3;
r2=LD(u32,4,(116u+r4),7128949u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7128953u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7128959u,7128954u);r4=p;pc=t;goto out;}
L6cc77f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cc782:steps+=3;
{u32 x=LD(u32,4,(108u+r4),7128962u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r7,7128966u);
goto L6ccd1f;
L6cc792:steps+=5;
r1=LD(u32,4,(192u+r4),7128978u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(200u+r4);
r2=(88u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,7129004u,7128999u);r4=p;pc=t;goto out;}
L6cc7ac:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7129004u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7129006u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7129007u);r4=p;}
r1=(96u+r4);
ST(u8,1,(280u+r4),4u,7129012u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7129025u,7129020u);r4=p;pc=t;goto out;}
L6cc7c1:steps+=4;
r7=16u;
ST(u8,1,(268u+r4),3u,7129030u);
{u32 x=LD(u32,4,(220u+r4),7129038u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cc7e7;
L6cc7d7:steps+=3;
r1=LD(u32,4,(200u+r4),7129047u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7129054u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7129060u,7129055u);r4=p;pc=t;goto out;}
L6cc7e4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cc7e7:steps+=6;
r1=LD(u32,4,(160u+r4),7129063u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7129070u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(200u+r4);
r2=(116u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,7129091u,7129086u);r4=p;pc=t;goto out;}
L6cc803:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7129091u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7129093u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7129094u);r4=p;}
r1=(124u+r4);
ST(u8,1,(280u+r4),5u,7129099u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7129112u,7129107u);r4=p;pc=t;goto out;}
L6cc818:steps+=3;
ST(u8,1,(268u+r4),3u,7129112u);
{u32 x=LD(u32,4,(220u+r4),7129120u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cc839;
L6cc829:steps+=3;
r2=LD(u32,4,(200u+r4),7129129u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7129136u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7129142u,7129137u);r4=p;pc=t;goto out;}
L6cc836:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cc839:steps+=2;
{u32 x=LD(u32,4,(104u+r4),7129145u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6ccc7d;
L6cc843:steps+=2;
{u32 x=LD(u32,4,(132u+r4),7129155u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6ccc7d;
L6cc850:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7129168u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7129174u);r4=p;}
r1=(92u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7129179u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(32u+r4),92u,7129182u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,7129192u,7129187u);r4=p;pc=t;goto out;}
L6cc868:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cc873;
L6cc86f:steps+=1;
r7=LD(u32,4,(104u+r4),7129199u);
L6cc873:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7129203u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7129209u);r4=p;}
r0=(120u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7129214u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(32u+r4),92u,7129217u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,7129227u,7129222u);r4=p;pc=t;goto out;}
L6cc88b:steps+=3;
r3=r0;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cc899;
L6cc892:steps+=1;
r7=LD(u32,4,(132u+r4),7129234u);
L6cc899:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7129241u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(200u+r4);
r2=(88u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,7129260u,7129255u);r4=p;pc=t;goto out;}
L6cc8ac:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7129260u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(228u+r4);
r2=(116u+r4);
ST(u8,1,(272u+r4),6u,7129274u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,7129287u,7129282u);r4=p;pc=t;goto out;}
L6cc8c7:steps+=4;
ST(u8,1,(268u+r4),7u,7129287u);
{u32 x=LD(u32,4,(248u+r4),7129295u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(228u+r4),7129303u);
if(!cf)goto L6cc8e7;
L6cc8e0:steps+=1;
r0=(228u+r4);
L6cc8e7:steps+=8;
r1=LD(u32,4,(244u+r4),7129319u);
r2=LD(u32,4,(216u+r4),7129326u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7129333u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7129334u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7129335u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7129336u);r4=p;}
r1=(212u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7129349u,7129344u);r4=p;pc=t;goto out;}
L6cc905:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cca96;
L6cc90d:steps+=2;
{u32 x=LD(u32,4,(104u+r4),7129357u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6ccc10;
L6cc917:steps+=2;
ST(u8,1,(20u+r4),92u,7129367u);
r4=(0u+r4);
L6cc920:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7129376u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7129382u);r4=p;}
r1=(92u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7129387u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4326096u,p=r4-4;ST(u32,4,p,7129395u,7129390u);r4=p;pc=t;goto out;}
L6cc933:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(104u+r4),7129398u);
if(!zf)goto L6cc93e;
L6cc93c:steps+=1;
r0=r7;
L6cc93e:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,7129411u);
if((sf^of))goto L6cc94d;
L6cc949:steps+=1;
ST(u32,4,(24u+r4),r7,7129417u);
L6cc94d:steps+=4;
r5=LD(u32,4,(108u+r4),7129421u);
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(88u+r4),7129428u);
if(cf)goto L6cca84;
L6cc95e:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r2;
if(zf)goto L6cc984;
L6cc964:steps+=3;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!cf)goto L6cc96f;
L6cc96b:steps+=1;
r0=(88u+r4);
L6cc96f:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6cc984;
L6cc973:steps+=3;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!cf)goto L6cc97e;
L6cc97a:steps+=1;
r0=(88u+r4);
L6cc97e:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6cc995;
L6cc984:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7129481u,7129476u);r4=p;pc=t;goto out;}
L6cc989:steps+=3;
r5=LD(u32,4,(108u+r4),7129481u);
r7=LD(u32,4,(104u+r4),7129485u);
r2=LD(u32,4,(88u+r4),7129489u);
L6cc995:steps+=5;
r3=(84u+r4);
r0=r3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r6,7129502u);
if(zf)goto L6cc9d7;
L6cc9a4:steps+=3;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r2;
if(!cf)goto L6cc9af;
L6cc9ab:steps+=1;
r1=(88u+r4);
L6cc9af:steps+=5;
r0=LD(u32,4,(24u+r4),7129519u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6cc9ca;
L6cc9bb:steps+=3;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r2;
if(!cf)goto L6cc9c6;
L6cc9c2:steps+=1;
r1=(88u+r4);
L6cc9c6:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cc9d7;
L6cc9ca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7129551u,7129546u);r4=p;pc=t;goto out;}
L6cc9cf:steps+=2;
r5=LD(u32,4,(108u+r4),7129551u);
r2=LD(u32,4,(88u+r4),7129555u);
L6cc9d7:steps+=4;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(24u+r4),7129562u);
r7=(0u+r6+(r1<<0));
if(cf)goto L6cca8d;
L6cc9e7:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r2;
if(zf)goto L6cca11;
L6cc9ed:steps+=3;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!cf)goto L6cc9f8;
L6cc9f4:steps+=1;
r0=(88u+r4);
L6cc9f8:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6cca11;
L6cc9fc:steps+=3;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!cf)goto L6cca07;
L6cca03:steps+=1;
r0=(88u+r4);
L6cca07:steps+=4;
r2=LD(u32,4,(104u+r4),7129607u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6cca16;
L6cca11:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7129622u,7129617u);r4=p;pc=t;goto out;}
L6cca16:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7129622u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7129623u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7129624u);r4=p;}
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7129629u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7129634u);r4=p;}
r0=(104u+r4);
{u32 t=4325920u,p=r4-4;ST(u32,4,p,7129644u,7129639u);r4=p;pc=t;goto out;}
L6cca2c:steps+=5;
r1=(112u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7129648u);r4=p;}
r7=8156920u;
r6=(60u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7129663u,7129658u);r4=p;pc=t;goto out;}
L6cca3f:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7129666u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7129668u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7129670u);r4=p;}
r1=(124u+r4);
ST(u8,1,(280u+r4),8u,7129675u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7129688u,7129683u);r4=p;pc=t;goto out;}
L6cca58:steps+=3;
ST(u8,1,(268u+r4),7u,7129688u);
{u32 x=LD(u32,4,(80u+r4),7129696u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cca74;
L6cca67:steps+=3;
r2=LD(u32,4,(60u+r4),7129703u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7129707u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7129713u,7129708u);r4=p;pc=t;goto out;}
L6cca71:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cca74:steps+=2;
{u32 x=LD(u32,4,(104u+r4),7129716u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7129376u;goto out_flags;}goto L6cc920;}
L6cca7f:steps+=1;
goto L6ccc10;
L6cca84:steps+=2;
r6=(88u+r4);
{if(steps>=X->end){pc=7129444u;goto out_flags;}goto L6cc964;}
L6cca8d:steps+=2;
r6=(88u+r4);
{if(steps>=X->end){pc=7129581u;goto out_flags;}goto L6cc9ed;}
L6cca96:steps+=5;
r5=LD(u32,4,(104u+r4),7129750u);
r0=(1u+r7);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((sf^of))goto L6ccaa5;
L6ccaa3:steps+=1;
r7=r5;
L6ccaa5:steps+=4;
r2=LD(u32,4,(108u+r4),7129765u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(88u+r4),7129772u);
if(cf)goto L6ccd64;
L6ccab6:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L6ccada;
L6ccabc:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!cf)goto L6ccac7;
L6ccac3:steps+=1;
r1=(88u+r4);
L6ccac7:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6ccada;
L6ccacb:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ccad4;
L6ccad0:steps+=1;
r0=(88u+r4);
L6ccad4:steps+=3;
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6ccadf;
L6ccada:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7129823u,7129818u);r4=p;pc=t;goto out;}
L6ccadf:steps+=6;
r0=(84u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7129827u);r4=p;}
r1=(36u+r4);
ST(u32,4,(36u+r4),r0,7129832u);
ST(u32,4,(40u+r4),r6,7129836u);
{u32 t=5796848u,p=r4-4;ST(u32,4,p,7129845u,7129840u);r4=p;pc=t;goto out;}
L6ccaf5:steps+=4;
r2=LD(u32,4,(108u+r4),7129845u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(88u+r4),7129852u);
if(cf)goto L6ccd6d;
L6ccb06:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L6ccb2e;
L6ccb0c:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!cf)goto L6ccb17;
L6ccb13:steps+=1;
r1=(88u+r4);
L6ccb17:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6ccb2e;
L6ccb1b:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ccb24;
L6ccb20:steps+=1;
r0=(88u+r4);
L6ccb24:steps+=4;
r1=LD(u32,4,(104u+r4),7129892u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6ccb33;
L6ccb2e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7129907u,7129902u);r4=p;pc=t;goto out;}
L6ccb33:steps+=10;
r2=LD(u32,4,(36u+r4),7129907u);
r1=LD(u32,4,(32u+r4),7129911u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7129915u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7129916u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7129917u);r4=p;}
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7129922u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7129927u);r4=p;}
{u32 t=4325920u,p=r4-4;ST(u32,4,p,7129933u,7129928u);r4=p;pc=t;goto out;}
L6ccb4d:steps+=5;
r7=LD(u32,4,(132u+r4),7129933u);
r0=(1u+r3);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if((sf^of))goto L6ccb5f;
L6ccb5d:steps+=1;
r5=r7;
L6ccb5f:steps+=4;
r2=LD(u32,4,(136u+r4),7129951u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(116u+r4),7129961u);
if(cf)goto L6ccd76;
L6ccb73:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L6ccb97;
L6ccb79:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!cf)goto L6ccb84;
L6ccb80:steps+=1;
r1=(116u+r4);
L6ccb84:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6ccb97;
L6ccb88:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ccb91;
L6ccb8d:steps+=1;
r0=(116u+r4);
L6ccb91:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6ccb9c;
L6ccb97:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7130012u,7130007u);r4=p;pc=t;goto out;}
L6ccb9c:steps+=6;
r0=(112u+r4);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7130016u);r4=p;}
r1=(44u+r4);
ST(u32,4,(44u+r4),r0,7130021u);
ST(u32,4,(48u+r4),r6,7130025u);
{u32 t=5796848u,p=r4-4;ST(u32,4,p,7130034u,7130029u);r4=p;pc=t;goto out;}
L6ccbb2:steps+=4;
r2=LD(u32,4,(136u+r4),7130034u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(116u+r4),7130044u);
if(cf)goto L6ccd7f;
L6ccbc6:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L6ccbf1;
L6ccbcc:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!cf)goto L6ccbd7;
L6ccbd3:steps+=1;
r1=(116u+r4);
L6ccbd7:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6ccbf1;
L6ccbdb:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ccbe4;
L6ccbe0:steps+=1;
r0=(116u+r4);
L6ccbe4:steps+=4;
r1=LD(u32,4,(132u+r4),7130084u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6ccbf6;
L6ccbf1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7130102u,7130097u);r4=p;pc=t;goto out;}
L6ccbf6:steps+=10;
r2=LD(u32,4,(44u+r4),7130102u);
r1=LD(u32,4,(40u+r4),7130106u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7130110u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7130111u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7130112u);r4=p;}
r0=(124u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7130117u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7130122u);r4=p;}
{u32 t=4325920u,p=r4-4;ST(u32,4,p,7130128u,7130123u);r4=p;pc=t;goto out;}
L6ccc10:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(248u+r4),7130133u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ccc2e;
L6ccc1e:steps+=3;
r0=LD(u32,4,(228u+r4),7130142u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7130149u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7130155u,7130150u);r4=p;pc=t;goto out;}
L6ccc2b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ccc2e:steps+=6;
ST(u8,1,(268u+r4),3u,7130158u);
{u32 x=LD(u32,4,(220u+r4),7130166u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(248u+r4),15u,7130173u);
ST(u32,4,(244u+r4),0u,7130184u);
ST(u8,1,(228u+r4),0u,7130195u);
if(cf)goto L6ccc6d;
L6ccc5d:steps+=3;
r1=LD(u32,4,(200u+r4),7130205u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7130212u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7130218u,7130213u);r4=p;pc=t;goto out;}
L6ccc6a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ccc6d:steps+=4;
r3=LD(u32,4,(28u+r4),7130221u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(104u+r4),7130227u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7129155u;goto out_flags;}goto L6cc843;}
L6ccc7d:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7130237u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7130239u);r4=p;}
r2=(120u+r4);
r6=15u;
ST(u32,4,(24u+r3),r6,7130249u);
ST(u32,4,(20u+r3),r5,7130252u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7130255u);r4=p;}
r1=r3;
ST(u8,1,(4u+r3),0u,7130258u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7130267u,7130262u);r4=p;pc=t;goto out;}
L6ccc9b:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(164u+r4),7130272u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cccb9;
L6ccca9:steps+=3;
r0=LD(u32,4,(144u+r4),7130281u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7130288u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7130294u,7130289u);r4=p;pc=t;goto out;}
L6cccb6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cccb9:steps+=5;
{u32 x=LD(u32,4,(192u+r4),7130297u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(164u+r4),r6,7130304u);
ST(u32,4,(160u+r4),r5,7130311u);
ST(u8,1,(144u+r4),0u,7130318u);
if(cf)goto L6ccce8;
L6cccd8:steps+=3;
r1=LD(u32,4,(172u+r4),7130328u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7130335u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7130341u,7130336u);r4=p;pc=t;goto out;}
L6ccce5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ccce8:steps+=5;
{u32 x=LD(u32,4,(136u+r4),7130344u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(192u+r4),r6,7130351u);
ST(u32,4,(188u+r4),r5,7130358u);
ST(u8,1,(172u+r4),0u,7130365u);
if(cf)goto L6ccd14;
L6ccd07:steps+=3;
r2=LD(u32,4,(116u+r4),7130375u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7130379u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7130385u,7130380u);r4=p;pc=t;goto out;}
L6ccd11:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ccd14:steps+=2;
{u32 x=LD(u32,4,(108u+r4),7130388u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r6,7130392u);
L6ccd1f:steps+=3;
ST(u8,1,(116u+r4),0u,7130399u);
ST(u32,4,(132u+r4),r5,7130404u);
if(cf)goto L6ccd3a;
L6ccd2d:steps+=3;
r0=LD(u32,4,(88u+r4),7130413u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7130417u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7130423u,7130418u);r4=p;pc=t;goto out;}
L6ccd37:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ccd3a:steps+=11;
r0=r3;
r1=LD(u32,4,(260u+r4),7130428u);
ST(u32,4,(0u+X->fs),r1,7130435u);
{u32 x=LD(u32,4,r4,7130442u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7130443u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7130444u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7130445u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7130446u);r4+=4;r3=x;}
r1=LD(u32,4,(232u+r4),7130447u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7130461u,7130456u);r4=p;pc=t;goto out;}
L6ccd5d:steps+=2;
{u32 x=r4,y=(252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7130467u);r4+=4;goto out;}
L6ccd64:steps+=2;
r6=(88u+r4);
{if(steps>=X->end){pc=7129788u;goto out_flags;}goto L6ccabc;}
L6ccd6d:steps+=2;
r6=(88u+r4);
{if(steps>=X->end){pc=7129868u;goto out_flags;}goto L6ccb0c;}
L6ccd76:steps+=2;
r6=(116u+r4);
{if(steps>=X->end){pc=7129977u;goto out_flags;}goto L6ccb79;}
L6ccd7f:steps+=2;
r6=(116u+r4);
{if(steps>=X->end){pc=7130060u;goto out_flags;}goto L6ccbcc;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ccd90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7130512u:goto L6ccd90;
case 7130564u:goto L6ccdc4;
case 7130573u:goto L6ccdcd;
case 7130586u:goto L6ccdda;
case 7130608u:goto L6ccdf0;
case 7130617u:goto L6ccdf9;
case 7130630u:goto L6cce06;
case 7130648u:goto L6cce18;
case 7130662u:goto L6cce26;
case 7130672u:goto L6cce30;
case 7130675u:goto L6cce33;
case 7130693u:goto L6cce45;
case 7130703u:goto L6cce4f;
case 7130706u:goto L6cce52;
case 7130720u:goto L6cce60;
case 7130724u:goto L6cce64;
case 7130728u:goto L6cce68;
case 7130742u:goto L6cce76;
case 7130746u:goto L6cce7a;
case 7130752u:goto L6cce80;
case 7130755u:goto L6cce83;
case 7130770u:goto L6cce92;
default:goto out_flags;}
L6ccd90:steps+=18;
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7130515u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,7130522u);
r0=LD(u32,4,(100u+r4),7130526u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7130530u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7130531u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7130532u);r4=p;}
ST(u32,4,(16u+r4),r0,7130533u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=15u;
r0=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7130546u);r4=p;}
r6=r2;
ST(u32,4,(76u+r4),r5,7130549u);
ST(u32,4,(72u+r4),r3,7130553u);
ST(u8,1,(56u+r4),((r3>>0)&255u),7130557u);
r7=(1u+r0);
L6ccdc4:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7130564u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7130564u;goto out_flags;}goto L6ccdc4;}
L6ccdcd:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7130575u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7130576u);r4=p;}
r1=(60u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7130586u,7130581u);r4=p;pc=t;goto out;}
L6ccdda:steps+=6;
r0=r6;
ST(u32,4,(48u+r4),r5,7130588u);
ST(u32,4,(44u+r4),r3,7130592u);
ST(u8,1,(28u+r4),((r3>>0)&255u),7130596u);
r2=(1u+r0);
goto L6ccdf0;
L6ccdf0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7130608u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7130608u;goto out_flags;}goto L6ccdf0;}
L6ccdf9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7130619u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7130620u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7130630u,7130625u);r4=p;pc=t;goto out;}
L6cce06:steps+=5;
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7130634u);r4=p;}
r2=(28u+r4);
r1=(84u+r4);
{u32 t=7128544u,p=r4-4;ST(u32,4,p,7130648u,7130643u);r4=p;pc=t;goto out;}
L6cce18:steps+=4;
r7=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(48u+r4),7130656u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cce33;
L6cce26:steps+=3;
r2=LD(u32,4,(28u+r4),7130662u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7130666u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7130672u,7130667u);r4=p;pc=t;goto out;}
L6cce30:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cce33:steps+=5;
{u32 x=LD(u32,4,(76u+r4),7130675u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,7130679u);
ST(u32,4,(44u+r4),r3,7130683u);
ST(u8,1,(28u+r4),((r3>>0)&255u),7130687u);
if(cf)goto L6cce52;
L6cce45:steps+=3;
r0=LD(u32,4,(56u+r4),7130693u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7130697u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7130703u,7130698u);r4=p;pc=t;goto out;}
L6cce4f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cce52:steps+=5;
r6=LD(u32,4,(104u+r4),7130706u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(84u+r4),7130712u);
r1=r5;
if(!cf)goto L6cce64;
L6cce60:steps+=1;
r1=(84u+r4);
L6cce64:steps+=1;
r2=LD(u32,4,(20u+r4),7130724u);
L6cce68:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7130728u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),7130730u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7130728u;goto out_flags;}goto L6cce68;}
L6cce76:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cce83;
L6cce7a:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7130746u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7130752u,7130747u);r4=p;pc=t;goto out;}
L6cce80:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cce83:steps+=7;
r1=LD(u32,4,(108u+r4),7130755u);
{u32 x=LD(u32,4,r4,7130759u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7130760u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7130761u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7130762u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7130770u,7130765u);r4=p;pc=t;goto out;}
L6cce92:steps+=2;
{u32 x=r4,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7130773u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ccea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7130784u:goto L6ccea0;
case 7130922u:goto L6ccf2a;
case 7130940u:goto L6ccf3c;
case 7130945u:goto L6ccf41;
case 7130950u:goto L6ccf46;
case 7130956u:goto L6ccf4c;
case 7130961u:goto L6ccf51;
case 7130964u:goto L6ccf54;
case 7130969u:goto L6ccf59;
case 7130995u:goto L6ccf73;
case 7131006u:goto L6ccf7e;
case 7131016u:goto L6ccf88;
case 7131019u:goto L6ccf8b;
case 7131044u:goto L6ccfa4;
case 7131057u:goto L6ccfb1;
case 7131060u:goto L6ccfb4;
case 7131067u:goto L6ccfbb;
case 7131092u:goto L6ccfd4;
case 7131097u:goto L6ccfd9;
case 7131117u:goto L6ccfed;
case 7131122u:goto L6ccff2;
case 7131127u:goto L6ccff7;
case 7131140u:goto L6cd004;
case 7131145u:goto L6cd009;
case 7131150u:goto L6cd00e;
case 7131154u:goto L6cd012;
case 7131169u:goto L6cd021;
case 7131173u:goto L6cd025;
case 7131182u:goto L6cd02e;
case 7131202u:goto L6cd042;
case 7131227u:goto L6cd05b;
case 7131244u:goto L6cd06c;
case 7131257u:goto L6cd079;
case 7131260u:goto L6cd07c;
case 7131274u:goto L6cd08a;
case 7131298u:goto L6cd0a2;
case 7131312u:goto L6cd0b0;
case 7131343u:goto L6cd0cf;
case 7131349u:goto L6cd0d5;
case 7131354u:goto L6cd0da;
case 7131358u:goto L6cd0de;
case 7131365u:goto L6cd0e5;
case 7131370u:goto L6cd0ea;
case 7131374u:goto L6cd0ee;
case 7131384u:goto L6cd0f8;
case 7131388u:goto L6cd0fc;
case 7131394u:goto L6cd102;
case 7131401u:goto L6cd109;
case 7131406u:goto L6cd10e;
case 7131416u:goto L6cd118;
case 7131420u:goto L6cd11c;
case 7131426u:goto L6cd122;
case 7131442u:goto L6cd132;
case 7131477u:goto L6cd155;
case 7131496u:goto L6cd168;
case 7131506u:goto L6cd172;
case 7131525u:goto L6cd185;
case 7131546u:goto L6cd19a;
case 7131551u:goto L6cd19f;
case 7131556u:goto L6cd1a4;
case 7131560u:goto L6cd1a8;
case 7131562u:goto L6cd1aa;
case 7131571u:goto L6cd1b3;
case 7131587u:goto L6cd1c3;
case 7131612u:goto L6cd1dc;
case 7131618u:goto L6cd1e2;
case 7131625u:goto L6cd1e9;
case 7131629u:goto L6cd1ed;
case 7131633u:goto L6cd1f1;
case 7131640u:goto L6cd1f8;
case 7131644u:goto L6cd1fc;
case 7131654u:goto L6cd206;
case 7131659u:goto L6cd20b;
case 7131667u:goto L6cd213;
case 7131682u:goto L6cd222;
case 7131689u:goto L6cd229;
case 7131693u:goto L6cd22d;
case 7131706u:goto L6cd23a;
case 7131715u:goto L6cd243;
case 7131719u:goto L6cd247;
case 7131723u:goto L6cd24b;
case 7131728u:goto L6cd250;
case 7131741u:goto L6cd25d;
case 7131745u:goto L6cd261;
case 7131750u:goto L6cd266;
case 7131761u:goto L6cd271;
case 7131765u:goto L6cd275;
case 7131774u:goto L6cd27e;
case 7131776u:goto L6cd280;
case 7131788u:goto L6cd28c;
case 7131793u:goto L6cd291;
case 7131795u:goto L6cd293;
case 7131799u:goto L6cd297;
case 7131804u:goto L6cd29c;
case 7131818u:goto L6cd2aa;
case 7131826u:goto L6cd2b2;
case 7131837u:goto L6cd2bd;
case 7131841u:goto L6cd2c1;
case 7131845u:goto L6cd2c5;
case 7131856u:goto L6cd2d0;
case 7131860u:goto L6cd2d4;
case 7131870u:goto L6cd2de;
case 7131875u:goto L6cd2e3;
case 7131893u:goto L6cd2f5;
case 7131922u:goto L6cd312;
case 7131930u:goto L6cd31a;
case 7131950u:goto L6cd32e;
case 7131953u:goto L6cd331;
case 7131957u:goto L6cd335;
case 7131962u:goto L6cd33a;
case 7131966u:goto L6cd33e;
case 7131976u:goto L6cd348;
case 7131980u:goto L6cd34c;
case 7131986u:goto L6cd352;
case 7131990u:goto L6cd356;
case 7131995u:goto L6cd35b;
case 7131999u:goto L6cd35f;
case 7132009u:goto L6cd369;
case 7132013u:goto L6cd36d;
case 7132019u:goto L6cd373;
case 7132029u:goto L6cd37d;
case 7132033u:goto L6cd381;
case 7132057u:goto L6cd399;
case 7132089u:goto L6cd3b9;
case 7132093u:goto L6cd3bd;
case 7132109u:goto L6cd3cd;
case 7132125u:goto L6cd3dd;
case 7132130u:goto L6cd3e2;
case 7132139u:goto L6cd3eb;
case 7132153u:goto L6cd3f9;
case 7132157u:goto L6cd3fd;
case 7132168u:goto L6cd408;
case 7132175u:goto L6cd40f;
case 7132179u:goto L6cd413;
case 7132183u:goto L6cd417;
case 7132190u:goto L6cd41e;
case 7132194u:goto L6cd422;
case 7132200u:goto L6cd428;
case 7132205u:goto L6cd42d;
case 7132217u:goto L6cd439;
case 7132230u:goto L6cd446;
case 7132236u:goto L6cd44c;
case 7132243u:goto L6cd453;
case 7132247u:goto L6cd457;
case 7132251u:goto L6cd45b;
case 7132258u:goto L6cd462;
case 7132262u:goto L6cd466;
case 7132268u:goto L6cd46c;
case 7132273u:goto L6cd471;
case 7132299u:goto L6cd48b;
case 7132325u:goto L6cd4a5;
case 7132330u:goto L6cd4aa;
case 7132339u:goto L6cd4b3;
case 7132352u:goto L6cd4c0;
case 7132357u:goto L6cd4c5;
case 7132363u:goto L6cd4cb;
case 7132392u:goto L6cd4e8;
case 7132396u:goto L6cd4ec;
case 7132425u:goto L6cd509;
case 7132429u:goto L6cd50d;
case 7132434u:goto L6cd512;
case 7132451u:goto L6cd523;
case 7132461u:goto L6cd52d;
case 7132464u:goto L6cd530;
case 7132475u:goto L6cd53b;
case 7132480u:goto L6cd540;
case 7132494u:goto L6cd54e;
case 7132512u:goto L6cd560;
case 7132519u:goto L6cd567;
case 7132541u:goto L6cd57d;
case 7132566u:goto L6cd596;
case 7132580u:goto L6cd5a4;
case 7132593u:goto L6cd5b1;
case 7132596u:goto L6cd5b4;
case 7132613u:goto L6cd5c5;
case 7132618u:goto L6cd5ca;
case 7132623u:goto L6cd5cf;
case 7132626u:goto L6cd5d2;
case 7132651u:goto L6cd5eb;
case 7132677u:goto L6cd605;
case 7132703u:goto L6cd61f;
case 7132717u:goto L6cd62d;
case 7132727u:goto L6cd637;
case 7132730u:goto L6cd63a;
case 7132771u:goto L6cd663;
case 7132784u:goto L6cd670;
case 7132787u:goto L6cd673;
case 7132796u:goto L6cd67c;
case 7132818u:goto L6cd692;
case 7132829u:goto L6cd69d;
case 7132834u:goto L6cd6a2;
case 7132840u:goto L6cd6a8;
case 7132845u:goto L6cd6ad;
case 7132855u:goto L6cd6b7;
case 7132859u:goto L6cd6bb;
case 7132882u:goto L6cd6d2;
case 7132889u:goto L6cd6d9;
case 7132891u:goto L6cd6db;
case 7132913u:goto L6cd6f1;
case 7132920u:goto L6cd6f8;
case 7132928u:goto L6cd700;
case 7132934u:goto L6cd706;
case 7132939u:goto L6cd70b;
case 7132949u:goto L6cd715;
case 7132953u:goto L6cd719;
case 7132976u:goto L6cd730;
case 7132983u:goto L6cd737;
case 7133012u:goto L6cd754;
case 7133018u:goto L6cd75a;
case 7133028u:goto L6cd764;
case 7133031u:goto L6cd767;
case 7133050u:goto L6cd77a;
case 7133060u:goto L6cd784;
case 7133063u:goto L6cd787;
case 7133085u:goto L6cd79d;
case 7133098u:goto L6cd7aa;
case 7133101u:goto L6cd7ad;
case 7133103u:goto L6cd7af;
case 7133136u:goto L6cd7d0;
default:goto out_flags;}
L6ccea0:steps+=36;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7130784u);r4=p;}
{u32 x=7815243u,p=r4-4;ST(u32,4,p,x,7130786u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7130791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7130797u);r4=p;}
{u32 x=r4,y=(184u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7130804u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(180u+r4),r0,7130811u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7130818u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7130819u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7130820u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7130821u);r4=p;}
r0=LD(u32,4,(8474856u),7130822u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7130829u);r4=p;}
r0=(204u+r4);
ST(u32,4,(0u+X->fs),r0,7130837u);
r5=LD(u32,4,(220u+r4),7130843u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
ST(u32,4,(32u+r4),r0,7130854u);
r1=15u;
ST(u32,4,(56u+r4),r5,7130863u);
r6=r2;
ST(u32,4,(196u+r4),r1,7130869u);
ST(u32,4,(192u+r4),r0,7130876u);
ST(u8,1,(176u+r4),((r0>>0)&255u),7130883u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7130890u);r4=p;}
ST(u32,4,(216u+r4),r0,7130892u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7130899u);r4=p;}
ST(u32,4,(92u+r4),r1,7130900u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7130904u);r4=p;}
r1=(72u+r4);
ST(u32,4,(92u+r4),r0,7130909u);
ST(u8,1,(76u+r4),((r0>>0)&255u),7130913u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7130922u,7130917u);r4=p;pc=t;goto out;}
L6ccf2a:steps+=5;
ST(u8,1,(212u+r4),1u,7130922u);
r0=LD(u32,4,(20u+r7),7130930u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(58u))<<0)&255u);
if(cf)goto L6ccfbb;
L6ccf3c:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ccf46;
L6ccf41:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7130950u,7130945u);r4=p;pc=t;goto out;}
L6ccf46:steps+=2;
{u32 x=LD(u32,4,(24u+r7),7130950u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ccf51;
L6ccf4c:steps+=2;
r0=LD(u32,4,(4u+r7),7130956u);
goto L6ccf54;
L6ccf51:steps+=1;
r0=(4u+r7);
L6ccf54:steps+=2;
{u32 x=LD(u8,1,(1u+r0),7130964u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ccfbb;
L6ccf59:steps+=9;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7130971u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7130973u);r4=p;}
ST(u32,4,(24u+r5),15u,7130974u);
ST(u32,4,(20u+r5),r3,7130981u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7130984u);r4=p;}
r1=r5;
ST(u8,1,(4u+r5),((r3>>0)&255u),7130987u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7130995u,7130990u);r4=p;pc=t;goto out;}
L6ccf73:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(84u+r4),7131000u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ccf8b;
L6ccf7e:steps+=3;
r0=LD(u32,4,(64u+r4),7131006u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7131010u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7131016u,7131011u);r4=p;pc=t;goto out;}
L6ccf88:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ccf8b:steps+=5;
{u32 x=LD(u32,4,(196u+r4),7131019u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),15u,7131026u);
ST(u32,4,(80u+r4),r3,7131034u);
ST(u8,1,(64u+r4),((r3>>0)&255u),7131038u);
if(cf)goto L6ccfb4;
L6ccfa4:steps+=3;
r1=LD(u32,4,(176u+r4),7131044u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7131051u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7131057u,7131052u);r4=p;pc=t;goto out;}
L6ccfb1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ccfb4:steps+=2;
r0=r5;
goto L6cd7af;
L6ccfbb:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7131067u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7131073u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7131074u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(40u+r4),47u,7131077u);
ST(u8,1,(32u+r4),92u,7131082u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,7131092u,7131087u);r4=p;pc=t;goto out;}
L6ccfd4:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ccff2;
L6ccfd9:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7131097u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7131103u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7131104u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(32u+r4),92u,7131107u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,7131117u,7131112u);r4=p;pc=t;goto out;}
L6ccfed:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ccff7;
L6ccff2:steps+=1;
ST(u8,1,(28u+r4),92u,7131122u);
L6ccff7:steps+=3;
r1=LD(u32,4,(80u+r4),7131127u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cd0d5;
L6cd004:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cd012;
L6cd009:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7131150u,7131145u);r4=p;pc=t;goto out;}
L6cd00e:steps+=1;
r1=LD(u32,4,(80u+r4),7131150u);
L6cd012:steps+=4;
r0=LD(u32,4,(64u+r4),7131154u);
r5=16u;
{u32 x=LD(u32,4,(84u+r4),7131163u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cd025;
L6cd021:steps+=1;
r0=(64u+r4);
L6cd025:steps+=2;
{u32 x=LD(u8,1,(1u+r0),7131173u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cd0da;
L6cd02e:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7131182u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(148u+r4);
r2=(64u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,7131202u,7131197u);r4=p;pc=t;goto out;}
L6cd042:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7131202u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7131204u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7131206u);r4=p;}
r1=(184u+r4);
ST(u8,1,(224u+r4),2u,7131214u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7131227u,7131222u);r4=p;pc=t;goto out;}
L6cd05b:steps+=3;
ST(u8,1,(212u+r4),1u,7131227u);
{u32 x=LD(u32,4,(168u+r4),7131235u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cd07c;
L6cd06c:steps+=3;
r1=LD(u32,4,(148u+r4),7131244u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7131251u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7131257u,7131252u);r4=p;pc=t;goto out;}
L6cd079:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cd07c:steps+=4;
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7131264u);r4=p;}
r1=(64u+r4);
{u32 t=4321568u,p=r4-4;ST(u32,4,p,7131274u,7131269u);r4=p;pc=t;goto out;}
L6cd08a:steps+=7;
r1=LD(u32,4,(0u+r0),7131274u);
r2=LD(u32,4,(4u+r0),7131276u);
ST(u32,4,(32u+r4),r1,7131279u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7131283u);r4=p;}
r1=(36u+r4);
ST(u32,4,(40u+r4),r2,7131289u);
{u32 t=5796848u,p=r4-4;ST(u32,4,p,7131298u,7131293u);r4=p;pc=t;goto out;}
L6cd0a2:steps+=4;
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7131302u);r4=p;}
r1=(64u+r4);
{u32 t=4321568u,p=r4-4;ST(u32,4,p,7131312u,7131307u);r4=p;pc=t;goto out;}
L6cd0b0:steps+=12;
r1=LD(u32,4,(36u+r4),7131312u);
r2=LD(u32,4,(32u+r4),7131316u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7131320u);r4=p;}
r1=LD(u32,4,(4u+r0),7131321u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7131324u);r4=p;}
r2=LD(u32,4,(0u+r0),7131325u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7131327u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7131328u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7131333u);r4=p;}
r0=(80u+r4);
{u32 t=4325920u,p=r4-4;ST(u32,4,p,7131343u,7131338u);r4=p;pc=t;goto out;}
L6cd0cf:steps+=2;
r1=LD(u32,4,(80u+r4),7131343u);
goto L6cd0da;
L6cd0d5:steps+=1;
r5=16u;
L6cd0da:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6cd132;
L6cd0de:steps+=3;
r6=(4294967295u+r1);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6cd0ee;
L6cd0e5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7131370u,7131365u);r4=p;pc=t;goto out;}
L6cd0ea:steps+=1;
r1=LD(u32,4,(80u+r4),7131370u);
L6cd0ee:steps+=3;
{u32 x=LD(u32,4,(84u+r4),7131374u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(64u+r4),7131378u);
if(!cf)goto L6cd0fc;
L6cd0f8:steps+=1;
r0=(64u+r4);
L6cd0fc:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),7131388u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cd132;
L6cd102:steps+=3;
r6=(4294967295u+r1);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6cd10e;
L6cd109:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7131406u,7131401u);r4=p;pc=t;goto out;}
L6cd10e:steps+=3;
{u32 x=LD(u32,4,(84u+r4),7131406u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(64u+r4),7131410u);
if(!cf)goto L6cd11c;
L6cd118:steps+=1;
r0=(64u+r4);
L6cd11c:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),7131420u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cd132;
L6cd122:steps+=5;
r1=LD(u32,4,(28u+r4),7131426u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7131430u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7131431u);r4=p;}
r1=(68u+r4);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7131442u,7131437u);r4=p;pc=t;goto out;}
L6cd132:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7131442u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7131444u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7131446u);r4=p;}
r1=(100u+r4);
ST(u32,4,(124u+r4),15u,7131451u);
ST(u32,4,(120u+r4),0u,7131459u);
ST(u8,1,(104u+r4),0u,7131467u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7131477u,7131472u);r4=p;pc=t;goto out;}
L6cd155:steps+=3;
ST(u8,1,(212u+r4),3u,7131477u);
{u32 x=LD(u32,4,(80u+r4),7131485u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cd5d2;
L6cd168:steps+=2;
ST(u8,1,(20u+r4),92u,7131496u);
ST(u8,1,(24u+r4),47u,7131501u);
L6cd172:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7131506u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7131512u);r4=p;}
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7131517u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4326096u,p=r4-4;ST(u32,4,p,7131525u,7131520u);r4=p;pc=t;goto out;}
L6cd185:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7131525u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7131531u);r4=p;}
r2=(96u+r4);
r5=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7131538u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4326096u,p=r4-4;ST(u32,4,p,7131546u,7131541u);r4=p;pc=t;goto out;}
L6cd19a:steps+=2;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cd1a8;
L6cd19f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cd1aa;
L6cd1a4:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6cd1aa;
L6cd1a8:steps+=1;
r5=r0;
L6cd1aa:steps+=2;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cd5d2;
L6cd1b3:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7131571u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(120u+r4);
r2=(92u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,7131587u,7131582u);r4=p;pc=t;goto out;}
L6cd1c3:steps+=5;
ST(u8,1,(212u+r4),4u,7131587u);
r1=LD(u32,4,(112u+r4),7131595u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(92u+r4),7131602u);
if(cf)goto L6cd275;
L6cd1dc:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
if(zf)goto L6cd206;
L6cd1e2:steps+=3;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!cf)goto L6cd1ed;
L6cd1e9:steps+=1;
r0=(92u+r4);
L6cd1ed:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6cd206;
L6cd1f1:steps+=3;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!cf)goto L6cd1fc;
L6cd1f8:steps+=1;
r0=(92u+r4);
L6cd1fc:steps+=4;
r6=LD(u32,4,(108u+r4),7131644u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6cd213;
L6cd206:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7131659u,7131654u);r4=p;pc=t;goto out;}
L6cd20b:steps+=2;
r1=LD(u32,4,(112u+r4),7131659u);
r2=LD(u32,4,(92u+r4),7131663u);
L6cd213:steps+=5;
r6=(88u+r4);
r0=r6;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r7,7131676u);
if(zf)goto L6cd250;
L6cd222:steps+=3;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r2;
if(!cf)goto L6cd22d;
L6cd229:steps+=1;
r1=(92u+r4);
L6cd22d:steps+=5;
r3=LD(u32,4,(108u+r4),7131693u);
r0=(0u+r7+(r5<<0));
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6cd24b;
L6cd23a:steps+=3;
{u32 x=LD(u32,4,(112u+r4),7131706u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r2;
if(!cf)goto L6cd247;
L6cd243:steps+=1;
r1=(92u+r4);
L6cd247:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cd250;
L6cd24b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7131728u,7131723u);r4=p;pc=t;goto out;}
L6cd250:steps+=5;
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r6;
ST(u32,4,(52u+r4),r7,7131735u);
if(zf)goto L6cd29c;
L6cd25d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cd266;
L6cd261:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7131750u,7131745u);r4=p;pc=t;goto out;}
L6cd266:steps+=4;
r5=LD(u32,4,(24u+r6),7131750u);
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(cf)goto L6cd27e;
L6cd271:steps+=2;
r1=LD(u32,4,(0u+r0),7131761u);
goto L6cd280;
L6cd275:steps+=2;
r7=(92u+r4);
{if(steps>=X->end){pc=7131618u;goto out_flags;}goto L6cd1e2;}
L6cd27e:steps+=1;
r1=r0;
L6cd280:steps+=5;
r6=LD(u32,4,(20u+r6),7131776u);
r2=(1u+r7);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6cd297;
L6cd28c:steps+=2;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cd293;
L6cd291:steps+=1;
r0=LD(u32,4,(0u+r0),7131793u);
L6cd293:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cd29c;
L6cd297:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7131804u,7131799u);r4=p;pc=t;goto out;}
L6cd29c:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(112u+r4),7131807u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cd3e2;
L6cd2aa:steps+=3;
r6=LD(u32,4,(92u+r4),7131818u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cd2de;
L6cd2b2:steps+=3;
{u32 x=LD(u32,4,(112u+r4),7131826u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(92u+r4),7131831u);
if(!cf)goto L6cd2c1;
L6cd2bd:steps+=1;
r0=(92u+r4);
L6cd2c1:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6cd2de;
L6cd2c5:steps+=3;
{u32 x=LD(u32,4,(112u+r4),7131845u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(92u+r4),7131850u);
if(!cf)goto L6cd2d4;
L6cd2d0:steps+=1;
r0=(92u+r4);
L6cd2d4:steps+=4;
r1=LD(u32,4,(108u+r4),7131860u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6cd2e3;
L6cd2de:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7131875u,7131870u);r4=p;pc=t;goto out;}
L6cd2e3:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7131875u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7131876u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7131877u);r4=p;}
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7131882u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7131887u);r4=p;}
{u32 t=4325920u,p=r4-4;ST(u32,4,p,7131893u,7131888u);r4=p;pc=t;goto out;}
L6cd2f5:steps+=7;
r0=LD(u32,4,(136u+r4),7131893u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7131900u);r4=p;}
{u32 x=8093920u,p=r4-4;ST(u32,4,p,x,7131902u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7131907u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7131908u);r4=p;}
r1=(132u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7131922u,7131917u);r4=p;pc=t;goto out;}
L6cd312:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cd4cb;
L6cd31a:steps+=6;
r0=LD(u32,4,(80u+r4),7131930u);
r7=(4294967295u+r0);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r7,7131939u);
r3=16u;
if(((sf^of)|zf))goto L6cd381;
L6cd32e:steps+=1;
r6=(4294967295u+r7);
L6cd331:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6cd33e;
L6cd335:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7131962u,7131957u);r4=p;pc=t;goto out;}
L6cd33a:steps+=1;
r0=LD(u32,4,(80u+r4),7131962u);
L6cd33e:steps+=3;
{u32 x=LD(u32,4,(84u+r4),7131966u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(64u+r4),7131970u);
if(!cf)goto L6cd34c;
L6cd348:steps+=1;
r1=(64u+r4);
L6cd34c:steps+=2;
{u32 x=LD(u8,1,(0u+r6+(r1<<0)),7131980u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cd37d;
L6cd352:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6cd35f;
L6cd356:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7131995u,7131990u);r4=p;pc=t;goto out;}
L6cd35b:steps+=1;
r0=LD(u32,4,(80u+r4),7131995u);
L6cd35f:steps+=3;
{u32 x=LD(u32,4,(84u+r4),7131999u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(64u+r4),7132003u);
if(!cf)goto L6cd36d;
L6cd369:steps+=1;
r1=(64u+r4);
L6cd36d:steps+=2;
{u32 x=LD(u8,1,(0u+r6+(r1<<0)),7132013u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cd37d;
L6cd373:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7131953u;goto out_flags;}goto L6cd331;}
L6cd37d:steps+=1;
ST(u32,4,(32u+r4),r7,7132029u);
L6cd381:steps+=7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7132038u);r4=p;}
r1=r7;
r6=(148u+r4);
r2=(64u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,7132057u,7132052u);r4=p;pc=t;goto out;}
L6cd399:steps+=8;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7132057u);r4=p;}
ST(u8,1,(216u+r4),5u,7132059u);
r1=LD(u32,4,(168u+r4),7132067u);
{u32 x=8093920u,p=r4-4;ST(u32,4,p,x,7132074u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7132079u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7132080u);r4=p;}
r1=r6;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7132089u,7132084u);r4=p;pc=t;goto out;}
L6cd3b9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cd3eb;
L6cd3bd:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7132093u);r4=p;}
{u32 x=8093920u,p=r4-4;ST(u32,4,p,x,7132095u);r4=p;}
r1=(68u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,7132109u,7132104u);r4=p;pc=t;goto out;}
L6cd3cd:steps+=5;
r2=LD(u32,4,(28u+r4),7132109u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7132113u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7132114u);r4=p;}
r1=(68u+r4);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7132125u,7132120u);r4=p;pc=t;goto out;}
L6cd3dd:steps+=1;
goto L6cd4aa;
L6cd3e2:steps+=2;
r6=(92u+r4);
{if(steps>=X->end){pc=7131826u;goto out_flags;}goto L6cd2b2;}
L6cd3eb:steps+=5;
r2=LD(u32,4,(84u+r4),7132139u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(64u+r4),7132145u);
r0=r1;
if(!cf)goto L6cd3fd;
L6cd3f9:steps+=1;
r0=(64u+r4);
L6cd3fd:steps+=4;
r3=LD(u32,4,(80u+r4),7132157u);
r7=(0u+r0+(r3<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cd428;
L6cd408:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
if(!cf)goto L6cd413;
L6cd40f:steps+=1;
r0=(64u+r4);
L6cd413:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6cd428;
L6cd417:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
if(!cf)goto L6cd422;
L6cd41e:steps+=1;
r0=(64u+r4);
L6cd422:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6cd439;
L6cd428:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7132205u,7132200u);r4=p;pc=t;goto out;}
L6cd42d:steps+=3;
r2=LD(u32,4,(84u+r4),7132205u);
r3=LD(u32,4,(80u+r4),7132209u);
r1=LD(u32,4,(64u+r4),7132213u);
L6cd439:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(60u+r4);
if(cf)goto L6cd4c5;
L6cd446:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(zf)goto L6cd46c;
L6cd44c:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
if(!cf)goto L6cd457;
L6cd453:steps+=1;
r0=(64u+r4);
L6cd457:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6cd46c;
L6cd45b:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
if(!cf)goto L6cd466;
L6cd462:steps+=1;
r0=(64u+r4);
L6cd466:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6cd471;
L6cd46c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7132273u,7132268u);r4=p;pc=t;goto out;}
L6cd471:steps+=7;
r0=(60u+r4);
ST(u32,4,(40u+r4),r0,7132277u);
r0=LD(u32,4,(32u+r4),7132281u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7132285u);r4=p;}
r1=(44u+r4);
ST(u32,4,(48u+r4),r6,7132290u);
{u32 t=5796848u,p=r4-4;ST(u32,4,p,7132299u,7132294u);r4=p;pc=t;goto out;}
L6cd48b:steps+=10;
r1=LD(u32,4,(44u+r4),7132299u);
r2=LD(u32,4,(40u+r4),7132303u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7132307u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7132308u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7132309u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7132310u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7132315u);r4=p;}
r0=(80u+r4);
{u32 t=4325920u,p=r4-4;ST(u32,4,p,7132325u,7132320u);r4=p;pc=t;goto out;}
L6cd4a5:steps+=1;
r3=16u;
L6cd4aa:steps+=2;
{u32 x=LD(u32,4,(168u+r4),7132330u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cd512;
L6cd4b3:steps+=3;
r1=LD(u32,4,(148u+r4),7132339u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7132346u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7132352u,7132347u);r4=p;pc=t;goto out;}
L6cd4c0:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6cd512;
L6cd4c5:steps+=2;
r6=(64u+r4);
{if(steps>=X->end){pc=7132236u;goto out_flags;}goto L6cd44c;}
L6cd4cb:steps+=7;
r2=LD(u32,4,(136u+r4),7132363u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7132370u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7132372u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7132377u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7132378u);r4=p;}
r1=(132u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7132392u,7132387u);r4=p;pc=t;goto out;}
L6cd4e8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cd540;
L6cd4ec:steps+=7;
r0=LD(u32,4,(136u+r4),7132396u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7132403u);r4=p;}
{u32 x=8115440u,p=r4-4;ST(u32,4,p,x,7132405u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7132410u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7132411u);r4=p;}
r1=(132u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7132425u,7132420u);r4=p;pc=t;goto out;}
L6cd509:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cd567;
L6cd50d:steps+=1;
r3=16u;
L6cd512:steps+=3;
ST(u8,1,(212u+r4),3u,7132434u);
{u32 x=LD(u32,4,(140u+r4),7132442u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cd530;
L6cd523:steps+=3;
r1=LD(u32,4,(120u+r4),7132451u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7132455u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7132461u,7132456u);r4=p;pc=t;goto out;}
L6cd52d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cd530:steps+=2;
{u32 x=LD(u32,4,(80u+r4),7132464u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7131506u;goto out_flags;}goto L6cd172;}
L6cd53b:steps+=1;
goto L6cd5d2;
L6cd540:steps+=4;
r2=LD(u32,4,(28u+r4),7132480u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7132484u);r4=p;}
r6=(64u+r4);
{u32 t=5850000u,p=r4-4;ST(u32,4,p,7132494u,7132489u);r4=p;pc=t;goto out;}
L6cd54e:steps+=3;
ST(u8,1,(212u+r4),3u,7132494u);
{u32 x=LD(u32,4,(140u+r4),7132502u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cd5d2;
L6cd560:steps+=3;
r0=LD(u32,4,(120u+r4),7132512u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7132516u);r4=p;}
goto L6cd5ca;
L6cd567:steps+=6;
r1=LD(u32,4,(28u+r4),7132519u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7132523u);r4=p;}
r2=(120u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7132528u);r4=p;}
r6=(152u+r4);
{u32 t=5843696u,p=r4-4;ST(u32,4,p,7132541u,7132536u);r4=p;pc=t;goto out;}
L6cd57d:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7132544u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7132546u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7132548u);r4=p;}
r1=(72u+r4);
ST(u8,1,(224u+r4),6u,7132553u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,7132566u,7132561u);r4=p;pc=t;goto out;}
L6cd596:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(168u+r4),7132571u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cd5b4;
L6cd5a4:steps+=3;
r0=LD(u32,4,(148u+r4),7132580u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7132587u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7132593u,7132588u);r4=p;pc=t;goto out;}
L6cd5b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cd5b4:steps+=3;
ST(u8,1,(212u+r4),3u,7132596u);
{u32 x=LD(u32,4,(140u+r4),7132604u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cd5d2;
L6cd5c5:steps+=2;
r1=LD(u32,4,(120u+r4),7132613u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7132617u);r4=p;}
L6cd5ca:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7132623u,7132618u);r4=p;pc=t;goto out;}
L6cd5cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cd5d2:steps+=6;
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7132630u);r4=p;}
r0=(176u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7132638u);r4=p;}
r6=(152u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,7132651u,7132646u);r4=p;pc=t;goto out;}
L6cd5eb:steps+=6;
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7132655u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7132656u);r4=p;}
r6=(132u+r4);
ST(u8,1,(228u+r4),7u,7132664u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,7132677u,7132672u);r4=p;pc=t;goto out;}
L6cd605:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7132680u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7132684u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7132685u);r4=p;}
r1=(72u+r4);
ST(u8,1,(224u+r4),8u,7132690u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7132703u,7132698u);r4=p;pc=t;goto out;}
L6cd61f:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(140u+r4),7132708u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cd63a;
L6cd62d:steps+=3;
r2=LD(u32,4,(120u+r4),7132717u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7132721u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7132727u,7132722u);r4=p;pc=t;goto out;}
L6cd637:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cd63a:steps+=7;
r3=15u;
ST(u8,1,(212u+r4),3u,7132735u);
{u32 x=LD(u32,4,(168u+r4),7132743u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r3,7132750u);
ST(u32,4,(136u+r4),r5,7132757u);
ST(u8,1,(120u+r4),0u,7132764u);
if(cf)goto L6cd673;
L6cd663:steps+=3;
r0=LD(u32,4,(148u+r4),7132771u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7132778u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7132784u,7132779u);r4=p;pc=t;goto out;}
L6cd670:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cd673:steps+=3;
{u32 x=LD(u8,1,(28u+r4),7132787u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7132792u);r4=p;}
if(!zf)goto L6cd6db;
L6cd67c:steps+=7;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7132800u);r4=p;}
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7132805u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(32u+r4),92u,7132808u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,7132818u,7132813u);r4=p;pc=t;goto out;}
L6cd692:steps+=3;
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cd737;
L6cd69d:steps+=1;
ST(u8,1,(20u+r4),92u,7132829u);
L6cd6a2:steps+=2;
{u32 x=r6,y=(LD(u32,4,(80u+r4),7132834u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6cd6ad;
L6cd6a8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7132845u,7132840u);r4=p;pc=t;goto out;}
L6cd6ad:steps+=3;
{u32 x=LD(u32,4,(84u+r4),7132845u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(64u+r4),7132849u);
if(!cf)goto L6cd6bb;
L6cd6b7:steps+=1;
r0=(64u+r4);
L6cd6bb:steps+=8;
ST(u8,1,(0u+r0+(r6<<0)),47u,7132859u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7132863u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7132869u);r4=p;}
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7132874u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4326096u,p=r4-4;ST(u32,4,p,7132882u,7132877u);r4=p;pc=t;goto out;}
L6cd6d2:steps+=3;
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7132834u;goto out_flags;}goto L6cd6a2;}
L6cd6d9:steps+=1;
goto L6cd737;
L6cd6db:steps+=7;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7132895u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7132900u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(32u+r4),47u,7132903u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,7132913u,7132908u);r4=p;pc=t;goto out;}
L6cd6f1:steps+=3;
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cd737;
L6cd6f8:steps+=2;
ST(u8,1,(20u+r4),47u,7132920u);
r1=(0u+r1);
L6cd700:steps+=2;
{u32 x=r6,y=(LD(u32,4,(80u+r4),7132928u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6cd70b;
L6cd706:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7132939u,7132934u);r4=p;pc=t;goto out;}
L6cd70b:steps+=3;
{u32 x=LD(u32,4,(84u+r4),7132939u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(64u+r4),7132943u);
if(!cf)goto L6cd719;
L6cd715:steps+=1;
r0=(64u+r4);
L6cd719:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7132953u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7132959u);r4=p;}
r2=(68u+r4);
ST(u8,1,(0u+r0+(r6<<0)),92u,7132964u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7132968u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4326096u,p=r4-4;ST(u32,4,p,7132976u,7132971u);r4=p;pc=t;goto out;}
L6cd730:steps+=3;
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7132928u;goto out_flags;}goto L6cd700;}
L6cd737:steps+=10;
r6=LD(u32,4,(56u+r4),7132983u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7132987u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7132989u);r4=p;}
r0=(68u+r4);
ST(u32,4,(24u+r6),r3,7132994u);
ST(u32,4,(20u+r6),r5,7132997u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7133000u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,7133003u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7133012u,7133007u);r4=p;pc=t;goto out;}
L6cd754:steps+=2;
{u32 x=LD(u32,4,(112u+r4),7133012u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cd767;
L6cd75a:steps+=3;
r1=LD(u32,4,(92u+r4),7133018u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7133022u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7133028u,7133023u);r4=p;pc=t;goto out;}
L6cd764:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cd767:steps+=5;
{u32 x=LD(u32,4,(84u+r4),7133031u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r3,7133035u);
ST(u32,4,(108u+r4),r5,7133039u);
ST(u8,1,(92u+r4),0u,7133043u);
if(cf)goto L6cd787;
L6cd77a:steps+=3;
r2=LD(u32,4,(64u+r4),7133050u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7133054u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7133060u,7133055u);r4=p;pc=t;goto out;}
L6cd784:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cd787:steps+=5;
{u32 x=LD(u32,4,(196u+r4),7133063u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,7133070u);
ST(u32,4,(80u+r4),r5,7133074u);
ST(u8,1,(64u+r4),0u,7133078u);
if(cf)goto L6cd7ad;
L6cd79d:steps+=3;
r0=LD(u32,4,(176u+r4),7133085u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7133092u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7133098u,7133093u);r4=p;pc=t;goto out;}
L6cd7aa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cd7ad:steps+=1;
r0=r6;
L6cd7af:steps+=10;
r1=LD(u32,4,(204u+r4),7133103u);
ST(u32,4,(0u+X->fs),r1,7133110u);
{u32 x=LD(u32,4,r4,7133117u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7133118u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7133119u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7133120u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7133121u);r4+=4;r3=x;}
r1=LD(u32,4,(180u+r4),7133122u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7133136u,7133131u);r4=p;pc=t;goto out;}
L6cd7d0:steps+=2;
{u32 x=r4,y=(196u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7133142u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
