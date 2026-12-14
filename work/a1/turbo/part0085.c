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
u32 a1_f585eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5791408u:goto L585eb0;
case 5791425u:goto L585ec1;
case 5791436u:goto L585ecc;
case 5791474u:goto L585ef2;
case 5791498u:goto L585f0a;
case 5791508u:goto L585f14;
case 5791513u:goto L585f19;
default:goto out_flags;}
L585eb0:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5791408u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5791409u);r4=p;}
r7=LD(u32,4,(20u+r4),5791410u);
r1=LD(u32,4,(4u+r7),5791414u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5791417u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5791418u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5791419u);r4=p;}
{u32 t=5812144u,p=r4-4;ST(u32,4,p,5791425u,5791420u);r4=p;pc=t;goto out;}
L585ec1:steps+=3;
r1=LD(u32,4,(12u+r4),5791425u);
r6=r0;
{u32 t=5812240u,p=r4-4;ST(u32,4,p,5791436u,5791431u);r4=p;pc=t;goto out;}
L585ecc:steps+=6;
ST(u32,4,(4u+r7),r6,5791436u);
r2=LD(u32,4,(4u+r6),5791439u);
{u32 x=LD(u32,4,r4,5791442u);r4+=4;r7=x;}
ST(u32,4,(0u+r2),r6,5791443u);
{u32 x=LD(u32,4,r4,5791445u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5791446u);r4+=16;goto out;}
L585ef2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5791476u);
{pc=LD(u32,4,r4,5791478u);r4+=4;goto out;}
L585f0a:steps+=4;
r0=LD(u32,4,(0u+r6),5791498u);
r1=LD(u32,4,(4u+r6),5791500u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5791503u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L585f19;
L585f14:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5791513u,5791508u);r4=p;pc=t;goto out;}
L585f19:steps+=5;
r2=LD(u32,4,(4u+r6),5791513u);
r0=LD(u32,4,(0u+r2),5791516u);
ST(u32,4,(4u+r6),r0,5791518u);
r0=r6;
{pc=LD(u32,4,r4,5791523u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5791536u:goto L585f30;
case 5791570u:goto L585f52;
default:goto out_flags;}
L585f30:steps+=3;
ST(u32,4,(0u+r0),0u,5791536u);
ST(u32,4,(4u+r0),0u,5791542u);
{pc=LD(u32,4,r4,5791549u);r4+=4;goto out;}
L585f52:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5791572u);
{pc=LD(u32,4,r4,5791574u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5791584u:goto L585f60;
case 5791589u:goto L585f65;
case 5791594u:goto L585f6a;
case 5791604u:goto L585f74;
case 5791609u:goto L585f79;
default:goto out_flags;}
L585f60:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5791584u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L585f6a;
L585f65:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5791594u,5791589u);r4=p;pc=t;goto out;}
L585f6a:steps+=4;
r0=LD(u32,4,(0u+r6),5791594u);
r1=LD(u32,4,(4u+r6),5791596u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5791599u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L585f79;
L585f74:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5791609u,5791604u);r4=p;pc=t;goto out;}
L585f79:steps+=5;
r2=LD(u32,4,(4u+r6),5791609u);
r0=LD(u32,4,(0u+r2),5791612u);
ST(u32,4,(4u+r6),r0,5791614u);
r0=r6;
{pc=LD(u32,4,r4,5791619u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f585f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5791632u:goto L585f90;
case 5791647u:goto L585f9f;
case 5791653u:goto L585fa5;
case 5791658u:goto L585faa;
case 5791670u:goto L585fb6;
case 5791692u:goto L585fcc;
case 5791701u:goto L585fd5;
case 5791704u:goto L585fd8;
case 5791711u:goto L585fdf;
case 5791741u:goto L585ffd;
case 5791745u:goto L586001;
case 5791752u:goto L586008;
case 5791770u:goto L58601a;
case 5791777u:goto L586021;
case 5791808u:goto L586040;
default:goto out_flags;}
L585f90:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5791632u);r4=p;}
r5=LD(u32,4,(8u+r4),5791633u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5791637u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5791638u);r4=p;}
r7=LD(u32,4,(20u+r4),5791639u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L585fa5;
L585f9f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),5791647u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L585faa;
L585fa5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5791658u,5791653u);r4=p;pc=t;goto out;}
L585faa:steps+=4;
r6=LD(u32,4,(24u+r4),5791658u);
r2=LD(u32,4,(32u+r4),5791662u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L585fdf;
L585fb6:steps+=7;
r0=LD(u32,4,(8u+r3),5791670u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<2));
r7=(0u+r1+(r6<<0));
if(((sf^of)|zf))goto L585fd8;
L585fcc:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5791692u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5791693u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5791694u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5791695u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5791701u,5791696u);r4=p;pc=t;goto out;}
L585fd5:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L585fd8:steps+=2;
ST(u32,4,(8u+r3),r7,5791704u);
r7=LD(u32,4,(20u+r4),5791707u);
L585fdf:steps+=7;
ST(u32,4,(0u+r5),r7,5791711u);
{u32 x=LD(u32,4,r4,5791714u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,5791715u);
{u32 x=LD(u32,4,r4,5791718u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5791721u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5791722u);r4+=24;goto out;}
L585ffd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L58601a;
L586001:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5791745u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5791752u,5791747u);r4=p;pc=t;goto out;}
L586008:steps+=7;
ST(u32,4,(4u+r7),r0,5791752u);
ST(u32,4,(8u+r7),r0,5791755u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,5791761u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5791769u);r4+=4;goto out;}
L58601a:steps+=2;
r1=r6;
{u32 t=5306336u,p=r4-4;ST(u32,4,p,5791777u,5791772u);r4=p;pc=t;goto out;}
L586021:steps+=6;
ST(u32,4,(4u+r7),r0,5791777u);
ST(u32,4,(8u+r7),r0,5791780u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,5791786u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5791791u);r4+=4;goto out;}
L586040:steps+=4;
ST(u32,4,(4u+r6),0u,5791808u);
ST(u32,4,(8u+r6),0u,5791815u);
ST(u32,4,(12u+r6),0u,5791822u);
{pc=LD(u32,4,r4,5791829u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5860b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5791920u:goto L5860b0;
case 5791951u:goto L5860cf;
case 5791960u:goto L5860d8;
case 5792018u:goto L586112;
case 5792042u:goto L58612a;
case 5792052u:goto L586134;
case 5792057u:goto L586139;
default:goto out_flags;}
L5860b0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5791920u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5791929u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5791932u);
r1=LD(u32,4,(0u+r0),5791935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5791937u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5791938u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5791939u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5791940u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5791945u);r4=p;}
{u32 t=5812464u,p=r4-4;ST(u32,4,p,5791951u,5791946u);r4=p;pc=t;goto out;}
L5860cf:steps+=3;
r1=LD(u32,4,(4u+r7),5791951u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5791954u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5791960u,5791955u);r4=p;pc=t;goto out;}
L5860d8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5791965u);
ST(u32,4,(8u+r7),r0,5791968u);
{u32 x=LD(u32,4,r4,5791971u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5791974u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5791975u);r4+=4;goto out;}
L586112:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5792020u);
{pc=LD(u32,4,r4,5792022u);r4+=4;goto out;}
L58612a:steps+=4;
r0=LD(u32,4,(0u+r6),5792042u);
r1=LD(u32,4,(4u+r6),5792044u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5792047u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L586139;
L586134:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5792057u,5792052u);r4=p;pc=t;goto out;}
L586139:steps+=3;
r0=LD(u32,4,(4u+r6),5792057u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5792063u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5792096u:goto L586160;
default:goto out_flags;}
L586160:steps+=2;
r0=LD(u32,4,(4u+r0),5792096u);
{pc=LD(u32,4,r4,5792099u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5792112u:goto L586170;
case 5792154u:goto L58619a;
case 5792164u:goto L5861a4;
case 5792169u:goto L5861a9;
default:goto out_flags;}
L586170:steps+=8;
r2=LD(u32,4,(0u+r1),5792112u);
ST(u32,4,(0u+r0),r2,5792114u);
r1=LD(u32,4,(4u+r1),5792116u);
r2=LD(u32,4,(4u+r4),5792119u);
ST(u32,4,(4u+r0),r1,5792123u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5792126u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5792128u);
{pc=LD(u32,4,r4,5792131u);r4+=8;goto out;}
L58619a:steps+=4;
r0=LD(u32,4,(0u+r6),5792154u);
r1=LD(u32,4,(4u+r6),5792156u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5792159u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5861a9;
L5861a4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5792169u,5792164u);r4=p;pc=t;goto out;}
L5861a9:steps+=3;
r0=LD(u32,4,(4u+r6),5792169u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5792175u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5861b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5792176u:goto L5861b0;
case 5792182u:goto L5861b6;
case 5792186u:goto L5861ba;
case 5792191u:goto L5861bf;
default:goto out_flags;}
L5861b0:steps+=3;
r0=LD(u32,4,(0u+r7),5792176u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5861ba;
L5861b6:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),5792182u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5861bf;
L5861ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5792191u,5792186u);r4=p;pc=t;goto out;}
L5861bf:steps+=6;
r0=LD(u32,4,(4u+r7),5792191u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5792196u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5792204u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5861d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5792208u:goto L5861d0;
default:goto out_flags;}
L5861d0:steps+=2;
r0=LD(u32,4,(4u+r0),5792208u);
{pc=LD(u32,4,r4,5792211u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5861e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5792224u:goto L5861e0;
case 5792296u:goto L586228;
case 5792317u:goto L58623d;
default:goto out_flags;}
L5861e0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5792224u);r4=p;}
{u32 x=7843080u,p=r4-4;ST(u32,4,p,x,5792226u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5792231u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5792237u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5792238u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5792239u);r4=p;}
r0=LD(u32,4,(8474856u),5792240u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5792247u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5792252u);
r6=LD(u32,4,(28u+r4),5792258u);
r0=LD(u32,4,(32u+r4),5792262u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5792266u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5792268u);r4=p;}
ST(u32,4,(24u+r6),15u,5792270u);
ST(u32,4,(20u+r6),0u,5792277u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5792284u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,5792287u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5792296u,5792291u);r4=p;pc=t;goto out;}
L586228:steps+=5;
r1=(28u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5792299u);r4=p;}
r1=LD(u32,4,(40u+r4),5792300u);
ST(u32,4,(24u+r4),0u,5792304u);
{u32 t=5811968u,p=r4-4;ST(u32,4,p,5792317u,5792312u);r4=p;pc=t;goto out;}
L58623d:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),5792319u);
ST(u32,4,(0u+X->fs),r1,5792323u);
{u32 x=LD(u32,4,r4,5792330u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5792331u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5792335u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5792352u:goto L586260;
default:goto out_flags;}
L586260:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5792355u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5862a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5792416u:goto L5862a0;
case 5792434u:goto L5862b2;
case 5792453u:goto L5862c5;
case 5792464u:goto L5862d0;
case 5792481u:goto L5862e1;
case 5792485u:goto L5862e5;
case 5792490u:goto L5862ea;
case 5792501u:goto L5862f5;
case 5792516u:goto L586304;
case 5792528u:goto L586310;
case 5792540u:goto L58631c;
case 5792551u:goto L586327;
case 5792555u:goto L58632b;
case 5792560u:goto L586330;
case 5792570u:goto L58633a;
case 5792587u:goto L58634b;
case 5792601u:goto L586359;
case 5792613u:goto L586365;
case 5792620u:goto L58636c;
case 5792637u:goto L58637d;
case 5792652u:goto L58638c;
case 5792664u:goto L586398;
case 5792677u:goto L5863a5;
case 5792689u:goto L5863b1;
case 5792696u:goto L5863b8;
case 5792698u:goto L5863ba;
case 5792726u:goto L5863d6;
case 5792739u:goto L5863e3;
case 5792747u:goto L5863eb;
case 5792758u:goto L5863f6;
case 5792773u:goto L586405;
case 5792778u:goto L58640a;
case 5792787u:goto L586413;
case 5792799u:goto L58641f;
case 5792813u:goto L58642d;
case 5792825u:goto L586439;
case 5792829u:goto L58643d;
case 5792840u:goto L586448;
case 5792883u:goto L586473;
case 5792888u:goto L586478;
case 5792893u:goto L58647d;
case 5792897u:goto L586481;
case 5792903u:goto L586487;
case 5792904u:goto L586488;
default:goto out_flags;}
L5862a0:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5792419u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5792420u);r4=p;}
r5=LD(u32,4,(32u+r4),5792421u);
r3=r0;
{u32 x=LD(u32,4,(8u+r3),5792427u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5792431u);r4=p;}
if(!zf)goto L5862d0;
L5862b2:steps+=8;
r0=LD(u32,4,(48u+r4),5792434u);
r1=LD(u32,4,(4u+r3),5792438u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5792441u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5792442u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5792443u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5792445u);r4=p;}
r7=r3;
{u32 t=5813808u,p=r4-4;ST(u32,4,p,5792453u,5792448u);r4=p;pc=t;goto out;}
L5862c5:steps+=6;
{u32 x=LD(u32,4,r4,5792453u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5792456u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5792457u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5792461u);r4+=20;goto out;}
L5862d0:steps+=6;
r2=LD(u32,4,(4u+r3),5792464u);
r7=LD(u32,4,(40u+r4),5792467u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r2),5792473u);
ST(u32,4,(24u+r4),r0,5792475u);
if(zf)goto L5862e5;
L5862e1:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5862ea;
L5862e5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5792490u,5792485u);r4=p;pc=t;goto out;}
L5862ea:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5792490u);r4=p;}
r6=LD(u32,4,(48u+r4),5792491u);
{u32 x=r6,y=(LD(u32,4,(28u+r4),5792495u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58631c;
L5862f5:steps+=4;
r0=LD(u32,4,(52u+r4),5792501u);
r1=LD(u32,4,(0u+r0),5792505u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),5792507u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L58643d;
L586304:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5792516u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5792517u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5792518u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5792520u);r4=p;}
r7=r3;
{u32 t=5813808u,p=r4-4;ST(u32,4,p,5792528u,5792523u);r4=p;pc=t;goto out;}
L586310:steps+=7;
{u32 x=LD(u32,4,r4,5792528u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5792529u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5792532u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5792533u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5792537u);r4+=20;goto out;}
L58631c:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),5792542u);
ST(u32,4,(28u+r4),r2,5792545u);
if(zf)goto L58632b;
L586327:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L586330;
L58632b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5792560u,5792555u);r4=p;pc=t;goto out;}
L586330:steps+=3;
{u32 x=r6,y=(LD(u32,4,(28u+r4),5792560u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(52u+r4),5792564u);
if(!zf)goto L586365;
L58633a:steps+=5;
r0=LD(u32,4,(4u+r3),5792570u);
r0=LD(u32,4,(8u+r0),5792573u);
r1=LD(u32,4,(12u+r0),5792576u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5792579u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L586439;
L58634b:steps+=7;
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5792589u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5792590u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5792591u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5792593u);r4=p;}
r7=r3;
{u32 t=5813808u,p=r4-4;ST(u32,4,p,5792601u,5792596u);r4=p;pc=t;goto out;}
L586359:steps+=7;
{u32 x=LD(u32,4,r4,5792601u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5792602u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5792605u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5792606u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5792610u);r4+=20;goto out;}
L586365:steps+=3;
r0=LD(u32,4,(0u+r2),5792613u);
{u32 x=LD(u32,4,(12u+r6),5792615u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5863b8;
L58636c:steps+=4;
ST(u32,4,(20u+r4),r6,5792620u);
r6=(16u+r4);
ST(u32,4,(16u+r4),r7,5792628u);
{u32 t=5836048u,p=r4-4;ST(u32,4,p,5792637u,5792632u);r4=p;pc=t;goto out;}
L58637d:steps+=5;
r2=LD(u32,4,(52u+r4),5792637u);
r0=LD(u32,4,(0u+r2),5792641u);
r1=LD(u32,4,(20u+r4),5792643u);
{u32 x=LD(u32,4,(12u+r1),5792647u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5863b1;
L58638c:steps+=5;
r0=LD(u32,4,(8u+r1),5792652u);
{u32 x=LD(u8,1,(25u+r0),5792655u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5792659u);r4=p;}
r7=r3;
if(!zf)goto L58640a;
L586398:steps+=5;
r1=LD(u32,4,(52u+r4),5792664u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5792668u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5792669u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5792671u);r4=p;}
{u32 t=5813808u,p=r4-4;ST(u32,4,p,5792677u,5792672u);r4=p;pc=t;goto out;}
L5863a5:steps+=7;
{u32 x=LD(u32,4,r4,5792677u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5792678u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5792681u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5792682u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5792686u);r4+=20;goto out;}
L5863b1:steps+=2;
r6=LD(u32,4,(48u+r4),5792689u);
{u32 x=LD(u32,4,(12u+r6),5792693u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L5863b8:steps+=1;
if(!(sf^of))goto L586439;
L5863ba:steps+=7;
r2=LD(u32,4,(4u+r3),5792698u);
ST(u32,4,(20u+r4),r6,5792701u);
r6=(16u+r4);
ST(u32,4,(16u+r4),r7,5792709u);
ST(u32,4,(28u+r4),r2,5792713u);
ST(u32,4,(24u+r4),r3,5792717u);
{u32 t=5815952u,p=r4-4;ST(u32,4,p,5792726u,5792721u);r4=p;pc=t;goto out;}
L5863d6:steps+=3;
r6=(24u+r4);
r7=(16u+r4);
{u32 t=5794112u,p=r4-4;ST(u32,4,p,5792739u,5792734u);r4=p;pc=t;goto out;}
L5863e3:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),5792741u);
if(!zf)goto L5863f6;
L5863eb:steps+=4;
r1=LD(u32,4,(52u+r4),5792747u);
r2=LD(u32,4,(0u+r1),5792751u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),5792753u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L586439;
L5863f6:steps+=5;
r1=LD(u32,4,(48u+r4),5792758u);
r2=LD(u32,4,(8u+r1),5792762u);
{u32 x=LD(u8,1,(25u+r2),5792765u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L58641f;
L586405:steps+=2;
r0=LD(u32,4,(52u+r4),5792773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5792777u);r4=p;}
L58640a:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5792778u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5792779u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5792781u);r4=p;}
{u32 t=5813808u,p=r4-4;ST(u32,4,p,5792787u,5792782u);r4=p;pc=t;goto out;}
L586413:steps+=7;
{u32 x=LD(u32,4,r4,5792787u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5792788u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5792791u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5792792u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5792796u);r4+=20;goto out;}
L58641f:steps+=6;
r1=LD(u32,4,(52u+r4),5792799u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5792803u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5792804u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5792805u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5792807u);r4=p;}
{u32 t=5813808u,p=r4-4;ST(u32,4,p,5792813u,5792808u);r4=p;pc=t;goto out;}
L58642d:steps+=7;
{u32 x=LD(u32,4,r4,5792813u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5792814u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5792817u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5792818u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5792822u);r4+=20;goto out;}
L586439:steps+=1;
r0=LD(u32,4,(52u+r4),5792825u);
L58643d:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5792829u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5792834u);r4=p;}
{u32 t=5813328u,p=r4-4;ST(u32,4,p,5792840u,5792835u);r4=p;pc=t;goto out;}
L586448:steps+=11;
r1=LD(u32,4,(0u+r0),5792840u);
{u32 x=LD(u32,4,r4,5792842u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,5792843u);
r2=LD(u32,4,(4u+r0),5792846u);
{u32 x=LD(u32,4,r4,5792849u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r2,5792850u);
r0=r5;
{u32 x=LD(u32,4,r4,5792855u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5792856u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5792860u);r4+=20;goto out;}
L586473:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5792883u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L58647d;
L586478:steps+=2;
r1=LD(u32,4,(8u+r1),5792888u);
goto L586481;
L58647d:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5792895u);
L586481:steps+=2;
{u32 x=LD(u8,1,(25u+r1),5792897u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5792883u;goto out_flags;}goto L586473;}
L586487:steps+=1;
{u32 x=LD(u32,4,r4,5792903u);r4+=4;r7=x;}
L586488:steps+=3;
ST(u32,4,(4u+r0),r2,5792904u);
ST(u32,4,(0u+r0),r6,5792907u);
{pc=LD(u32,4,r4,5792909u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5792912u:goto L586490;
default:goto out_flags;}
L586490:steps+=2;
r0=LD(u32,4,(4u+r0),5792912u);
{pc=LD(u32,4,r4,5792915u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5864a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5792928u:goto L5864a0;
case 5792959u:goto L5864bf;
case 5792968u:goto L5864c8;
default:goto out_flags;}
L5864a0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5792928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5792937u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5792940u);
r1=LD(u32,4,(0u+r0),5792943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5792945u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5792946u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5792947u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5792948u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5792953u);r4=p;}
{u32 t=5813552u,p=r4-4;ST(u32,4,p,5792959u,5792954u);r4=p;pc=t;goto out;}
L5864bf:steps+=3;
r1=LD(u32,4,(4u+r7),5792959u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5792962u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5792968u,5792963u);r4=p;pc=t;goto out;}
L5864c8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5792973u);
ST(u32,4,(8u+r7),r0,5792976u);
{u32 x=LD(u32,4,r4,5792979u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5792982u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5792983u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5864f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5793008u:goto L5864f0;
default:goto out_flags;}
L5864f0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5793011u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5793088u:goto L586540;
case 5793107u:goto L586553;
case 5793122u:goto L586562;
case 5793133u:goto L58656d;
case 5793147u:goto L58657b;
case 5793151u:goto L58657f;
case 5793156u:goto L586584;
case 5793166u:goto L58658e;
case 5793180u:goto L58659c;
case 5793188u:goto L5865a4;
case 5793201u:goto L5865b1;
case 5793212u:goto L5865bc;
case 5793223u:goto L5865c7;
case 5793227u:goto L5865cb;
case 5793232u:goto L5865d0;
case 5793238u:goto L5865d6;
case 5793256u:goto L5865e8;
case 5793264u:goto L5865f0;
case 5793285u:goto L586605;
case 5793296u:goto L586610;
case 5793314u:goto L586622;
case 5793318u:goto L586626;
case 5793339u:goto L58663b;
case 5793353u:goto L586649;
case 5793357u:goto L58664d;
case 5793369u:goto L586659;
case 5793379u:goto L586663;
case 5793390u:goto L58666e;
case 5793402u:goto L58667a;
case 5793413u:goto L586685;
case 5793417u:goto L586689;
case 5793428u:goto L586694;
case 5793436u:goto L58669c;
case 5793468u:goto L5866bc;
case 5793481u:goto L5866c9;
case 5793489u:goto L5866d1;
case 5793501u:goto L5866dd;
case 5793505u:goto L5866e1;
case 5793520u:goto L5866f0;
case 5793533u:goto L5866fd;
case 5793544u:goto L586708;
case 5793559u:goto L586717;
case 5793570u:goto L586722;
case 5793574u:goto L586726;
case 5793587u:goto L586733;
case 5793641u:goto L586769;
default:goto out_flags;}
L586540:steps+=8;
r1=LD(u32,4,(4u+r3),5793088u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),5793094u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5793098u);r4=p;}
r5=LD(u32,4,(32u+r4),5793099u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5793103u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5793104u);r4=p;}
if(!zf)goto L58656d;
L586553:steps+=6;
r0=LD(u32,4,(44u+r4),5793107u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5793111u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5793112u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5793114u);r4=p;}
r7=r3;
{u32 t=5815040u,p=r4-4;ST(u32,4,p,5793122u,5793117u);r4=p;pc=t;goto out;}
L586562:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,5793124u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5793125u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5793126u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5793130u);r4+=20;goto out;}
L58656d:steps+=5;
r7=LD(u32,4,(48u+r4),5793133u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),5793139u);
ST(u32,4,(24u+r4),r2,5793141u);
if(zf)goto L58657f;
L58657b:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L586584;
L58657f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5793156u,5793151u);r4=p;pc=t;goto out;}
L586584:steps+=3;
r6=LD(u32,4,(52u+r4),5793156u);
{u32 x=r6,y=(LD(u32,4,(24u+r4),5793160u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5865bc;
L58658e:steps+=4;
r7=LD(u32,4,(44u+r4),5793166u);
r0=(12u+r6);
r1=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,5793180u,5793175u);r4=p;pc=t;goto out;}
L58659c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L586726;
L5865a4:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5793188u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5793189u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5793191u);r4=p;}
r1=r6;
r7=r3;
{u32 t=5815040u,p=r4-4;ST(u32,4,p,5793201u,5793196u);r4=p;pc=t;goto out;}
L5865b1:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,5793203u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5793204u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5793205u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5793209u);r4+=20;goto out;}
L5865bc:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),5793214u);
ST(u32,4,(24u+r4),r0,5793217u);
if(zf)goto L5865cb;
L5865c7:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5865d0;
L5865cb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5793232u,5793227u);r4=p;pc=t;goto out;}
L5865d0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),5793232u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L586610;
L5865d6:steps+=5;
r1=LD(u32,4,(4u+r3),5793238u);
r1=LD(u32,4,(8u+r1),5793241u);
r0=LD(u32,4,(44u+r4),5793244u);
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4216512u,p=r4-4;ST(u32,4,p,5793256u,5793251u);r4=p;pc=t;goto out;}
L5865e8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L586722;
L5865f0:steps+=8;
r2=LD(u32,4,(44u+r4),5793264u);
r0=LD(u32,4,(4u+r3),5793268u);
r1=LD(u32,4,(8u+r0),5793271u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5793274u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5793275u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5793277u);r4=p;}
r7=r3;
{u32 t=5815040u,p=r4-4;ST(u32,4,p,5793285u,5793280u);r4=p;pc=t;goto out;}
L586605:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,5793287u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5793288u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5793289u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5793293u);r4+=20;goto out;}
L586610:steps+=5;
r7=LD(u32,4,(44u+r4),5793296u);
r0=(12u+r6);
r1=r7;
ST(u32,4,(40u+r4),r0,5793305u);
{u32 t=4216512u,p=r4-4;ST(u32,4,p,5793314u,5793309u);r4=p;pc=t;goto out;}
L586622:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L586689;
L586626:steps+=5;
r1=LD(u32,4,(48u+r4),5793318u);
ST(u32,4,(16u+r4),r6,5793322u);
r6=(12u+r4);
ST(u32,4,(12u+r4),r1,5793330u);
{u32 t=5835920u,p=r4-4;ST(u32,4,p,5793339u,5793334u);r4=p;pc=t;goto out;}
L58663b:steps+=4;
r6=LD(u32,4,(16u+r4),5793339u);
r1=(12u+r6);
r0=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,5793353u,5793348u);r4=p;pc=t;goto out;}
L586649:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L586685;
L58664d:steps+=5;
r2=LD(u32,4,(8u+r6),5793357u);
{u32 x=LD(u8,1,(57u+r2),5793360u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5793364u);r4=p;}
r7=r3;
if(zf)goto L58666e;
L586659:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5793369u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5793371u);r4=p;}
r1=r6;
{u32 t=5815040u,p=r4-4;ST(u32,4,p,5793379u,5793374u);r4=p;pc=t;goto out;}
L586663:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,5793381u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5793382u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5793383u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5793387u);r4+=20;goto out;}
L58666e:steps+=4;
r1=LD(u32,4,(56u+r4),5793390u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5793394u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5793396u);r4=p;}
{u32 t=5815040u,p=r4-4;ST(u32,4,p,5793402u,5793397u);r4=p;pc=t;goto out;}
L58667a:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,5793404u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5793405u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5793406u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5793410u);r4+=20;goto out;}
L586685:steps+=1;
r6=LD(u32,4,(52u+r4),5793413u);
L586689:steps+=3;
r1=LD(u32,4,(40u+r4),5793417u);
r0=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,5793428u,5793423u);r4=p;pc=t;goto out;}
L586694:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L586722;
L58669c:steps+=8;
r0=LD(u32,4,(48u+r4),5793436u);
r1=LD(u32,4,(4u+r3),5793440u);
ST(u32,4,(16u+r4),r6,5793443u);
r6=(12u+r4);
ST(u32,4,(12u+r4),r0,5793451u);
ST(u32,4,(24u+r4),r1,5793455u);
ST(u32,4,(20u+r4),r3,5793459u);
{u32 t=5815744u,p=r4-4;ST(u32,4,p,5793468u,5793463u);r4=p;pc=t;goto out;}
L5866bc:steps+=3;
r6=(20u+r4);
r7=(12u+r4);
{u32 t=5793856u,p=r4-4;ST(u32,4,p,5793481u,5793476u);r4=p;pc=t;goto out;}
L5866c9:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r4),5793483u);
if(!zf)goto L5866e1;
L5866d1:steps+=3;
r1=LD(u32,4,(44u+r4),5793489u);
r0=(12u+r6);
{u32 t=4216512u,p=r4-4;ST(u32,4,p,5793501u,5793496u);r4=p;pc=t;goto out;}
L5866dd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L586722;
L5866e1:steps+=5;
r1=LD(u32,4,(52u+r4),5793505u);
r2=LD(u32,4,(8u+r1),5793509u);
{u32 x=LD(u8,1,(57u+r2),5793512u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L586708;
L5866f0:steps+=5;
r0=LD(u32,4,(44u+r4),5793520u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5793524u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5793525u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5793527u);r4=p;}
{u32 t=5815040u,p=r4-4;ST(u32,4,p,5793533u,5793528u);r4=p;pc=t;goto out;}
L5866fd:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,5793535u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5793536u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5793537u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5793541u);r4+=20;goto out;}
L586708:steps+=6;
r1=LD(u32,4,(44u+r4),5793544u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5793548u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5793549u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5793551u);r4=p;}
r1=r6;
{u32 t=5815040u,p=r4-4;ST(u32,4,p,5793559u,5793554u);r4=p;pc=t;goto out;}
L586717:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,5793561u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5793562u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5793563u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5793567u);r4+=20;goto out;}
L586722:steps+=1;
r7=LD(u32,4,(44u+r4),5793570u);
L586726:steps+=5;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5793578u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5793579u);r4=p;}
r0=r7;
{u32 t=5814496u,p=r4-4;ST(u32,4,p,5793587u,5793582u);r4=p;pc=t;goto out;}
L586733:steps+=10;
r1=LD(u32,4,(0u+r0),5793587u);
ST(u32,4,(0u+r5),r1,5793589u);
r2=LD(u32,4,(4u+r0),5793592u);
{u32 x=LD(u32,4,r4,5793595u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5793596u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r2,5793597u);
r0=r5;
{u32 x=LD(u32,4,r4,5793602u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5793606u);r4+=20;goto out;}
L586769:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r3,5793643u);
{pc=LD(u32,4,r4,5793645u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5793648u:goto L586770;
default:goto out_flags;}
L586770:steps+=2;
r0=LD(u32,4,(4u+r0),5793648u);
{pc=LD(u32,4,r4,5793651u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5793664u:goto L586780;
case 5793702u:goto L5867a6;
case 5793714u:goto L5867b2;
case 5793778u:goto L5867f2;
case 5793802u:goto L58680a;
case 5793812u:goto L586814;
case 5793817u:goto L586819;
default:goto out_flags;}
L586780:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5793664u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8765636u),5793670u);
r2=LD(u32,4,(0u+r0),5793675u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5793680u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5793681u);r4=p;}
r1=8765632u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5793687u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5793688u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5793691u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5793696u);r4=p;}
{u32 t=5814800u,p=r4-4;ST(u32,4,p,5793702u,5793697u);r4=p;pc=t;goto out;}
L5867a6:steps+=3;
r1=LD(u32,4,(8765636u),5793702u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5793708u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5793714u,5793709u);r4=p;pc=t;goto out;}
L5867b2:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8765636u),r0,5793719u);
ST(u32,4,(8765640u),r0,5793724u);
{u32 x=LD(u32,4,r4,5793729u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5793732u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5793733u);r4+=4;goto out;}
L5867f2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5793780u);
{pc=LD(u32,4,r4,5793782u);r4+=4;goto out;}
L58680a:steps+=4;
r0=LD(u32,4,(0u+r6),5793802u);
r1=LD(u32,4,(4u+r6),5793804u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5793807u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L586819;
L586814:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5793817u,5793812u);r4=p;pc=t;goto out;}
L586819:steps+=3;
r0=LD(u32,4,(4u+r6),5793817u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5793823u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5793824u:goto L586820;
default:goto out_flags;}
L586820:steps+=3;
ST(u32,4,(0u+r0),0u,5793824u);
ST(u32,4,(4u+r0),0u,5793830u);
{pc=LD(u32,4,r4,5793837u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5793856u:goto L586840;
case 5793862u:goto L586846;
case 5793866u:goto L58684a;
case 5793871u:goto L58684f;
default:goto out_flags;}
L586840:steps+=3;
r0=LD(u32,4,(0u+r7),5793856u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58684a;
L586846:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),5793862u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58684f;
L58684a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5793871u,5793866u);r4=p;pc=t;goto out;}
L58684f:steps+=6;
r0=LD(u32,4,(4u+r7),5793871u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5793876u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5793884u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5793888u:goto L586860;
default:goto out_flags;}
L586860:steps+=2;
r0=LD(u32,4,(4u+r0),5793888u);
{pc=LD(u32,4,r4,5793891u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5793904u:goto L586870;
case 5793979u:goto L5868bb;
case 5794005u:goto L5868d5;
case 5794050u:goto L586902;
case 5794074u:goto L58691a;
case 5794084u:goto L586924;
case 5794089u:goto L586929;
default:goto out_flags;}
L586870:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5793904u);r4=p;}
{u32 x=7855864u,p=r4-4;ST(u32,4,p,x,5793906u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5793911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5793917u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5793918u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5793919u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5793920u);r4=p;}
r0=LD(u32,4,(8474856u),5793921u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5793928u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5793933u);
r7=r1;
r6=LD(u32,4,(32u+r4),5793941u);
r0=LD(u32,4,(36u+r4),5793945u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5793949u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5793951u);r4=p;}
ST(u32,4,(24u+r6),15u,5793953u);
ST(u32,4,(20u+r6),0u,5793960u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5793967u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,5793970u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5793979u,5793974u);r4=p;pc=t;goto out;}
L5868bb:steps+=8;
ST(u32,4,(24u+r4),0u,5793979u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),5793987u)))<<0)&255u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5793992u);r4=p;}
r2=(32u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5793996u);r4=p;}
ST(u8,1,(28u+r6),((r1>>0)&255u),5793997u);
{u32 t=5813168u,p=r4-4;ST(u32,4,p,5794005u,5794000u);r4=p;pc=t;goto out;}
L5868d5:steps+=8;
r0=r6;
r1=LD(u32,4,(16u+r4),5794007u);
ST(u32,4,(0u+X->fs),r1,5794011u);
{u32 x=LD(u32,4,r4,5794018u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5794019u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5794020u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5794024u);r4+=12;goto out;}
L586902:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5794052u);
{pc=LD(u32,4,r4,5794054u);r4+=4;goto out;}
L58691a:steps+=4;
r0=LD(u32,4,(0u+r6),5794074u);
r1=LD(u32,4,(4u+r6),5794076u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5794079u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L586929;
L586924:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5794089u,5794084u);r4=p;pc=t;goto out;}
L586929:steps+=3;
r0=LD(u32,4,(4u+r6),5794089u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5794095u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5794112u:goto L586940;
case 5794118u:goto L586946;
case 5794122u:goto L58694a;
case 5794127u:goto L58694f;
default:goto out_flags;}
L586940:steps+=3;
r0=LD(u32,4,(0u+r7),5794112u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58694a;
L586946:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),5794118u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58694f;
L58694a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5794127u,5794122u);r4=p;pc=t;goto out;}
L58694f:steps+=6;
r0=LD(u32,4,(4u+r7),5794127u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5794132u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5794140u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5794144u:goto L586960;
default:goto out_flags;}
L586960:steps+=2;
r0=LD(u32,4,(4u+r0),5794144u);
{pc=LD(u32,4,r4,5794147u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5794160u:goto L586970;
case 5794186u:goto L58698a;
default:goto out_flags;}
L586970:steps+=7;
r2=LD(u32,4,(0u+r2),5794160u);
ST(u32,4,(0u+r0),r2,5794162u);
r2=LD(u32,4,(0u+r1),5794164u);
ST(u32,4,(4u+r0),r2,5794166u);
r1=LD(u32,4,(4u+r1),5794169u);
ST(u32,4,(8u+r0),r1,5794172u);
{pc=LD(u32,4,r4,5794175u);r4+=4;goto out;}
L58698a:steps+=4;
r0=LD(u32,4,(12u+r0),5794186u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5794194u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5869a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5794208u:goto L5869a0;
case 5794223u:goto L5869af;
case 5794228u:goto L5869b4;
default:goto out_flags;}
L5869a0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5794208u);r4=p;}
r3=LD(u32,4,(4u+r7),5794209u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),5794212u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5794215u);
if((cf|zf))goto L5869b4;
L5869af:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5794228u,5794223u);r4=p;pc=t;goto out;}
L5869b4:steps+=5;
ST(u32,4,(4u+r6),r3,5794228u);
ST(u32,4,(0u+r6),r7,5794231u);
r0=r6;
{u32 x=LD(u32,4,r4,5794235u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5794236u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5869c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5794240u:goto L5869c0;
case 5794255u:goto L5869cf;
case 5794260u:goto L5869d4;
default:goto out_flags;}
L5869c0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5794240u);r4=p;}
r3=LD(u32,4,(8u+r7),5794241u);
{u32 x=LD(u32,4,(4u+r7),5794244u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5794247u);
if((cf|zf))goto L5869d4;
L5869cf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5794260u,5794255u);r4=p;pc=t;goto out;}
L5869d4:steps+=5;
ST(u32,4,(4u+r6),r3,5794260u);
ST(u32,4,(0u+r6),r7,5794263u);
r0=r6;
{u32 x=LD(u32,4,r4,5794267u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5794268u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5869e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5794272u:goto L5869e0;
case 5794290u:goto L5869f2;
case 5794302u:goto L5869fe;
case 5794306u:goto L586a02;
case 5794310u:goto L586a06;
case 5794315u:goto L586a0b;
case 5794319u:goto L586a0f;
case 5794323u:goto L586a13;
case 5794328u:goto L586a18;
case 5794337u:goto L586a21;
case 5794353u:goto L586a31;
case 5794361u:goto L586a39;
case 5794366u:goto L586a3e;
case 5794378u:goto L586a4a;
case 5794383u:goto L586a4f;
case 5794388u:goto L586a54;
default:goto out_flags;}
L5869e0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5794272u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5794273u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5794274u);r4=p;}
r5=LD(u32,4,(24u+r4),5794275u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5794279u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5794282u);r4=p;}
r7=LD(u32,4,(4u+r6),5794283u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5869fe;
L5869f2:steps+=5;
r0=LD(u32,4,(8u+r6),5794290u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L586a02;
L5869fe:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L586a21;
L586a02:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L586a0b;
L586a06:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5794315u,5794310u);r4=p;pc=t;goto out;}
L586a0b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L586a13;
L586a0f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L586a18;
L586a13:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5794328u,5794323u);r4=p;pc=t;goto out;}
L586a18:steps+=3;
r3=LD(u32,4,(36u+r4),5794328u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L586a21:steps+=6;
r2=LD(u32,4,(36u+r4),5794337u);
r0=LD(u32,4,(28u+r4),5794341u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5794345u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5794346u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5794347u);r4=p;}
{u32 t=5816064u,p=r4-4;ST(u32,4,p,5794353u,5794348u);r4=p;pc=t;goto out;}
L586a31:steps+=3;
r7=LD(u32,4,(4u+r6),5794353u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5794356u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L586a3e;
L586a39:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5794366u,5794361u);r4=p;pc=t;goto out;}
L586a3e:steps+=4;
ST(u32,4,(36u+r4),r7,5794366u);
r7=(0u+r7+(r3<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),5794373u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L586a4f;
L586a4a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5794378u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L586a54;
L586a4f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5794388u,5794383u);r4=p;pc=t;goto out;}
L586a54:steps+=9;
r0=LD(u32,4,(24u+r4),5794388u);
ST(u32,4,(4u+r0),r7,5794392u);
{u32 x=LD(u32,4,r4,5794395u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,5794396u);
{u32 x=LD(u32,4,r4,5794398u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5794399u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5794400u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5794401u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5794402u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5794416u:goto L586a70;
case 5794431u:goto L586a7f;
case 5794437u:goto L586a85;
case 5794442u:goto L586a8a;
case 5794454u:goto L586a96;
case 5794476u:goto L586aac;
case 5794485u:goto L586ab5;
case 5794488u:goto L586ab8;
case 5794495u:goto L586abf;
default:goto out_flags;}
L586a70:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5794416u);r4=p;}
r5=LD(u32,4,(8u+r4),5794417u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5794421u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5794422u);r4=p;}
r7=LD(u32,4,(20u+r4),5794423u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L586a85;
L586a7f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),5794431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L586a8a;
L586a85:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5794442u,5794437u);r4=p;pc=t;goto out;}
L586a8a:steps+=4;
r6=LD(u32,4,(24u+r4),5794442u);
r2=LD(u32,4,(32u+r4),5794446u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L586abf;
L586a96:steps+=7;
r0=LD(u32,4,(8u+r3),5794454u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<3));
r7=(0u+r1+(r6<<0));
if(((sf^of)|zf))goto L586ab8;
L586aac:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5794476u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5794477u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5794478u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5794479u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5794485u,5794480u);r4=p;pc=t;goto out;}
L586ab5:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L586ab8:steps+=2;
ST(u32,4,(8u+r3),r7,5794488u);
r7=LD(u32,4,(20u+r4),5794491u);
L586abf:steps+=7;
ST(u32,4,(0u+r5),r7,5794495u);
{u32 x=LD(u32,4,r4,5794498u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,5794499u);
{u32 x=LD(u32,4,r4,5794502u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5794505u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5794506u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5794512u:goto L586ad0;
case 5794520u:goto L586ad8;
case 5794534u:goto L586ae6;
default:goto out_flags;}
L586ad0:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r7;
if((cf|zf))goto L586ae6;
L586ad8:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5794520u;if(X->exec(X->cpu,4,66666482368512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5794520u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5794525u;if(X->exec(X->cpu,5,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5794525u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5794520u;goto out_flags;}goto L586ad8;}
L586ae6:steps+=2;
r0=(0u+r7+(r6<<3));
{pc=LD(u32,4,r4,5794537u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5794544u:goto L586af0;
default:goto out_flags;}
L586af0:steps+=2;
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5794547u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5794560u:goto L586b00;
default:goto out_flags;}
L586b00:steps+=2;
{u32 x=r0,y=(21u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5794563u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5794576u:goto L586b10;
default:goto out_flags;}
L586b10:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5794579u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5794608u:goto L586b30;
default:goto out_flags;}
L586b30:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5794611u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5794624u:goto L586b40;
default:goto out_flags;}
L586b40:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5794627u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5794688u:goto L586b80;
case 5794723u:goto L586ba3;
case 5794728u:goto L586ba8;
case 5794733u:goto L586bad;
case 5794737u:goto L586bb1;
case 5794743u:goto L586bb7;
case 5794744u:goto L586bb8;
default:goto out_flags;}
L586b80:steps+=5;
r2=LD(u32,4,(4u+r1),5794688u);
r2=LD(u32,4,(0u+r2),5794691u);
ST(u32,4,(4u+r0),r2,5794693u);
ST(u32,4,(0u+r0),r1,5794696u);
{pc=LD(u32,4,r4,5794698u);r4+=4;goto out;}
L586ba3:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5794723u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L586bad;
L586ba8:steps+=2;
r1=LD(u32,4,(8u+r1),5794728u);
goto L586bb1;
L586bad:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5794735u);
L586bb1:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5794737u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5794723u;goto out_flags;}goto L586ba3;}
L586bb7:steps+=1;
{u32 x=LD(u32,4,r4,5794743u);r4+=4;r7=x;}
L586bb8:steps+=3;
ST(u32,4,(4u+r0),r2,5794744u);
ST(u32,4,(0u+r0),r6,5794747u);
{pc=LD(u32,4,r4,5794749u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5794752u:goto L586bc0;
case 5794803u:goto L586bf3;
case 5794838u:goto L586c16;
case 5794856u:goto L586c28;
case 5794879u:goto L586c3f;
case 5794894u:goto L586c4e;
case 5794915u:goto L586c63;
case 5794928u:goto L586c70;
case 5794935u:goto L586c77;
case 5794945u:goto L586c81;
case 5794949u:goto L586c85;
case 5794960u:goto L586c90;
case 5794963u:goto L586c93;
case 5794979u:goto L586ca3;
case 5794988u:goto L586cac;
case 5794997u:goto L586cb5;
case 5795019u:goto L586ccb;
case 5795024u:goto L586cd0;
case 5795032u:goto L586cd8;
case 5795060u:goto L586cf4;
case 5795062u:goto L586cf6;
case 5795070u:goto L586cfe;
case 5795092u:goto L586d14;
case 5795096u:goto L586d18;
case 5795104u:goto L586d20;
case 5795132u:goto L586d3c;
case 5795148u:goto L586d4c;
case 5795152u:goto L586d50;
default:goto out_flags;}
L586bc0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5794752u);r4=p;}
{u32 x=7820584u,p=r4-4;ST(u32,4,p,x,5794754u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5794759u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5794765u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5794769u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5794770u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5794771u);r4=p;}
r0=LD(u32,4,(8474856u),5794772u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5794779u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5794784u);
r5=LD(u32,4,(112u+r4),5794790u);
{u32 x=LD(u32,4,(8u+r7),5794794u),y=(536870910u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L586c3f;
L586bf3:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5794803u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5794807u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5794816u);
ST(u32,4,(48u+r4),r6,5794824u);
ST(u8,1,(32u+r4),0u,5794828u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5794838u,5794833u);r4=p;pc=t;goto out;}
L586c16:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5794842u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5794847u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5794856u,5794851u);r4=p;pc=t;goto out;}
L586c28:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5794856u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5794865u);r4=p;}
ST(u32,4,(56u+r4),7964372u,5794866u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5794879u,5794874u);r4=p;pc=t;goto out;}
L586c3f:steps+=6;
r0=LD(u32,4,(4u+r7),5794879u);
r6=LD(u32,4,(116u+r4),5794882u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5794886u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5794887u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5794888u);r4=p;}
{u32 t=5816912u,p=r4-4;ST(u32,4,p,5794894u,5794889u);r4=p;pc=t;goto out;}
L586c4e:steps+=7;
r6=r0;
r0=LD(u32,4,(4u+r7),5794896u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5794904u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5794904u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,5794909u);
if(!zf)goto L586c70;
L586c63:steps+=5;
ST(u32,4,(4u+r0),r6,5794915u);
r2=LD(u32,4,(4u+r7),5794918u);
ST(u32,4,(0u+r2),r6,5794921u);
r0=LD(u32,4,(4u+r7),5794923u);
goto L586c90;
L586c70:steps+=2;
{u32 x=LD(u8,1,(108u+r4),5794928u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L586c85;
L586c77:steps+=4;
ST(u32,4,(0u+r5),r6,5794935u);
r0=LD(u32,4,(4u+r7),5794938u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),5794941u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L586c93;
L586c81:steps+=2;
ST(u32,4,(0u+r0),r6,5794945u);
goto L586c93;
L586c85:steps+=4;
ST(u32,4,(8u+r5),r6,5794949u);
r0=LD(u32,4,(4u+r7),5794952u);
{u32 x=r5,y=(LD(u32,4,(8u+r0),5794955u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L586c93;
L586c90:steps+=1;
ST(u32,4,(8u+r0),r6,5794960u);
L586c93:steps+=4;
r1=LD(u32,4,(4u+r6),5794963u);
{u32 x=LD(u8,1,(20u+r1),5794966u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(!zf)goto L586d50;
L586ca3:steps+=4;
r1=LD(u32,4,(0u+r0),5794979u);
r2=LD(u32,4,(4u+r1),5794981u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5794984u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L586cf6;
L586cac:steps+=3;
r2=LD(u32,4,(8u+r2),5794988u);
{u32 x=LD(u8,1,(20u+r2),5794991u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L586ccb;
L586cb5:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),5794997u);
ST(u8,1,(20u+r2),((r3>>0)&255u),5795000u);
r2=LD(u32,4,(0u+r0),5795003u);
r1=LD(u32,4,(4u+r2),5795005u);
ST(u8,1,(20u+r1),0u,5795008u);
r2=LD(u32,4,(0u+r0),5795012u);
r6=LD(u32,4,(4u+r2),5795014u);
goto L586d3c;
L586ccb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5795019u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L586cd8;
L586cd0:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5795024u);r4=p;}
r6=r1;
{u32 t=5795216u,p=r4-4;ST(u32,4,p,5795032u,5795027u);r4=p;pc=t;goto out;}
L586cd8:steps+=9;
r0=LD(u32,4,(4u+r6),5795032u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5795035u);
r1=LD(u32,4,(4u+r6),5795038u);
r2=LD(u32,4,(4u+r1),5795041u);
ST(u8,1,(20u+r2),0u,5795044u);
r0=LD(u32,4,(4u+r6),5795048u);
r1=LD(u32,4,(4u+r0),5795051u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5795054u);r4=p;}
{u32 t=5795392u,p=r4-4;ST(u32,4,p,5795060u,5795055u);r4=p;pc=t;goto out;}
L586cf4:steps+=1;
goto L586d3c;
L586cf6:steps+=3;
r2=LD(u32,4,(0u+r2),5795062u);
{u32 x=LD(u8,1,(20u+r2),5795064u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L586d14;
L586cfe:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),5795070u);
ST(u8,1,(20u+r2),((r3>>0)&255u),5795073u);
r2=LD(u32,4,(0u+r0),5795076u);
r1=LD(u32,4,(4u+r2),5795078u);
ST(u8,1,(20u+r1),0u,5795081u);
r2=LD(u32,4,(0u+r0),5795085u);
r6=LD(u32,4,(4u+r2),5795087u);
goto L586d3c;
L586d14:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5795092u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L586d20;
L586d18:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5795096u);r4=p;}
r6=r1;
{u32 t=5795392u,p=r4-4;ST(u32,4,p,5795104u,5795099u);r4=p;pc=t;goto out;}
L586d20:steps+=9;
r0=LD(u32,4,(4u+r6),5795104u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5795107u);
r1=LD(u32,4,(4u+r6),5795110u);
r2=LD(u32,4,(4u+r1),5795113u);
ST(u8,1,(20u+r2),0u,5795116u);
r0=LD(u32,4,(4u+r6),5795120u);
r1=LD(u32,4,(4u+r0),5795123u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5795126u);r4=p;}
{u32 t=5795216u,p=r4-4;ST(u32,4,p,5795132u,5795127u);r4=p;pc=t;goto out;}
L586d3c:steps+=4;
r1=LD(u32,4,(4u+r6),5795132u);
{u32 x=LD(u8,1,(20u+r1),5795135u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5794979u;goto out_flags;}goto L586ca3;}
L586d4c:steps+=1;
r6=LD(u32,4,(112u+r4),5795148u);
L586d50:steps+=14;
r2=LD(u32,4,(4u+r7),5795152u);
r0=LD(u32,4,(4u+r2),5795155u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5795158u);
r0=LD(u32,4,(104u+r4),5795161u);
ST(u32,4,(4u+r0),r6,5795165u);
ST(u32,4,(0u+r0),r7,5795168u);
r1=LD(u32,4,(88u+r4),5795170u);
ST(u32,4,(0u+X->fs),r1,5795174u);
{u32 x=LD(u32,4,r4,5795181u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5795182u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5795183u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5795184u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5795188u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5795200u:goto L586d80;
default:goto out_flags;}
L586d80:steps+=2;
r0=LD(u32,4,(4u+r0),5795200u);
{pc=LD(u32,4,r4,5795203u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5795216u:goto L586d90;
case 5795232u:goto L586da0;
case 5795235u:goto L586da3;
case 5795253u:goto L586db5;
case 5795264u:goto L586dc0;
case 5795271u:goto L586dc7;
case 5795281u:goto L586dd1;
default:goto out_flags;}
L586d90:steps+=6;
r0=LD(u32,4,(8u+r1),5795216u);
r2=LD(u32,4,(0u+r0),5795219u);
ST(u32,4,(8u+r1),r2,5795221u);
r2=LD(u32,4,(0u+r0),5795224u);
{u32 x=LD(u8,1,(21u+r2),5795226u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L586da3;
L586da0:steps+=1;
ST(u32,4,(4u+r2),r1,5795232u);
L586da3:steps+=6;
r2=LD(u32,4,(4u+r1),5795235u);
ST(u32,4,(4u+r0),r2,5795238u);
r2=LD(u32,4,(4u+r4),5795241u);
r2=LD(u32,4,(4u+r2),5795245u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5795248u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L586dc0;
L586db5:steps+=4;
ST(u32,4,(4u+r2),r0,5795253u);
ST(u32,4,(0u+r0),r1,5795256u);
ST(u32,4,(4u+r1),r0,5795258u);
{pc=LD(u32,4,r4,5795261u);r4+=8;goto out;}
L586dc0:steps+=3;
r2=LD(u32,4,(4u+r1),5795264u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5795267u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L586dd1;
L586dc7:steps+=4;
ST(u32,4,(0u+r2),r0,5795271u);
ST(u32,4,(0u+r0),r1,5795273u);
ST(u32,4,(4u+r1),r0,5795275u);
{pc=LD(u32,4,r4,5795278u);r4+=8;goto out;}
L586dd1:steps+=4;
ST(u32,4,(8u+r2),r0,5795281u);
ST(u32,4,(0u+r0),r1,5795284u);
ST(u32,4,(4u+r1),r0,5795286u);
{pc=LD(u32,4,r4,5795289u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5795296u:goto L586de0;
case 5795305u:goto L586de9;
case 5795312u:goto L586df0;
case 5795323u:goto L586dfb;
default:goto out_flags;}
L586de0:steps+=3;
r1=LD(u32,4,(8u+r0),5795296u);
{u32 x=LD(u8,1,(21u+r1),5795299u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L586dfb;
L586de9:steps+=1;
r4=(0u+r4);
L586df0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5795314u);
{u32 x=LD(u8,1,(21u+r1),5795317u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5795312u;goto out_flags;}goto L586df0;}
L586dfb:steps+=1;
{pc=LD(u32,4,r4,5795323u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5795328u:goto L586e00;
case 5795336u:goto L586e08;
case 5795346u:goto L586e12;
default:goto out_flags;}
L586e00:steps+=3;
r1=LD(u32,4,(0u+r0),5795328u);
{u32 x=LD(u8,1,(21u+r1),5795330u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L586e12;
L586e08:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5795338u);
{u32 x=LD(u8,1,(21u+r1),5795340u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5795336u;goto out_flags;}goto L586e08;}
L586e12:steps+=1;
{pc=LD(u32,4,r4,5795346u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5795360u:goto L586e20;
default:goto out_flags;}
L586e20:steps+=3;
r0=LD(u32,4,(4u+r0),5795360u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5795366u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5795376u:goto L586e30;
default:goto out_flags;}
L586e30:steps+=3;
r0=LD(u32,4,(4u+r0),5795376u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5795382u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5795392u:goto L586e40;
case 5795408u:goto L586e50;
case 5795411u:goto L586e53;
case 5795429u:goto L586e65;
case 5795441u:goto L586e71;
case 5795449u:goto L586e79;
case 5795461u:goto L586e85;
default:goto out_flags;}
L586e40:steps+=6;
r0=LD(u32,4,(0u+r1),5795392u);
r2=LD(u32,4,(8u+r0),5795394u);
ST(u32,4,(0u+r1),r2,5795397u);
r2=LD(u32,4,(8u+r0),5795399u);
{u32 x=LD(u8,1,(21u+r2),5795402u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L586e53;
L586e50:steps+=1;
ST(u32,4,(4u+r2),r1,5795408u);
L586e53:steps+=6;
r2=LD(u32,4,(4u+r1),5795411u);
ST(u32,4,(4u+r0),r2,5795414u);
r2=LD(u32,4,(4u+r4),5795417u);
r2=LD(u32,4,(4u+r2),5795421u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5795424u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L586e71;
L586e65:steps+=4;
ST(u32,4,(4u+r2),r0,5795429u);
ST(u32,4,(8u+r0),r1,5795432u);
ST(u32,4,(4u+r1),r0,5795435u);
{pc=LD(u32,4,r4,5795438u);r4+=8;goto out;}
L586e71:steps+=3;
r2=LD(u32,4,(4u+r1),5795441u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5795444u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L586e85;
L586e79:steps+=4;
ST(u32,4,(8u+r2),r0,5795449u);
ST(u32,4,(8u+r0),r1,5795452u);
ST(u32,4,(4u+r1),r0,5795455u);
{pc=LD(u32,4,r4,5795458u);r4+=8;goto out;}
L586e85:steps+=4;
ST(u32,4,(0u+r2),r0,5795461u);
ST(u32,4,(8u+r0),r1,5795463u);
ST(u32,4,(4u+r1),r0,5795466u);
{pc=LD(u32,4,r4,5795469u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5795472u:goto L586e90;
case 5795503u:goto L586eaf;
case 5795512u:goto L586eb8;
default:goto out_flags;}
L586e90:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5795472u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5795481u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5795484u);
r1=LD(u32,4,(0u+r0),5795487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5795489u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5795490u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5795491u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5795492u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5795497u);r4=p;}
{u32 t=5816608u,p=r4-4;ST(u32,4,p,5795503u,5795498u);r4=p;pc=t;goto out;}
L586eaf:steps+=3;
r1=LD(u32,4,(4u+r7),5795503u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5795506u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5795512u,5795507u);r4=p;pc=t;goto out;}
L586eb8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5795517u);
ST(u32,4,(8u+r7),r0,5795520u);
{u32 x=LD(u32,4,r4,5795523u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5795526u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5795527u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5795600u:goto L586f10;
case 5795650u:goto L586f42;
case 5795674u:goto L586f5a;
case 5795684u:goto L586f64;
case 5795689u:goto L586f69;
default:goto out_flags;}
L586f10:steps+=8;
r2=LD(u32,4,(0u+r1),5795600u);
ST(u32,4,(0u+r0),r2,5795602u);
r1=LD(u32,4,(4u+r1),5795604u);
r2=LD(u32,4,(4u+r4),5795607u);
ST(u32,4,(4u+r0),r1,5795611u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5795614u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5795616u);
{pc=LD(u32,4,r4,5795619u);r4+=8;goto out;}
L586f42:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5795652u);
{pc=LD(u32,4,r4,5795654u);r4+=4;goto out;}
L586f5a:steps+=4;
r0=LD(u32,4,(0u+r6),5795674u);
r1=LD(u32,4,(4u+r6),5795676u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5795679u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L586f69;
L586f64:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5795689u,5795684u);r4=p;pc=t;goto out;}
L586f69:steps+=3;
r0=LD(u32,4,(4u+r6),5795689u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5795695u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5795728u:goto L586f90;
default:goto out_flags;}
L586f90:steps+=2;
r0=LD(u32,4,(4u+r0),5795728u);
{pc=LD(u32,4,r4,5795731u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5795760u:goto L586fb0;
default:goto out_flags;}
L586fb0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5795763u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5795776u:goto L586fc0;
case 5795793u:goto L586fd1;
case 5795804u:goto L586fdc;
default:goto out_flags;}
L586fc0:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5795776u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5795777u);r4=p;}
r7=LD(u32,4,(20u+r4),5795778u);
r1=LD(u32,4,(4u+r7),5795782u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5795785u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5795786u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5795787u);r4=p;}
{u32 t=5817264u,p=r4-4;ST(u32,4,p,5795793u,5795788u);r4=p;pc=t;goto out;}
L586fd1:steps+=3;
r1=LD(u32,4,(12u+r4),5795793u);
r6=r0;
{u32 t=5817424u,p=r4-4;ST(u32,4,p,5795804u,5795799u);r4=p;pc=t;goto out;}
L586fdc:steps+=6;
ST(u32,4,(4u+r7),r6,5795804u);
r2=LD(u32,4,(4u+r6),5795807u);
{u32 x=LD(u32,4,r4,5795810u);r4+=4;r7=x;}
ST(u32,4,(0u+r2),r6,5795811u);
{u32 x=LD(u32,4,r4,5795813u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5795814u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f586ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5795824u:goto L586ff0;
case 5795834u:goto L586ffa;
case 5795838u:goto L586ffe;
case 5795840u:goto L587000;
case 5795847u:goto L587007;
case 5795849u:goto L587009;
case 5795930u:goto L58705a;
case 5795935u:goto L58705f;
case 5795970u:goto L587082;
default:goto out_flags;}
L586ff0:steps+=2;
r1=1u;
{u32 t=5846448u,p=r4-4;ST(u32,4,p,5795834u,5795829u);r4=p;pc=t;goto out;}
L586ffa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L587000;
L586ffe:steps+=1;
ST(u32,4,(0u+r0),r0,5795838u);
L587000:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L587009;
L587007:steps+=1;
ST(u32,4,(0u+r1),r0,5795847u);
L587009:steps+=1;
{pc=LD(u32,4,r4,5795849u);r4+=4;goto out;}
L58705a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5795935u,5795930u);r4=p;pc=t;goto out;}
L58705f:steps+=6;
r0=LD(u32,4,(4u+r7),5795935u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5795940u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5795948u);r4+=4;goto out;}
L587082:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5795972u);
{pc=LD(u32,4,r4,5795974u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f587090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5795984u:goto L587090;
default:goto out_flags;}
L587090:steps+=2;
ST(u32,4,(0u+r0),0u,5795984u);
{pc=LD(u32,4,r4,5795990u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5870a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5796000u:goto L5870a0;
default:goto out_flags;}
L5870a0:steps+=2;
ST(u32,4,(0u+r0),0u,5796000u);
{pc=LD(u32,4,r4,5796006u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5870b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5796016u:goto L5870b0;
default:goto out_flags;}
L5870b0:steps+=2;
ST(u32,4,(0u+r0),0u,5796016u);
{pc=LD(u32,4,r4,5796022u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5870c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5796032u:goto L5870c0;
default:goto out_flags;}
L5870c0:steps+=2;
ST(u32,4,(0u+r0),0u,5796032u);
{pc=LD(u32,4,r4,5796038u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5870d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5796048u:goto L5870d0;
default:goto out_flags;}
L5870d0:steps+=2;
ST(u32,4,(0u+r0),0u,5796048u);
{pc=LD(u32,4,r4,5796054u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f587110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5796112u:goto L587110;
case 5796126u:goto L58711e;
case 5796135u:goto L587127;
case 5796140u:goto L58712c;
case 5796153u:goto L587139;
case 5796155u:goto L58713b;
case 5796165u:goto L587145;
case 5796170u:goto L58714a;
case 5796178u:goto L587152;
case 5796192u:goto L587160;
case 5796197u:goto L587165;
case 5796204u:goto L58716c;
case 5796216u:goto L587178;
case 5796218u:goto L58717a;
case 5796224u:goto L587180;
case 5796235u:goto L58718b;
case 5796239u:goto L58718f;
case 5796243u:goto L587193;
case 5796251u:goto L58719b;
case 5796265u:goto L5871a9;
case 5796279u:goto L5871b7;
case 5796281u:goto L5871b9;
case 5796286u:goto L5871be;
case 5796288u:goto L5871c0;
case 5796312u:goto L5871d8;
case 5796323u:goto L5871e3;
case 5796331u:goto L5871eb;
case 5796333u:goto L5871ed;
case 5796348u:goto L5871fc;
case 5796353u:goto L587201;
case 5796355u:goto L587203;
case 5796360u:goto L587208;
case 5796365u:goto L58720d;
case 5796367u:goto L58720f;
case 5796386u:goto L587222;
case 5796388u:goto L587224;
case 5796394u:goto L58722a;
case 5796399u:goto L58722f;
case 5796402u:goto L587232;
case 5796413u:goto L58723d;
case 5796418u:goto L587242;
case 5796420u:goto L587244;
case 5796439u:goto L587257;
case 5796455u:goto L587267;
case 5796458u:goto L58726a;
case 5796462u:goto L58726e;
default:goto out_flags;}
L587110:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5796112u);r4=p;}
{u32 x=LD(u32,4,(20u+r6),5796113u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5796116u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5796117u);r4=p;}
r5=LD(u32,4,(20u+r4),5796118u);
r3=r0;
if(cf)goto L587127;
L58711e:steps+=3;
r0=LD(u32,4,(16u+r4),5796126u);
{u32 x=LD(u32,4,(20u+r0),5796130u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58712c;
L587127:steps+=1;
{u32 t=7470338u,p=r4-4;ST(u32,4,p,5796140u,5796135u);r4=p;pc=t;goto out;}
L58712c:steps+=5;
r1=LD(u32,4,(16u+r4),5796140u);
r0=LD(u32,4,(20u+r1),5796144u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58713b;
L587139:steps+=1;
r3=r0;
L58713b:steps+=4;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(20u+r6),5796158u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L58714a;
L587145:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,5796170u,5796165u);r4=p;pc=t;goto out;}
L58714a:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L58726e;
L587152:steps+=5;
r5=LD(u32,4,(20u+r6),5796178u);
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r5,5796186u);
if((cf|zf))goto L587165;
L587160:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,5796197u,5796192u);r4=p;pc=t;goto out;}
L587165:steps+=3;
r0=LD(u32,4,(24u+r6),5796197u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58718f;
L58716c:steps+=5;
r0=LD(u32,4,(20u+r6),5796204u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5796207u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5796208u);r4=p;}
r1=r6;
{u32 t=4202416u,p=r4-4;ST(u32,4,p,5796216u,5796211u);r4=p;pc=t;goto out;}
L587178:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L58717a:steps+=1;
if((cf|zf))goto L58726e;
L587180:steps+=4;
r0=LD(u32,4,(24u+r6),5796224u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4u+r6);
if(cf)goto L5871b7;
L58718b:steps+=2;
r2=LD(u32,4,(0u+r1),5796235u);
goto L5871b9;
L58718f:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5796218u;goto out_flags;}goto L58717a;}
L587193:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r5,5796246u);
if(cf)goto L5871a9;
L58719b:steps+=7;
r0=LD(u32,4,(4u+r6),5796251u);
{u32 x=LD(u32,4,r4,5796254u);r4+=4;r5=x;}
ST(u8,1,(0u+r0),0u,5796255u);
r0=r6;
{u32 x=LD(u32,4,r4,5796260u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5796261u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5796262u);r4+=12;goto out;}
L5871a9:steps+=7;
r0=(4u+r6);
{u32 x=LD(u32,4,r4,5796268u);r4+=4;r5=x;}
ST(u8,1,(0u+r0),0u,5796269u);
r0=r6;
{u32 x=LD(u32,4,r4,5796274u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5796275u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5796276u);r4+=12;goto out;}
L5871b7:steps+=1;
r2=r1;
L5871b9:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5871c0;
L5871be:steps+=1;
r1=LD(u32,4,(0u+r1),5796286u);
L5871c0:steps+=12;
r5=LD(u32,4,(20u+r6),5796288u);
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5796293u);r4=p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5796298u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5796303u);r4=p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5796306u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5796312u,5796307u);r4=p;pc=t;goto out;}
L5871d8:steps+=4;
r0=LD(u32,4,(32u+r4),5796312u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L587224;
L5871e3:steps+=3;
r0=LD(u32,4,(20u+r4),5796323u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5871ed;
L5871eb:steps+=1;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5871ed:steps+=5;
ST(u32,4,(16u+r4),r0,5796333u);
r0=LD(u32,4,(24u+r6),5796337u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(4u+r6);
if(cf)goto L587201;
L5871fc:steps+=2;
r2=LD(u32,4,(0u+r5),5796348u);
goto L587203;
L587201:steps+=1;
r2=r5;
L587203:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L58720d;
L587208:steps+=2;
r1=LD(u32,4,(0u+r5),5796360u);
goto L58720f;
L58720d:steps+=1;
r1=r5;
L58720f:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5796367u);r4=p;}
r3=LD(u32,4,(20u+r4),5796368u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5796374u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5796377u);r4=p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5796380u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5796386u,5796381u);r4=p;pc=t;goto out;}
L587222:steps+=1;
goto L587257;
L587224:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5796388u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L58722f;
L58722a:steps+=2;
r2=LD(u32,4,(4u+r0),5796394u);
goto L587232;
L58722f:steps+=1;
r2=(4u+r0);
L587232:steps+=4;
r0=LD(u32,4,(24u+r6),5796402u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(4u+r6);
if(cf)goto L587242;
L58723d:steps+=2;
r1=LD(u32,4,(0u+r5),5796413u);
goto L587244;
L587242:steps+=1;
r1=r5;
L587244:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5796420u);r4=p;}
r3=LD(u32,4,(24u+r4),5796421u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5796427u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5796430u);r4=p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5796433u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,5796439u,5796434u);r4=p;pc=t;goto out;}
L587257:steps+=5;
r0=LD(u32,4,(24u+r4),5796439u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),5796446u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r0,5796450u);
if(cf)goto L58726a;
L587267:steps+=1;
r5=LD(u32,4,(0u+r5),5796455u);
L58726a:steps+=1;
ST(u8,1,(0u+r0+(r5<<0)),0u,5796458u);
L58726e:steps+=5;
{u32 x=LD(u32,4,r4,5796462u);r4+=4;r5=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5796465u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5796466u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5796467u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f587280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5796480u:goto L587280;
case 5796502u:goto L587296;
case 5796506u:goto L58729a;
case 5796508u:goto L58729c;
case 5796512u:goto L5872a0;
case 5796517u:goto L5872a5;
case 5796521u:goto L5872a9;
case 5796523u:goto L5872ab;
case 5796533u:goto L5872b5;
case 5796538u:goto L5872ba;
case 5796540u:goto L5872bc;
case 5796554u:goto L5872ca;
case 5796560u:goto L5872d0;
case 5796572u:goto L5872dc;
case 5796579u:goto L5872e3;
case 5796584u:goto L5872e8;
case 5796588u:goto L5872ec;
case 5796601u:goto L5872f9;
case 5796606u:goto L5872fe;
case 5796613u:goto L587305;
case 5796625u:goto L587311;
case 5796627u:goto L587313;
case 5796629u:goto L587315;
case 5796637u:goto L58731d;
case 5796641u:goto L587321;
case 5796645u:goto L587325;
case 5796653u:goto L58732d;
case 5796655u:goto L58732f;
case 5796668u:goto L58733c;
case 5796670u:goto L58733e;
case 5796695u:goto L587357;
case 5796707u:goto L587363;
case 5796709u:goto L587365;
case 5796715u:goto L58736b;
default:goto out_flags;}
L587280:steps+=9;
r2=LD(u32,4,(24u+r6),5796480u);
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),5796486u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5796490u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5796491u);r4=p;}
r5=LD(u32,4,(16u+r4),5796492u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5796496u);r4=p;}
r3=(4u+r6);
if(cf)goto L58729a;
L587296:steps+=2;
r1=LD(u32,4,(0u+r3),5796502u);
goto L58729c;
L58729a:steps+=1;
r1=r3;
L58729c:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5872d0;
L5872a0:steps+=2;
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5872a9;
L5872a5:steps+=2;
r1=LD(u32,4,(0u+r3),5796517u);
goto L5872ab;
L5872a9:steps+=1;
r1=r3;
L5872ab:steps+=4;
r7=LD(u32,4,(20u+r6),5796523u);
r1=(0u+r1+(r7<<1));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5872d0;
L5872b5:steps+=2;
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5872bc;
L5872ba:steps+=1;
r3=LD(u32,4,(0u+r3),5796538u);
L5872bc:steps+=7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5796542u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5796545u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5796546u);r4=p;}
r1=r6;
{u32 t=5818608u,p=r4-4;ST(u32,4,p,5796554u,5796549u);r4=p;pc=t;goto out;}
L5872ca:steps+=4;
{u32 x=LD(u32,4,r4,5796554u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5796555u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5796556u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5796557u);r4+=12;goto out;}
L5872d0:steps+=5;
r0=LD(u32,4,(20u+r6),5796560u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5872e3;
L5872dc:steps+=3;
r1=(0u+r0+(r5<<0));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5872e8;
L5872e3:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,5796584u,5796579u);r4=p;pc=t;goto out;}
L5872e8:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L58736b;
L5872ec:steps+=4;
r7=LD(u32,4,(20u+r6),5796588u);
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(2147483646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5872fe;
L5872f9:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,5796606u,5796601u);r4=p;pc=t;goto out;}
L5872fe:steps+=3;
r0=LD(u32,4,(24u+r6),5796606u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L587321;
L587305:steps+=5;
r2=LD(u32,4,(20u+r6),5796613u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5796616u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5796617u);r4=p;}
r1=r6;
{u32 t=5342864u,p=r4-4;ST(u32,4,p,5796625u,5796620u);r4=p;pc=t;goto out;}
L587311:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L587313:steps+=1;
if((cf|zf))goto L58736b;
L587315:steps+=3;
r0=LD(u32,4,(24u+r6),5796629u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L58733c;
L58731d:steps+=2;
r2=LD(u32,4,(0u+r3),5796637u);
goto L58733e;
L587321:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5796627u;goto out_flags;}goto L587313;}
L587325:steps+=3;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5796648u);
if(cf)goto L58732f;
L58732d:steps+=1;
r3=LD(u32,4,(0u+r3),5796653u);
L58732f:steps+=6;
{u32 x=LD(u32,4,r4,5796655u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5796656u);r4+=4;r5=x;}
ST(u16,2,(0u+r3),0u,5796657u);
r0=r6;
{u32 x=LD(u32,4,r4,5796664u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5796665u);r4+=12;goto out;}
L58733c:steps+=1;
r2=r3;
L58733e:steps+=11;
r1=LD(u32,4,(20u+r6),5796670u);
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5796675u);r4=p;}
r5=LD(u32,4,(20u+r4),5796676u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5796684u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5796685u);r4=p;}
r0=(0u+r2+(r1<<1));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5796689u);r4=p;}
{u32 t=7555367u,p=r4-4;ST(u32,4,p,5796695u,5796690u);r4=p;pc=t;goto out;}
L587357:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),5796698u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5796702u);
if(cf)goto L587365;
L587363:steps+=1;
r3=LD(u32,4,(0u+r3),5796707u);
L587365:steps+=1;
ST(u16,2,(0u+r3+(r7<<1)),0u,5796709u);
L58736b:steps+=5;
{u32 x=LD(u32,4,r4,5796715u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5796716u);r4+=4;r5=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5796719u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5796720u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f587380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5796736u:goto L587380;
case 5796747u:goto L58738b;
case 5796753u:goto L587391;
case 5796772u:goto L5873a4;
case 5796791u:goto L5873b7;
case 5796797u:goto L5873bd;
case 5796802u:goto L5873c2;
case 5796805u:goto L5873c5;
case 5796817u:goto L5873d1;
case 5796841u:goto L5873e9;
default:goto out_flags;}
L587380:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r4),5796738u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5873b7;
L58738b:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5796747u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5873a4;
L587391:steps+=5;
r0=LD(u32,4,(4u+r0),5796753u);
r1=LD(u32,4,(4u+r4),5796756u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(12u+r4),5796760u)))<<0)&65535u);
ST(u16,2,(0u+r0+(r1<<1)),((r2>>0)&65535u),5796765u);
{pc=LD(u32,4,r4,5796769u);r4+=16;goto out;}
L5873a4:steps+=5;
r1=LD(u32,4,(4u+r4),5796772u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(12u+r4),5796776u)))<<0)&65535u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r0+(r1<<1)),((r2>>0)&65535u),5796784u);
{pc=LD(u32,4,r4,5796788u);r4+=16;goto out;}
L5873b7:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5796791u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5873c2;
L5873bd:steps+=2;
r0=LD(u32,4,(4u+r0),5796797u);
goto L5873c5;
L5873c2:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5873c5:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r4),5796807u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5796811u);r4=p;}
r7=(0u+r0+(r2<<1));
if((cf|zf))goto L5873e9;
L5873d1:steps+=9;
r0=LD(u32,4,(16u+r4),5796817u);
r2=(r2&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(r2&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5796834u;if(X->exec(X->cpu,33,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 5796834u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5796838u;if(X->exec(X->cpu,89,67937792688128ull,38654705664ull,0ull)){X->fault=3;*X->steps=steps;return 5796838u;}LOAD_REGS;LOAD_FLAGS;
L5873e9:steps+=2;
{u32 x=LD(u32,4,r4,5796841u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5796842u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5873f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5796848u:goto L5873f0;
case 5796863u:goto L5873ff;
case 5796867u:goto L587403;
case 5796872u:goto L587408;
case 5796880u:goto L587410;
case 5796885u:goto L587415;
case 5796888u:goto L587418;
case 5796904u:goto L587428;
case 5796910u:goto L58742e;
case 5796915u:goto L587433;
case 5796918u:goto L587436;
case 5796922u:goto L58743a;
case 5796927u:goto L58743f;
default:goto out_flags;}
L5873f0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5796848u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5796851u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5796856u);r4=p;}
r7=LD(u32,4,(12u+r4),5796857u);
if(zf)goto L58743f;
L5873ff:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L587408;
L587403:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5796872u,5796867u);r4=p;pc=t;goto out;}
L587408:steps+=3;
r0=LD(u32,4,(0u+r6),5796872u);
{u32 x=LD(u32,4,(24u+r0),5796874u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L587415;
L587410:steps+=2;
r2=LD(u32,4,(4u+r0),5796880u);
goto L587418;
L587415:steps+=1;
r2=(4u+r0);
L587418:steps+=8;
r1=LD(u32,4,(4u+r6),5796888u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5796891u);r4=p;}
r5=LD(u32,4,(20u+r0),5796892u);
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5796901u);r4+=4;r5=x;}
if(!(cf|zf))goto L58743a;
L587428:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5796904u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L587433;
L58742e:steps+=2;
r0=LD(u32,4,(4u+r0),5796910u);
goto L587436;
L587433:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L587436:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58743f;
L58743a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5796927u,5796922u);r4=p;pc=t;goto out;}
L58743f:steps+=5;
{u32 x=LD(u32,4,(4u+r6),5796927u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5796927u);}
{u32 x=LD(u32,4,r4,5796930u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5796933u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5796934u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f587450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5796944u:goto L587450;
case 5796967u:goto L587467;
case 5796971u:goto L58746b;
case 5796982u:goto L587476;
case 5796986u:goto L58747a;
case 5796988u:goto L58747c;
case 5796992u:goto L587480;
case 5796997u:goto L587485;
case 5796999u:goto L587487;
case 5797009u:goto L587491;
case 5797014u:goto L587496;
default:goto out_flags;}
L587450:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5796944u);r4=p;}
r3=LD(u32,4,(8u+r4),5796945u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5796949u);r4=p;}
r6=LD(u32,4,(16u+r4),5796950u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5796956u);r4=p;}
r7=r1;
ST(u32,4,(0u+r7),0u,5796959u);
if(zf)goto L587491;
L587467:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L587491;
L58746b:steps+=4;
r2=LD(u32,4,(24u+r6),5796971u);
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(cf)goto L58747a;
L587476:steps+=2;
r1=LD(u32,4,(0u+r0),5796982u);
goto L58747c;
L58747a:steps+=1;
r1=r0;
L58747c:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L587491;
L587480:steps+=2;
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L587487;
L587485:steps+=1;
r0=LD(u32,4,(0u+r0),5796997u);
L587487:steps+=4;
r1=LD(u32,4,(20u+r6),5796999u);
r2=(0u+r0+(r1<<1));
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L587496;
L587491:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5797014u,5797009u);r4=p;pc=t;goto out;}
L587496:steps+=7;
ST(u32,4,(0u+r7),r6,5797014u);
ST(u32,4,(4u+r7),r3,5797016u);
r0=r7;
{u32 x=LD(u32,4,r4,5797021u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5797022u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5797023u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5797024u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5874b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5797040u:goto L5874b0;
case 5797050u:goto L5874ba;
case 5797054u:goto L5874be;
case 5797060u:goto L5874c4;
case 5797067u:goto L5874cb;
case 5797073u:goto L5874d1;
case 5797080u:goto L5874d8;
case 5797090u:goto L5874e2;
default:goto out_flags;}
L5874b0:steps+=2;
r1=1u;
{u32 t=5844848u,p=r4-4;ST(u32,4,p,5797050u,5797045u);r4=p;pc=t;goto out;}
L5874ba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5874c4;
L5874be:steps+=2;
r1=LD(u32,4,(4u+r4),5797054u);
ST(u32,4,(0u+r0),r1,5797058u);
L5874c4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5874d1;
L5874cb:steps+=2;
r2=LD(u32,4,(8u+r4),5797067u);
ST(u32,4,(0u+r1),r2,5797071u);
L5874d1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5874e2;
L5874d8:steps+=4;
r2=LD(u32,4,(0u+r6),5797080u);
ST(u32,4,(0u+r1),r2,5797082u);
r2=LD(u32,4,(4u+r6),5797084u);
ST(u32,4,(4u+r1),r2,5797087u);
L5874e2:steps+=1;
{pc=LD(u32,4,r4,5797090u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5874f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5797104u:goto L5874f0;
case 5797154u:goto L587522;
case 5797191u:goto L587547;
case 5797213u:goto L58755d;
case 5797236u:goto L587574;
default:goto out_flags;}
L5874f0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5797104u);r4=p;}
{u32 x=7820536u,p=r4-4;ST(u32,4,p,x,5797106u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5797111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5797117u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5797121u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5797128u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5797133u);
r0=LD(u32,4,(8u+r1),5797139u);
r2=536870911u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L587574;
L587522:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5797154u);r4=p;}
{u32 x=8044872u,p=r4-4;ST(u32,4,p,x,5797156u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5797165u);
ST(u32,4,(32u+r4),0u,5797173u);
ST(u8,1,(16u+r4),0u,5797181u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5797191u,5797186u);r4=p;pc=t;goto out;}
L587547:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5797195u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5797200u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5797213u,5797208u);r4=p;pc=t;goto out;}
L58755d:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5797213u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5797222u);r4=p;}
ST(u32,4,(40u+r4),7964372u,5797223u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5797236u,5797231u);r4=p;pc=t;goto out;}
L587574:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5797239u);
r1=LD(u32,4,(72u+r4),5797242u);
ST(u32,4,(0u+X->fs),r1,5797246u);
{u32 x=LD(u32,4,r4,5797253u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5797257u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5875b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5797296u:goto L5875b0;
case 5797320u:goto L5875c8;
default:goto out_flags;}
L5875b0:steps+=2;
r1=1u;
{pc=5844848u;goto out_flags;}
L5875c8:steps+=1;
{pc=LD(u32,4,r4,5797320u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5875e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5797344u:goto L5875e0;
case 5797359u:goto L5875ef;
case 5797364u:goto L5875f4;
default:goto out_flags;}
L5875e0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5797344u);r4=p;}
r3=LD(u32,4,(4u+r7),5797345u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),5797348u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5797351u);
if((cf|zf))goto L5875f4;
L5875ef:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5797364u,5797359u);r4=p;pc=t;goto out;}
L5875f4:steps+=5;
ST(u32,4,(4u+r6),r3,5797364u);
ST(u32,4,(0u+r6),r7,5797367u);
r0=r6;
{u32 x=LD(u32,4,r4,5797371u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5797372u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f587600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5797376u:goto L587600;
default:goto out_flags;}
L587600:steps+=2;
r0=2147483647u;
{pc=LD(u32,4,r4,5797381u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f587610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5797392u:goto L587610;
case 5797407u:goto L58761f;
case 5797413u:goto L587625;
case 5797418u:goto L58762a;
case 5797430u:goto L587636;
case 5797447u:goto L587647;
case 5797456u:goto L587650;
case 5797459u:goto L587653;
case 5797466u:goto L58765a;
default:goto out_flags;}
L587610:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5797392u);r4=p;}
r5=LD(u32,4,(8u+r4),5797393u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5797397u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5797398u);r4=p;}
r7=LD(u32,4,(20u+r4),5797399u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L587625;
L58761f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),5797407u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58762a;
L587625:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5797418u,5797413u);r4=p;pc=t;goto out;}
L58762a:steps+=4;
r6=LD(u32,4,(24u+r4),5797418u);
r2=LD(u32,4,(32u+r4),5797422u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58765a;
L587636:steps+=7;
r0=LD(u32,4,(8u+r3),5797430u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r0+(r0<<0));
r7=(0u+r1+(r6<<0));
if(((sf^of)|zf))goto L587653;
L587647:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5797447u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5797448u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5797449u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5797450u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5797456u,5797451u);r4=p;pc=t;goto out;}
L587650:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L587653:steps+=2;
ST(u32,4,(8u+r3),r7,5797459u);
r7=LD(u32,4,(20u+r4),5797462u);
L58765a:steps+=7;
ST(u32,4,(0u+r5),r7,5797466u);
{u32 x=LD(u32,4,r4,5797469u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,5797470u);
{u32 x=LD(u32,4,r4,5797473u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5797476u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5797477u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f587670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5797488u:goto L587670;
case 5797513u:goto L587689;
case 5797517u:goto L58768d;
case 5797526u:goto L587696;
case 5797534u:goto L58769e;
case 5797538u:goto L5876a2;
case 5797542u:goto L5876a6;
case 5797549u:goto L5876ad;
case 5797560u:goto L5876b8;
case 5797565u:goto L5876bd;
case 5797569u:goto L5876c1;
case 5797573u:goto L5876c5;
case 5797580u:goto L5876cc;
case 5797590u:goto L5876d6;
case 5797605u:goto L5876e5;
case 5797619u:goto L5876f3;
case 5797625u:goto L5876f9;
case 5797629u:goto L5876fd;
case 5797633u:goto L587701;
case 5797640u:goto L587708;
case 5797646u:goto L58770e;
case 5797650u:goto L587712;
case 5797654u:goto L587716;
case 5797661u:goto L58771d;
case 5797669u:goto L587725;
case 5797677u:goto L58772d;
case 5797701u:goto L587745;
case 5797710u:goto L58774e;
case 5797713u:goto L587751;
case 5797722u:goto L58775a;
case 5797735u:goto L587767;
case 5797746u:goto L587772;
case 5797749u:goto L587775;
case 5797756u:goto L58777c;
case 5797760u:goto L587780;
case 5797767u:goto L587787;
case 5797773u:goto L58778d;
case 5797779u:goto L587793;
case 5797782u:goto L587796;
case 5797809u:goto L5877b1;
case 5797833u:goto L5877c9;
case 5797845u:goto L5877d5;
case 5797865u:goto L5877e9;
case 5797881u:goto L5877f9;
case 5797888u:goto L587800;
case 5797903u:goto L58780f;
case 5797911u:goto L587817;
case 5797926u:goto L587826;
case 5797940u:goto L587834;
case 5797951u:goto L58783f;
case 5797952u:goto L587840;
case 5797967u:goto L58784f;
default:goto out_flags;}
L587670:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5797488u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5797489u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5797490u);r4=p;}
r5=LD(u32,4,(16u+r4),5797491u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5797495u);r4=p;}
r6=r1;
r1=LD(u16,2,(0u+r0),5797498u);
r0=LD(u32,4,(4u+r5),5797501u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5797506u);r4=p;}
ST(u32,4,(16u+r4),r1,5797507u);
if(!zf)goto L58768d;
L587689:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L587696;
L58768d:steps+=4;
r1=LD(u32,4,(12u+r5),5797517u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L587696:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58784f;
L58769e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5876a6;
L5876a2:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5876ad;
L5876a6:steps+=3;
r1=LD(u32,4,(8u+r5),5797542u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L5876ad:steps+=4;
r7=2147483647u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5876bd;
L5876b8:steps+=1;
{u32 t=5797984u,p=r4-4;ST(u32,4,p,5797565u,5797560u);r4=p;pc=t;goto out;}
L5876bd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5876c5;
L5876c1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5876cc;
L5876c5:steps+=3;
r1=LD(u32,4,(8u+r5),5797573u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L5876cc:steps+=3;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5877b1;
L5876d6:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=2147483647u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5876f3;
L5876e5:steps+=3;
ST(u32,4,(24u+r4),0u,5797605u);
r2=LD(u32,4,(24u+r4),5797613u);
goto L5876f9;
L5876f3:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),r2,5797621u);
L5876f9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L587701;
L5876fd:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L587708;
L587701:steps+=3;
r1=LD(u32,4,(8u+r5),5797633u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L587708:steps+=3;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L587725;
L58770e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L587716;
L587712:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L58771d;
L587716:steps+=3;
r1=LD(u32,4,(8u+r5),5797654u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L58771d:steps+=3;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,5797663u);
r2=r1;
L587725:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5797669u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5797671u);r4=p;}
{u32 t=5344000u,p=r4-4;ST(u32,4,p,5797677u,5797672u);r4=p;pc=t;goto out;}
L58772d:steps+=9;
r1=LD(u32,4,(4u+r5),5797677u);
r3=r0;
r0=LD(u32,4,(40u+r4),5797682u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r0+(r0<<0));
r7=(0u+r0+(r3<<0));
if(zf)goto L587751;
L587745:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5797701u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5797702u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5797703u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5797704u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5797710u,5797705u);r4=p;pc=t;goto out;}
L58774e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L587751:steps+=2;
r2=(16u+r4);
{u32 t=5779744u,p=r4-4;ST(u32,4,p,5797722u,5797717u);r4=p;pc=t;goto out;}
L58775a:steps+=5;
r1=LD(u32,4,(8u+r5),5797722u);
r2=LD(u32,4,(32u+r4),5797725u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L587775;
L587767:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5797737u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5797738u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5797739u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5797740u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5797746u,5797741u);r4=p;pc=t;goto out;}
L587772:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L587775:steps+=3;
r1=LD(u32,4,(4u+r5),5797749u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L587780;
L58777c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L587787;
L587780:steps+=3;
r0=LD(u32,4,(8u+r5),5797760u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L587787:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L587796;
L58778d:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5797773u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5797779u,5797774u);r4=p;pc=t;goto out;}
L587793:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L587796:steps+=12;
r2=LD(u32,4,(24u+r4),5797782u);
r0=(0u+r3+(r2<<1));
r1=(0u+r3+(r6<<1));
ST(u32,4,(12u+r5),r0,5797792u);
ST(u32,4,(8u+r5),r1,5797795u);
ST(u32,4,(4u+r5),r3,5797798u);
{u32 x=LD(u32,4,r4,5797801u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5797802u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5797803u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5797804u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5797805u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5797806u);r4+=16;goto out;}
L5877b1:steps+=9;
r7=LD(u32,4,(8u+r5),5797809u);
r3=LD(u32,4,(32u+r4),5797812u);
r2=r7;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r6+(r6<<0));
ST(u32,4,(24u+r4),r0,5797827u);
if(!cf)goto L587817;
L5877c9:steps+=4;
r1=(0u+r0+(r3<<0));
r0=r7;
r2=r3;
{u32 t=5844992u,p=r4-4;ST(u32,4,p,5797845u,5797840u);r4=p;pc=t;goto out;}
L5877d5:steps+=7;
r7=LD(u32,4,(8u+r5),5797845u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(16u+r4);
{u32 t=5779744u,p=r4-4;ST(u32,4,p,5797865u,5797860u);r4=p;pc=t;goto out;}
L5877e9:steps+=6;
r0=LD(u32,4,(24u+r4),5797865u);
{u32 x=LD(u32,4,(8u+r5),5797869u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,5797869u);}
r5=LD(u32,4,(8u+r5),5797872u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58784f;
L5877f9:steps+=1;
r4=(0u+r4);
L587800:steps+=5;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(16u+r4),5797888u)))<<0)&65535u);
ST(u16,2,(0u+r3),((r1>>0)&65535u),5797893u);
{u32 x=r3,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5797888u;goto out_flags;}goto L587800;}
L58780f:steps+=6;
{u32 x=LD(u32,4,r4,5797903u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5797904u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5797905u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5797906u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5797907u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5797908u);r4+=16;goto out;}
L587817:steps+=6;
r6=r7;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
r0=r7;
r2=r6;
{u32 t=5844992u,p=r4-4;ST(u32,4,p,5797926u,5797921u);r4=p;pc=t;goto out;}
L587826:steps+=5;
ST(u32,4,(8u+r5),r0,5797926u);
r1=r7;
r0=r6;
r7=r3;
{u32 t=5845056u,p=r4-4;ST(u32,4,p,5797940u,5797935u);r4=p;pc=t;goto out;}
L587834:steps+=4;
r2=LD(u32,4,(24u+r4),5797940u);
r0=(0u+r2+(r3<<0));
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58784f;
L58783f:steps+=1;

L587840:steps+=5;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(16u+r4),5797952u)))<<0)&65535u);
ST(u16,2,(0u+r3),((r1>>0)&65535u),5797957u);
{u32 x=r3,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5797952u;goto out_flags;}goto L587840;}
L58784f:steps+=6;
{u32 x=LD(u32,4,r4,5797967u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5797968u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5797969u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5797970u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5797971u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5797972u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f587860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5797984u:goto L587860;
case 5798062u:goto L5878ae;
case 5798084u:goto L5878c4;
case 5798107u:goto L5878db;
default:goto out_flags;}
L587860:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5797984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5797990u);r4=p;}
{u32 x=7820488u,p=r4-4;ST(u32,4,p,x,5797992u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5797997u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5798003u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5798007u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5798014u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5798019u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5798025u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,5798027u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,5798036u);
ST(u32,4,(36u+r4),0u,5798044u);
ST(u8,1,(20u+r4),0u,5798052u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5798062u,5798057u);r4=p;pc=t;goto out;}
L5878ae:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5798066u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,5798071u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5798084u,5798079u);r4=p;pc=t;goto out;}
L5878c4:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5798084u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5798093u);r4=p;}
ST(u32,4,(44u+r4),7964372u,5798094u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5798107u,5798102u);r4=p;pc=t;goto out;}
L5878db:steps+=1;
X->fpc=5798107u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5878e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5798112u:goto L5878e0;
case 5798127u:goto L5878ef;
case 5798132u:goto L5878f4;
default:goto out_flags;}
L5878e0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5798112u);r4=p;}
r3=LD(u32,4,(4u+r7),5798113u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),5798116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5798119u);
if((cf|zf))goto L5878f4;
L5878ef:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5798132u,5798127u);r4=p;pc=t;goto out;}
L5878f4:steps+=5;
ST(u32,4,(4u+r6),r3,5798132u);
ST(u32,4,(0u+r6),r7,5798135u);
r0=r6;
{u32 x=LD(u32,4,r4,5798139u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5798140u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f587900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5798144u:goto L587900;
case 5798159u:goto L58790f;
case 5798164u:goto L587914;
default:goto out_flags;}
L587900:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5798144u);r4=p;}
r3=LD(u32,4,(8u+r7),5798145u);
{u32 x=LD(u32,4,(4u+r7),5798148u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5798151u);
if((cf|zf))goto L587914;
L58790f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5798164u,5798159u);r4=p;pc=t;goto out;}
L587914:steps+=5;
ST(u32,4,(4u+r6),r3,5798164u);
ST(u32,4,(0u+r6),r7,5798167u);
r0=r6;
{u32 x=LD(u32,4,r4,5798171u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5798172u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f587920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5798176u:goto L587920;
default:goto out_flags;}
L587920:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5798179u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f587930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5798192u:goto L587930;
case 5798214u:goto L587946;
case 5798218u:goto L58794a;
case 5798223u:goto L58794f;
case 5798235u:goto L58795b;
case 5798239u:goto L58795f;
case 5798243u:goto L587963;
case 5798248u:goto L587968;
case 5798257u:goto L587971;
case 5798262u:goto L587976;
case 5798266u:goto L58797a;
case 5798270u:goto L58797e;
case 5798275u:goto L587983;
case 5798285u:goto L58798d;
case 5798298u:goto L58799a;
case 5798312u:goto L5879a8;
case 5798318u:goto L5879ae;
case 5798322u:goto L5879b2;
case 5798326u:goto L5879b6;
case 5798331u:goto L5879bb;
case 5798337u:goto L5879c1;
case 5798341u:goto L5879c5;
case 5798345u:goto L5879c9;
case 5798350u:goto L5879ce;
case 5798356u:goto L5879d4;
case 5798360u:goto L5879d8;
case 5798367u:goto L5879df;
case 5798372u:goto L5879e4;
case 5798377u:goto L5879e9;
case 5798393u:goto L5879f9;
case 5798402u:goto L587a02;
case 5798405u:goto L587a05;
case 5798419u:goto L587a13;
case 5798430u:goto L587a1e;
case 5798439u:goto L587a27;
case 5798442u:goto L587a2a;
case 5798449u:goto L587a31;
case 5798453u:goto L587a35;
case 5798458u:goto L587a3a;
case 5798464u:goto L587a40;
case 5798470u:goto L587a46;
case 5798473u:goto L587a49;
case 5798502u:goto L587a66;
case 5798517u:goto L587a75;
case 5798521u:goto L587a79;
case 5798533u:goto L587a85;
case 5798536u:goto L587a88;
case 5798555u:goto L587a9b;
case 5798571u:goto L587aab;
case 5798585u:goto L587ab9;
case 5798598u:goto L587ac6;
case 5798615u:goto L587ad7;
case 5798624u:goto L587ae0;
case 5798627u:goto L587ae3;
case 5798644u:goto L587af4;
case 5798655u:goto L587aff;
case 5798658u:goto L587b02;
case 5798665u:goto L587b09;
case 5798679u:goto L587b17;
case 5798682u:goto L587b1a;
default:goto out_flags;}
L587930:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5798195u);r4=p;}
r3=r1;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5798198u)))<<0)&255u);
r0=LD(u32,4,(4u+r3),5798200u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5798205u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5798206u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5798207u);r4=p;}
ST(u8,1,(20u+r4),((r1>>0)&255u),5798208u);
if(!zf)goto L58794a;
L587946:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L58794f;
L58794a:steps+=2;
r1=LD(u32,4,(12u+r3),5798218u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L58794f:steps+=3;
r7=LD(u32,4,(28u+r4),5798223u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L587b1a;
L58795b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L587963;
L58795f:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L587968;
L587963:steps+=2;
r2=LD(u32,4,(8u+r3),5798243u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L587968:steps+=4;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L587976;
L587971:steps+=1;
{u32 t=5798704u,p=r4-4;ST(u32,4,p,5798262u,5798257u);r4=p;pc=t;goto out;}
L587976:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58797e;
L58797a:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L587983;
L58797e:steps+=2;
r2=LD(u32,4,(8u+r3),5798270u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L587983:steps+=3;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L587a66;
L58798d:steps+=6;
r2=r1;
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5879a8;
L58799a:steps+=3;
ST(u32,4,(16u+r4),0u,5798298u);
r1=LD(u32,4,(16u+r4),5798306u);
goto L5879ae;
L5879a8:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,5798314u);
L5879ae:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5879b6;
L5879b2:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L5879bb;
L5879b6:steps+=2;
r2=LD(u32,4,(8u+r3),5798326u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5879bb:steps+=3;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5879d4;
L5879c1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5879c9;
L5879c5:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5879ce;
L5879c9:steps+=2;
r1=LD(u32,4,(8u+r3),5798345u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5879ce:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,5798352u);
L5879d4:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5879e4;
L5879d8:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5798360u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5798367u,5798362u);r4=p;pc=t;goto out;}
L5879df:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5879e9;
L5879e4:steps+=1;
{u32 t=5845184u,p=r4-4;ST(u32,4,p,5798377u,5798372u);r4=p;pc=t;goto out;}
L5879e9:steps+=6;
r1=LD(u32,4,(4u+r3),5798377u);
r5=r0;
r0=LD(u32,4,(36u+r4),5798382u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(0u+r0+(r5<<0));
if(zf)goto L587a05;
L5879f9:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5798393u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5798394u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5798395u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5798396u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5798402u,5798397u);r4=p;pc=t;goto out;}
L587a02:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L587a05:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5798405u);r4=p;}
r6=LD(u32,4,(32u+r4),5798406u);
r7=(24u+r4);
{u32 t=5780560u,p=r4-4;ST(u32,4,p,5798419u,5798414u);r4=p;pc=t;goto out;}
L587a13:steps+=4;
r1=LD(u32,4,(8u+r3),5798419u);
r2=LD(u32,4,(36u+r4),5798422u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L587a2a;
L587a1e:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5798430u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5798431u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5798432u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5798433u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5798439u,5798434u);r4=p;pc=t;goto out;}
L587a27:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L587a2a:steps+=3;
r1=LD(u32,4,(4u+r3),5798442u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L587a35;
L587a31:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L587a3a;
L587a35:steps+=2;
r0=LD(u32,4,(8u+r3),5798453u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L587a3a:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L587a49;
L587a40:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5798464u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5798470u,5798465u);r4=p;pc=t;goto out;}
L587a46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L587a49:steps+=12;
r2=LD(u32,4,(16u+r4),5798473u);
r0=(0u+r2+(r5<<0));
r1=(0u+r6+(r5<<0));
ST(u32,4,(12u+r3),r0,5798483u);
ST(u32,4,(8u+r3),r1,5798486u);
ST(u32,4,(4u+r3),r5,5798489u);
{u32 x=LD(u32,4,r4,5798492u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5798493u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5798494u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5798495u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5798499u);r4+=16;goto out;}
L587a66:steps+=6;
r6=LD(u32,4,(8u+r3),5798502u);
r5=LD(u32,4,(36u+r4),5798505u);
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L587ac6;
L587a75:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L587a88;
L587a79:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5798521u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5798522u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5798523u);r4=p;}
r2=(0u+r7+(r5<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5798527u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5798533u,5798528u);r4=p;pc=t;goto out;}
L587a85:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L587a88:steps+=7;
r0=LD(u32,4,(8u+r3),5798536u);
r6=r5;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5798545u);r4=p;}
r7=(24u+r4);
{u32 t=5780560u,p=r4-4;ST(u32,4,p,5798555u,5798550u);r4=p;pc=t;goto out;}
L587a9b:steps+=6;
r0=LD(u32,4,(28u+r4),5798555u);
{u32 x=LD(u32,4,(8u+r3),5798559u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5798559u);}
r3=LD(u32,4,(8u+r3),5798562u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L587b1a;
L587aab:steps+=6;
r0=LD(u32,4,(20u+r4),5798571u);
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5798577u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5798578u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5798579u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5798585u,5798580u);r4=p;pc=t;goto out;}
L587ab9:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5798588u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5798589u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5798590u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5798591u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5798595u);r4+=16;goto out;}
L587ac6:steps+=7;
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r0+(r6<<0));
ST(u32,4,(28u+r4),r2,5798609u);
if(zf)goto L587ae3;
L587ad7:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5798615u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5798616u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5798617u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5798618u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5798624u,5798619u);r4=p;pc=t;goto out;}
L587ae0:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L587ae3:steps+=7;
r0=LD(u32,4,(28u+r4),5798627u);
ST(u32,4,(8u+r3),r0,5798631u);
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L587b02;
L587af4:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5798644u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5798645u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5798646u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5798649u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5798655u,5798650u);r4=p;pc=t;goto out;}
L587aff:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L587b02:steps+=3;
r0=(0u+r7+(r5<<0));
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L587b1a;
L587b09:steps+=6;
r1=LD(u32,4,(20u+r4),5798665u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5798671u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5798672u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5798673u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5798679u,5798674u);r4=p;pc=t;goto out;}
L587b17:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L587b1a:steps+=6;
{u32 x=LD(u32,4,r4,5798682u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5798683u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5798684u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5798685u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5798689u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f587b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5798704u:goto L587b30;
case 5798782u:goto L587b7e;
case 5798804u:goto L587b94;
case 5798827u:goto L587bab;
case 5798863u:goto L587bcf;
default:goto out_flags;}
L587b30:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5798704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5798710u);r4=p;}
{u32 x=7820440u,p=r4-4;ST(u32,4,p,x,5798712u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5798717u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5798723u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5798727u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5798734u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5798739u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5798745u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,5798747u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,5798756u);
ST(u32,4,(36u+r4),0u,5798764u);
ST(u8,1,(20u+r4),0u,5798772u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5798782u,5798777u);r4=p;pc=t;goto out;}
L587b7e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5798786u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,5798791u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5798804u,5798799u);r4=p;pc=t;goto out;}
L587b94:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5798804u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5798813u);r4=p;}
ST(u32,4,(44u+r4),7964372u,5798814u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5798827u,5798822u);r4=p;pc=t;goto out;}
L587bab:steps+=1;
X->fpc=5798827u;X->fault=2;goto fault;
L587bcf:steps+=1;
{pc=5845184u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f587be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5798880u:goto L587be0;
default:goto out_flags;}
L587be0:steps+=2;
r0=97612893u;
{pc=LD(u32,4,r4,5798885u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f587bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5798896u:goto L587bf0;
case 5798949u:goto L587c25;
case 5798973u:goto L587c3d;
case 5799002u:goto L587c5a;
case 5799008u:goto L587c60;
case 5799030u:goto L587c76;
case 5799039u:goto L587c7f;
case 5799051u:goto L587c8b;
default:goto out_flags;}
L587bf0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5798896u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5798899u);r4=p;}
{u32 x=7855825u,p=r4-4;ST(u32,4,p,x,5798901u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5798906u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5798912u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5798916u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5798917u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5798918u);r4=p;}
r0=LD(u32,4,(8474856u),5798919u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5798926u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5798930u);
ST(u32,4,(4294967280u+r5),r4,5798936u);
r1=1u;
{u32 t=5623392u,p=r4-4;ST(u32,4,p,5798949u,5798944u);r4=p;pc=t;goto out;}
L587c25:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,5798953u);
ST(u32,4,(4294967276u+r5),r6,5798956u);
ST(u32,4,(4294967272u+r5),r6,5798959u);
ST(u32,4,(4294967268u+r5),r6,5798962u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5798967u);
if(zf)goto L587c60;
L587c3d:steps+=10;
r0=LD(u32,4,(8u+r5),5798973u);
r1=LD(u32,4,(12u+r5),5798976u);
r2=LD(u32,4,(16u+r5),5798979u);
r7=LD(u32,4,(20u+r5),5798982u);
ST(u32,4,(0u+r6),r0,5798985u);
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5798990u);r4=p;}
ST(u32,4,(4u+r6),r1,5798991u);
ST(u32,4,(8u+r6),r2,5798994u);
{u32 t=5832848u,p=r4-4;ST(u32,4,p,5799002u,5798997u);r4=p;pc=t;goto out;}
L587c5a:steps+=2;
ST(u8,1,(56u+r6),((r3>>0)&255u),5799002u);
ST(u8,1,(57u+r6),((r3>>0)&255u),5799005u);
L587c60:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5799010u);
ST(u32,4,(0u+X->fs),r1,5799013u);
{u32 x=LD(u32,4,r4,5799020u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5799021u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5799022u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5799023u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5799026u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5799027u);r4+=20;goto out;}
L587c76:steps+=3;
r1=LD(u32,4,(4294967276u+r5),5799030u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5799033u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5799039u,5799034u);r4=p;pc=t;goto out;}
L587c7f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5799044u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5799045u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5799051u,5799046u);r4=p;pc=t;goto out;}
L587c8b:steps+=1;
X->fpc=5799051u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f587c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5799056u:goto L587c90;
default:goto out_flags;}
L587c90:steps+=2;
{u32 x=r0,y=(49u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5799059u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f587cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5799088u:goto L587cb0;
default:goto out_flags;}
L587cb0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5799091u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f587cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5799104u:goto L587cc0;
default:goto out_flags;}
L587cc0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5799107u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f587cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5799120u:goto L587cd0;
default:goto out_flags;}
L587cd0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5799123u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f587ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5799136u:goto L587ce0;
default:goto out_flags;}
L587ce0:steps+=2;
r0=LD(u32,4,(8u+r0),5799136u);
{pc=LD(u32,4,r4,5799139u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f587cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5799152u:goto L587cf0;
case 5799186u:goto L587d12;
case 5799188u:goto L587d14;
case 5799197u:goto L587d1d;
case 5799199u:goto L587d1f;
case 5799207u:goto L587d27;
case 5799216u:goto L587d30;
case 5799222u:goto L587d36;
case 5799236u:goto L587d44;
case 5799243u:goto L587d4b;
case 5799246u:goto L587d4e;
case 5799260u:goto L587d5c;
case 5799286u:goto L587d76;
case 5799296u:goto L587d80;
case 5799305u:goto L587d89;
case 5799313u:goto L587d91;
case 5799322u:goto L587d9a;
case 5799324u:goto L587d9c;
case 5799332u:goto L587da4;
case 5799340u:goto L587dac;
default:goto out_flags;}
L587cf0:steps+=13;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(4u+r3),5799155u);
r0=LD(u32,4,(4u+r1),5799158u);
{u32 x=LD(u8,1,(49u+r0),5799161u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5799165u);r4=p;}
r5=LD(u32,4,(24u+r4),5799166u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5799170u);r4=p;}
r6=LD(u32,4,(32u+r4),5799171u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5799175u);r4=p;}
r7=r1;
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),5799180u);
if(!zf)goto L587d36;
L587d12:steps+=1;
r2=LD(u32,4,(0u+r6),5799186u);
L587d14:steps+=4;
r1=LD(u32,4,(12u+r0),5799188u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(!(cf|zf))goto L587d76;
L587d1d:steps+=1;
if(cf)goto L587d27;
L587d1f:steps+=3;
r1=LD(u32,4,(4u+r6),5799199u);
{u32 x=r1,y=(LD(u32,4,(16u+r0),5799202u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L587d76;
L587d27:steps+=3;
r0=LD(u32,4,(8u+r0),5799207u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(32u+r4),((r1>>0)&255u),5799212u);
L587d30:steps+=2;
{u32 x=LD(u8,1,(49u+r0),5799216u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5799188u;goto out_flags;}goto L587d14;}
L587d36:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,5799226u);
ST(u32,4,(16u+r4),r3,5799230u);
if(zf)goto L587d91;
L587d44:steps+=3;
r2=LD(u32,4,(4u+r3),5799236u);
{u32 x=r7,y=(LD(u32,4,(0u+r2),5799239u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L587d80;
L587d4b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5799243u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5799244u);r4=p;}
L587d4e:steps+=5;
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5799252u);r4=p;}
r7=r3;
{u32 t=5799632u,p=r4-4;ST(u32,4,p,5799260u,5799255u);r4=p;pc=t;goto out;}
L587d5c:steps+=11;
r1=LD(u32,4,(0u+r0),5799260u);
r2=LD(u32,4,(4u+r0),5799262u);
ST(u32,4,(4u+r5),r2,5799265u);
ST(u8,1,(8u+r5),1u,5799268u);
ST(u32,4,(0u+r5),r1,5799272u);
r0=r5;
{u32 x=LD(u32,4,r4,5799277u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5799278u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5799279u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5799283u);r4+=12;goto out;}
L587d76:steps+=4;
r0=LD(u32,4,(0u+r0),5799286u);
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),5799290u);
{if(steps>=X->end){pc=5799216u;goto out_flags;}goto L587d30;}
L587d80:steps+=2;
r6=(16u+r4);
{u32 t=5801408u,p=r4-4;ST(u32,4,p,5799305u,5799300u);r4=p;pc=t;goto out;}
L587d89:steps+=2;
r0=LD(u32,4,(20u+r4),5799305u);
r6=LD(u32,4,(36u+r4),5799309u);
L587d91:steps+=4;
r1=LD(u32,4,(12u+r0),5799313u);
r2=LD(u32,4,(0u+r6),5799316u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L587da4;
L587d9a:steps+=1;
if(cf)goto L587dac;
L587d9c:steps+=3;
r1=LD(u32,4,(16u+r0),5799324u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),5799327u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L587dac;
L587da4:steps+=4;
r2=LD(u32,4,(32u+r4),5799332u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5799336u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5799337u);r4=p;}
{if(steps>=X->end){pc=5799246u;goto out_flags;}goto L587d4e;}
L587dac:steps+=10;
r1=LD(u32,4,(16u+r4),5799340u);
{u32 x=LD(u32,4,r4,5799344u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5799345u);
{u32 x=LD(u32,4,r4,5799348u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,5799349u);
ST(u32,4,(0u+r5),r1,5799353u);
r0=r5;
{u32 x=LD(u32,4,r4,5799358u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5799362u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f587dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5799376u:goto L587dd0;
case 5799395u:goto L587de3;
case 5799399u:goto L587de7;
case 5799404u:goto L587dec;
case 5799412u:goto L587df4;
case 5799423u:goto L587dff;
case 5799427u:goto L587e03;
case 5799432u:goto L587e08;
case 5799438u:goto L587e0e;
case 5799452u:goto L587e1c;
case 5799504u:goto L587e50;
case 5799508u:goto L587e54;
case 5799514u:goto L587e5a;
case 5799519u:goto L587e5f;
case 5799525u:goto L587e65;
case 5799534u:goto L587e6e;
case 5799547u:goto L587e7b;
case 5799557u:goto L587e85;
default:goto out_flags;}
L587dd0:steps+=9;
r0=LD(u32,4,(4u+r7),5799376u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5799382u);r4=p;}
r3=LD(u32,4,(24u+r4),5799383u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5799389u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5799390u);r4=p;}
r6=LD(u32,4,(0u+r0),5799391u);
if(zf)goto L587de7;
L587de3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L587dec;
L587de7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5799404u,5799399u);r4=p;pc=t;goto out;}
L587dec:steps+=3;
r5=LD(u32,4,(36u+r4),5799404u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L587e50;
L587df4:steps+=4;
r0=LD(u32,4,(40u+r4),5799412u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5799418u);
if(zf)goto L587e03;
L587dff:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L587e08;
L587e03:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5799432u,5799427u);r4=p;pc=t;goto out;}
L587e08:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5799432u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L587e50;
L587e0e:steps+=5;
r1=LD(u32,4,(4u+r7),5799438u);
r2=LD(u32,4,(4u+r1),5799441u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5799444u);r4=p;}
r1=r7;
{u32 t=5833168u,p=r4-4;ST(u32,4,p,5799452u,5799447u);r4=p;pc=t;goto out;}
L587e1c:steps+=17;
r0=LD(u32,4,(4u+r7),5799452u);
ST(u32,4,(4u+r0),r0,5799455u);
r0=LD(u32,4,(4u+r7),5799458u);
ST(u32,4,(8u+r7),0u,5799461u);
ST(u32,4,(0u+r0),r0,5799468u);
r0=LD(u32,4,(4u+r7),5799470u);
ST(u32,4,(8u+r0),r0,5799473u);
r0=LD(u32,4,(4u+r7),5799476u);
r1=LD(u32,4,(0u+r0),5799479u);
r0=LD(u32,4,(28u+r4),5799481u);
ST(u32,4,(4u+r0),r1,5799485u);
ST(u32,4,(0u+r0),r7,5799488u);
{u32 x=LD(u32,4,r4,5799490u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5799491u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5799492u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5799496u);r4+=24;goto out;}
L587e50:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L587e5a;
L587e54:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5799508u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L587e5f;
L587e5a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5799519u,5799514u);r4=p;pc=t;goto out;}
L587e5f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5799519u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L587e85;
L587e65:steps+=2;
r6=(32u+r4);
{u32 t=5833648u,p=r4-4;ST(u32,4,p,5799534u,5799529u);r4=p;pc=t;goto out;}
L587e6e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5799534u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5799535u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5799540u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5799541u);r4=p;}
{u32 t=5819008u,p=r4-4;ST(u32,4,p,5799547u,5799542u);r4=p;pc=t;goto out;}
L587e7b:steps+=3;
r5=LD(u32,4,(36u+r4),5799547u);
r3=LD(u32,4,(32u+r4),5799551u);
{if(steps>=X->end){pc=5799504u;goto out_flags;}goto L587e50;}
L587e85:steps+=8;
r0=LD(u32,4,(28u+r4),5799557u);
{u32 x=LD(u32,4,r4,5799561u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5799562u);
{u32 x=LD(u32,4,r4,5799565u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5799566u);
{u32 x=LD(u32,4,r4,5799568u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5799572u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f587ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5799632u:goto L587ed0;
case 5799681u:goto L587f01;
case 5799716u:goto L587f24;
case 5799734u:goto L587f36;
case 5799757u:goto L587f4d;
case 5799772u:goto L587f5c;
case 5799789u:goto L587f6d;
case 5799802u:goto L587f7a;
case 5799809u:goto L587f81;
case 5799818u:goto L587f8a;
case 5799822u:goto L587f8e;
case 5799833u:goto L587f99;
case 5799836u:goto L587f9c;
case 5799854u:goto L587fae;
case 5799856u:goto L587fb0;
case 5799865u:goto L587fb9;
case 5799874u:goto L587fc2;
case 5799896u:goto L587fd8;
case 5799901u:goto L587fdd;
case 5799909u:goto L587fe5;
case 5799937u:goto L588001;
case 5799939u:goto L588003;
case 5799947u:goto L58800b;
case 5799969u:goto L588021;
case 5799973u:goto L588025;
case 5799981u:goto L58802d;
case 5800009u:goto L588049;
case 5800025u:goto L588059;
default:goto out_flags;}
L587ed0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5799632u);r4=p;}
{u32 x=7820392u,p=r4-4;ST(u32,4,p,x,5799634u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5799639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5799645u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5799649u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5799650u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5799651u);r4=p;}
r0=LD(u32,4,(8474856u),5799652u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5799659u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5799664u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5799672u),y=(119304646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L587f4d;
L587f01:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5799681u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5799685u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5799694u);
ST(u32,4,(48u+r4),r6,5799702u);
ST(u8,1,(32u+r4),0u,5799706u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5799716u,5799711u);r4=p;pc=t;goto out;}
L587f24:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5799720u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5799725u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5799734u,5799729u);r4=p;pc=t;goto out;}
L587f36:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5799734u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5799743u);r4=p;}
ST(u32,4,(56u+r4),7964372u,5799744u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5799757u,5799752u);r4=p;pc=t;goto out;}
L587f4d:steps+=6;
r0=LD(u32,4,(4u+r7),5799757u);
r1=LD(u32,4,(116u+r4),5799760u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5799764u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5799765u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5799766u);r4=p;}
{u32 t=5820064u,p=r4-4;ST(u32,4,p,5799772u,5799767u);r4=p;pc=t;goto out;}
L587f5c:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5799774u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5799782u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5799782u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L587f7a;
L587f6d:steps+=5;
ST(u32,4,(4u+r0),r5,5799789u);
r2=LD(u32,4,(4u+r7),5799792u);
ST(u32,4,(0u+r2),r5,5799795u);
r0=LD(u32,4,(4u+r7),5799797u);
goto L587f99;
L587f7a:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5799802u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L587f8e;
L587f81:steps+=4;
ST(u32,4,(0u+r6),r5,5799809u);
r0=LD(u32,4,(4u+r7),5799811u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5799814u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L587f9c;
L587f8a:steps+=2;
ST(u32,4,(0u+r0),r5,5799818u);
goto L587f9c;
L587f8e:steps+=4;
ST(u32,4,(8u+r6),r5,5799822u);
r0=LD(u32,4,(4u+r7),5799825u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5799828u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L587f9c;
L587f99:steps+=1;
ST(u32,4,(8u+r0),r5,5799833u);
L587f9c:steps+=5;
r1=LD(u32,4,(4u+r5),5799836u);
{u32 x=LD(u8,1,(48u+r1),5799839u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L588059;
L587fae:steps+=1;
r7=r7;
L587fb0:steps+=4;
r1=LD(u32,4,(0u+r0),5799856u);
r2=LD(u32,4,(4u+r1),5799858u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5799861u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L588003;
L587fb9:steps+=3;
r2=LD(u32,4,(8u+r2),5799865u);
{u32 x=LD(u8,1,(48u+r2),5799868u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L587fd8;
L587fc2:steps+=8;
ST(u8,1,(48u+r1),((r3>>0)&255u),5799874u);
ST(u8,1,(48u+r2),((r3>>0)&255u),5799877u);
r2=LD(u32,4,(0u+r0),5799880u);
r1=LD(u32,4,(4u+r2),5799882u);
ST(u8,1,(48u+r1),0u,5799885u);
r2=LD(u32,4,(0u+r0),5799889u);
r6=LD(u32,4,(4u+r2),5799891u);
goto L588049;
L587fd8:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5799896u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L587fe5;
L587fdd:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5799901u);r4=p;}
r6=r1;
{u32 t=5819808u,p=r4-4;ST(u32,4,p,5799909u,5799904u);r4=p;pc=t;goto out;}
L587fe5:steps+=9;
r0=LD(u32,4,(4u+r6),5799909u);
ST(u8,1,(48u+r0),((r3>>0)&255u),5799912u);
r1=LD(u32,4,(4u+r6),5799915u);
r2=LD(u32,4,(4u+r1),5799918u);
ST(u8,1,(48u+r2),0u,5799921u);
r0=LD(u32,4,(4u+r6),5799925u);
r1=LD(u32,4,(4u+r0),5799928u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5799931u);r4=p;}
{u32 t=5819920u,p=r4-4;ST(u32,4,p,5799937u,5799932u);r4=p;pc=t;goto out;}
L588001:steps+=1;
goto L588049;
L588003:steps+=3;
r2=LD(u32,4,(0u+r2),5799939u);
{u32 x=LD(u8,1,(48u+r2),5799941u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L588021;
L58800b:steps+=8;
ST(u8,1,(48u+r1),((r3>>0)&255u),5799947u);
ST(u8,1,(48u+r2),((r3>>0)&255u),5799950u);
r2=LD(u32,4,(0u+r0),5799953u);
r1=LD(u32,4,(4u+r2),5799955u);
ST(u8,1,(48u+r1),0u,5799958u);
r2=LD(u32,4,(0u+r0),5799962u);
r6=LD(u32,4,(4u+r2),5799964u);
goto L588049;
L588021:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5799969u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58802d;
L588025:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5799973u);r4=p;}
r6=r1;
{u32 t=5819920u,p=r4-4;ST(u32,4,p,5799981u,5799976u);r4=p;pc=t;goto out;}
L58802d:steps+=9;
r0=LD(u32,4,(4u+r6),5799981u);
ST(u8,1,(48u+r0),((r3>>0)&255u),5799984u);
r1=LD(u32,4,(4u+r6),5799987u);
r2=LD(u32,4,(4u+r1),5799990u);
ST(u8,1,(48u+r2),0u,5799993u);
r0=LD(u32,4,(4u+r6),5799997u);
r1=LD(u32,4,(4u+r0),5800000u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5800003u);r4=p;}
{u32 t=5819808u,p=r4-4;ST(u32,4,p,5800009u,5800004u);r4=p;pc=t;goto out;}
L588049:steps+=4;
r1=LD(u32,4,(4u+r6),5800009u);
{u32 x=LD(u8,1,(48u+r1),5800012u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5799856u;goto out_flags;}goto L587fb0;}
L588059:steps+=14;
r2=LD(u32,4,(4u+r7),5800025u);
r0=LD(u32,4,(4u+r2),5800028u);
ST(u8,1,(48u+r0),((r3>>0)&255u),5800031u);
r0=LD(u32,4,(108u+r4),5800034u);
ST(u32,4,(4u+r0),r5,5800038u);
ST(u32,4,(0u+r0),r7,5800041u);
r1=LD(u32,4,(92u+r4),5800043u);
ST(u32,4,(0u+X->fs),r1,5800047u);
{u32 x=LD(u32,4,r4,5800054u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5800055u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5800056u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5800057u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5800061u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5800064u:goto L588080;
default:goto out_flags;}
L588080:steps+=3;
r0=LD(u32,4,(4u+r0),5800064u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5800070u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5800080u:goto L588090;
default:goto out_flags;}
L588090:steps+=3;
r0=LD(u32,4,(4u+r0),5800080u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5800086u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5880f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5800176u:goto L5880f0;
default:goto out_flags;}
L5880f0:steps+=2;
{u32 x=r0,y=(53u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5800179u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5800208u:goto L588110;
default:goto out_flags;}
L588110:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5800211u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5800224u:goto L588120;
default:goto out_flags;}
L588120:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5800227u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5800240u:goto L588130;
default:goto out_flags;}
L588130:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5800243u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5800256u:goto L588140;
default:goto out_flags;}
L588140:steps+=2;
r0=LD(u32,4,(8u+r0),5800256u);
{pc=LD(u32,4,r4,5800259u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5800272u:goto L588150;
case 5800306u:goto L588172;
case 5800308u:goto L588174;
case 5800317u:goto L58817d;
case 5800319u:goto L58817f;
case 5800327u:goto L588187;
case 5800336u:goto L588190;
case 5800342u:goto L588196;
case 5800356u:goto L5881a4;
case 5800363u:goto L5881ab;
case 5800366u:goto L5881ae;
case 5800380u:goto L5881bc;
case 5800406u:goto L5881d6;
case 5800416u:goto L5881e0;
case 5800425u:goto L5881e9;
case 5800433u:goto L5881f1;
case 5800442u:goto L5881fa;
case 5800444u:goto L5881fc;
case 5800452u:goto L588204;
case 5800460u:goto L58820c;
default:goto out_flags;}
L588150:steps+=13;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(4u+r3),5800275u);
r0=LD(u32,4,(4u+r1),5800278u);
{u32 x=LD(u8,1,(53u+r0),5800281u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5800285u);r4=p;}
r5=LD(u32,4,(24u+r4),5800286u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5800290u);r4=p;}
r6=LD(u32,4,(32u+r4),5800291u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5800295u);r4=p;}
r7=r1;
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),5800300u);
if(!zf)goto L588196;
L588172:steps+=1;
r2=LD(u32,4,(0u+r6),5800306u);
L588174:steps+=4;
r1=LD(u32,4,(12u+r0),5800308u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(!(cf|zf))goto L5881d6;
L58817d:steps+=1;
if(cf)goto L588187;
L58817f:steps+=3;
r1=LD(u32,4,(4u+r6),5800319u);
{u32 x=r1,y=(LD(u32,4,(16u+r0),5800322u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5881d6;
L588187:steps+=3;
r0=LD(u32,4,(8u+r0),5800327u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(32u+r4),((r1>>0)&255u),5800332u);
L588190:steps+=2;
{u32 x=LD(u8,1,(53u+r0),5800336u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5800308u;goto out_flags;}goto L588174;}
L588196:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,5800346u);
ST(u32,4,(16u+r4),r3,5800350u);
if(zf)goto L5881f1;
L5881a4:steps+=3;
r2=LD(u32,4,(4u+r3),5800356u);
{u32 x=r7,y=(LD(u32,4,(0u+r2),5800359u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5881e0;
L5881ab:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5800363u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5800364u);r4=p;}
L5881ae:steps+=5;
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5800372u);r4=p;}
r7=r3;
{u32 t=5800752u,p=r4-4;ST(u32,4,p,5800380u,5800375u);r4=p;pc=t;goto out;}
L5881bc:steps+=11;
r1=LD(u32,4,(0u+r0),5800380u);
r2=LD(u32,4,(4u+r0),5800382u);
ST(u32,4,(4u+r5),r2,5800385u);
ST(u8,1,(8u+r5),1u,5800388u);
ST(u32,4,(0u+r5),r1,5800392u);
r0=r5;
{u32 x=LD(u32,4,r4,5800397u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5800398u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5800399u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5800403u);r4+=12;goto out;}
L5881d6:steps+=4;
r0=LD(u32,4,(0u+r0),5800406u);
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),5800410u);
{if(steps>=X->end){pc=5800336u;goto out_flags;}goto L588190;}
L5881e0:steps+=2;
r6=(16u+r4);
{u32 t=5801632u,p=r4-4;ST(u32,4,p,5800425u,5800420u);r4=p;pc=t;goto out;}
L5881e9:steps+=2;
r0=LD(u32,4,(20u+r4),5800425u);
r6=LD(u32,4,(36u+r4),5800429u);
L5881f1:steps+=4;
r1=LD(u32,4,(12u+r0),5800433u);
r2=LD(u32,4,(0u+r6),5800436u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L588204;
L5881fa:steps+=1;
if(cf)goto L58820c;
L5881fc:steps+=3;
r1=LD(u32,4,(16u+r0),5800444u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),5800447u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58820c;
L588204:steps+=4;
r2=LD(u32,4,(32u+r4),5800452u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5800456u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5800457u);r4=p;}
{if(steps>=X->end){pc=5800366u;goto out_flags;}goto L5881ae;}
L58820c:steps+=10;
r1=LD(u32,4,(16u+r4),5800460u);
{u32 x=LD(u32,4,r4,5800464u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5800465u);
{u32 x=LD(u32,4,r4,5800468u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,5800469u);
ST(u32,4,(0u+r5),r1,5800473u);
r0=r5;
{u32 x=LD(u32,4,r4,5800478u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5800482u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5800496u:goto L588230;
case 5800515u:goto L588243;
case 5800519u:goto L588247;
case 5800524u:goto L58824c;
case 5800532u:goto L588254;
case 5800543u:goto L58825f;
case 5800547u:goto L588263;
case 5800552u:goto L588268;
case 5800558u:goto L58826e;
case 5800572u:goto L58827c;
case 5800624u:goto L5882b0;
case 5800628u:goto L5882b4;
case 5800634u:goto L5882ba;
case 5800639u:goto L5882bf;
case 5800645u:goto L5882c5;
case 5800654u:goto L5882ce;
case 5800667u:goto L5882db;
case 5800677u:goto L5882e5;
default:goto out_flags;}
L588230:steps+=9;
r0=LD(u32,4,(4u+r7),5800496u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5800502u);r4=p;}
r3=LD(u32,4,(24u+r4),5800503u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5800509u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5800510u);r4=p;}
r6=LD(u32,4,(0u+r0),5800511u);
if(zf)goto L588247;
L588243:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58824c;
L588247:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5800524u,5800519u);r4=p;pc=t;goto out;}
L58824c:steps+=3;
r5=LD(u32,4,(36u+r4),5800524u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5882b0;
L588254:steps+=4;
r0=LD(u32,4,(40u+r4),5800532u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5800538u);
if(zf)goto L588263;
L58825f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L588268;
L588263:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5800552u,5800547u);r4=p;pc=t;goto out;}
L588268:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5800552u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5882b0;
L58826e:steps+=5;
r1=LD(u32,4,(4u+r7),5800558u);
r2=LD(u32,4,(4u+r1),5800561u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5800564u);r4=p;}
r1=r7;
{u32 t=5833408u,p=r4-4;ST(u32,4,p,5800572u,5800567u);r4=p;pc=t;goto out;}
L58827c:steps+=17;
r0=LD(u32,4,(4u+r7),5800572u);
ST(u32,4,(4u+r0),r0,5800575u);
r0=LD(u32,4,(4u+r7),5800578u);
ST(u32,4,(8u+r7),0u,5800581u);
ST(u32,4,(0u+r0),r0,5800588u);
r0=LD(u32,4,(4u+r7),5800590u);
ST(u32,4,(8u+r0),r0,5800593u);
r0=LD(u32,4,(4u+r7),5800596u);
r1=LD(u32,4,(0u+r0),5800599u);
r0=LD(u32,4,(28u+r4),5800601u);
ST(u32,4,(4u+r0),r1,5800605u);
ST(u32,4,(0u+r0),r7,5800608u);
{u32 x=LD(u32,4,r4,5800610u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5800611u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5800612u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5800616u);r4+=24;goto out;}
L5882b0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5882ba;
L5882b4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5800628u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5882bf;
L5882ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5800639u,5800634u);r4=p;pc=t;goto out;}
L5882bf:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5800639u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5882e5;
L5882c5:steps+=2;
r6=(32u+r4);
{u32 t=5833760u,p=r4-4;ST(u32,4,p,5800654u,5800649u);r4=p;pc=t;goto out;}
L5882ce:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5800654u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5800655u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5800660u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5800661u);r4=p;}
{u32 t=5820304u,p=r4-4;ST(u32,4,p,5800667u,5800662u);r4=p;pc=t;goto out;}
L5882db:steps+=3;
r5=LD(u32,4,(36u+r4),5800667u);
r3=LD(u32,4,(32u+r4),5800671u);
{if(steps>=X->end){pc=5800624u;goto out_flags;}goto L5882b0;}
L5882e5:steps+=8;
r0=LD(u32,4,(28u+r4),5800677u);
{u32 x=LD(u32,4,r4,5800681u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5800682u);
{u32 x=LD(u32,4,r4,5800685u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5800686u);
{u32 x=LD(u32,4,r4,5800688u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5800692u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5800752u:goto L588330;
case 5800801u:goto L588361;
case 5800836u:goto L588384;
case 5800854u:goto L588396;
case 5800877u:goto L5883ad;
case 5800893u:goto L5883bd;
case 5800910u:goto L5883ce;
case 5800926u:goto L5883de;
case 5800933u:goto L5883e5;
case 5800942u:goto L5883ee;
case 5800946u:goto L5883f2;
case 5800957u:goto L5883fd;
case 5800960u:goto L588400;
case 5800978u:goto L588412;
case 5800987u:goto L58841b;
case 5800996u:goto L588424;
case 5801018u:goto L58843a;
case 5801023u:goto L58843f;
case 5801031u:goto L588447;
case 5801059u:goto L588463;
case 5801061u:goto L588465;
case 5801069u:goto L58846d;
case 5801091u:goto L588483;
case 5801095u:goto L588487;
case 5801103u:goto L58848f;
case 5801131u:goto L5884ab;
case 5801147u:goto L5884bb;
default:goto out_flags;}
L588330:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5800752u);r4=p;}
{u32 x=7820344u,p=r4-4;ST(u32,4,p,x,5800754u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5800759u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5800765u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5800769u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5800770u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5800771u);r4=p;}
r0=LD(u32,4,(8474856u),5800772u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5800779u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5800784u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5800792u),y=(107374181u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5883ad;
L588361:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5800801u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5800805u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5800814u);
ST(u32,4,(48u+r4),r6,5800822u);
ST(u8,1,(32u+r4),0u,5800826u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5800836u,5800831u);r4=p;pc=t;goto out;}
L588384:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5800840u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5800845u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5800854u,5800849u);r4=p;pc=t;goto out;}
L588396:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5800854u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5800863u);r4=p;}
ST(u32,4,(56u+r4),7964372u,5800864u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5800877u,5800872u);r4=p;pc=t;goto out;}
L5883ad:steps+=7;
r2=LD(u32,4,(116u+r4),5800877u);
r0=LD(u32,4,(4u+r7),5800881u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5800884u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5800885u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5800886u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5800887u);r4=p;}
{u32 t=5821360u,p=r4-4;ST(u32,4,p,5800893u,5800888u);r4=p;pc=t;goto out;}
L5883bd:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5800895u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5800903u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5800903u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5883de;
L5883ce:steps+=6;
ST(u32,4,(4u+r0),r5,5800910u);
r0=LD(u32,4,(4u+r7),5800913u);
ST(u32,4,(0u+r0),r5,5800916u);
r1=LD(u32,4,(4u+r7),5800918u);
ST(u32,4,(8u+r1),r5,5800921u);
goto L588400;
L5883de:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5800926u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5883f2;
L5883e5:steps+=4;
ST(u32,4,(0u+r6),r5,5800933u);
r0=LD(u32,4,(4u+r7),5800935u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5800938u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L588400;
L5883ee:steps+=2;
ST(u32,4,(0u+r0),r5,5800942u);
goto L588400;
L5883f2:steps+=4;
ST(u32,4,(8u+r6),r5,5800946u);
r0=LD(u32,4,(4u+r7),5800949u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5800952u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L588400;
L5883fd:steps+=1;
ST(u32,4,(8u+r0),r5,5800957u);
L588400:steps+=5;
r2=LD(u32,4,(4u+r5),5800960u);
{u32 x=LD(u8,1,(52u+r2),5800963u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L5884bb;
L588412:steps+=4;
r1=LD(u32,4,(0u+r0),5800978u);
r2=LD(u32,4,(4u+r1),5800980u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5800983u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L588465;
L58841b:steps+=3;
r2=LD(u32,4,(8u+r2),5800987u);
{u32 x=LD(u8,1,(52u+r2),5800990u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58843a;
L588424:steps+=8;
ST(u8,1,(52u+r1),((r3>>0)&255u),5800996u);
ST(u8,1,(52u+r2),((r3>>0)&255u),5800999u);
r2=LD(u32,4,(0u+r0),5801002u);
r1=LD(u32,4,(4u+r2),5801004u);
ST(u8,1,(52u+r1),0u,5801007u);
r2=LD(u32,4,(0u+r0),5801011u);
r6=LD(u32,4,(4u+r2),5801013u);
goto L5884ab;
L58843a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5801018u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L588447;
L58843f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5801023u);r4=p;}
r6=r1;
{u32 t=5821104u,p=r4-4;ST(u32,4,p,5801031u,5801026u);r4=p;pc=t;goto out;}
L588447:steps+=9;
r0=LD(u32,4,(4u+r6),5801031u);
ST(u8,1,(52u+r0),((r3>>0)&255u),5801034u);
r1=LD(u32,4,(4u+r6),5801037u);
r2=LD(u32,4,(4u+r1),5801040u);
ST(u8,1,(52u+r2),0u,5801043u);
r0=LD(u32,4,(4u+r6),5801047u);
r1=LD(u32,4,(4u+r0),5801050u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5801053u);r4=p;}
{u32 t=5821216u,p=r4-4;ST(u32,4,p,5801059u,5801054u);r4=p;pc=t;goto out;}
L588463:steps+=1;
goto L5884ab;
L588465:steps+=3;
r2=LD(u32,4,(0u+r2),5801061u);
{u32 x=LD(u8,1,(52u+r2),5801063u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L588483;
L58846d:steps+=8;
ST(u8,1,(52u+r1),((r3>>0)&255u),5801069u);
ST(u8,1,(52u+r2),((r3>>0)&255u),5801072u);
r2=LD(u32,4,(0u+r0),5801075u);
r1=LD(u32,4,(4u+r2),5801077u);
ST(u8,1,(52u+r1),0u,5801080u);
r2=LD(u32,4,(0u+r0),5801084u);
r6=LD(u32,4,(4u+r2),5801086u);
goto L5884ab;
L588483:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5801091u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58848f;
L588487:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5801095u);r4=p;}
r6=r1;
{u32 t=5821216u,p=r4-4;ST(u32,4,p,5801103u,5801098u);r4=p;pc=t;goto out;}
L58848f:steps+=9;
r0=LD(u32,4,(4u+r6),5801103u);
ST(u8,1,(52u+r0),((r3>>0)&255u),5801106u);
r1=LD(u32,4,(4u+r6),5801109u);
r2=LD(u32,4,(4u+r1),5801112u);
ST(u8,1,(52u+r2),0u,5801115u);
r0=LD(u32,4,(4u+r6),5801119u);
r1=LD(u32,4,(4u+r0),5801122u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5801125u);r4=p;}
{u32 t=5821104u,p=r4-4;ST(u32,4,p,5801131u,5801126u);r4=p;pc=t;goto out;}
L5884ab:steps+=4;
r1=LD(u32,4,(4u+r6),5801131u);
{u32 x=LD(u8,1,(52u+r1),5801134u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5800978u;goto out_flags;}goto L588412;}
L5884bb:steps+=14;
r2=LD(u32,4,(4u+r7),5801147u);
r0=LD(u32,4,(4u+r2),5801150u);
ST(u8,1,(52u+r0),((r3>>0)&255u),5801153u);
r0=LD(u32,4,(108u+r4),5801156u);
ST(u32,4,(4u+r0),r5,5801160u);
ST(u32,4,(0u+r0),r7,5801163u);
r1=LD(u32,4,(92u+r4),5801165u);
ST(u32,4,(0u+X->fs),r1,5801169u);
{u32 x=LD(u32,4,r4,5801176u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5801177u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5801178u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5801179u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5801183u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5884f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5801200u:goto L5884f0;
default:goto out_flags;}
L5884f0:steps+=3;
r0=LD(u32,4,(4u+r0),5801200u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5801206u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5801216u:goto L588500;
default:goto out_flags;}
L588500:steps+=3;
r0=LD(u32,4,(4u+r0),5801216u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5801222u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5801312u:goto L588560;
case 5801362u:goto L588592;
case 5801386u:goto L5885aa;
case 5801396u:goto L5885b4;
case 5801401u:goto L5885b9;
default:goto out_flags;}
L588560:steps+=3;
ST(u32,4,(0u+r0),0u,5801312u);
ST(u32,4,(4u+r0),0u,5801318u);
{pc=LD(u32,4,r4,5801325u);r4+=4;goto out;}
L588592:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5801364u);
{pc=LD(u32,4,r4,5801366u);r4+=4;goto out;}
L5885aa:steps+=4;
r0=LD(u32,4,(0u+r6),5801386u);
r1=LD(u32,4,(4u+r6),5801388u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5801391u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5885b9;
L5885b4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5801401u,5801396u);r4=p;pc=t;goto out;}
L5885b9:steps+=3;
r0=LD(u32,4,(4u+r6),5801401u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5801407u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5885c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5801408u:goto L5885c0;
case 5801413u:goto L5885c5;
case 5801418u:goto L5885ca;
case 5801427u:goto L5885d3;
case 5801439u:goto L5885df;
case 5801444u:goto L5885e4;
case 5801452u:goto L5885ec;
case 5801461u:goto L5885f5;
case 5801472u:goto L588600;
case 5801476u:goto L588604;
case 5801485u:goto L58860d;
case 5801488u:goto L588610;
case 5801495u:goto L588617;
case 5801509u:goto L588625;
case 5801518u:goto L58862e;
case 5801523u:goto L588633;
case 5801526u:goto L588636;
default:goto out_flags;}
L5885c0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5801408u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5885ca;
L5885c5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5801418u,5801413u);r4=p;pc=t;goto out;}
L5885ca:steps+=3;
r0=LD(u32,4,(4u+r6),5801418u);
{u32 x=LD(u8,1,(49u+r0),5801421u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5885e4;
L5885d3:steps+=4;
r0=LD(u32,4,(8u+r0),5801427u);
ST(u32,4,(4u+r6),r0,5801430u);
{u32 x=LD(u8,1,(49u+r0),5801433u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L588636;
L5885df:steps+=1;
{pc=7556434u;goto out_flags;}
L5885e4:steps+=3;
r1=LD(u32,4,(0u+r0),5801444u);
{u32 x=LD(u8,1,(49u+r1),5801446u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L588604;
L5885ec:steps+=3;
r0=LD(u32,4,(8u+r1),5801452u);
{u32 x=LD(u8,1,(49u+r0),5801455u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L588600;
L5885f5:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5801463u);
{u32 x=LD(u8,1,(49u+r0),5801466u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5801461u;goto out_flags;}goto L5885f5;}
L588600:steps+=2;
ST(u32,4,(4u+r6),r1,5801472u);
{pc=LD(u32,4,r4,5801475u);r4+=4;goto out;}
L588604:steps+=3;
r0=LD(u32,4,(4u+r0),5801476u);
{u32 x=LD(u8,1,(49u+r0),5801479u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L588625;
L58860d:steps+=1;
r1=(0u+r1);
L588610:steps+=3;
r1=LD(u32,4,(4u+r6),5801488u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5801491u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L588625;
L588617:steps+=5;
ST(u32,4,(4u+r6),r0,5801495u);
r2=r0;
r0=LD(u32,4,(4u+r2),5801500u);
{u32 x=LD(u8,1,(49u+r0),5801503u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5801488u;goto out_flags;}goto L588610;}
L588625:steps+=3;
r1=LD(u32,4,(4u+r6),5801509u);
{u32 x=LD(u8,1,(49u+r1),5801512u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L588633;
L58862e:steps+=1;
{pc=7556434u;goto out_flags;}
L588633:steps+=1;
ST(u32,4,(4u+r6),r0,5801523u);
L588636:steps+=1;
{pc=LD(u32,4,r4,5801526u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5801536u:goto L588640;
case 5801586u:goto L588672;
case 5801610u:goto L58868a;
case 5801620u:goto L588694;
case 5801625u:goto L588699;
default:goto out_flags;}
L588640:steps+=3;
ST(u32,4,(0u+r0),0u,5801536u);
ST(u32,4,(4u+r0),0u,5801542u);
{pc=LD(u32,4,r4,5801549u);r4+=4;goto out;}
L588672:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5801588u);
{pc=LD(u32,4,r4,5801590u);r4+=4;goto out;}
L58868a:steps+=4;
r0=LD(u32,4,(0u+r6),5801610u);
r1=LD(u32,4,(4u+r6),5801612u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5801615u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L588699;
L588694:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5801625u,5801620u);r4=p;pc=t;goto out;}
L588699:steps+=3;
r0=LD(u32,4,(4u+r6),5801625u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5801631u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5886a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5801632u:goto L5886a0;
case 5801637u:goto L5886a5;
case 5801642u:goto L5886aa;
case 5801651u:goto L5886b3;
case 5801663u:goto L5886bf;
case 5801668u:goto L5886c4;
case 5801676u:goto L5886cc;
case 5801685u:goto L5886d5;
case 5801696u:goto L5886e0;
case 5801700u:goto L5886e4;
case 5801709u:goto L5886ed;
case 5801712u:goto L5886f0;
case 5801719u:goto L5886f7;
case 5801733u:goto L588705;
case 5801742u:goto L58870e;
case 5801747u:goto L588713;
case 5801750u:goto L588716;
default:goto out_flags;}
L5886a0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5801632u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5886aa;
L5886a5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5801642u,5801637u);r4=p;pc=t;goto out;}
L5886aa:steps+=3;
r0=LD(u32,4,(4u+r6),5801642u);
{u32 x=LD(u8,1,(53u+r0),5801645u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5886c4;
L5886b3:steps+=4;
r0=LD(u32,4,(8u+r0),5801651u);
ST(u32,4,(4u+r6),r0,5801654u);
{u32 x=LD(u8,1,(53u+r0),5801657u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L588716;
L5886bf:steps+=1;
{pc=7556434u;goto out_flags;}
L5886c4:steps+=3;
r1=LD(u32,4,(0u+r0),5801668u);
{u32 x=LD(u8,1,(53u+r1),5801670u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5886e4;
L5886cc:steps+=3;
r0=LD(u32,4,(8u+r1),5801676u);
{u32 x=LD(u8,1,(53u+r0),5801679u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5886e0;
L5886d5:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5801687u);
{u32 x=LD(u8,1,(53u+r0),5801690u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5801685u;goto out_flags;}goto L5886d5;}
L5886e0:steps+=2;
ST(u32,4,(4u+r6),r1,5801696u);
{pc=LD(u32,4,r4,5801699u);r4+=4;goto out;}
L5886e4:steps+=3;
r0=LD(u32,4,(4u+r0),5801700u);
{u32 x=LD(u8,1,(53u+r0),5801703u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L588705;
L5886ed:steps+=1;
r1=(0u+r1);
L5886f0:steps+=3;
r1=LD(u32,4,(4u+r6),5801712u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5801715u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L588705;
L5886f7:steps+=5;
ST(u32,4,(4u+r6),r0,5801719u);
r2=r0;
r0=LD(u32,4,(4u+r2),5801724u);
{u32 x=LD(u8,1,(53u+r0),5801727u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5801712u;goto out_flags;}goto L5886f0;}
L588705:steps+=3;
r1=LD(u32,4,(4u+r6),5801733u);
{u32 x=LD(u8,1,(53u+r1),5801736u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L588713;
L58870e:steps+=1;
{pc=7556434u;goto out_flags;}
L588713:steps+=1;
ST(u32,4,(4u+r6),r0,5801747u);
L588716:steps+=1;
{pc=LD(u32,4,r4,5801750u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5801776u:goto L588730;
default:goto out_flags;}
L588730:steps+=2;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5801779u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5801792u:goto L588740;
default:goto out_flags;}
L588740:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5801795u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5801808u:goto L588750;
default:goto out_flags;}
L588750:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5801811u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5801824u:goto L588760;
default:goto out_flags;}
L588760:steps+=2;
r0=89478485u;
{pc=LD(u32,4,r4,5801829u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5801840u:goto L588770;
case 5801862u:goto L588786;
case 5801870u:goto L58878e;
case 5801875u:goto L588793;
case 5801887u:goto L58879f;
case 5801897u:goto L5887a9;
case 5801905u:goto L5887b1;
case 5801910u:goto L5887b6;
case 5801916u:goto L5887bc;
case 5801921u:goto L5887c1;
case 5801952u:goto L5887e0;
case 5801956u:goto L5887e4;
case 5801960u:goto L5887e8;
case 5801965u:goto L5887ed;
case 5801971u:goto L5887f3;
case 5801982u:goto L5887fe;
case 5801994u:goto L58880a;
case 5802004u:goto L588814;
default:goto out_flags;}
L588770:steps+=10;
r0=LD(u32,4,(8761088u),5801840u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5801848u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5801849u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5801850u);r4=p;}
r6=LD(u32,4,(28u+r4),5801851u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5801857u);r4=p;}
r7=LD(u32,4,(0u+r0),5801858u);
if(zf)goto L58878e;
L588786:steps+=2;
{u32 x=r6,y=(8761084u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L588793;
L58878e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5801875u,5801870u);r4=p;pc=t;goto out;}
L588793:steps+=4;
r3=LD(u32,4,(36u+r4),5801875u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(40u+r4),5801881u);
if(!zf)goto L5887e0;
L58879f:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8761088u),5801889u);
if(zf)goto L5887b1;
L5887a9:steps+=2;
{u32 x=r5,y=(8761084u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5887b6;
L5887b1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5801910u,5801905u);r4=p;pc=t;goto out;}
L5887b6:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5801910u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5887e0;
L5887bc:steps+=1;
{u32 t=5768320u,p=r4-4;ST(u32,4,p,5801921u,5801916u);r4=p;pc=t;goto out;}
L5887c1:steps+=11;
r1=LD(u32,4,(8761088u),5801921u);
r0=LD(u32,4,(28u+r4),5801927u);
r2=LD(u32,4,(0u+r1),5801931u);
ST(u32,4,(4u+r0),r2,5801933u);
ST(u32,4,(0u+r0),8761084u,5801936u);
{u32 x=LD(u32,4,r4,5801942u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5801943u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5801944u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5801945u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5801949u);r4+=24;goto out;}
L5887e0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5887e8;
L5887e4:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5887ed;
L5887e8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5801965u,5801960u);r4=p;pc=t;goto out;}
L5887ed:steps+=2;
{u32 x=r3,y=(LD(u32,4,(44u+r4),5801965u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L588814;
L5887f3:steps+=3;
r7=r6;
r6=(32u+r4);
{u32 t=5803408u,p=r4-4;ST(u32,4,p,5801982u,5801977u);r4=p;pc=t;goto out;}
L5887fe:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5801982u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5801983u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5801988u);r4=p;}
{u32 t=5821776u,p=r4-4;ST(u32,4,p,5801994u,5801989u);r4=p;pc=t;goto out;}
L58880a:steps+=3;
r3=LD(u32,4,(36u+r4),5801994u);
r6=LD(u32,4,(32u+r4),5801998u);
{if(steps>=X->end){pc=5801952u;goto out_flags;}goto L5887e0;}
L588814:steps+=9;
r0=LD(u32,4,(28u+r4),5802004u);
{u32 x=LD(u32,4,r4,5802008u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,5802009u);
{u32 x=LD(u32,4,r4,5802011u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5802012u);r4+=4;r5=x;}
ST(u32,4,(4u+r0),r3,5802013u);
{u32 x=LD(u32,4,r4,5802016u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5802020u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5802080u:goto L588860;
case 5802098u:goto L588872;
case 5802110u:goto L58887e;
case 5802117u:goto L588885;
case 5802122u:goto L58888a;
case 5802126u:goto L58888e;
case 5802132u:goto L588894;
case 5802134u:goto L588896;
default:goto out_flags;}
L588860:steps+=7;
r0=LD(u32,4,(8761088u),5802080u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5802085u);r4=p;}
r6=LD(u32,4,(4u+r0),5802086u);
{u32 x=LD(u8,1,(65u+r6),5802089u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5802093u);r4=p;}
r7=r0;
if(!zf)goto L588896;
L588872:steps+=5;
r0=LD(u32,4,(0u+r3),5802098u);
r1=LD(u32,4,(16u+r6),5802100u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5802103u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5802104u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5802110u,5802105u);r4=p;pc=t;goto out;}
L58887e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L58888a;
L588885:steps+=2;
r6=LD(u32,4,(8u+r6),5802117u);
goto L58888e;
L58888a:steps+=2;
r7=r6;
r6=LD(u32,4,(0u+r6),5802124u);
L58888e:steps+=2;
{u32 x=LD(u8,1,(65u+r6),5802126u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5802098u;goto out_flags;}goto L588872;}
L588894:steps+=1;
r0=r7;
L588896:steps+=3;
{u32 x=LD(u32,4,r4,5802134u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5802135u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5802136u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5888a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5802144u:goto L5888a0;
case 5802160u:goto L5888b0;
case 5802163u:goto L5888b3;
case 5802180u:goto L5888c4;
case 5802189u:goto L5888cd;
case 5802196u:goto L5888d4;
case 5802204u:goto L5888dc;
default:goto out_flags;}
L5888a0:steps+=6;
r0=LD(u32,4,(8u+r1),5802144u);
r2=LD(u32,4,(0u+r0),5802147u);
ST(u32,4,(8u+r1),r2,5802149u);
r2=LD(u32,4,(0u+r0),5802152u);
{u32 x=LD(u8,1,(65u+r2),5802154u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5888b3;
L5888b0:steps+=1;
ST(u32,4,(4u+r2),r1,5802160u);
L5888b3:steps+=5;
r2=LD(u32,4,(4u+r1),5802163u);
ST(u32,4,(4u+r0),r2,5802166u);
r2=LD(u32,4,(8761088u),5802169u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5802175u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5888cd;
L5888c4:steps+=4;
ST(u32,4,(4u+r2),r0,5802180u);
ST(u32,4,(0u+r0),r1,5802183u);
ST(u32,4,(4u+r1),r0,5802185u);
{pc=LD(u32,4,r4,5802188u);r4+=4;goto out;}
L5888cd:steps+=3;
r2=LD(u32,4,(4u+r1),5802189u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5802192u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5888dc;
L5888d4:steps+=4;
ST(u32,4,(0u+r2),r0,5802196u);
ST(u32,4,(0u+r0),r1,5802198u);
ST(u32,4,(4u+r1),r0,5802200u);
{pc=LD(u32,4,r4,5802203u);r4+=4;goto out;}
L5888dc:steps+=4;
ST(u32,4,(8u+r2),r0,5802204u);
ST(u32,4,(0u+r0),r1,5802207u);
ST(u32,4,(4u+r1),r0,5802209u);
{pc=LD(u32,4,r4,5802212u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5888f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5802224u:goto L5888f0;
case 5802240u:goto L588900;
case 5802243u:goto L588903;
case 5802260u:goto L588914;
case 5802270u:goto L58891e;
case 5802278u:goto L588926;
case 5802288u:goto L588930;
default:goto out_flags;}
L5888f0:steps+=6;
r0=LD(u32,4,(0u+r1),5802224u);
r2=LD(u32,4,(8u+r0),5802226u);
ST(u32,4,(0u+r1),r2,5802229u);
r2=LD(u32,4,(8u+r0),5802231u);
{u32 x=LD(u8,1,(65u+r2),5802234u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L588903;
L588900:steps+=1;
ST(u32,4,(4u+r2),r1,5802240u);
L588903:steps+=5;
r2=LD(u32,4,(4u+r1),5802243u);
ST(u32,4,(4u+r0),r2,5802246u);
r2=LD(u32,4,(8761088u),5802249u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5802255u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58891e;
L588914:steps+=4;
ST(u32,4,(4u+r2),r0,5802260u);
ST(u32,4,(8u+r0),r1,5802263u);
ST(u32,4,(4u+r1),r0,5802266u);
{pc=LD(u32,4,r4,5802269u);r4+=4;goto out;}
L58891e:steps+=3;
r2=LD(u32,4,(4u+r1),5802270u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5802273u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L588930;
L588926:steps+=4;
ST(u32,4,(8u+r2),r0,5802278u);
ST(u32,4,(8u+r0),r1,5802281u);
ST(u32,4,(4u+r1),r0,5802284u);
{pc=LD(u32,4,r4,5802287u);r4+=4;goto out;}
L588930:steps+=4;
ST(u32,4,(0u+r2),r0,5802288u);
ST(u32,4,(8u+r0),r1,5802290u);
ST(u32,4,(4u+r1),r0,5802293u);
{pc=LD(u32,4,r4,5802296u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5802304u:goto L588940;
case 5802314u:goto L58894a;
case 5802320u:goto L588950;
case 5802364u:goto L58897c;
default:goto out_flags;}
L588940:steps+=2;
r1=1u;
{u32 t=5846640u,p=r4-4;ST(u32,4,p,5802314u,5802309u);r4=p;pc=t;goto out;}
L58894a:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58897c;
L588950:steps+=16;
r1=LD(u32,4,(4u+r4),5802320u);
ST(u32,4,(0u+r0),r1,5802324u);
r1=LD(u32,4,(8u+r4),5802326u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5802330u);r4=p;}
r6=LD(u32,4,(20u+r4),5802331u);
ST(u32,4,(4u+r0),r1,5802335u);
r1=LD(u32,4,(16u+r4),5802338u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5802342u);r4=p;}
ST(u32,4,(8u+r0),r1,5802343u);
r7=(16u+r0);
r1=12u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5802354u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5802354u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5802356u);r4+=4;r7=x;}
ST(u8,1,(64u+r0),((r2>>0)&255u),5802357u);
ST(u8,1,(65u+r0),((r2>>0)&255u),5802360u);
{u32 x=LD(u32,4,r4,5802363u);r4+=4;r6=x;}
L58897c:steps+=1;
{pc=LD(u32,4,r4,5802364u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5802368u:goto L588980;
case 5802475u:goto L5889eb;
default:goto out_flags;}
L588980:steps+=2;
r0=8761084u;
{pc=LD(u32,4,r4,5802373u);r4+=8;goto out;}
L5889eb:steps+=5;
ST(u32,4,(4u+r6),r7,5802475u);
ST(u32,4,(0u+r6),8761068u,5802478u);
r0=r6;
{u32 x=LD(u32,4,r4,5802486u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5802487u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5802496u:goto L588a00;
default:goto out_flags;}
L588a00:steps+=2;
r0=178956970u;
{pc=LD(u32,4,r4,5802501u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5802528u:goto L588a20;
case 5802619u:goto L588a7b;
case 5802631u:goto L588a87;
case 5802683u:goto L588abb;
case 5802695u:goto L588ac7;
case 5802700u:goto L588acc;
case 5802704u:goto L588ad0;
case 5802708u:goto L588ad4;
case 5802729u:goto L588ae9;
case 5802740u:goto L588af4;
case 5802755u:goto L588b03;
case 5802759u:goto L588b07;
case 5802761u:goto L588b09;
case 5802766u:goto L588b0e;
case 5802773u:goto L588b15;
case 5802778u:goto L588b1a;
case 5802783u:goto L588b1f;
case 5802787u:goto L588b23;
case 5802794u:goto L588b2a;
case 5802804u:goto L588b34;
case 5802811u:goto L588b3b;
case 5802816u:goto L588b40;
case 5802851u:goto L588b63;
case 5802883u:goto L588b83;
case 5802917u:goto L588ba5;
case 5802925u:goto L588bad;
case 5802939u:goto L588bbb;
case 5802945u:goto L588bc1;
case 5802948u:goto L588bc4;
case 5802997u:goto L588bf5;
case 5803006u:goto L588bfe;
case 5803009u:goto L588c01;
case 5803018u:goto L588c0a;
case 5803049u:goto L588c29;
case 5803059u:goto L588c33;
case 5803108u:goto L588c64;
case 5803126u:goto L588c76;
case 5803136u:goto L588c80;
case 5803147u:goto L588c8b;
case 5803153u:goto L588c91;
case 5803163u:goto L588c9b;
default:goto out_flags;}
L588a20:steps+=32;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5802528u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5802531u);r4=p;}
{u32 x=7820304u,p=r4-4;ST(u32,4,p,x,5802533u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5802538u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5802544u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5802548u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5802549u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5802550u);r4=p;}
r0=LD(u32,4,(8474856u),5802551u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5802558u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5802562u);
ST(u32,4,(4294967280u+r5),r4,5802568u);
r0=LD(u32,4,(16u+r5),5802571u);
r1=LD(u32,4,(0u+r0),5802574u);
r2=LD(u32,4,(4u+r0),5802576u);
r3=LD(u32,4,(8761072u),5802579u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967252u+r5),r1,5802587u);
r1=LD(u32,4,(8u+r0),5802590u);
ST(u32,4,(4294967256u+r5),r2,5802593u);
r2=LD(u32,4,(12u+r0),5802596u);
ST(u32,4,(4294967260u+r5),r1,5802599u);
r1=LD(u32,4,(16u+r0),5802602u);
ST(u32,4,(4294967264u+r5),r2,5802605u);
r2=LD(u32,4,(20u+r0),5802608u);
ST(u32,4,(4294967268u+r5),r1,5802611u);
ST(u32,4,(4294967272u+r5),r2,5802614u);
if(!zf)goto L588a87;
L588a7b:steps+=4;
r7=LD(u32,4,(8761076u),5802619u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L588abb;
L588a87:steps+=17;
r1=LD(u32,4,(8761080u),5802631u);
r7=LD(u32,4,(8761076u),5802637u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5802650u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5802650u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=r7;
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5802671u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5802671u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L588abb:steps+=4;
r1=178956970u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L588acc;
L588ac7:steps+=1;
{u32 t=5803184u,p=r4-4;ST(u32,4,p,5802700u,5802695u);r4=p;pc=t;goto out;}
L588acc:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L588ad4;
L588ad0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L588ae9;
L588ad4:steps+=8;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5802717u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5802717u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L588ae9:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L588c0a;
L588af4:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=178956970u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L588b07;
L588b03:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L588b09;
L588b07:steps+=1;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L588b09:steps+=1;
{u32 t=5768592u,p=r4-4;ST(u32,4,p,5802766u,5802761u);r4=p;pc=t;goto out;}
L588b0e:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L588b1f;
L588b15:steps+=1;
{u32 t=5768592u,p=r4-4;ST(u32,4,p,5802778u,5802773u);r4=p;pc=t;goto out;}
L588b1a:steps+=2;
r6=r0;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L588b1f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L588b34;
L588b23:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5802787u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5802794u,5802789u);r4=p;pc=t;goto out;}
L588b2a:steps+=4;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r5),r3,5802799u);
goto L588b40;
L588b34:steps+=2;
r1=r6;
{u32 t=5845440u,p=r4-4;ST(u32,4,p,5802811u,5802806u);r4=p;pc=t;goto out;}
L588b3b:steps+=2;
r3=r0;
ST(u32,4,(16u+r5),r0,5802813u);
L588b40:steps+=10;
r2=LD(u32,4,(12u+r5),5802816u);
ST(u32,4,(4294967292u+r5),0u,5802819u);
r1=LD(u32,4,(16u+r5),5802826u);
ST(u8,1,(4294967276u+r5),0u,5802829u);
r0=LD(u32,4,(4294967276u+r5),5802833u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5802836u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5802837u);r4=p;}
r1=LD(u32,4,(8761072u),5802838u);
r0=r3;
{u32 t=5860064u,p=r4-4;ST(u32,4,p,5802851u,5802846u);r4=p;pc=t;goto out;}
L588b63:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=LD(u32,4,(16u+r5),5802856u);
ST(u8,1,(4294967276u+r5),0u,5802859u);
r2=LD(u32,4,(4294967276u+r5),5802863u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5802866u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5802867u);r4=p;}
r2=(4294967252u+r5);
r1=1u;
r0=r7;
{u32 t=5853504u,p=r4-4;ST(u32,4,p,5802883u,5802878u);r4=p;pc=t;goto out;}
L588b83:steps+=11;
r2=LD(u32,4,(16u+r5),5802883u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967276u+r5),0u,5802889u);
r1=LD(u32,4,(4294967276u+r5),5802893u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5802896u);r4=p;}
r1=LD(u32,4,(12u+r5),5802897u);
{u32 x=r7,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5802903u);r4=p;}
r2=LD(u32,4,(8761076u),5802904u);
r0=r7;
{u32 t=5860064u,p=r4-4;ST(u32,4,p,5802917u,5802912u);r4=p;pc=t;goto out;}
L588ba5:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=5768592u,p=r4-4;ST(u32,4,p,5802925u,5802920u);r4=p;pc=t;goto out;}
L588bad:steps+=5;
r7=r0;
r0=LD(u32,4,(8761072u),5802927u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L588bc4;
L588bbb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5802939u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5802945u,5802940u);r4=p;pc=t;goto out;}
L588bc1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L588bc4:steps+=16;
r0=(0u+r6+(r6<<1));
r1=(0u+r3+(r0<<3));
r2=(0u+r7+(r7<<1));
r0=(0u+r3+(r2<<3));
ST(u32,4,(8761080u),r1,5802960u);
ST(u32,4,(8761076u),r0,5802966u);
ST(u32,4,(8761072u),r3,5802971u);
r1=LD(u32,4,(4294967284u+r5),5802977u);
ST(u32,4,(0u+X->fs),r1,5802980u);
{u32 x=LD(u32,4,r4,5802987u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5802988u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5802989u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5802990u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5802993u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5802994u);r4+=16;goto out;}
L588bf5:steps+=3;
r1=LD(u32,4,(16u+r5),5802997u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5803000u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5803006u,5803001u);r4=p;pc=t;goto out;}
L588bfe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L588c01:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5803009u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5803011u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5803018u,5803013u);r4=p;pc=t;goto out;}
L588c0a:steps+=12;
r3=LD(u32,4,(12u+r5),5803018u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5803030u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5803030u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r7;
if(!cf)goto L588c76;
L588c29:steps+=4;
r1=(24u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5803052u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5803053u);r4=p;}
{u32 t=5845344u,p=r4-4;ST(u32,4,p,5803059u,5803054u);r4=p;pc=t;goto out;}
L588c33:steps+=14;
ST(u32,4,(4294967292u+r5),2u,5803059u);
r7=LD(u32,4,(8761076u),5803066u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5803081u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5803081u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967252u+r5);
{u32 t=5784416u,p=r4-4;ST(u32,4,p,5803108u,5803103u);r4=p;pc=t;goto out;}
L588c64:steps+=5;
r0=LD(u32,4,(8761076u),5803108u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8761076u),r0,5803116u);
r2=(4294967272u+r0);
goto L588c91;
L588c76:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5803126u);r4=p;}
r6=(4294967272u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5803130u);r4=p;}
{u32 t=5845344u,p=r4-4;ST(u32,4,p,5803136u,5803131u);r4=p;pc=t;goto out;}
L588c80:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5803136u);r4=p;}
ST(u32,4,(8761076u),r0,5803137u);
{u32 t=5845408u,p=r4-4;ST(u32,4,p,5803147u,5803142u);r4=p;pc=t;goto out;}
L588c8b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(24u+r3);
L588c91:steps+=3;
r1=(4294967252u+r5);
r0=r3;
{u32 t=5854096u,p=r4-4;ST(u32,4,p,5803163u,5803158u);r4=p;pc=t;goto out;}
L588c9b:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5803163u);
ST(u32,4,(0u+X->fs),r1,5803166u);
{u32 x=LD(u32,4,r4,5803173u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5803174u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5803175u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5803176u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5803179u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5803180u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5803184u:goto L588cb0;
case 5803262u:goto L588cfe;
case 5803284u:goto L588d14;
case 5803307u:goto L588d2b;
default:goto out_flags;}
L588cb0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5803184u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5803190u);r4=p;}
{u32 x=7820264u,p=r4-4;ST(u32,4,p,x,5803192u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5803197u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5803203u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5803207u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5803214u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5803219u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5803225u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,5803227u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,5803236u);
ST(u32,4,(36u+r4),0u,5803244u);
ST(u8,1,(20u+r4),0u,5803252u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5803262u,5803257u);r4=p;pc=t;goto out;}
L588cfe:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5803266u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,5803271u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5803284u,5803279u);r4=p;pc=t;goto out;}
L588d14:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5803284u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5803293u);r4=p;}
ST(u32,4,(44u+r4),7964372u,5803294u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5803307u,5803302u);r4=p;pc=t;goto out;}
L588d2b:steps+=1;
X->fpc=5803307u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5803312u:goto L588d30;
case 5803359u:goto L588d5f;
default:goto out_flags;}
L588d30:steps+=2;
r0=8761068u;
{pc=LD(u32,4,r4,5803317u);r4+=4;goto out;}
L588d5f:steps+=1;
{pc=5845440u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5803376u:goto L588d70;
default:goto out_flags;}
L588d70:steps+=3;
ST(u32,4,(4u+r0),r1,5803376u);
ST(u32,4,(0u+r0),8761084u,5803379u);
{pc=LD(u32,4,r4,5803385u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5803408u:goto L588d90;
case 5803413u:goto L588d95;
case 5803418u:goto L588d9a;
case 5803427u:goto L588da3;
case 5803432u:goto L588da8;
case 5803441u:goto L588db1;
case 5803449u:goto L588db9;
case 5803456u:goto L588dc0;
case 5803466u:goto L588dca;
case 5803470u:goto L588dce;
case 5803479u:goto L588dd7;
case 5803487u:goto L588ddf;
case 5803501u:goto L588ded;
default:goto out_flags;}
L588d90:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5803408u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L588d9a;
L588d95:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5803418u,5803413u);r4=p;pc=t;goto out;}
L588d9a:steps+=3;
r0=LD(u32,4,(4u+r6),5803418u);
{u32 x=LD(u8,1,(65u+r0),5803421u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L588da8;
L588da3:steps+=1;
{pc=7556434u;goto out_flags;}
L588da8:steps+=3;
r1=LD(u32,4,(8u+r0),5803432u);
{u32 x=LD(u8,1,(65u+r1),5803435u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L588dce;
L588db1:steps+=3;
r0=LD(u32,4,(0u+r1),5803441u);
{u32 x=LD(u8,1,(65u+r0),5803443u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L588dca;
L588db9:steps+=1;
r4=(0u+r4);
L588dc0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5803458u);
{u32 x=LD(u8,1,(65u+r0),5803460u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5803456u;goto out_flags;}goto L588dc0;}
L588dca:steps+=2;
ST(u32,4,(4u+r6),r1,5803466u);
{pc=LD(u32,4,r4,5803469u);r4+=4;goto out;}
L588dce:steps+=3;
r0=LD(u32,4,(4u+r0),5803470u);
{u32 x=LD(u8,1,(65u+r0),5803473u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L588ded;
L588dd7:steps+=3;
r1=LD(u32,4,(4u+r6),5803479u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5803482u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L588ded;
L588ddf:steps+=5;
ST(u32,4,(4u+r6),r0,5803487u);
r2=r0;
r0=LD(u32,4,(4u+r2),5803492u);
{u32 x=LD(u8,1,(65u+r0),5803495u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5803479u;goto out_flags;}goto L588dd7;}
L588ded:steps+=2;
ST(u32,4,(4u+r6),r0,5803501u);
{pc=LD(u32,4,r4,5803504u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5803520u:goto L588e00;
case 5803535u:goto L588e0f;
case 5803540u:goto L588e14;
default:goto out_flags;}
L588e00:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5803520u);r4=p;}
r3=LD(u32,4,(4u+r7),5803521u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),5803524u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5803527u);
if((cf|zf))goto L588e14;
L588e0f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5803540u,5803535u);r4=p;pc=t;goto out;}
L588e14:steps+=5;
ST(u32,4,(4u+r6),r3,5803540u);
ST(u32,4,(0u+r6),r7,5803543u);
r0=r6;
{u32 x=LD(u32,4,r4,5803547u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5803548u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5803552u:goto L588e20;
case 5803567u:goto L588e2f;
case 5803572u:goto L588e34;
default:goto out_flags;}
L588e20:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5803552u);r4=p;}
r3=LD(u32,4,(8u+r7),5803553u);
{u32 x=LD(u32,4,(4u+r7),5803556u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5803559u);
if((cf|zf))goto L588e34;
L588e2f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5803572u,5803567u);r4=p;pc=t;goto out;}
L588e34:steps+=5;
ST(u32,4,(4u+r6),r3,5803572u);
ST(u32,4,(0u+r6),r7,5803575u);
r0=r6;
{u32 x=LD(u32,4,r4,5803579u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5803580u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5803584u:goto L588e40;
case 5803600u:goto L588e50;
case 5803606u:goto L588e56;
case 5803611u:goto L588e5b;
case 5803623u:goto L588e67;
case 5803631u:goto L588e6f;
case 5803642u:goto L588e7a;
case 5803648u:goto L588e80;
case 5803658u:goto L588e8a;
case 5803665u:goto L588e91;
case 5803676u:goto L588e9c;
default:goto out_flags;}
L588e40:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5803584u);r4=p;}
r3=LD(u32,4,(16u+r4),5803585u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5803591u);r4=p;}
r5=LD(u32,4,(12u+r4),5803592u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5803596u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5803597u);r4=p;}
if(zf)goto L588e56;
L588e50:steps+=2;
{u32 x=r3,y=(LD(u32,4,(36u+r4),5803600u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L588e5b;
L588e56:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5803611u,5803606u);r4=p;pc=t;goto out;}
L588e5b:steps+=4;
r7=LD(u32,4,(40u+r4),5803611u);
r6=LD(u32,4,(32u+r4),5803615u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L588e9c;
L588e67:steps+=2;
r0=LD(u32,4,(8u+r5),5803623u);
{u32 t=5845536u,p=r4-4;ST(u32,4,p,5803631u,5803626u);r4=p;pc=t;goto out;}
L588e6f:steps+=5;
r3=LD(u32,4,(8u+r5),5803631u);
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf)goto L588e91;
L588e7a:steps+=1;
r3=(0u+r3);
L588e80:steps+=5;
r0=LD(u32,4,(0u+r7),5803648u);
r2=LD(u32,4,(0u+r0),5803650u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5803652u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5803658u,5803656u);r4=p;pc=t;goto out;}
L588e8a:steps+=3;
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5803648u;goto out_flags;}goto L588e80;}
L588e91:steps+=3;
r3=LD(u32,4,(28u+r4),5803665u);
ST(u32,4,(8u+r5),r6,5803669u);
r6=LD(u32,4,(32u+r4),5803672u);
L588e9c:steps+=8;
r0=LD(u32,4,(24u+r4),5803676u);
{u32 x=LD(u32,4,r4,5803680u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,5803681u);
{u32 x=LD(u32,4,r4,5803684u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5803685u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5803686u);
{u32 x=LD(u32,4,r4,5803688u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5803689u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f588eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5803696u:goto L588eb0;
case 5803803u:goto L588f1b;
case 5803813u:goto L588f25;
case 5803837u:goto L588f3d;
case 5803845u:goto L588f45;
case 5803849u:goto L588f49;
case 5803853u:goto L588f4d;
case 5803875u:goto L588f63;
case 5803886u:goto L588f6e;
case 5803891u:goto L588f73;
case 5803895u:goto L588f77;
case 5803899u:goto L588f7b;
case 5803921u:goto L588f91;
case 5803931u:goto L588f9b;
case 5803946u:goto L588faa;
case 5803958u:goto L588fb6;
case 5803963u:goto L588fbb;
case 5803967u:goto L588fbf;
case 5803971u:goto L588fc3;
case 5803993u:goto L588fd9;
case 5803999u:goto L588fdf;
case 5804006u:goto L588fe6;
case 5804013u:goto L588fed;
case 5804017u:goto L588ff1;
case 5804024u:goto L588ff8;
case 5804032u:goto L589000;
case 5804039u:goto L589007;
case 5804042u:goto L58900a;
case 5804073u:goto L589029;
case 5804104u:goto L589048;
case 5804140u:goto L58906c;
case 5804157u:goto L58907d;
case 5804161u:goto L589081;
case 5804183u:goto L589097;
case 5804189u:goto L58909d;
case 5804199u:goto L5890a7;
case 5804208u:goto L5890b0;
case 5804211u:goto L5890b3;
case 5804243u:goto L5890d3;
case 5804256u:goto L5890e0;
case 5804262u:goto L5890e6;
case 5804274u:goto L5890f2;
case 5804310u:goto L589116;
case 5804331u:goto L58912b;
case 5804371u:goto L589153;
case 5804401u:goto L589171;
case 5804406u:goto L589176;
case 5804436u:goto L589194;
case 5804445u:goto L58919d;
case 5804469u:goto L5891b5;
case 5804485u:goto L5891c5;
case 5804498u:goto L5891d2;
case 5804501u:goto L5891d5;
case 5804516u:goto L5891e4;
case 5804540u:goto L5891fc;
default:goto out_flags;}
L588eb0:steps+=36;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5803696u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5803699u);r4=p;}
{u32 x=7820216u,p=r4-4;ST(u32,4,p,x,5803701u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5803706u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5803712u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5803716u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,5803723u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5803726u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5803727u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5803728u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5803729u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5803733u);
ST(u32,4,(4294967280u+r5),r4,5803739u);
r6=LD(u32,4,(16u+r5),5803742u);
r0=LD(u32,4,(20u+r5),5803745u);
r2=LD(u32,4,(8u+r0),5803748u);
r3=r1;
r1=LD(u32,4,(4u+r0),5803753u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5803756u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5803760u);r4=p;}
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967240u+r5),r1,5803764u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5803767u);r4=p;}
r1=(4294967248u+r5);
ST(u32,4,(4294967224u+r5),r3,5803771u);
ST(u32,4,(4294967236u+r5),8119788u,5803774u);
ST(u32,4,(4294967244u+r5),r2,5803781u);
ST(u32,4,(4294967272u+r5),15u,5803784u);
ST(u32,4,(4294967268u+r5),r7,5803791u);
ST(u8,1,(4294967252u+r5),0u,5803794u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5803803u,5803798u);r4=p;pc=t;goto out;}
L588f1b:steps+=4;
ST(u32,4,(4294967292u+r5),r7,5803803u);
r1=LD(u32,4,(4u+r3),5803806u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L588f3d;
L588f25:steps+=9;
r2=LD(u32,4,(12u+r3),5803813u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5803823u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5803823u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
L588f3d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5891d5;
L588f45:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L588f4d;
L588f49:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L588f63;
L588f4d:steps+=8;
r2=LD(u32,4,(8u+r3),5803853u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5803863u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5803863u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L588f63:steps+=4;
r2=107374182u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L588f73;
L588f6e:steps+=1;
{u32 t=5822944u,p=r4-4;ST(u32,4,p,5803891u,5803886u);r4=p;pc=t;goto out;}
L588f73:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L588f7b;
L588f77:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L588f91;
L588f7b:steps+=8;
r2=LD(u32,4,(8u+r3),5803899u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5803909u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5803909u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L588f91:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5890f2;
L588f9b:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=107374182u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L588fb6;
L588faa:steps+=3;
ST(u32,4,(4294967228u+r5),0u,5803946u);
r7=LD(u32,4,(4294967228u+r5),5803953u);
goto L588fbb;
L588fb6:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967228u+r5),r7,5803960u);
L588fbb:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L588fc3;
L588fbf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L588fd9;
L588fc3:steps+=8;
r2=LD(u32,4,(8u+r3),5803971u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5803981u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5803981u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L588fd9:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L588fed;
L588fdf:steps+=2;
r1=r3;
{u32 t=5784944u,p=r4-4;ST(u32,4,p,5804006u,5804001u);r4=p;pc=t;goto out;}
L588fe6:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967228u+r5),r0,5804008u);
r7=r0;
L588fed:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L589000;
L588ff1:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5804017u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5804024u,5804019u);r4=p;pc=t;goto out;}
L588ff8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967220u+r5),r0,5804027u);
goto L58900a;
L589000:steps+=2;
r1=r7;
{u32 t=5846800u,p=r4-4;ST(u32,4,p,5804039u,5804034u);r4=p;pc=t;goto out;}
L589007:steps+=1;
ST(u32,4,(4294967220u+r5),r0,5804039u);
L58900a:steps+=11;
ST(u8,1,(4294967292u+r5),1u,5804042u);
r2=LD(u32,4,(4u+r3),5804046u);
ST(u8,1,(4294967232u+r5),0u,5804049u);
r1=LD(u32,4,(4294967232u+r5),5804053u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5804056u);r4=p;}
r1=LD(u32,4,(4294967232u+r5),5804057u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5804060u);r4=p;}
r1=LD(u32,4,(12u+r5),5804061u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5804064u);r4=p;}
ST(u32,4,(4294967224u+r5),r0,5804065u);
{u32 t=5860128u,p=r4-4;ST(u32,4,p,5804073u,5804068u);r4=p;pc=t;goto out;}
L589029:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
ST(u8,1,(4294967232u+r5),0u,5804078u);
r2=LD(u32,4,(4294967232u+r5),5804082u);
r0=LD(u32,4,(4294967232u+r5),5804085u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5804088u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5804089u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5804090u);r4=p;}
r1=(4294967236u+r5);
r2=r6;
ST(u32,4,(4294967224u+r5),r7,5804096u);
{u32 t=5855136u,p=r4-4;ST(u32,4,p,5804104u,5804099u);r4=p;pc=t;goto out;}
L589048:steps+=13;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967232u+r5),0u,5804107u);
r2=LD(u32,4,(4294967232u+r5),5804111u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5804114u);r4=p;}
r2=LD(u32,4,(4294967232u+r5),5804115u);
r1=(0u+r6+(r6<<2));
r0=(0u+r7+(r1<<3));
r1=LD(u32,4,(8u+r3),5804124u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5804127u);r4=p;}
r2=LD(u32,4,(12u+r5),5804128u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5804131u);r4=p;}
ST(u32,4,(4294967224u+r5),r0,5804132u);
{u32 t=5860128u,p=r4-4;ST(u32,4,p,5804140u,5804135u);r4=p;pc=t;goto out;}
L58906c:steps+=5;
ST(u32,4,(4294967292u+r5),0u,5804140u);
r1=LD(u32,4,(4u+r3),5804147u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L589081;
L58907d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L589097;
L589081:steps+=8;
r2=LD(u32,4,(8u+r3),5804161u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5804171u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5804171u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L589097:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5890b3;
L58909d:steps+=3;
r7=LD(u32,4,(8u+r3),5804189u);
r0=r1;
{u32 t=5822864u,p=r4-4;ST(u32,4,p,5804199u,5804194u);r4=p;pc=t;goto out;}
L5890a7:steps+=3;
r0=LD(u32,4,(4u+r3),5804199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5804202u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5804208u,5804203u);r4=p;pc=t;goto out;}
L5890b0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5890b3:steps+=10;
r0=LD(u32,4,(4294967228u+r5),5804211u);
r1=(0u+r0+(r0<<2));
r0=LD(u32,4,(4294967220u+r5),5804217u);
r2=(0u+r0+(r1<<3));
r1=(0u+r6+(r6<<2));
ST(u32,4,(12u+r3),r2,5804226u);
r2=(0u+r0+(r1<<3));
ST(u32,4,(8u+r3),r2,5804232u);
ST(u32,4,(4u+r3),r0,5804235u);
goto L5891d5;
L5890d3:steps+=4;
r6=LD(u32,4,(4294967220u+r5),5804243u);
r7=LD(u32,4,(4294967224u+r5),5804246u);
r0=r6;
{u32 t=5822864u,p=r4-4;ST(u32,4,p,5804256u,5804251u);r4=p;pc=t;goto out;}
L5890e0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5804256u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5804262u,5804257u);r4=p;pc=t;goto out;}
L5890e6:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5804265u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5804267u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5804274u,5804269u);r4=p;pc=t;goto out;}
L5890f2:steps+=13;
r7=LD(u32,4,(8u+r3),5804274u);
r1=LD(u32,4,(12u+r5),5804277u);
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5804289u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5804289u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5804303u);r4=p;}
if(!cf)goto L58919d;
L589116:steps+=8;
r0=(0u+r6+(r6<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r0+(r1<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5804322u);r4=p;}
ST(u32,4,(4294967232u+r5),r0,5804323u);
{u32 t=5845616u,p=r4-4;ST(u32,4,p,5804331u,5804326u);r4=p;pc=t;goto out;}
L58912b:steps+=14;
ST(u8,1,(4294967292u+r5),3u,5804331u);
r7=LD(u32,4,(8u+r3),5804335u);
r1=(4294967236u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5804341u);r4=p;}
r1=r7;
{u32 x=r1,y=(LD(u32,4,(12u+r5),5804344u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5804352u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5804352u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5822896u,p=r4-4;ST(u32,4,p,5804371u,5804366u);r4=p;pc=t;goto out;}
L589153:steps+=9;
ST(u32,4,(4294967292u+r5),0u,5804371u);
r0=LD(u32,4,(4294967232u+r5),5804378u);
{u32 x=LD(u32,4,(8u+r3),5804381u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5804381u);}
r3=LD(u32,4,(8u+r3),5804384u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(12u+r5),5804389u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5804392u);r4=p;}
r7=(4294967236u+r5);
{u32 t=5854368u,p=r4-4;ST(u32,4,p,5804401u,5804396u);r4=p;pc=t;goto out;}
L589171:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5891d5;
L589176:steps+=11;
r0=LD(u32,4,(16u+r5),5804406u);
r1=LD(u32,4,(4294967224u+r5),5804409u);
r7=LD(u32,4,(8u+r1),5804412u);
r2=LD(u32,4,(12u+r5),5804415u);
r0=(0u+r0+(r0<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5822864u,p=r4-4;ST(u32,4,p,5804436u,5804431u);r4=p;pc=t;goto out;}
L589194:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5804436u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5804438u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5804445u,5804440u);r4=p;pc=t;goto out;}
L58919d:steps+=10;
r6=(0u+r6+(r6<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5804458u);r4=p;}
r2=r7;
ST(u32,4,(4294967232u+r5),r0,5804461u);
{u32 t=5845616u,p=r4-4;ST(u32,4,p,5804469u,5804464u);r4=p;pc=t;goto out;}
L5891b5:steps+=6;
ST(u32,4,(8u+r3),r0,5804469u);
r0=LD(u32,4,(4294967232u+r5),5804472u);
r3=LD(u32,4,(12u+r5),5804475u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5804478u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5804479u);r4=p;}
{u32 t=5845680u,p=r4-4;ST(u32,4,p,5804485u,5804480u);r4=p;pc=t;goto out;}
L5891c5:steps+=5;
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5804487u);r4=p;}
r7=(4294967236u+r5);
r0=r3;
{u32 t=5854368u,p=r4-4;ST(u32,4,p,5804498u,5804493u);r4=p;pc=t;goto out;}
L5891d2:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5891d5:steps+=3;
r1=(4294967236u+r5);
ST(u32,4,(4294967292u+r5),4294967295u,5804504u);
{u32 t=5665600u,p=r4-4;ST(u32,4,p,5804516u,5804511u);r4=p;pc=t;goto out;}
L5891e4:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5804516u);
ST(u32,4,(0u+X->fs),r1,5804519u);
{u32 x=LD(u32,4,r4,5804526u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5804527u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5804528u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5804529u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),5804530u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5804540u,5804535u);r4=p;pc=t;goto out;}
L5891fc:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5804542u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5804543u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f589210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5804560u:goto L589210;
default:goto out_flags;}
L589210:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5804563u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f589220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5804576u:goto L589220;
case 5804629u:goto L589255;
case 5804645u:goto L589265;
case 5804650u:goto L58926a;
case 5804657u:goto L589271;
case 5804662u:goto L589276;
case 5804674u:goto L589282;
case 5804699u:goto L58929b;
case 5804708u:goto L5892a4;
case 5804720u:goto L5892b0;
default:goto out_flags;}
L589220:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5804576u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5804579u);r4=p;}
{u32 x=7843040u,p=r4-4;ST(u32,4,p,x,5804581u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5804586u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5804592u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5804596u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5804597u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5804598u);r4=p;}
r0=LD(u32,4,(8474856u),5804599u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5804606u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5804610u);
ST(u32,4,(4294967280u+r5),r4,5804616u);
r1=1u;
{u32 t=5845744u,p=r4-4;ST(u32,4,p,5804629u,5804624u);r4=p;pc=t;goto out;}
L589255:steps+=5;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r6,5804633u);
ST(u32,4,(4294967292u+r5),0u,5804636u);
if(zf)goto L58926a;
L589265:steps+=2;
r0=LD(u32,4,(8u+r5),5804645u);
ST(u32,4,(0u+r6),r0,5804648u);
L58926a:steps+=3;
r0=(4u+r6);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L589276;
L589271:steps+=2;
r1=LD(u32,4,(12u+r5),5804657u);
ST(u32,4,(0u+r0),r1,5804660u);
L589276:steps+=4;
r1=LD(u32,4,(16u+r5),5804662u);
r2=(8u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5804668u);r4=p;}
{u32 t=5846912u,p=r4-4;ST(u32,4,p,5804674u,5804669u);r4=p;pc=t;goto out;}
L589282:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5804679u);
ST(u32,4,(0u+X->fs),r1,5804682u);
{u32 x=LD(u32,4,r4,5804689u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5804690u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5804691u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5804692u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5804695u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5804696u);r4+=16;goto out;}
L58929b:steps+=3;
r0=LD(u32,4,(4294967276u+r5),5804699u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5804702u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5804708u,5804703u);r4=p;pc=t;goto out;}
L5892a4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5804711u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5804713u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5804720u,5804715u);r4=p;pc=t;goto out;}
L5892b0:steps+=1;
X->fpc=5804720u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5892c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5804736u:goto L5892c0;
case 5804786u:goto L5892f2;
case 5804823u:goto L589317;
case 5804845u:goto L58932d;
case 5804868u:goto L589344;
default:goto out_flags;}
L5892c0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5804736u);r4=p;}
{u32 x=7820168u,p=r4-4;ST(u32,4,p,x,5804738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5804743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5804749u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5804753u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5804760u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5804765u);
r0=LD(u32,4,(8u+r1),5804771u);
r2=51130563u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L589344;
L5892f2:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5804786u);r4=p;}
{u32 x=8044872u,p=r4-4;ST(u32,4,p,x,5804788u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5804797u);
ST(u32,4,(32u+r4),0u,5804805u);
ST(u8,1,(16u+r4),0u,5804813u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5804823u,5804818u);r4=p;pc=t;goto out;}
L589317:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5804827u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5804832u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5804845u,5804840u);r4=p;pc=t;goto out;}
L58932d:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5804845u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5804854u);r4=p;}
ST(u32,4,(40u+r4),7964372u,5804855u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5804868u,5804863u);r4=p;pc=t;goto out;}
L589344:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5804871u);
r1=LD(u32,4,(72u+r4),5804874u);
ST(u32,4,(0u+X->fs),r1,5804878u);
{u32 x=LD(u32,4,r4,5804885u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5804889u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f589380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5804928u:goto L589380;
case 5804952u:goto L589398;
case 5804994u:goto L5893c2;
default:goto out_flags;}
L589380:steps+=2;
r1=1u;
{pc=5845744u;goto out_flags;}
L589398:steps+=1;
{pc=LD(u32,4,r4,5804952u);r4+=4;goto out;}
L5893c2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5804996u);
{pc=LD(u32,4,r4,5804998u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5893d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5805008u:goto L5893d0;
default:goto out_flags;}
L5893d0:steps+=2;
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5805011u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5893e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5805024u:goto L5893e0;
default:goto out_flags;}
L5893e0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5805027u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5893f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5805040u:goto L5893f0;
default:goto out_flags;}
L5893f0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5805043u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f589400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5805056u:goto L589400;
default:goto out_flags;}
L589400:steps+=2;
r0=153391689u;
{pc=LD(u32,4,r4,5805061u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f589410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5805072u:goto L589410;
case 5805121u:goto L589441;
case 5805156u:goto L589464;
case 5805174u:goto L589476;
case 5805197u:goto L58948d;
case 5805208u:goto L589498;
case 5805217u:goto L5894a1;
case 5805222u:goto L5894a6;
case 5805231u:goto L5894af;
case 5805235u:goto L5894b3;
case 5805246u:goto L5894be;
case 5805255u:goto L5894c7;
case 5805258u:goto L5894ca;
case 5805270u:goto L5894d6;
case 5805275u:goto L5894db;
case 5805279u:goto L5894df;
case 5805283u:goto L5894e3;
case 5805286u:goto L5894e6;
case 5805293u:goto L5894ed;
case 5805299u:goto L5894f3;
case 5805303u:goto L5894f7;
case 5805310u:goto L5894fe;
case 5805314u:goto L589502;
case 5805316u:goto L589504;
case 5805324u:goto L58950c;
case 5805330u:goto L589512;
case 5805337u:goto L589519;
case 5805344u:goto L589520;
case 5805353u:goto L589529;
case 5805366u:goto L589536;
case 5805370u:goto L58953a;
case 5805379u:goto L589543;
case 5805382u:goto L589546;
case 5805396u:goto L589554;
case 5805408u:goto L589560;
case 5805413u:goto L589565;
case 5805420u:goto L58956c;
case 5805424u:goto L589570;
case 5805427u:goto L589573;
case 5805449u:goto L589589;
case 5805460u:goto L589594;
case 5805472u:goto L5895a0;
case 5805481u:goto L5895a9;
case 5805487u:goto L5895af;
case 5805496u:goto L5895b8;
case 5805511u:goto L5895c7;
case 5805518u:goto L5895ce;
case 5805524u:goto L5895d4;
case 5805531u:goto L5895db;
case 5805539u:goto L5895e3;
case 5805547u:goto L5895eb;
case 5805562u:goto L5895fa;
case 5805569u:goto L589601;
case 5805592u:goto L589618;
case 5805594u:goto L58961a;
case 5805600u:goto L589620;
case 5805615u:goto L58962f;
case 5805621u:goto L589635;
case 5805627u:goto L58963b;
case 5805635u:goto L589643;
case 5805642u:goto L58964a;
case 5805646u:goto L58964e;
case 5805663u:goto L58965f;
case 5805665u:goto L589661;
case 5805672u:goto L589668;
case 5805688u:goto L589678;
case 5805694u:goto L58967e;
case 5805716u:goto L589694;
case 5805719u:goto L589697;
case 5805725u:goto L58969d;
case 5805734u:goto L5896a6;
case 5805737u:goto L5896a9;
case 5805761u:goto L5896c1;
case 5805775u:goto L5896cf;
case 5805781u:goto L5896d5;
case 5805898u:goto L58974a;
default:goto out_flags;}
L589410:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5805072u);r4=p;}
{u32 x=7820120u,p=r4-4;ST(u32,4,p,x,5805074u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5805079u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5805085u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5805089u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5805090u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5805091u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5805092u);r4=p;}
r0=LD(u32,4,(8474856u),5805093u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5805100u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5805105u);
r0=LD(u32,4,(116u+r4),5805111u);
{u32 x=LD(u8,1,(41u+r0),5805115u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58948d;
L589441:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5805121u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5805125u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5805134u);
ST(u32,4,(48u+r4),r6,5805142u);
ST(u8,1,(32u+r4),0u,5805146u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5805156u,5805151u);r4=p;pc=t;goto out;}
L589464:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5805160u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5805165u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5805174u,5805169u);r4=p;pc=t;goto out;}
L589476:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5805174u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5805183u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5805184u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5805197u,5805192u);r4=p;pc=t;goto out;}
L58948d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5837424u,p=r4-4;ST(u32,4,p,5805208u,5805203u);r4=p;pc=t;goto out;}
L589498:steps+=3;
r0=LD(u32,4,(0u+r5),5805208u);
{u32 x=LD(u8,1,(41u+r0),5805211u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5894a6;
L5894a1:steps+=2;
r7=LD(u32,4,(8u+r5),5805217u);
goto L5894be;
L5894a6:steps+=3;
r2=LD(u32,4,(8u+r5),5805222u);
{u32 x=LD(u8,1,(41u+r2),5805225u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5894b3;
L5894af:steps+=2;
r7=r0;
goto L5894be;
L5894b3:steps+=4;
r1=LD(u32,4,(116u+r4),5805235u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5805241u);
if(!zf)goto L589529;
L5894be:steps+=3;
{u32 x=LD(u8,1,(41u+r7),5805246u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5805250u);
if(!zf)goto L5894ca;
L5894c7:steps+=1;
ST(u32,4,(4u+r7),r6,5805255u);
L5894ca:steps+=4;
r2=LD(u32,4,(104u+r4),5805258u);
r0=LD(u32,4,(4u+r2),5805262u);
{u32 x=LD(u32,4,(4u+r0),5805265u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5894db;
L5894d6:steps+=2;
ST(u32,4,(4u+r0),r7,5805270u);
goto L5894e6;
L5894db:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5805275u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5894e3;
L5894df:steps+=2;
ST(u32,4,(0u+r6),r7,5805279u);
goto L5894e6;
L5894e3:steps+=1;
ST(u32,4,(8u+r6),r7,5805283u);
L5894e6:steps+=3;
r3=LD(u32,4,(4u+r2),5805286u);
{u32 x=LD(u32,4,(0u+r3),5805289u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L589504;
L5894ed:steps+=2;
{u32 x=LD(u8,1,(41u+r7),5805293u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5894f7;
L5894f3:steps+=2;
r0=r6;
goto L589502;
L5894f7:steps+=2;
r0=r7;
{u32 t=5823296u,p=r4-4;ST(u32,4,p,5805310u,5805305u);r4=p;pc=t;goto out;}
L5894fe:steps+=1;
r2=LD(u32,4,(104u+r4),5805310u);
L589502:steps+=1;
ST(u32,4,(0u+r3),r0,5805314u);
L589504:steps+=3;
r3=LD(u32,4,(4u+r2),5805316u);
{u32 x=LD(u32,4,(8u+r3),5805319u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L589589;
L58950c:steps+=2;
{u32 x=LD(u8,1,(41u+r7),5805324u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L589519;
L589512:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5805332u);
goto L589589;
L589519:steps+=2;
r0=r7;
{u32 t=5823264u,p=r4-4;ST(u32,4,p,5805344u,5805339u);r4=p;pc=t;goto out;}
L589520:steps+=3;
r2=LD(u32,4,(104u+r4),5805344u);
ST(u32,4,(8u+r3),r0,5805348u);
goto L589589;
L589529:steps+=5;
ST(u32,4,(4u+r0),r1,5805353u);
r0=LD(u32,4,(0u+r5),5805356u);
ST(u32,4,(0u+r1),r0,5805359u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5805361u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58953a;
L589536:steps+=2;
r6=r1;
goto L589554;
L58953a:steps+=3;
{u32 x=LD(u8,1,(41u+r7),5805370u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5805374u);
if(!zf)goto L589546;
L589543:steps+=1;
ST(u32,4,(4u+r7),r6,5805379u);
L589546:steps+=5;
ST(u32,4,(0u+r6),r7,5805382u);
r2=LD(u32,4,(8u+r5),5805384u);
ST(u32,4,(8u+r1),r2,5805387u);
r0=LD(u32,4,(8u+r5),5805390u);
ST(u32,4,(4u+r0),r1,5805393u);
L589554:steps+=4;
r2=LD(u32,4,(104u+r4),5805396u);
r0=LD(u32,4,(4u+r2),5805400u);
{u32 x=LD(u32,4,(4u+r0),5805403u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L589565;
L589560:steps+=2;
ST(u32,4,(4u+r0),r1,5805408u);
goto L589573;
L589565:steps+=3;
r0=LD(u32,4,(4u+r5),5805413u);
{u32 x=LD(u32,4,(0u+r0),5805416u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L589570;
L58956c:steps+=2;
ST(u32,4,(0u+r0),r1,5805420u);
goto L589573;
L589570:steps+=1;
ST(u32,4,(8u+r0),r1,5805424u);
L589573:steps+=7;
r0=LD(u32,4,(4u+r5),5805427u);
ST(u32,4,(4u+r1),r0,5805430u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(40u+r5),5805433u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r1),5805436u)))<<0)&255u);
ST(u8,1,(40u+r1),((r2>>0)&255u),5805439u);
r2=LD(u32,4,(104u+r4),5805442u);
ST(u8,1,(40u+r5),((r0>>0)&255u),5805446u);
L589589:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(40u+r5),5805451u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L589697;
L589594:steps+=3;
r0=LD(u32,4,(4u+r2),5805460u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),5805463u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L589694;
L5895a0:steps+=2;
{u32 x=LD(u8,1,(40u+r7),5805472u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L589694;
L5895a9:steps+=3;
r1=LD(u32,4,(0u+r6),5805481u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58961a;
L5895af:steps+=3;
r1=LD(u32,4,(8u+r6),5805487u);
{u32 x=LD(u8,1,(40u+r1),5805490u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5895ce;
L5895b8:steps+=5;
ST(u8,1,(40u+r1),((r3>>0)&255u),5805496u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5805499u);r4=p;}
r1=r6;
ST(u8,1,(40u+r6),0u,5805502u);
{u32 t=5806080u,p=r4-4;ST(u32,4,p,5805511u,5805506u);r4=p;pc=t;goto out;}
L5895c7:steps+=2;
r1=LD(u32,4,(8u+r6),5805511u);
r2=LD(u32,4,(104u+r4),5805514u);
L5895ce:steps+=2;
{u32 x=LD(u8,1,(41u+r1),5805518u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58964e;
L5895d4:steps+=3;
r0=LD(u32,4,(0u+r1),5805524u);
{u32 x=LD(u8,1,(40u+r0),5805526u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5895e3;
L5895db:steps+=3;
r0=LD(u32,4,(8u+r1),5805531u);
{u32 x=LD(u8,1,(40u+r0),5805534u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58964a;
L5895e3:steps+=3;
r0=LD(u32,4,(8u+r1),5805539u);
{u32 x=LD(u8,1,(40u+r0),5805542u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L589601;
L5895eb:steps+=5;
r0=LD(u32,4,(0u+r1),5805547u);
ST(u8,1,(40u+r0),((r3>>0)&255u),5805549u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5805552u);r4=p;}
ST(u8,1,(40u+r1),0u,5805553u);
{u32 t=5806176u,p=r4-4;ST(u32,4,p,5805562u,5805557u);r4=p;pc=t;goto out;}
L5895fa:steps+=2;
r1=LD(u32,4,(8u+r6),5805562u);
r2=LD(u32,4,(104u+r4),5805565u);
L589601:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r6),5805569u)))<<0)&255u);
ST(u8,1,(40u+r1),((r0>>0)&255u),5805572u);
ST(u8,1,(40u+r6),((r3>>0)&255u),5805575u);
r1=LD(u32,4,(8u+r1),5805578u);
ST(u8,1,(40u+r1),((r3>>0)&255u),5805581u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5805584u);r4=p;}
r1=r6;
{u32 t=5806080u,p=r4-4;ST(u32,4,p,5805592u,5805587u);r4=p;pc=t;goto out;}
L589618:steps+=1;
goto L589694;
L58961a:steps+=2;
{u32 x=LD(u8,1,(40u+r1),5805594u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L589635;
L589620:steps+=5;
ST(u8,1,(40u+r1),((r3>>0)&255u),5805600u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5805603u);r4=p;}
r1=r6;
ST(u8,1,(40u+r6),0u,5805606u);
{u32 t=5806176u,p=r4-4;ST(u32,4,p,5805615u,5805610u);r4=p;pc=t;goto out;}
L58962f:steps+=2;
r1=LD(u32,4,(0u+r6),5805615u);
r2=LD(u32,4,(104u+r4),5805617u);
L589635:steps+=2;
{u32 x=LD(u8,1,(41u+r1),5805621u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58964e;
L58963b:steps+=3;
r0=LD(u32,4,(8u+r1),5805627u);
{u32 x=LD(u8,1,(40u+r0),5805630u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L589661;
L589643:steps+=3;
r0=LD(u32,4,(0u+r1),5805635u);
{u32 x=LD(u8,1,(40u+r0),5805637u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L589661;
L58964a:steps+=1;
ST(u8,1,(40u+r1),0u,5805642u);
L58964e:steps+=5;
r1=LD(u32,4,(4u+r2),5805646u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5805651u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5805654u);
if(!zf){if(steps>=X->end){pc=5805472u;goto out_flags;}goto L5895a0;}
L58965f:steps+=1;
goto L589694;
L589661:steps+=3;
r0=LD(u32,4,(0u+r1),5805665u);
{u32 x=LD(u8,1,(40u+r0),5805667u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58967e;
L589668:steps+=5;
r0=LD(u32,4,(8u+r1),5805672u);
ST(u8,1,(40u+r0),((r3>>0)&255u),5805675u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5805678u);r4=p;}
ST(u8,1,(40u+r1),0u,5805679u);
{u32 t=5806080u,p=r4-4;ST(u32,4,p,5805688u,5805683u);r4=p;pc=t;goto out;}
L589678:steps+=2;
r1=LD(u32,4,(0u+r6),5805688u);
r2=LD(u32,4,(104u+r4),5805690u);
L58967e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r6),5805694u)))<<0)&255u);
ST(u8,1,(40u+r1),((r0>>0)&255u),5805697u);
ST(u8,1,(40u+r6),((r3>>0)&255u),5805700u);
r1=LD(u32,4,(0u+r1),5805703u);
ST(u8,1,(40u+r1),((r3>>0)&255u),5805705u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5805708u);r4=p;}
r1=r6;
{u32 t=5806176u,p=r4-4;ST(u32,4,p,5805716u,5805711u);r4=p;pc=t;goto out;}
L589694:steps+=1;
ST(u8,1,(40u+r7),((r3>>0)&255u),5805716u);
L589697:steps+=2;
{u32 x=LD(u32,4,(36u+r5),5805719u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5896a9;
L58969d:steps+=3;
r2=LD(u32,4,(16u+r5),5805725u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5805728u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5805734u,5805729u);r4=p;pc=t;goto out;}
L5896a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5896a9:steps+=5;
ST(u32,4,(36u+r5),15u,5805737u);
ST(u32,4,(32u+r5),0u,5805744u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5805751u);r4=p;}
ST(u8,1,(16u+r5),0u,5805752u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5805761u,5805756u);r4=p;pc=t;goto out;}
L5896c1:steps+=5;
r1=LD(u32,4,(108u+r4),5805761u);
r0=LD(u32,4,(8u+r1),5805765u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5896d5;
L5896cf:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5805778u);
L5896d5:steps+=14;
r0=LD(u32,4,(108u+r4),5805781u);
r1=LD(u32,4,(112u+r4),5805785u);
r2=LD(u32,4,(116u+r4),5805789u);
ST(u32,4,(0u+r0),r1,5805793u);
ST(u32,4,(4u+r0),r2,5805795u);
r1=LD(u32,4,(88u+r4),5805798u);
ST(u32,4,(0u+X->fs),r1,5805802u);
{u32 x=LD(u32,4,r4,5805809u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5805810u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5805811u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5805812u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5805813u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5805817u);r4+=20;goto out;}
L58974a:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5805900u);
{pc=LD(u32,4,r4,5805902u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f589780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5805952u:goto L589780;
case 5805968u:goto L589790;
case 5805984u:goto L5897a0;
case 5805993u:goto L5897a9;
case 5805997u:goto L5897ad;
case 5805999u:goto L5897af;
case 5806004u:goto L5897b4;
case 5806009u:goto L5897b9;
case 5806012u:goto L5897bc;
case 5806019u:goto L5897c3;
case 5806026u:goto L5897ca;
case 5806031u:goto L5897cf;
case 5806035u:goto L5897d3;
case 5806041u:goto L5897d9;
case 5806045u:goto L5897dd;
default:goto out_flags;}
L589780:steps+=7;
r0=LD(u32,4,(4u+r0),5805952u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5805955u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5805956u);r4=p;}
r6=LD(u32,4,(4u+r0),5805957u);
{u32 x=LD(u8,1,(41u+r6),5805960u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(!zf)goto L5897dd;
L589790:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5805968u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5805969u);r4=p;}
r7=LD(u32,4,(20u+r4),5805970u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=16u;
r7=r7;
L5897a0:steps+=3;
r1=LD(u32,4,(20u+r4),5805984u);
{u32 x=LD(u32,4,(24u+r1),5805988u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5897ad;
L5897a9:steps+=2;
r1=LD(u32,4,(0u+r7),5805993u);
goto L5897af;
L5897ad:steps+=1;
r1=r7;
L5897af:steps+=2;
{u32 x=LD(u32,4,(36u+r6),5805999u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5897b9;
L5897b4:steps+=2;
r0=LD(u32,4,(16u+r6),5806004u);
goto L5897bc;
L5897b9:steps+=1;
r0=(16u+r6);
L5897bc:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5806012u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5806013u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5806019u,5806014u);r4=p;pc=t;goto out;}
L5897c3:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5897cf;
L5897ca:steps+=2;
r6=LD(u32,4,(8u+r6),5806026u);
goto L5897d3;
L5897cf:steps+=2;
r3=r6;
r6=LD(u32,4,(0u+r6),5806033u);
L5897d3:steps+=2;
{u32 x=LD(u8,1,(41u+r6),5806035u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5805984u;goto out_flags;}goto L5897a0;}
L5897d9:steps+=3;
{u32 x=LD(u32,4,r4,5806041u);r4+=4;r7=x;}
r0=r3;
{u32 x=LD(u32,4,r4,5806044u);r4+=4;r5=x;}
L5897dd:steps+=3;
{u32 x=LD(u32,4,r4,5806045u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5806046u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5806047u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5897f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5806064u:goto L5897f0;
default:goto out_flags;}
L5897f0:steps+=2;
r0=LD(u32,4,(4u+r0),5806064u);
{pc=LD(u32,4,r4,5806067u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f589800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5806080u:goto L589800;
case 5806096u:goto L589810;
case 5806099u:goto L589813;
case 5806117u:goto L589825;
case 5806128u:goto L589830;
case 5806135u:goto L589837;
case 5806145u:goto L589841;
default:goto out_flags;}
L589800:steps+=6;
r0=LD(u32,4,(8u+r1),5806080u);
r2=LD(u32,4,(0u+r0),5806083u);
ST(u32,4,(8u+r1),r2,5806085u);
r2=LD(u32,4,(0u+r0),5806088u);
{u32 x=LD(u8,1,(41u+r2),5806090u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L589813;
L589810:steps+=1;
ST(u32,4,(4u+r2),r1,5806096u);
L589813:steps+=6;
r2=LD(u32,4,(4u+r1),5806099u);
ST(u32,4,(4u+r0),r2,5806102u);
r2=LD(u32,4,(4u+r4),5806105u);
r2=LD(u32,4,(4u+r2),5806109u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5806112u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L589830;
L589825:steps+=4;
ST(u32,4,(4u+r2),r0,5806117u);
ST(u32,4,(0u+r0),r1,5806120u);
ST(u32,4,(4u+r1),r0,5806122u);
{pc=LD(u32,4,r4,5806125u);r4+=8;goto out;}
L589830:steps+=3;
r2=LD(u32,4,(4u+r1),5806128u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5806131u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L589841;
L589837:steps+=4;
ST(u32,4,(0u+r2),r0,5806135u);
ST(u32,4,(0u+r0),r1,5806137u);
ST(u32,4,(4u+r1),r0,5806139u);
{pc=LD(u32,4,r4,5806142u);r4+=8;goto out;}
L589841:steps+=4;
ST(u32,4,(8u+r2),r0,5806145u);
ST(u32,4,(0u+r0),r1,5806148u);
ST(u32,4,(4u+r1),r0,5806150u);
{pc=LD(u32,4,r4,5806153u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f589850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5806160u:goto L589850;
default:goto out_flags;}
L589850:steps+=3;
r0=LD(u32,4,(4u+r0),5806160u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5806166u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f589860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5806176u:goto L589860;
case 5806192u:goto L589870;
case 5806195u:goto L589873;
case 5806213u:goto L589885;
case 5806225u:goto L589891;
case 5806233u:goto L589899;
case 5806245u:goto L5898a5;
default:goto out_flags;}
L589860:steps+=6;
r0=LD(u32,4,(0u+r1),5806176u);
r2=LD(u32,4,(8u+r0),5806178u);
ST(u32,4,(0u+r1),r2,5806181u);
r2=LD(u32,4,(8u+r0),5806183u);
{u32 x=LD(u8,1,(41u+r2),5806186u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L589873;
L589870:steps+=1;
ST(u32,4,(4u+r2),r1,5806192u);
L589873:steps+=6;
r2=LD(u32,4,(4u+r1),5806195u);
ST(u32,4,(4u+r0),r2,5806198u);
r2=LD(u32,4,(4u+r4),5806201u);
r2=LD(u32,4,(4u+r2),5806205u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5806208u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L589891;
L589885:steps+=4;
ST(u32,4,(4u+r2),r0,5806213u);
ST(u32,4,(8u+r0),r1,5806216u);
ST(u32,4,(4u+r1),r0,5806219u);
{pc=LD(u32,4,r4,5806222u);r4+=8;goto out;}
L589891:steps+=3;
r2=LD(u32,4,(4u+r1),5806225u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5806228u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5898a5;
L589899:steps+=4;
ST(u32,4,(8u+r2),r0,5806233u);
ST(u32,4,(8u+r0),r1,5806236u);
ST(u32,4,(4u+r1),r0,5806239u);
{pc=LD(u32,4,r4,5806242u);r4+=8;goto out;}
L5898a5:steps+=4;
ST(u32,4,(0u+r2),r0,5806245u);
ST(u32,4,(8u+r0),r1,5806247u);
ST(u32,4,(4u+r1),r0,5806250u);
{pc=LD(u32,4,r4,5806253u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5898b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5806256u:goto L5898b0;
case 5806309u:goto L5898e5;
case 5806333u:goto L5898fd;
case 5806378u:goto L58992a;
case 5806384u:goto L589930;
case 5806406u:goto L589946;
case 5806415u:goto L58994f;
case 5806427u:goto L58995b;
case 5806530u:goto L5899c2;
default:goto out_flags;}
L5898b0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5806256u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5806259u);r4=p;}
{u32 x=7794209u,p=r4-4;ST(u32,4,p,x,5806261u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5806266u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5806272u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5806276u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5806277u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5806278u);r4=p;}
r0=LD(u32,4,(8474856u),5806279u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5806286u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5806290u);
ST(u32,4,(4294967280u+r5),r4,5806296u);
r1=1u;
{u32 t=5847024u,p=r4-4;ST(u32,4,p,5806309u,5806304u);r4=p;pc=t;goto out;}
L5898e5:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,5806313u);
ST(u32,4,(4294967276u+r5),r6,5806316u);
ST(u32,4,(4294967272u+r5),r6,5806319u);
ST(u32,4,(4294967268u+r5),r6,5806322u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5806327u);
if(zf)goto L589930;
L5898fd:steps+=15;
r0=LD(u32,4,(8u+r5),5806333u);
r1=LD(u32,4,(12u+r5),5806336u);
r2=LD(u32,4,(16u+r5),5806339u);
ST(u32,4,(0u+r6),r0,5806342u);
r0=LD(u32,4,(20u+r5),5806344u);
ST(u32,4,(4u+r6),r1,5806347u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5806350u);r4=p;}
r1=(12u+r6);
ST(u32,4,(8u+r6),r2,5806355u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5806358u);r4=p;}
ST(u32,4,(24u+r1),15u,5806359u);
ST(u32,4,(20u+r1),r3,5806366u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5806369u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),5806370u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5806378u,5806373u);r4=p;pc=t;goto out;}
L58992a:steps+=2;
ST(u8,1,(40u+r6),((r3>>0)&255u),5806378u);
ST(u8,1,(41u+r6),((r3>>0)&255u),5806381u);
L589930:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5806386u);
ST(u32,4,(0u+X->fs),r1,5806389u);
{u32 x=LD(u32,4,r4,5806396u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5806397u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5806398u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5806399u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5806402u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5806403u);r4+=20;goto out;}
L589946:steps+=3;
r1=LD(u32,4,(4294967276u+r5),5806406u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5806409u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5806415u,5806410u);r4=p;pc=t;goto out;}
L58994f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5806420u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5806421u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5806427u,5806422u);r4=p;pc=t;goto out;}
L58995b:steps+=1;
X->fpc=5806427u;X->fault=2;goto fault;
L5899c2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5806532u);
{pc=LD(u32,4,r4,5806534u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5899e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5806560u:goto L5899e0;
default:goto out_flags;}
L5899e0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,5806565u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f589a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5806592u:goto L589a00;
case 5806614u:goto L589a16;
case 5806618u:goto L589a1a;
case 5806628u:goto L589a24;
case 5806632u:goto L589a28;
case 5806636u:goto L589a2c;
case 5806644u:goto L589a34;
case 5806656u:goto L589a40;
case 5806661u:goto L589a45;
case 5806665u:goto L589a49;
case 5806669u:goto L589a4d;
case 5806677u:goto L589a55;
case 5806690u:goto L589a62;
case 5806705u:goto L589a71;
case 5806719u:goto L589a7f;
case 5806725u:goto L589a85;
case 5806729u:goto L589a89;
case 5806733u:goto L589a8d;
case 5806741u:goto L589a95;
case 5806748u:goto L589a9c;
case 5806752u:goto L589aa0;
case 5806756u:goto L589aa4;
case 5806764u:goto L589aac;
case 5806773u:goto L589ab5;
case 5806777u:goto L589ab9;
case 5806784u:goto L589ac0;
case 5806795u:goto L589acb;
case 5806802u:goto L589ad2;
case 5806808u:goto L589ad8;
case 5806834u:goto L589af2;
case 5806843u:goto L589afb;
case 5806846u:goto L589afe;
case 5806860u:goto L589b0c;
case 5806870u:goto L589b16;
case 5806883u:goto L589b23;
case 5806886u:goto L589b26;
case 5806893u:goto L589b2d;
case 5806897u:goto L589b31;
case 5806905u:goto L589b39;
case 5806909u:goto L589b3d;
case 5806915u:goto L589b43;
case 5806918u:goto L589b46;
case 5806952u:goto L589b68;
case 5806973u:goto L589b7d;
case 5806983u:goto L589b87;
case 5807009u:goto L589ba1;
case 5807025u:goto L589bb1;
case 5807038u:goto L589bbe;
case 5807048u:goto L589bc8;
case 5807060u:goto L589bd4;
case 5807074u:goto L589be2;
case 5807081u:goto L589be9;
case 5807088u:goto L589bf0;
case 5807101u:goto L589bfd;
default:goto out_flags;}
L589a00:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(0u+r0),5806595u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5806597u);r4=p;}
r5=LD(u32,4,(16u+r4),5806598u);
r0=LD(u32,4,(4u+r5),5806602u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5806607u);r4=p;}
ST(u32,4,(8u+r4),r1,5806608u);
if(!zf)goto L589a1a;
L589a16:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L589a24;
L589a1a:steps+=4;
r1=LD(u32,4,(12u+r5),5806618u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L589a24:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L589a2c;
L589a28:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L589a34;
L589a2c:steps+=3;
r1=LD(u32,4,(8u+r5),5806636u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L589a34:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L589a45;
L589a40:steps+=1;
{u32 t=5807120u,p=r4-4;ST(u32,4,p,5806661u,5806656u);r4=p;pc=t;goto out;}
L589a45:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L589a4d;
L589a49:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L589a55;
L589a4d:steps+=3;
r1=LD(u32,4,(8u+r5),5806669u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L589a55:steps+=5;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5806682u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5806683u);r4=p;}
if(!cf)goto L589b68;
L589a62:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L589a7f;
L589a71:steps+=3;
ST(u32,4,(28u+r4),0u,5806705u);
r2=LD(u32,4,(28u+r4),5806713u);
goto L589a85;
L589a7f:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,5806721u);
L589a85:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L589a8d;
L589a89:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L589a95;
L589a8d:steps+=3;
r1=LD(u32,4,(8u+r5),5806733u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L589a95:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L589ab5;
L589a9c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L589aa4;
L589aa0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L589aac;
L589aa4:steps+=3;
r1=LD(u32,4,(8u+r5),5806756u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L589aac:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,5806767u);
r2=r1;
L589ab5:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L589acb;
L589ab9:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5806777u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5806784u,5806779u);r4=p;pc=t;goto out;}
L589ac0:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r2,5806789u);
goto L589ad8;
L589acb:steps+=2;
r1=r2;
{u32 t=5846000u,p=r4-4;ST(u32,4,p,5806802u,5806797u);r4=p;pc=t;goto out;}
L589ad2:steps+=2;
ST(u32,4,(20u+r4),r0,5806802u);
r2=r0;
L589ad8:steps+=8;
r3=LD(u32,4,(36u+r4),5806808u);
r1=LD(u32,4,(4u+r5),5806812u);
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L589afe;
L589af2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5806834u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5806835u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5806836u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5806837u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5806843u,5806838u);r4=p;pc=t;goto out;}
L589afb:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L589afe:steps+=3;
r2=(16u+r4);
r6=1u;
{u32 t=5786752u,p=r4-4;ST(u32,4,p,5806860u,5806855u);r4=p;pc=t;goto out;}
L589b0c:steps+=4;
r1=LD(u32,4,(8u+r5),5806860u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L589b26;
L589b16:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5806874u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5806875u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5806876u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5806877u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5806883u,5806878u);r4=p;pc=t;goto out;}
L589b23:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L589b26:steps+=3;
r0=LD(u32,4,(4u+r5),5806886u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L589b31;
L589b2d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L589b39;
L589b31:steps+=3;
r6=LD(u32,4,(8u+r5),5806897u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L589b39:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L589b46;
L589b3d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5806909u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5806915u,5806910u);r4=p;pc=t;goto out;}
L589b43:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L589b46:steps+=13;
r0=LD(u32,4,(20u+r4),5806918u);
r2=LD(u32,4,(28u+r4),5806922u);
{u32 x=LD(u32,4,r4,5806926u);r4+=4;r7=x;}
r1=(0u+r0+(r2<<2));
{u32 x=LD(u32,4,r4,5806930u);r4+=4;r3=x;}
r2=(4u+r0+(r6<<2));
{u32 x=LD(u32,4,r4,5806935u);r4+=4;r6=x;}
ST(u32,4,(12u+r5),r1,5806936u);
ST(u32,4,(8u+r5),r2,5806939u);
ST(u32,4,(4u+r5),r0,5806942u);
{u32 x=LD(u32,4,r4,5806945u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5806949u);r4+=16;goto out;}
L589b68:steps+=8;
r7=LD(u32,4,(8u+r5),5806952u);
r3=LD(u32,4,(36u+r4),5806955u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!cf)goto L589bc8;
L589b7d:steps+=3;
r1=(4u+r3);
r2=r3;
{u32 t=5845888u,p=r4-4;ST(u32,4,p,5806983u,5806978u);r4=p;pc=t;goto out;}
L589b87:steps+=8;
r7=LD(u32,4,(8u+r5),5806983u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(16u+r4);
{u32 t=5786752u,p=r4-4;ST(u32,4,p,5807009u,5807004u);r4=p;pc=t;goto out;}
L589ba1:steps+=6;
{u32 x=LD(u32,4,(8u+r5),5807009u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,5807009u);}
r5=LD(u32,4,(8u+r5),5807013u);
r1=(4294967292u+r5);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L589bfd;
L589bb1:steps+=5;
r2=LD(u32,4,(16u+r4),5807025u);
ST(u32,4,(0u+r0),r2,5807029u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5807025u;goto out_flags;}goto L589bb1;}
L589bbe:steps+=6;
{u32 x=LD(u32,4,r4,5807038u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5807039u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5807040u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5807041u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5807045u);r4+=16;goto out;}
L589bc8:steps+=4;
r6=(4294967292u+r7);
r1=r7;
r2=r6;
{u32 t=5845888u,p=r4-4;ST(u32,4,p,5807060u,5807055u);r4=p;pc=t;goto out;}
L589bd4:steps+=5;
ST(u32,4,(8u+r5),r0,5807060u);
r1=r7;
r0=r6;
r7=r3;
{u32 t=5845952u,p=r4-4;ST(u32,4,p,5807074u,5807069u);r4=p;pc=t;goto out;}
L589be2:steps+=3;
r0=(4u+r3);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L589bfd;
L589be9:steps+=1;
r4=(0u+r4);
L589bf0:steps+=5;
r1=LD(u32,4,(16u+r4),5807088u);
ST(u32,4,(0u+r3),r1,5807092u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5807088u;goto out_flags;}goto L589bf0;}
L589bfd:steps+=6;
{u32 x=LD(u32,4,r4,5807101u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5807102u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5807103u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5807104u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5807108u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f589c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5807120u:goto L589c10;
case 5807198u:goto L589c5e;
case 5807220u:goto L589c74;
case 5807243u:goto L589c8b;
case 5807295u:goto L589cbf;
case 5807328u:goto L589ce0;
case 5807340u:goto L589cec;
case 5807345u:goto L589cf1;
case 5807350u:goto L589cf6;
case 5807386u:goto L589d1a;
case 5807391u:goto L589d1f;
case 5807428u:goto L589d44;
case 5807433u:goto L589d49;
default:goto out_flags;}
L589c10:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5807120u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5807126u);r4=p;}
{u32 x=7820072u,p=r4-4;ST(u32,4,p,x,5807128u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5807133u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5807139u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5807143u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5807150u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5807155u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5807161u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,5807163u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,5807172u);
ST(u32,4,(36u+r4),0u,5807180u);
ST(u8,1,(20u+r4),0u,5807188u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5807198u,5807193u);r4=p;pc=t;goto out;}
L589c5e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5807202u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,5807207u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5807220u,5807215u);r4=p;pc=t;goto out;}
L589c74:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5807220u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5807229u);r4=p;}
ST(u32,4,(44u+r4),7964372u,5807230u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5807243u,5807238u);r4=p;pc=t;goto out;}
L589c8b:steps+=1;
X->fpc=5807243u;X->fault=2;goto fault;
L589cbf:steps+=1;
{pc=5846000u;goto out_flags;}
L589ce0:steps+=4;
r0=LD(u32,4,(12u+r4),5807328u);
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),5807335u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L589cf1;
L589cec:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5807340u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L589cf6;
L589cf1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5807350u,5807345u);r4=p;pc=t;goto out;}
L589cf6:steps+=6;
ST(u32,4,(4u+r3),r7,5807350u);
{u32 x=LD(u32,4,r4,5807353u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,5807354u);
r0=r3;
{u32 x=LD(u32,4,r4,5807358u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5807359u);r4+=8;goto out;}
L589d1a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5807391u,5807386u);r4=p;pc=t;goto out;}
L589d1f:steps+=4;
r0=LD(u32,4,(4u+r7),5807391u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5807394u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5807400u);r4+=4;goto out;}
L589d44:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5807433u,5807428u);r4=p;pc=t;goto out;}
L589d49:steps+=4;
ST(u32,4,(0u+r7),r6,5807433u);
ST(u32,4,(4u+r7),r3,5807435u);
r0=r7;
{pc=LD(u32,4,r4,5807440u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f589d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5807456u:goto L589d60;
default:goto out_flags;}
L589d60:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5807459u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f589d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5807472u:goto L589d70;
default:goto out_flags;}
L589d70:steps+=2;
r0=LD(u32,4,(8u+r0),5807472u);
{pc=LD(u32,4,r4,5807475u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f589d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5807488u:goto L589d80;
case 5807523u:goto L589da3;
case 5807525u:goto L589da5;
case 5807541u:goto L589db5;
case 5807545u:goto L589db9;
case 5807548u:goto L589dbc;
case 5807557u:goto L589dc5;
case 5807571u:goto L589dd3;
case 5807578u:goto L589dda;
case 5807595u:goto L589deb;
case 5807621u:goto L589e05;
case 5807630u:goto L589e0e;
case 5807638u:goto L589e16;
case 5807645u:goto L589e1d;
case 5807665u:goto L589e31;
case 5807691u:goto L589e4b;
default:goto out_flags;}
L589d80:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5807491u);r4=p;}
r5=LD(u32,4,(16u+r4),5807492u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5807496u);r4=p;}
r6=LD(u32,4,(24u+r4),5807497u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5807501u);r4=p;}
r7=LD(u32,4,(4u+r3),5807502u);
r0=LD(u32,4,(4u+r7),5807505u);
{u32 x=LD(u8,1,(289u+r0),5807508u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(24u+r4),((r1>>0)&255u),5807517u);
if(!zf)goto L589dc5;
L589da3:steps+=1;
r2=LD(u32,4,(0u+r6),5807523u);
L589da5:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),5807525u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)(cf))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),((r1>>0)&255u),5807535u);
if(zf)goto L589db9;
L589db5:steps+=2;
r0=LD(u32,4,(0u+r0),5807541u);
goto L589dbc;
L589db9:steps+=1;
r0=LD(u32,4,(8u+r0),5807545u);
L589dbc:steps+=2;
{u32 x=LD(u8,1,(289u+r0),5807548u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5807525u;goto out_flags;}goto L589da5;}
L589dc5:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(16u+r4),r0,5807561u);
ST(u32,4,(12u+r4),r3,5807565u);
if(zf)goto L589e16;
L589dd3:steps+=3;
r0=LD(u32,4,(4u+r3),5807571u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5807574u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L589e05;
L589dda:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5807578u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5807579u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5807585u);r4=p;}
r1=r7;
r7=r3;
{u32 t=5807984u,p=r4-4;ST(u32,4,p,5807595u,5807590u);r4=p;pc=t;goto out;}
L589deb:steps+=11;
r2=LD(u32,4,(0u+r0),5807595u);
r0=LD(u32,4,(4u+r0),5807597u);
{u32 x=LD(u32,4,r4,5807600u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5807601u);
{u32 x=LD(u32,4,r4,5807604u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,5807605u);
ST(u8,1,(8u+r5),1u,5807608u);
r0=r5;
{u32 x=LD(u32,4,r4,5807614u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5807618u);r4+=12;goto out;}
L589e05:steps+=2;
r6=(12u+r4);
{u32 t=5834208u,p=r4-4;ST(u32,4,p,5807630u,5807625u);r4=p;pc=t;goto out;}
L589e0e:steps+=2;
r0=LD(u32,4,(16u+r4),5807630u);
r6=LD(u32,4,(28u+r4),5807634u);
L589e16:steps+=3;
r1=LD(u32,4,(12u+r0),5807638u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),5807641u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L589e4b;
L589e1d:steps+=8;
r2=LD(u32,4,(24u+r4),5807645u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5807649u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5807650u);r4=p;}
r0=(20u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5807657u);r4=p;}
r7=r3;
{u32 t=5807984u,p=r4-4;ST(u32,4,p,5807665u,5807660u);r4=p;pc=t;goto out;}
L589e31:steps+=11;
r1=LD(u32,4,(0u+r0),5807665u);
r2=LD(u32,4,(4u+r0),5807667u);
{u32 x=LD(u32,4,r4,5807670u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5807671u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,5807672u);
ST(u32,4,(4u+r5),r2,5807675u);
ST(u8,1,(8u+r5),1u,5807678u);
r0=r5;
{u32 x=LD(u32,4,r4,5807684u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5807688u);r4+=12;goto out;}
L589e4b:steps+=10;
r1=LD(u32,4,(12u+r4),5807691u);
{u32 x=LD(u32,4,r4,5807695u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5807696u);
{u32 x=LD(u32,4,r4,5807699u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,5807700u);
ST(u8,1,(8u+r5),0u,5807703u);
r0=r5;
{u32 x=LD(u32,4,r4,5807709u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5807713u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f589e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5807728u:goto L589e70;
case 5807750u:goto L589e86;
case 5807758u:goto L589e8e;
case 5807763u:goto L589e93;
case 5807775u:goto L589e9f;
case 5807785u:goto L589ea9;
case 5807793u:goto L589eb1;
case 5807798u:goto L589eb6;
case 5807804u:goto L589ebc;
case 5807809u:goto L589ec1;
case 5807840u:goto L589ee0;
case 5807844u:goto L589ee4;
case 5807848u:goto L589ee8;
case 5807853u:goto L589eed;
case 5807859u:goto L589ef3;
case 5807870u:goto L589efe;
case 5807887u:goto L589f0f;
case 5807897u:goto L589f19;
default:goto out_flags;}
L589e70:steps+=10;
r0=LD(u32,4,(8761112u),5807728u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5807736u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5807737u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5807738u);r4=p;}
r6=LD(u32,4,(28u+r4),5807739u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5807745u);r4=p;}
r7=LD(u32,4,(0u+r0),5807746u);
if(zf)goto L589e8e;
L589e86:steps+=2;
{u32 x=r6,y=(8761108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L589e93;
L589e8e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5807763u,5807758u);r4=p;pc=t;goto out;}
L589e93:steps+=4;
r3=LD(u32,4,(36u+r4),5807763u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(40u+r4),5807769u);
if(!zf)goto L589ee0;
L589e9f:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8761112u),5807777u);
if(zf)goto L589eb1;
L589ea9:steps+=2;
{u32 x=r5,y=(8761108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L589eb6;
L589eb1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5807798u,5807793u);r4=p;pc=t;goto out;}
L589eb6:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5807798u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L589ee0;
L589ebc:steps+=1;
{u32 t=5823856u,p=r4-4;ST(u32,4,p,5807809u,5807804u);r4=p;pc=t;goto out;}
L589ec1:steps+=11;
r1=LD(u32,4,(8761112u),5807809u);
r0=LD(u32,4,(28u+r4),5807815u);
r2=LD(u32,4,(0u+r1),5807819u);
ST(u32,4,(4u+r0),r2,5807821u);
ST(u32,4,(0u+r0),8761108u,5807824u);
{u32 x=LD(u32,4,r4,5807830u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5807831u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5807832u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5807833u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5807837u);r4+=24;goto out;}
L589ee0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L589ee8;
L589ee4:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L589eed;
L589ee8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5807853u,5807848u);r4=p;pc=t;goto out;}
L589eed:steps+=2;
{u32 x=r3,y=(LD(u32,4,(44u+r4),5807853u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L589f19;
L589ef3:steps+=3;
r7=r6;
r6=(32u+r4);
{u32 t=5824096u,p=r4-4;ST(u32,4,p,5807870u,5807865u);r4=p;pc=t;goto out;}
L589efe:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5807870u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5807871u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5807876u);r4=p;}
{u32 x=8761108u,p=r4-4;ST(u32,4,p,x,5807877u);r4=p;}
{u32 t=5771184u,p=r4-4;ST(u32,4,p,5807887u,5807882u);r4=p;pc=t;goto out;}
L589f0f:steps+=3;
r3=LD(u32,4,(36u+r4),5807887u);
r6=LD(u32,4,(32u+r4),5807891u);
{if(steps>=X->end){pc=5807840u;goto out_flags;}goto L589ee0;}
L589f19:steps+=9;
r0=LD(u32,4,(28u+r4),5807897u);
{u32 x=LD(u32,4,r4,5807901u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,5807902u);
{u32 x=LD(u32,4,r4,5807904u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5807905u);r4+=4;r5=x;}
ST(u32,4,(4u+r0),r3,5807906u);
{u32 x=LD(u32,4,r4,5807909u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5807913u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f589f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5807984u:goto L589f70;
case 5808033u:goto L589fa1;
case 5808068u:goto L589fc4;
case 5808086u:goto L589fd6;
case 5808109u:goto L589fed;
case 5808125u:goto L589ffd;
case 5808142u:goto L58a00e;
case 5808158u:goto L58a01e;
case 5808165u:goto L58a025;
case 5808174u:goto L58a02e;
case 5808178u:goto L58a032;
case 5808189u:goto L58a03d;
case 5808192u:goto L58a040;
case 5808213u:goto L58a055;
case 5808222u:goto L58a05e;
case 5808234u:goto L58a06a;
case 5808239u:goto L58a06f;
case 5808247u:goto L58a077;
case 5808281u:goto L58a099;
case 5808283u:goto L58a09b;
case 5808294u:goto L58a0a6;
case 5808325u:goto L58a0c5;
case 5808329u:goto L58a0c9;
case 5808337u:goto L58a0d1;
case 5808371u:goto L58a0f3;
case 5808390u:goto L58a106;
case 5808449u:goto L58a141;
case 5808454u:goto L58a146;
case 5808459u:goto L58a14b;
case 5808463u:goto L58a14f;
case 5808472u:goto L58a158;
default:goto out_flags;}
L589f70:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5807984u);r4=p;}
{u32 x=7820024u,p=r4-4;ST(u32,4,p,x,5807986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5807991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5807997u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5808001u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5808002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5808003u);r4=p;}
r0=LD(u32,4,(8474856u),5808004u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5808011u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,5808016u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5808024u),y=(15561474u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L589fed;
L589fa1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5808033u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5808037u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,5808046u);
ST(u32,4,(44u+r4),r6,5808054u);
ST(u8,1,(28u+r4),0u,5808058u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5808068u,5808063u);r4=p;pc=t;goto out;}
L589fc4:steps+=5;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5808072u);r4=p;}
r1=(48u+r4);
ST(u32,4,(96u+r4),r6,5808077u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5808086u,5808081u);r4=p;pc=t;goto out;}
L589fd6:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5808086u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5808095u);r4=p;}
ST(u32,4,(52u+r4),7964372u,5808096u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5808109u,5808104u);r4=p;pc=t;goto out;}
L589fed:steps+=7;
r2=LD(u32,4,(108u+r4),5808109u);
r0=LD(u32,4,(4u+r7),5808113u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5808116u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5808117u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5808118u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5808119u);r4=p;}
{u32 t=5823984u,p=r4-4;ST(u32,4,p,5808125u,5808120u);r4=p;pc=t;goto out;}
L589ffd:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5808127u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5808135u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5808135u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a01e;
L58a00e:steps+=6;
ST(u32,4,(4u+r0),r5,5808142u);
r0=LD(u32,4,(4u+r7),5808145u);
ST(u32,4,(0u+r0),r5,5808148u);
r1=LD(u32,4,(4u+r7),5808150u);
ST(u32,4,(8u+r1),r5,5808153u);
goto L58a040;
L58a01e:steps+=2;
{u32 x=LD(u8,1,(104u+r4),5808158u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58a032;
L58a025:steps+=4;
ST(u32,4,(0u+r6),r5,5808165u);
r0=LD(u32,4,(4u+r7),5808167u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5808170u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a040;
L58a02e:steps+=2;
ST(u32,4,(0u+r0),r5,5808174u);
goto L58a040;
L58a032:steps+=4;
ST(u32,4,(8u+r6),r5,5808178u);
r0=LD(u32,4,(4u+r7),5808181u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5808184u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a040;
L58a03d:steps+=1;
ST(u32,4,(8u+r0),r5,5808189u);
L58a040:steps+=5;
r2=LD(u32,4,(4u+r5),5808192u);
{u32 x=LD(u8,1,(288u+r2),5808195u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L58a106;
L58a055:steps+=4;
r1=LD(u32,4,(0u+r0),5808213u);
r2=LD(u32,4,(4u+r1),5808215u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5808218u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a09b;
L58a05e:steps+=3;
r2=LD(u32,4,(8u+r2),5808222u);
{u32 x=LD(u8,1,(288u+r2),5808225u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58a0a6;
L58a06a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5808234u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a077;
L58a06f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5808239u);r4=p;}
r6=r1;
{u32 t=5787696u,p=r4-4;ST(u32,4,p,5808247u,5808242u);r4=p;pc=t;goto out;}
L58a077:steps+=9;
r0=LD(u32,4,(4u+r6),5808247u);
ST(u8,1,(288u+r0),((r3>>0)&255u),5808250u);
r1=LD(u32,4,(4u+r6),5808256u);
r2=LD(u32,4,(4u+r1),5808259u);
ST(u8,1,(288u+r2),0u,5808262u);
r0=LD(u32,4,(4u+r6),5808269u);
r1=LD(u32,4,(4u+r0),5808272u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5808275u);r4=p;}
{u32 t=5787872u,p=r4-4;ST(u32,4,p,5808281u,5808276u);r4=p;pc=t;goto out;}
L58a099:steps+=1;
goto L58a0f3;
L58a09b:steps+=3;
r2=LD(u32,4,(0u+r2),5808283u);
{u32 x=LD(u8,1,(288u+r2),5808285u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a0c5;
L58a0a6:steps+=8;
ST(u8,1,(288u+r1),((r3>>0)&255u),5808294u);
ST(u8,1,(288u+r2),((r3>>0)&255u),5808300u);
r2=LD(u32,4,(0u+r0),5808306u);
r1=LD(u32,4,(4u+r2),5808308u);
ST(u8,1,(288u+r1),0u,5808311u);
r2=LD(u32,4,(0u+r0),5808318u);
r6=LD(u32,4,(4u+r2),5808320u);
goto L58a0f3;
L58a0c5:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5808325u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a0d1;
L58a0c9:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5808329u);r4=p;}
r6=r1;
{u32 t=5787872u,p=r4-4;ST(u32,4,p,5808337u,5808332u);r4=p;pc=t;goto out;}
L58a0d1:steps+=9;
r0=LD(u32,4,(4u+r6),5808337u);
ST(u8,1,(288u+r0),((r3>>0)&255u),5808340u);
r1=LD(u32,4,(4u+r6),5808346u);
r2=LD(u32,4,(4u+r1),5808349u);
ST(u8,1,(288u+r2),0u,5808352u);
r0=LD(u32,4,(4u+r6),5808359u);
r1=LD(u32,4,(4u+r0),5808362u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5808365u);r4=p;}
{u32 t=5787696u,p=r4-4;ST(u32,4,p,5808371u,5808366u);r4=p;pc=t;goto out;}
L58a0f3:steps+=4;
r1=LD(u32,4,(4u+r6),5808371u);
{u32 x=LD(u8,1,(288u+r1),5808374u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5808213u;goto out_flags;}goto L58a055;}
L58a106:steps+=14;
r2=LD(u32,4,(4u+r7),5808390u);
r0=LD(u32,4,(4u+r2),5808393u);
ST(u8,1,(288u+r0),((r3>>0)&255u),5808396u);
r0=LD(u32,4,(100u+r4),5808402u);
ST(u32,4,(4u+r0),r5,5808406u);
ST(u32,4,(0u+r0),r7,5808409u);
r1=LD(u32,4,(84u+r4),5808411u);
ST(u32,4,(0u+X->fs),r1,5808415u);
{u32 x=LD(u32,4,r4,5808422u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5808423u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5808424u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5808425u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5808429u);r4+=16;goto out;}
L58a141:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5808449u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58a14b;
L58a146:steps+=2;
r1=LD(u32,4,(8u+r1),5808454u);
goto L58a14f;
L58a14b:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),5808461u);
L58a14f:steps+=2;
{u32 x=LD(u8,1,(289u+r1),5808463u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5808449u;goto out_flags;}goto L58a141;}
L58a158:steps+=1;
{pc=LD(u32,4,r4,5808472u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58a160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5808480u:goto L58a160;
case 5808578u:goto L58a1c2;
case 5808602u:goto L58a1da;
case 5808612u:goto L58a1e4;
case 5808617u:goto L58a1e9;
case 5808656u:goto L58a210;
case 5808667u:goto L58a21b;
case 5808672u:goto L58a220;
case 5808677u:goto L58a225;
case 5808714u:goto L58a24a;
case 5808719u:goto L58a24f;
case 5808756u:goto L58a274;
case 5808761u:goto L58a279;
case 5808794u:goto L58a29a;
case 5808799u:goto L58a29f;
default:goto out_flags;}
L58a160:steps+=2;
r0=8761108u;
{pc=LD(u32,4,r4,5808485u);r4+=8;goto out;}
L58a1c2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5808580u);
{pc=LD(u32,4,r4,5808582u);r4+=4;goto out;}
L58a1da:steps+=4;
r0=LD(u32,4,(0u+r6),5808602u);
r1=LD(u32,4,(4u+r6),5808604u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5808607u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a1e9;
L58a1e4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5808617u,5808612u);r4=p;pc=t;goto out;}
L58a1e9:steps+=3;
r0=LD(u32,4,(4u+r6),5808617u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5808623u);r4+=4;goto out;}
L58a210:steps+=4;
r0=LD(u32,4,(12u+r4),5808656u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),5808662u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L58a220;
L58a21b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5808667u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58a225;
L58a220:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5808677u,5808672u);r4=p;pc=t;goto out;}
L58a225:steps+=6;
ST(u32,4,(4u+r3),r7,5808677u);
{u32 x=LD(u32,4,r4,5808680u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,5808681u);
r0=r3;
{u32 x=LD(u32,4,r4,5808685u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5808686u);r4+=8;goto out;}
L58a24a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5808719u,5808714u);r4=p;pc=t;goto out;}
L58a24f:steps+=3;
r0=LD(u32,4,(4u+r7),5808719u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5808722u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5808725u);r4+=4;goto out;}
L58a274:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5808761u,5808756u);r4=p;pc=t;goto out;}
L58a279:steps+=4;
ST(u32,4,(0u+r7),r6,5808761u);
ST(u32,4,(4u+r7),r3,5808763u);
r0=r7;
{pc=LD(u32,4,r4,5808768u);r4+=4;goto out;}
L58a29a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5808799u,5808794u);r4=p;pc=t;goto out;}
L58a29f:steps+=6;
r0=LD(u32,4,(4u+r7),5808799u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5808804u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5808812u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58a2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5808816u:goto L58a2b0;
default:goto out_flags;}
L58a2b0:steps+=2;
{u32 x=r0,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5808819u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58a2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5808832u:goto L58a2c0;
default:goto out_flags;}
L58a2c0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5808835u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58a2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5808848u:goto L58a2d0;
default:goto out_flags;}
L58a2d0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5808851u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58a2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5808864u:goto L58a2e0;
default:goto out_flags;}
L58a2e0:steps+=2;
r0=71582788u;
{pc=LD(u32,4,r4,5808869u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f58a2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5808880u:goto L58a2f0;
case 5808899u:goto L58a303;
case 5808903u:goto L58a307;
case 5808908u:goto L58a30c;
case 5808916u:goto L58a314;
case 5808927u:goto L58a31f;
case 5808931u:goto L58a323;
case 5808936u:goto L58a328;
case 5808942u:goto L58a32e;
case 5808956u:goto L58a33c;
case 5809008u:goto L58a370;
case 5809012u:goto L58a374;
case 5809018u:goto L58a37a;
case 5809023u:goto L58a37f;
case 5809029u:goto L58a385;
case 5809038u:goto L58a38e;
case 5809051u:goto L58a39b;
case 5809061u:goto L58a3a5;
default:goto out_flags;}
L58a2f0:steps+=9;
r0=LD(u32,4,(4u+r7),5808880u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5808886u);r4=p;}
r3=LD(u32,4,(24u+r4),5808887u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5808893u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5808894u);r4=p;}
r6=LD(u32,4,(0u+r0),5808895u);
if(zf)goto L58a307;
L58a303:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58a30c;
L58a307:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5808908u,5808903u);r4=p;pc=t;goto out;}
L58a30c:steps+=3;
r5=LD(u32,4,(36u+r4),5808908u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a370;
L58a314:steps+=4;
r0=LD(u32,4,(40u+r4),5808916u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5808922u);
if(zf)goto L58a323;
L58a31f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58a328;
L58a323:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5808936u,5808931u);r4=p;pc=t;goto out;}
L58a328:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5808936u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58a370;
L58a32e:steps+=5;
r1=LD(u32,4,(4u+r7),5808942u);
r2=LD(u32,4,(4u+r1),5808945u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5808948u);r4=p;}
r1=r7;
{u32 t=5834400u,p=r4-4;ST(u32,4,p,5808956u,5808951u);r4=p;pc=t;goto out;}
L58a33c:steps+=17;
r0=LD(u32,4,(4u+r7),5808956u);
ST(u32,4,(4u+r0),r0,5808959u);
r0=LD(u32,4,(4u+r7),5808962u);
ST(u32,4,(8u+r7),0u,5808965u);
ST(u32,4,(0u+r0),r0,5808972u);
r0=LD(u32,4,(4u+r7),5808974u);
ST(u32,4,(8u+r0),r0,5808977u);
r0=LD(u32,4,(4u+r7),5808980u);
r1=LD(u32,4,(0u+r0),5808983u);
r0=LD(u32,4,(28u+r4),5808985u);
ST(u32,4,(4u+r0),r1,5808989u);
ST(u32,4,(0u+r0),r7,5808992u);
{u32 x=LD(u32,4,r4,5808994u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5808995u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5808996u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5809000u);r4+=24;goto out;}
L58a370:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58a37a;
L58a374:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5809012u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58a37f;
L58a37a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5809023u,5809018u);r4=p;pc=t;goto out;}
L58a37f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5809023u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58a3a5;
L58a385:steps+=2;
r6=(32u+r4);
{u32 t=5809696u,p=r4-4;ST(u32,4,p,5809038u,5809033u);r4=p;pc=t;goto out;}
L58a38e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5809038u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5809039u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5809044u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5809045u);r4=p;}
{u32 t=5824320u,p=r4-4;ST(u32,4,p,5809051u,5809046u);r4=p;pc=t;goto out;}
L58a39b:steps+=3;
r5=LD(u32,4,(36u+r4),5809051u);
r3=LD(u32,4,(32u+r4),5809055u);
{if(steps>=X->end){pc=5809008u;goto out_flags;}goto L58a370;}
L58a3a5:steps+=8;
r0=LD(u32,4,(28u+r4),5809061u);
{u32 x=LD(u32,4,r4,5809065u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5809066u);
{u32 x=LD(u32,4,r4,5809069u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5809070u);
{u32 x=LD(u32,4,r4,5809072u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5809076u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
