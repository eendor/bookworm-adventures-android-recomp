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
u32 a1_f5097b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5281712u:goto L5097b0;
case 5281731u:goto L5097c3;
case 5281741u:goto L5097cd;
case 5281746u:goto L5097d2;
case 5281755u:goto L5097db;
case 5281764u:goto L5097e4;
case 5281769u:goto L5097e9;
case 5281772u:goto L5097ec;
case 5281787u:goto L5097fb;
case 5281791u:goto L5097ff;
case 5281797u:goto L509805;
case 5281812u:goto L509814;
case 5281872u:goto L509850;
case 5281880u:goto L509858;
case 5281889u:goto L509861;
default:goto out_flags;}
L5097b0:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5281715u);r4=p;}
r5=LD(u32,4,(28u+r4),5281716u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5281720u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5281721u);r4=p;}
r7=r0;
r0=r3;
{u32 t=5295424u,p=r4-4;ST(u32,4,p,5281731u,5281726u);r4=p;pc=t;goto out;}
L5097c3:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(20u+r4),r6,5281735u);
if(!zf)goto L5097d2;
L5097cd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5281746u,5281741u);r4=p;pc=t;goto out;}
L5097d2:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5281746u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5281749u);
if(zf)goto L509805;
L5097db:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5281755u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),5281759u);
if(cf)goto L5097e9;
L5097e4:steps+=2;
r6=LD(u32,4,(16u+r6),5281764u);
goto L5097ec;
L5097e9:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5097ec:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5281772u);r4=p;}
r0=LD(u32,4,(20u+r7),5281773u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5281776u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5281777u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5281778u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5281787u,5281782u);r4=p;pc=t;goto out;}
L5097fb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L509805;
L5097ff:steps+=2;
r0=(16u+r4);
goto L509814;
L509805:steps+=4;
r1=LD(u32,4,(4u+r3),5281797u);
ST(u32,4,(28u+r4),r1,5281800u);
ST(u32,4,(24u+r4),r3,5281804u);
r0=(24u+r4);
L509814:steps+=10;
r2=LD(u32,4,(0u+r0),5281812u);
r0=LD(u32,4,(4u+r0),5281814u);
{u32 x=LD(u32,4,r4,5281817u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5281818u);
{u32 x=LD(u32,4,r4,5281821u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,5281822u);
r0=r5;
{u32 x=LD(u32,4,r4,5281827u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5281831u);r4+=8;goto out;}
L509850:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5281872u);r4=p;}
r7=r0;
{u32 t=5295728u,p=r4-4;ST(u32,4,p,5281880u,5281875u);r4=p;pc=t;goto out;}
L509858:steps+=3;
r0=LD(u32,4,(4u+r7),5281880u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5281883u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5281889u,5281884u);r4=p;pc=t;goto out;}
L509861:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r7),0u,5281892u);
{u32 x=LD(u32,4,r4,5281899u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5281900u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f509870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5281904u:goto L509870;
default:goto out_flags;}
L509870:steps+=5;
r2=LD(u32,4,(4u+r1),5281904u);
r2=LD(u32,4,(0u+r2),5281907u);
ST(u32,4,(4u+r0),r2,5281909u);
ST(u32,4,(0u+r0),r1,5281912u);
{pc=LD(u32,4,r4,5281914u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f509880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5281920u:goto L509880;
default:goto out_flags;}
L509880:steps+=4;
r2=LD(u32,4,(4u+r1),5281920u);
ST(u32,4,(4u+r0),r2,5281923u);
ST(u32,4,(0u+r0),r1,5281926u);
{pc=LD(u32,4,r4,5281928u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f509890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5281936u:goto L509890;
default:goto out_flags;}
L509890:steps+=2;
r0=LD(u32,4,(8u+r0),5281936u);
{pc=LD(u32,4,r4,5281939u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5098a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5281952u:goto L5098a0;
case 5281963u:goto L5098ab;
case 5281968u:goto L5098b0;
case 5281973u:goto L5098b5;
case 5281978u:goto L5098ba;
default:goto out_flags;}
L5098a0:steps+=5;
r0=LD(u32,4,(4u+r7),5281952u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5281955u);r4=p;}
r6=LD(u32,4,(4u+r0),5281956u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5098b0;
L5098ab:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5281968u,5281963u);r4=p;pc=t;goto out;}
L5098b0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5281968u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5098ba;
L5098b5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5281978u,5281973u);r4=p;pc=t;goto out;}
L5098ba:steps+=3;
r0=(8u+r6);
{u32 x=LD(u32,4,r4,5281981u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5281982u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5098c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5281984u:goto L5098c0;
case 5282001u:goto L5098d1;
case 5282010u:goto L5098da;
default:goto out_flags;}
L5098c0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5281984u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5281985u);r4=p;}
r6=LD(u32,4,(4u+r3),5281986u);
r1=LD(u32,4,(4u+r6),5281989u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5281992u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5281993u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5281994u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5281995u);r4=p;}
{u32 t=5295792u,p=r4-4;ST(u32,4,p,5282001u,5281996u);r4=p;pc=t;goto out;}
L5098d1:steps+=3;
r1=r3;
r7=r0;
{u32 t=5295952u,p=r4-4;ST(u32,4,p,5282010u,5282005u);r4=p;pc=t;goto out;}
L5098da:steps+=7;
ST(u32,4,(4u+r6),r7,5282010u);
r2=LD(u32,4,(4u+r7),5282013u);
ST(u32,4,(0u+r2),r7,5282016u);
{u32 x=LD(u32,4,r4,5282018u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5282019u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5282020u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5282021u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f509920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5282080u:goto L509920;
default:goto out_flags;}
L509920:steps+=1;
{pc=5289584u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f509930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5282096u:goto L509930;
default:goto out_flags;}
L509930:steps+=4;
r2=LD(u32,4,(4u+r1),5282096u);
ST(u32,4,(4u+r0),r2,5282099u);
ST(u32,4,(0u+r0),r1,5282102u);
{pc=LD(u32,4,r4,5282104u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f509940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5282112u:goto L509940;
case 5282149u:goto L509965;
case 5282160u:goto L509970;
case 5282165u:goto L509975;
case 5282168u:goto L509978;
case 5282183u:goto L509987;
case 5282196u:goto L509994;
case 5282200u:goto L509998;
case 5282203u:goto L50999b;
case 5282209u:goto L5099a1;
case 5282213u:goto L5099a5;
case 5282227u:goto L5099b3;
case 5282234u:goto L5099ba;
case 5282251u:goto L5099cb;
case 5282278u:goto L5099e6;
case 5282287u:goto L5099ef;
case 5282291u:goto L5099f3;
case 5282303u:goto L5099ff;
case 5282308u:goto L509a04;
case 5282311u:goto L509a07;
case 5282324u:goto L509a14;
case 5282328u:goto L509a18;
case 5282350u:goto L509a2e;
case 5282377u:goto L509a49;
default:goto out_flags;}
L509940:steps+=15;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(16u+r4),5282115u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5282119u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5282120u);r4=p;}
r5=LD(u32,4,(28u+r4),5282121u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5282125u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5282126u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r2),5282129u);
r6=LD(u32,4,(4u+r0),5282132u);
{u32 x=LD(u8,1,(45u+r6),5282135u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(36u+r4),((r0>>0)&255u),5282143u);
if(!zf)goto L5099a5;
L509965:steps+=4;
{u32 x=LD(u32,4,(36u+r6),5282149u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),5282153u);
r3=r6;
if(cf)goto L509975;
L509970:steps+=2;
r0=LD(u32,4,(16u+r6),5282160u);
goto L509978;
L509975:steps+=1;
r0=(16u+r6);
L509978:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5282168u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5282169u);r4=p;}
r0=LD(u32,4,(20u+r7),5282170u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5282173u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5282174u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5282183u,5282178u);r4=p;pc=t;goto out;}
L509987:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),((r0>>0)&255u),5282190u);
if(zf)goto L509998;
L509994:steps+=2;
r6=LD(u32,4,(0u+r6),5282196u);
goto L50999b;
L509998:steps+=1;
r6=LD(u32,4,(8u+r6),5282200u);
L50999b:steps+=2;
{u32 x=LD(u8,1,(45u+r6),5282203u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5282149u;goto out_flags;}goto L509965;}
L5099a1:steps+=1;
r2=LD(u32,4,(32u+r4),5282209u);
L5099a5:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
ST(u32,4,(20u+r4),r6,5282217u);
ST(u32,4,(16u+r4),r2,5282221u);
if(zf)goto L5099f3;
L5099b3:steps+=3;
r1=LD(u32,4,(4u+r2),5282227u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),5282230u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5099e6;
L5099ba:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5282234u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5282235u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5282241u);r4=p;}
r1=r3;
r7=r2;
{u32 t=5289120u,p=r4-4;ST(u32,4,p,5282251u,5282246u);r4=p;pc=t;goto out;}
L5099cb:steps+=12;
r1=LD(u32,4,(0u+r0),5282251u);
r2=LD(u32,4,(4u+r0),5282253u);
ST(u32,4,(0u+r5),r1,5282256u);
ST(u32,4,(4u+r5),r2,5282259u);
ST(u8,1,(8u+r5),1u,5282262u);
r0=r5;
{u32 x=LD(u32,4,r4,5282268u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5282269u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5282270u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5282271u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5282275u);r4+=12;goto out;}
L5099e6:steps+=2;
r6=(16u+r4);
{u32 t=5301776u,p=r4-4;ST(u32,4,p,5282287u,5282282u);r4=p;pc=t;goto out;}
L5099ef:steps+=1;
r6=LD(u32,4,(20u+r4),5282287u);
L5099f3:steps+=4;
{u32 x=LD(u32,4,(24u+r7),5282291u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),5282295u);
r1=(12u+r6);
if(cf)goto L509a04;
L5099ff:steps+=2;
r0=LD(u32,4,(4u+r7),5282303u);
goto L509a07;
L509a04:steps+=1;
r0=(4u+r7);
L509a07:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5282311u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5282312u);r4=p;}
r0=LD(u32,4,(20u+r1),5282313u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5282316u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5282317u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5282324u,5282319u);r4=p;pc=t;goto out;}
L509a14:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L509a49;
L509a18:steps+=8;
r1=LD(u32,4,(36u+r4),5282328u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5282332u);r4=p;}
r7=LD(u32,4,(36u+r4),5282333u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5282337u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5282342u);r4=p;}
r1=r3;
{u32 t=5289120u,p=r4-4;ST(u32,4,p,5282350u,5282345u);r4=p;pc=t;goto out;}
L509a2e:steps+=12;
r1=LD(u32,4,(0u+r0),5282350u);
r2=LD(u32,4,(4u+r0),5282352u);
ST(u32,4,(0u+r5),r1,5282355u);
ST(u32,4,(4u+r5),r2,5282358u);
ST(u8,1,(8u+r5),1u,5282361u);
r0=r5;
{u32 x=LD(u32,4,r4,5282367u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5282368u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5282369u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5282370u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5282374u);r4+=12;goto out;}
L509a49:steps+=11;
r0=LD(u32,4,(16u+r4),5282377u);
{u32 x=LD(u32,4,r4,5282381u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,5282382u);
ST(u32,4,(0u+r5),r0,5282385u);
{u32 x=LD(u32,4,r4,5282388u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,5282389u);
r0=r5;
{u32 x=LD(u32,4,r4,5282395u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5282396u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5282400u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f509a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5282416u:goto L509a70;
case 5282435u:goto L509a83;
case 5282445u:goto L509a8d;
case 5282450u:goto L509a92;
case 5282459u:goto L509a9b;
case 5282468u:goto L509aa4;
case 5282473u:goto L509aa9;
case 5282476u:goto L509aac;
case 5282491u:goto L509abb;
case 5282495u:goto L509abf;
case 5282501u:goto L509ac5;
case 5282516u:goto L509ad4;
case 5282576u:goto L509b10;
case 5282584u:goto L509b18;
case 5282593u:goto L509b21;
default:goto out_flags;}
L509a70:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5282419u);r4=p;}
r5=LD(u32,4,(28u+r4),5282420u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5282424u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5282425u);r4=p;}
r7=r0;
r0=r3;
{u32 t=5296528u,p=r4-4;ST(u32,4,p,5282435u,5282430u);r4=p;pc=t;goto out;}
L509a83:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(20u+r4),r6,5282439u);
if(!zf)goto L509a92;
L509a8d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5282450u,5282445u);r4=p;pc=t;goto out;}
L509a92:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5282450u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5282453u);
if(zf)goto L509ac5;
L509a9b:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5282459u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),5282463u);
if(cf)goto L509aa9;
L509aa4:steps+=2;
r6=LD(u32,4,(16u+r6),5282468u);
goto L509aac;
L509aa9:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L509aac:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5282476u);r4=p;}
r0=LD(u32,4,(20u+r7),5282477u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5282480u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5282481u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5282482u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5282491u,5282486u);r4=p;pc=t;goto out;}
L509abb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L509ac5;
L509abf:steps+=2;
r0=(16u+r4);
goto L509ad4;
L509ac5:steps+=4;
r1=LD(u32,4,(4u+r3),5282501u);
ST(u32,4,(28u+r4),r1,5282504u);
ST(u32,4,(24u+r4),r3,5282508u);
r0=(24u+r4);
L509ad4:steps+=10;
r2=LD(u32,4,(0u+r0),5282516u);
r0=LD(u32,4,(4u+r0),5282518u);
{u32 x=LD(u32,4,r4,5282521u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5282522u);
{u32 x=LD(u32,4,r4,5282525u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,5282526u);
r0=r5;
{u32 x=LD(u32,4,r4,5282531u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5282535u);r4+=8;goto out;}
L509b10:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5282576u);r4=p;}
r7=r0;
{u32 t=5282800u,p=r4-4;ST(u32,4,p,5282584u,5282579u);r4=p;pc=t;goto out;}
L509b18:steps+=3;
r0=LD(u32,4,(4u+r7),5282584u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5282587u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5282593u,5282588u);r4=p;pc=t;goto out;}
L509b21:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r7),0u,5282596u);
{u32 x=LD(u32,4,r4,5282603u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5282604u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f509b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5282608u:goto L509b30;
case 5282625u:goto L509b41;
case 5282639u:goto L509b4f;
case 5282665u:goto L509b69;
case 5282667u:goto L509b6b;
default:goto out_flags;}
L509b30:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5282608u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5282617u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5282618u);r4=p;}
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509b6b;
L509b41:steps+=4;
r3=LD(u32,4,(4u+r6),5282625u);
r0=LD(u32,4,(0u+r3),5282628u);
ST(u32,4,(12u+r4),r0,5282630u);
{u32 t=5282800u,p=r4-4;ST(u32,4,p,5282639u,5282634u);r4=p;pc=t;goto out;}
L509b4f:steps+=13;
r2=LD(u32,4,(12u+r4),5282639u);
r1=LD(u32,4,(4u+r7),5282643u);
r0=LD(u32,4,(0u+r1),5282646u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5282648u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5282649u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5282650u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5282651u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5282652u);r4=p;}
r0=LD(u32,4,(28u+r4),5282653u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5282657u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5282658u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5282659u);r4=p;}
{u32 t=5309936u,p=r4-4;ST(u32,4,p,5282665u,5282660u);r4=p;pc=t;goto out;}
L509b69:steps+=1;
r0=r7;
L509b6b:steps+=5;
{u32 x=LD(u32,4,r4,5282667u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5282668u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5282671u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5282672u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f509b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5282688u:goto L509b80;
default:goto out_flags;}
L509b80:steps+=5;
r2=LD(u32,4,(4u+r1),5282688u);
r2=LD(u32,4,(0u+r2),5282691u);
ST(u32,4,(4u+r0),r2,5282693u);
ST(u32,4,(0u+r0),r1,5282696u);
{pc=LD(u32,4,r4,5282698u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f509b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5282704u:goto L509b90;
case 5282736u:goto L509bb0;
case 5282741u:goto L509bb5;
case 5282746u:goto L509bba;
default:goto out_flags;}
L509b90:steps+=4;
r2=LD(u32,4,(4u+r1),5282704u);
ST(u32,4,(4u+r0),r2,5282707u);
ST(u32,4,(0u+r0),r1,5282710u);
{pc=LD(u32,4,r4,5282712u);r4+=4;goto out;}
L509bb0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5282736u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509bba;
L509bb5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5282746u,5282741u);r4=p;pc=t;goto out;}
L509bba:steps+=3;
r0=(8u+r6);
{u32 x=LD(u32,4,r4,5282749u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5282750u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f509bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5282800u:goto L509bf0;
case 5282826u:goto L509c0a;
case 5282832u:goto L509c10;
case 5282842u:goto L509c1a;
case 5282848u:goto L509c20;
case 5282858u:goto L509c2a;
case 5282859u:goto L509c2b;
default:goto out_flags;}
L509bf0:steps+=9;
r0=LD(u32,4,(4u+r7),5282800u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5282803u);r4=p;}
r6=LD(u32,4,(0u+r0),5282804u);
ST(u32,4,(0u+r0),r0,5282806u);
r0=LD(u32,4,(4u+r7),5282808u);
ST(u32,4,(4u+r0),r0,5282811u);
{u32 x=r6,y=(LD(u32,4,(4u+r7),5282814u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r7),0u,5282817u);
if(zf)goto L509c2b;
L509c0a:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5282826u);r4=p;}
goto L509c10;
L509c10:steps+=3;
r3=LD(u32,4,(0u+r6),5282832u);
r1=(8u+r6);
{u32 t=5222928u,p=r4-4;ST(u32,4,p,5282842u,5282837u);r4=p;pc=t;goto out;}
L509c1a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5282842u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5282848u,5282843u);r4=p;pc=t;goto out;}
L509c20:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(LD(u32,4,(4u+r7),5282851u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(!zf){if(steps>=X->end){pc=5282832u;goto out_flags;}goto L509c10;}
L509c2a:steps+=1;
{u32 x=LD(u32,4,r4,5282858u);r4+=4;r3=x;}
L509c2b:steps+=2;
{u32 x=LD(u32,4,r4,5282859u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5282860u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f509c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5282864u:goto L509c30;
case 5282869u:goto L509c35;
case 5282874u:goto L509c3a;
case 5282884u:goto L509c44;
case 5282889u:goto L509c49;
default:goto out_flags;}
L509c30:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5282864u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509c3a;
L509c35:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5282874u,5282869u);r4=p;pc=t;goto out;}
L509c3a:steps+=4;
r0=LD(u32,4,(0u+r6),5282874u);
r1=LD(u32,4,(4u+r6),5282876u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5282879u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509c49;
L509c44:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5282889u,5282884u);r4=p;pc=t;goto out;}
L509c49:steps+=3;
r0=LD(u32,4,(4u+r6),5282889u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5282895u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f509c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5282912u:goto L509c60;
case 5282918u:goto L509c66;
case 5282922u:goto L509c6a;
case 5282927u:goto L509c6f;
default:goto out_flags;}
L509c60:steps+=3;
r0=LD(u32,4,(0u+r7),5282912u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509c6a;
L509c66:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),5282918u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509c6f;
L509c6a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5282927u,5282922u);r4=p;pc=t;goto out;}
L509c6f:steps+=6;
r0=LD(u32,4,(4u+r7),5282927u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5282932u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5282940u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f509c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5282944u:goto L509c80;
case 5282974u:goto L509c9e;
case 5283002u:goto L509cba;
case 5283012u:goto L509cc4;
case 5283017u:goto L509cc9;
case 5283034u:goto L509cda;
case 5283039u:goto L509cdf;
default:goto out_flags;}
L509c80:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5282946u);r4=p;}
ST(u32,4,(20u+r6),r0,5282948u);
ST(u32,4,(24u+r6),15u,5282951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5282958u);r4=p;}
ST(u8,1,(4u+r6),((r0>>0)&255u),5282959u);
r0=LD(u32,4,(12u+r4),5282962u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5282966u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5282974u,5282969u);r4=p;pc=t;goto out;}
L509c9e:steps+=5;
r1=LD(u32,4,(8u+r4),5282974u);
r2=LD(u32,4,(0u+r1),5282978u);
ST(u32,4,(28u+r6),r2,5282980u);
r0=r6;
{pc=LD(u32,4,r4,5282985u);r4+=12;goto out;}
L509cba:steps+=4;
r0=LD(u32,4,(0u+r6),5283002u);
r1=LD(u32,4,(4u+r6),5283004u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5283007u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509cc9;
L509cc4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5283017u,5283012u);r4=p;pc=t;goto out;}
L509cc9:steps+=3;
r0=LD(u32,4,(4u+r6),5283017u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5283023u);r4+=4;goto out;}
L509cda:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5283039u,5283034u);r4=p;pc=t;goto out;}
L509cdf:steps+=6;
r0=LD(u32,4,(4u+r7),5283039u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5283044u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5283052u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f509cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5283056u:goto L509cf0;
case 5283086u:goto L509d0e;
default:goto out_flags;}
L509cf0:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5283058u);r4=p;}
ST(u32,4,(20u+r6),r0,5283060u);
ST(u32,4,(24u+r6),15u,5283063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5283070u);r4=p;}
ST(u8,1,(4u+r6),((r0>>0)&255u),5283071u);
r0=LD(u32,4,(12u+r4),5283074u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5283078u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5283086u,5283081u);r4=p;pc=t;goto out;}
L509d0e:steps+=5;
r1=LD(u32,4,(8u+r4),5283086u);
r2=LD(u32,4,(0u+r1),5283090u);
ST(u32,4,(28u+r6),r2,5283092u);
r0=r6;
{pc=LD(u32,4,r4,5283097u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f509d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5283104u:goto L509d20;
default:goto out_flags;}
L509d20:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,5283106u);
ST(u32,4,(8u+r0),r1,5283109u);
ST(u32,4,(12u+r0),r1,5283112u);
{pc=LD(u32,4,r4,5283115u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f509d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5283120u:goto L509d30;
case 5283127u:goto L509d37;
case 5283133u:goto L509d3d;
case 5283136u:goto L509d40;
case 5283178u:goto L509d6a;
case 5283219u:goto L509d93;
case 5283224u:goto L509d98;
case 5283242u:goto L509daa;
case 5283252u:goto L509db4;
case 5283257u:goto L509db9;
case 5283274u:goto L509dca;
case 5283284u:goto L509dd4;
case 5283289u:goto L509dd9;
case 5283322u:goto L509dfa;
case 5283327u:goto L509dff;
case 5283354u:goto L509e1a;
case 5283364u:goto L509e24;
case 5283369u:goto L509e29;
case 5283386u:goto L509e3a;
case 5283396u:goto L509e44;
case 5283401u:goto L509e49;
default:goto out_flags;}
L509d30:steps+=3;
r0=LD(u32,4,(4u+r6),5283120u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509d40;
L509d37:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5283127u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5283133u,5283128u);r4=p;pc=t;goto out;}
L509d3d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L509d40:steps+=4;
ST(u32,4,(4u+r6),0u,5283136u);
ST(u32,4,(8u+r6),0u,5283143u);
ST(u32,4,(12u+r6),0u,5283150u);
{pc=LD(u32,4,r4,5283157u);r4+=4;goto out;}
L509d6a:steps+=4;
r0=LD(u32,4,(8u+r0),5283178u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5283186u);r4+=4;goto out;}
L509d93:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5283224u,5283219u);r4=p;pc=t;goto out;}
L509d98:steps+=3;
r0=LD(u32,4,(4u+r6),5283224u);
r0=(0u+r0+(r7<<3));
{pc=LD(u32,4,r4,5283230u);r4+=4;goto out;}
L509daa:steps+=4;
r0=LD(u32,4,(0u+r6),5283242u);
r1=LD(u32,4,(4u+r6),5283244u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5283247u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509db9;
L509db4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5283257u,5283252u);r4=p;pc=t;goto out;}
L509db9:steps+=3;
r0=LD(u32,4,(4u+r6),5283257u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5283263u);r4+=4;goto out;}
L509dca:steps+=4;
r0=LD(u32,4,(0u+r6),5283274u);
r1=LD(u32,4,(4u+r6),5283276u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5283279u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509dd9;
L509dd4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5283289u,5283284u);r4=p;pc=t;goto out;}
L509dd9:steps+=5;
r2=LD(u32,4,(4u+r6),5283289u);
r0=LD(u32,4,(0u+r2),5283292u);
ST(u32,4,(4u+r6),r0,5283294u);
r0=r6;
{pc=LD(u32,4,r4,5283299u);r4+=4;goto out;}
L509dfa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5283327u,5283322u);r4=p;pc=t;goto out;}
L509dff:steps+=6;
r0=LD(u32,4,(4u+r7),5283327u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5283332u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5283340u);r4+=4;goto out;}
L509e1a:steps+=4;
r0=LD(u32,4,(0u+r6),5283354u);
r1=LD(u32,4,(4u+r6),5283356u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5283359u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509e29;
L509e24:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5283369u,5283364u);r4=p;pc=t;goto out;}
L509e29:steps+=3;
r0=LD(u32,4,(4u+r6),5283369u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5283375u);r4+=4;goto out;}
L509e3a:steps+=4;
r0=LD(u32,4,(0u+r6),5283386u);
r1=LD(u32,4,(4u+r6),5283388u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5283391u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509e49;
L509e44:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5283401u,5283396u);r4=p;pc=t;goto out;}
L509e49:steps+=5;
r2=LD(u32,4,(4u+r6),5283401u);
r0=LD(u32,4,(0u+r2),5283404u);
ST(u32,4,(4u+r6),r0,5283406u);
r0=r6;
{pc=LD(u32,4,r4,5283411u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f509e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5283424u:goto L509e60;
case 5283430u:goto L509e66;
case 5283434u:goto L509e6a;
case 5283439u:goto L509e6f;
case 5283536u:goto L509ed0;
case 5283544u:goto L509ed8;
case 5283554u:goto L509ee2;
case 5283555u:goto L509ee3;
default:goto out_flags;}
L509e60:steps+=3;
r0=LD(u32,4,(0u+r7),5283424u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509e6a;
L509e66:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),5283430u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509e6f;
L509e6a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5283439u,5283434u);r4=p;pc=t;goto out;}
L509e6f:steps+=6;
r0=LD(u32,4,(4u+r7),5283439u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5283444u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5283452u);r4+=4;goto out;}
L509ed0:steps+=3;
r7=LD(u32,4,(0u+r0),5283536u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5283538u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5283544u,5283539u);r4=p;pc=t;goto out;}
L509ed8:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r6),5283547u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!zf){if(steps>=X->end){pc=5283536u;goto out_flags;}goto L509ed0;}
L509ee2:steps+=1;
{u32 x=LD(u32,4,r4,5283554u);r4+=4;r7=x;}
L509ee3:steps+=1;
{pc=LD(u32,4,r4,5283555u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f509ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5283568u:goto L509ef0;
case 5283580u:goto L509efc;
case 5283588u:goto L509f04;
case 5283593u:goto L509f09;
case 5283595u:goto L509f0b;
case 5283610u:goto L509f1a;
case 5283615u:goto L509f1f;
case 5283617u:goto L509f21;
case 5283632u:goto L509f30;
case 5283636u:goto L509f34;
case 5283649u:goto L509f41;
case 5283656u:goto L509f48;
case 5283663u:goto L509f4f;
case 5283667u:goto L509f53;
case 5283672u:goto L509f58;
case 5283679u:goto L509f5f;
case 5283693u:goto L509f6d;
case 5283706u:goto L509f7a;
default:goto out_flags;}
L509ef0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5283568u);r4=p;}
r0=LD(u32,4,(20u+r7),5283569u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5283575u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5283576u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5283577u);r4=p;}
if(cf)goto L509f7a;
L509efc:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L509f09;
L509f04:steps+=2;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L509f0b;
L509f09:steps+=1;
r1=r0;
L509f0b:steps+=5;
r0=LD(u32,4,(24u+r7),5283595u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,5283601u);
r5=(4u+r7);
if(cf)goto L509f1f;
L509f1a:steps+=2;
r0=LD(u32,4,(0u+r5),5283610u);
goto L509f21;
L509f1f:steps+=1;
r0=r5;
L509f21:steps+=4;
r6=(0u+r0+(r1<<0));
r0=LD(u32,4,(20u+r4),5283620u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5283624u)))<<0)&255u);
r3=(0u+r3);
L509f30:steps+=2;
{u32 x=LD(u8,1,(0u+r6),5283632u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509f48;
L509f34:steps+=5;
r1=LD(u32,4,(20u+r4),5283636u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5283640u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5283642u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5283643u);r4=p;}
{u32 t=4203712u,p=r4-4;ST(u32,4,p,5283649u,5283644u);r4=p;pc=t;goto out;}
L509f41:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509f58;
L509f48:steps+=2;
r1=r7;
{u32 t=4201920u,p=r4-4;ST(u32,4,p,5283663u,5283658u);r4=p;pc=t;goto out;}
L509f4f:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509f7a;
L509f53:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=5283632u;goto out_flags;}goto L509f30;}
L509f58:steps+=2;
{u32 x=LD(u32,4,(12u+r4),5283672u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L509f6d;
L509f5f:steps+=8;
r1=LD(u32,4,(0u+r5),5283679u);
r0=r6;
{u32 x=LD(u32,4,r4,5283684u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5283685u);r4+=4;r5=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5283688u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5283689u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5283690u);r4+=8;goto out;}
L509f6d:steps+=8;
r0=r6;
{u32 x=LD(u32,4,r4,5283695u);r4+=4;r6=x;}
r1=r5;
{u32 x=LD(u32,4,r4,5283698u);r4+=4;r5=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5283701u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5283702u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5283703u);r4+=8;goto out;}
L509f7a:steps+=6;
{u32 x=LD(u32,4,r4,5283706u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5283707u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5283711u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5283712u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5283713u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f509f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5283728u:goto L509f90;
case 5283745u:goto L509fa1;
case 5283752u:goto L509fa8;
case 5283763u:goto L509fb3;
case 5283767u:goto L509fb7;
case 5283769u:goto L509fb9;
case 5283777u:goto L509fc1;
case 5283781u:goto L509fc5;
case 5283783u:goto L509fc7;
case 5283789u:goto L509fcd;
case 5283792u:goto L509fd0;
case 5283811u:goto L509fe3;
case 5283818u:goto L509fea;
case 5283825u:goto L509ff1;
case 5283835u:goto L509ffb;
case 5283841u:goto L50a001;
case 5283843u:goto L50a003;
default:goto out_flags;}
L509f90:steps+=8;
{u32 x=LD(u32,4,(12u+r4),5283728u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5283733u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5283734u);r4=p;}
r5=LD(u32,4,(12u+r4),5283735u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5283739u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5283740u);r4=p;}
r6=r0;
if((cf|zf))goto L509ff1;
L509fa1:steps+=3;
r2=LD(u32,4,(20u+r5),5283745u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L509ff1;
L509fa8:steps+=4;
r1=LD(u32,4,(24u+r5),5283752u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4u+r5);
if(cf)goto L509fb7;
L509fb3:steps+=2;
r0=LD(u32,4,(0u+r3),5283763u);
goto L509fb9;
L509fb7:steps+=1;
r0=r3;
L509fb9:steps+=3;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(0u+r2+(r0<<0));
if(cf)goto L509fc5;
L509fc1:steps+=2;
r0=LD(u32,4,(0u+r3),5283777u);
goto L509fc7;
L509fc5:steps+=1;
r0=r3;
L509fc7:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L509ff1;
L509fcd:steps+=1;
r1=(0u+r1);
L509fd0:steps+=7;
r0=LD(u32,4,(28u+r4),5283792u);
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r6),5283796u));
r2=LD(u32,4,(24u+r4),5283799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5283803u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5283804u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5283805u);r4=p;}
{u32 t=7556560u,p=r4-4;ST(u32,4,p,5283811u,5283806u);r4=p;pc=t;goto out;}
L509fe3:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509ffb;
L509fea:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5283792u;goto out_flags;}goto L509fd0;}
L509ff1:steps+=6;
{u32 x=LD(u32,4,r4,5283825u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5283826u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5283827u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5283831u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5283832u);r4+=16;goto out;}
L509ffb:steps+=2;
{u32 x=LD(u32,4,(24u+r5),5283835u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50a003;
L50a001:steps+=1;
r3=LD(u32,4,(0u+r3),5283841u);
L50a003:steps+=7;
{u32 x=LD(u32,4,r4,5283843u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5283846u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5283847u);r4+=4;r5=x;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5283850u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5283851u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50a010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5283856u:goto L50a010;
default:goto out_flags;}
L50a010:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5283859u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50a020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5283872u:goto L50a020;
default:goto out_flags;}
L50a020:steps+=2;
{u32 x=r0,y=(17u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5283875u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50a030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5283888u:goto L50a030;
default:goto out_flags;}
L50a030:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5283891u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50a050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5283920u:goto L50a050;
default:goto out_flags;}
L50a050:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5283923u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50a060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5283936u:goto L50a060;
default:goto out_flags;}
L50a060:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5283939u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50a0a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5284000u:goto L50a0a0;
case 5284035u:goto L50a0c3;
case 5284040u:goto L50a0c8;
case 5284045u:goto L50a0cd;
case 5284049u:goto L50a0d1;
case 5284055u:goto L50a0d7;
case 5284056u:goto L50a0d8;
default:goto out_flags;}
L50a0a0:steps+=5;
r2=LD(u32,4,(4u+r1),5284000u);
r2=LD(u32,4,(0u+r2),5284003u);
ST(u32,4,(4u+r0),r2,5284005u);
ST(u32,4,(0u+r0),r1,5284008u);
{pc=LD(u32,4,r4,5284010u);r4+=4;goto out;}
L50a0c3:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5284035u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50a0cd;
L50a0c8:steps+=2;
r1=LD(u32,4,(8u+r1),5284040u);
goto L50a0d1;
L50a0cd:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5284047u);
L50a0d1:steps+=2;
{u32 x=LD(u8,1,(17u+r1),5284049u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5284035u;goto out_flags;}goto L50a0c3;}
L50a0d7:steps+=1;
{u32 x=LD(u32,4,r4,5284055u);r4+=4;r7=x;}
L50a0d8:steps+=3;
ST(u32,4,(4u+r0),r2,5284056u);
ST(u32,4,(0u+r0),r6,5284059u);
{pc=LD(u32,4,r4,5284061u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50a0e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5284064u:goto L50a0e0;
case 5284113u:goto L50a111;
case 5284148u:goto L50a134;
case 5284166u:goto L50a146;
case 5284189u:goto L50a15d;
case 5284205u:goto L50a16d;
case 5284222u:goto L50a17e;
case 5284238u:goto L50a18e;
case 5284245u:goto L50a195;
case 5284254u:goto L50a19e;
case 5284258u:goto L50a1a2;
case 5284269u:goto L50a1ad;
case 5284272u:goto L50a1b0;
case 5284290u:goto L50a1c2;
case 5284299u:goto L50a1cb;
case 5284308u:goto L50a1d4;
case 5284330u:goto L50a1ea;
case 5284335u:goto L50a1ef;
case 5284343u:goto L50a1f7;
case 5284371u:goto L50a213;
case 5284373u:goto L50a215;
case 5284381u:goto L50a21d;
case 5284403u:goto L50a233;
case 5284407u:goto L50a237;
case 5284415u:goto L50a23f;
case 5284443u:goto L50a25b;
case 5284459u:goto L50a26b;
default:goto out_flags;}
L50a0e0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5284064u);r4=p;}
{u32 x=7829448u,p=r4-4;ST(u32,4,p,x,5284066u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5284071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5284077u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5284081u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5284082u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5284083u);r4=p;}
r0=LD(u32,4,(8474856u),5284084u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5284091u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5284096u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5284104u),y=(1073741822u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50a15d;
L50a111:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5284113u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5284117u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5284126u);
ST(u32,4,(48u+r4),r6,5284134u);
ST(u8,1,(32u+r4),0u,5284138u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5284148u,5284143u);r4=p;pc=t;goto out;}
L50a134:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5284152u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5284157u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5284166u,5284161u);r4=p;pc=t;goto out;}
L50a146:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5284166u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5284175u);r4=p;}
ST(u32,4,(56u+r4),7964372u,5284176u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5284189u,5284184u);r4=p;pc=t;goto out;}
L50a15d:steps+=7;
r2=LD(u32,4,(116u+r4),5284189u);
r0=LD(u32,4,(4u+r7),5284193u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5284196u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5284197u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5284198u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5284199u);r4=p;}
{u32 t=5291488u,p=r4-4;ST(u32,4,p,5284205u,5284200u);r4=p;pc=t;goto out;}
L50a16d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5284207u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5284215u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5284215u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a18e;
L50a17e:steps+=6;
ST(u32,4,(4u+r0),r5,5284222u);
r0=LD(u32,4,(4u+r7),5284225u);
ST(u32,4,(0u+r0),r5,5284228u);
r1=LD(u32,4,(4u+r7),5284230u);
ST(u32,4,(8u+r1),r5,5284233u);
goto L50a1b0;
L50a18e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5284238u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a1a2;
L50a195:steps+=4;
ST(u32,4,(0u+r6),r5,5284245u);
r0=LD(u32,4,(4u+r7),5284247u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5284250u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a1b0;
L50a19e:steps+=2;
ST(u32,4,(0u+r0),r5,5284254u);
goto L50a1b0;
L50a1a2:steps+=4;
ST(u32,4,(8u+r6),r5,5284258u);
r0=LD(u32,4,(4u+r7),5284261u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5284264u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a1b0;
L50a1ad:steps+=1;
ST(u32,4,(8u+r0),r5,5284269u);
L50a1b0:steps+=5;
r2=LD(u32,4,(4u+r5),5284272u);
{u32 x=LD(u8,1,(16u+r2),5284275u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L50a26b;
L50a1c2:steps+=4;
r1=LD(u32,4,(0u+r0),5284290u);
r2=LD(u32,4,(4u+r1),5284292u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5284295u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a215;
L50a1cb:steps+=3;
r2=LD(u32,4,(8u+r2),5284299u);
{u32 x=LD(u8,1,(16u+r2),5284302u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a1ea;
L50a1d4:steps+=8;
ST(u8,1,(16u+r1),((r3>>0)&255u),5284308u);
ST(u8,1,(16u+r2),((r3>>0)&255u),5284311u);
r2=LD(u32,4,(0u+r0),5284314u);
r1=LD(u32,4,(4u+r2),5284316u);
ST(u8,1,(16u+r1),0u,5284319u);
r2=LD(u32,4,(0u+r0),5284323u);
r6=LD(u32,4,(4u+r2),5284325u);
goto L50a25b;
L50a1ea:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5284330u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a1f7;
L50a1ef:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5284335u);r4=p;}
r6=r1;
{u32 t=5284528u,p=r4-4;ST(u32,4,p,5284343u,5284338u);r4=p;pc=t;goto out;}
L50a1f7:steps+=9;
r0=LD(u32,4,(4u+r6),5284343u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5284346u);
r1=LD(u32,4,(4u+r6),5284349u);
r2=LD(u32,4,(4u+r1),5284352u);
ST(u8,1,(16u+r2),0u,5284355u);
r0=LD(u32,4,(4u+r6),5284359u);
r1=LD(u32,4,(4u+r0),5284362u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5284365u);r4=p;}
{u32 t=5284704u,p=r4-4;ST(u32,4,p,5284371u,5284366u);r4=p;pc=t;goto out;}
L50a213:steps+=1;
goto L50a25b;
L50a215:steps+=3;
r2=LD(u32,4,(0u+r2),5284373u);
{u32 x=LD(u8,1,(16u+r2),5284375u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a233;
L50a21d:steps+=8;
ST(u8,1,(16u+r1),((r3>>0)&255u),5284381u);
ST(u8,1,(16u+r2),((r3>>0)&255u),5284384u);
r2=LD(u32,4,(0u+r0),5284387u);
r1=LD(u32,4,(4u+r2),5284389u);
ST(u8,1,(16u+r1),0u,5284392u);
r2=LD(u32,4,(0u+r0),5284396u);
r6=LD(u32,4,(4u+r2),5284398u);
goto L50a25b;
L50a233:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5284403u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a23f;
L50a237:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5284407u);r4=p;}
r6=r1;
{u32 t=5284704u,p=r4-4;ST(u32,4,p,5284415u,5284410u);r4=p;pc=t;goto out;}
L50a23f:steps+=9;
r0=LD(u32,4,(4u+r6),5284415u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5284418u);
r1=LD(u32,4,(4u+r6),5284421u);
r2=LD(u32,4,(4u+r1),5284424u);
ST(u8,1,(16u+r2),0u,5284427u);
r0=LD(u32,4,(4u+r6),5284431u);
r1=LD(u32,4,(4u+r0),5284434u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5284437u);r4=p;}
{u32 t=5284528u,p=r4-4;ST(u32,4,p,5284443u,5284438u);r4=p;pc=t;goto out;}
L50a25b:steps+=4;
r1=LD(u32,4,(4u+r6),5284443u);
{u32 x=LD(u8,1,(16u+r1),5284446u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5284290u;goto out_flags;}goto L50a1c2;}
L50a26b:steps+=14;
r2=LD(u32,4,(4u+r7),5284459u);
r0=LD(u32,4,(4u+r2),5284462u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5284465u);
r0=LD(u32,4,(108u+r4),5284468u);
ST(u32,4,(4u+r0),r5,5284472u);
ST(u32,4,(0u+r0),r7,5284475u);
r1=LD(u32,4,(92u+r4),5284477u);
ST(u32,4,(0u+X->fs),r1,5284481u);
{u32 x=LD(u32,4,r4,5284488u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5284489u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5284490u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5284491u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5284495u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50a2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5284512u:goto L50a2a0;
default:goto out_flags;}
L50a2a0:steps+=2;
r0=LD(u32,4,(4u+r0),5284512u);
{pc=LD(u32,4,r4,5284515u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50a2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5284528u:goto L50a2b0;
case 5284544u:goto L50a2c0;
case 5284547u:goto L50a2c3;
case 5284565u:goto L50a2d5;
case 5284576u:goto L50a2e0;
case 5284583u:goto L50a2e7;
case 5284593u:goto L50a2f1;
default:goto out_flags;}
L50a2b0:steps+=6;
r0=LD(u32,4,(8u+r1),5284528u);
r2=LD(u32,4,(0u+r0),5284531u);
ST(u32,4,(8u+r1),r2,5284533u);
r2=LD(u32,4,(0u+r0),5284536u);
{u32 x=LD(u8,1,(17u+r2),5284538u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a2c3;
L50a2c0:steps+=1;
ST(u32,4,(4u+r2),r1,5284544u);
L50a2c3:steps+=6;
r2=LD(u32,4,(4u+r1),5284547u);
ST(u32,4,(4u+r0),r2,5284550u);
r2=LD(u32,4,(4u+r4),5284553u);
r2=LD(u32,4,(4u+r2),5284557u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5284560u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a2e0;
L50a2d5:steps+=4;
ST(u32,4,(4u+r2),r0,5284565u);
ST(u32,4,(0u+r0),r1,5284568u);
ST(u32,4,(4u+r1),r0,5284570u);
{pc=LD(u32,4,r4,5284573u);r4+=8;goto out;}
L50a2e0:steps+=3;
r2=LD(u32,4,(4u+r1),5284576u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5284579u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a2f1;
L50a2e7:steps+=4;
ST(u32,4,(0u+r2),r0,5284583u);
ST(u32,4,(0u+r0),r1,5284585u);
ST(u32,4,(4u+r1),r0,5284587u);
{pc=LD(u32,4,r4,5284590u);r4+=8;goto out;}
L50a2f1:steps+=4;
ST(u32,4,(8u+r2),r0,5284593u);
ST(u32,4,(0u+r0),r1,5284596u);
ST(u32,4,(4u+r1),r0,5284598u);
{pc=LD(u32,4,r4,5284601u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50a300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5284608u:goto L50a300;
case 5284617u:goto L50a309;
case 5284624u:goto L50a310;
case 5284635u:goto L50a31b;
default:goto out_flags;}
L50a300:steps+=3;
r1=LD(u32,4,(8u+r0),5284608u);
{u32 x=LD(u8,1,(17u+r1),5284611u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a31b;
L50a309:steps+=1;
r4=(0u+r4);
L50a310:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5284626u);
{u32 x=LD(u8,1,(17u+r1),5284629u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5284624u;goto out_flags;}goto L50a310;}
L50a31b:steps+=1;
{pc=LD(u32,4,r4,5284635u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50a320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5284640u:goto L50a320;
case 5284648u:goto L50a328;
case 5284658u:goto L50a332;
default:goto out_flags;}
L50a320:steps+=3;
r1=LD(u32,4,(0u+r0),5284640u);
{u32 x=LD(u8,1,(17u+r1),5284642u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a332;
L50a328:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5284650u);
{u32 x=LD(u8,1,(17u+r1),5284652u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5284648u;goto out_flags;}goto L50a328;}
L50a332:steps+=1;
{pc=LD(u32,4,r4,5284658u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50a340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5284672u:goto L50a340;
default:goto out_flags;}
L50a340:steps+=3;
r0=LD(u32,4,(4u+r0),5284672u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5284678u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50a350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5284688u:goto L50a350;
default:goto out_flags;}
L50a350:steps+=3;
r0=LD(u32,4,(4u+r0),5284688u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5284694u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50a360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5284704u:goto L50a360;
case 5284720u:goto L50a370;
case 5284723u:goto L50a373;
case 5284741u:goto L50a385;
case 5284753u:goto L50a391;
case 5284761u:goto L50a399;
case 5284773u:goto L50a3a5;
default:goto out_flags;}
L50a360:steps+=6;
r0=LD(u32,4,(0u+r1),5284704u);
r2=LD(u32,4,(8u+r0),5284706u);
ST(u32,4,(0u+r1),r2,5284709u);
r2=LD(u32,4,(8u+r0),5284711u);
{u32 x=LD(u8,1,(17u+r2),5284714u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a373;
L50a370:steps+=1;
ST(u32,4,(4u+r2),r1,5284720u);
L50a373:steps+=6;
r2=LD(u32,4,(4u+r1),5284723u);
ST(u32,4,(4u+r0),r2,5284726u);
r2=LD(u32,4,(4u+r4),5284729u);
r2=LD(u32,4,(4u+r2),5284733u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5284736u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a391;
L50a385:steps+=4;
ST(u32,4,(4u+r2),r0,5284741u);
ST(u32,4,(8u+r0),r1,5284744u);
ST(u32,4,(4u+r1),r0,5284747u);
{pc=LD(u32,4,r4,5284750u);r4+=8;goto out;}
L50a391:steps+=3;
r2=LD(u32,4,(4u+r1),5284753u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5284756u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a3a5;
L50a399:steps+=4;
ST(u32,4,(8u+r2),r0,5284761u);
ST(u32,4,(8u+r0),r1,5284764u);
ST(u32,4,(4u+r1),r0,5284767u);
{pc=LD(u32,4,r4,5284770u);r4+=8;goto out;}
L50a3a5:steps+=4;
ST(u32,4,(0u+r2),r0,5284773u);
ST(u32,4,(8u+r0),r1,5284775u);
ST(u32,4,(4u+r1),r0,5284778u);
{pc=LD(u32,4,r4,5284781u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50a3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5284784u:goto L50a3b0;
case 5284815u:goto L50a3cf;
case 5284824u:goto L50a3d8;
default:goto out_flags;}
L50a3b0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5284784u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5284793u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5284796u);
r1=LD(u32,4,(0u+r0),5284799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5284801u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5284802u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5284803u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5284804u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5284809u);r4=p;}
{u32 t=5291184u,p=r4-4;ST(u32,4,p,5284815u,5284810u);r4=p;pc=t;goto out;}
L50a3cf:steps+=3;
r1=LD(u32,4,(4u+r7),5284815u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5284818u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5284824u,5284819u);r4=p;pc=t;goto out;}
L50a3d8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5284829u);
ST(u32,4,(8u+r7),r0,5284832u);
{u32 x=LD(u32,4,r4,5284835u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5284838u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5284839u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50a430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5284912u:goto L50a430;
case 5284941u:goto L50a44d;
case 5284945u:goto L50a451;
case 5284953u:goto L50a459;
case 5284960u:goto L50a460;
case 5284967u:goto L50a467;
case 5284972u:goto L50a46c;
case 5284979u:goto L50a473;
case 5284997u:goto L50a485;
case 5285006u:goto L50a48e;
case 5285030u:goto L50a4a6;
case 5285039u:goto L50a4af;
case 5285043u:goto L50a4b3;
case 5285057u:goto L50a4c1;
case 5285061u:goto L50a4c5;
case 5285066u:goto L50a4ca;
case 5285074u:goto L50a4d2;
case 5285079u:goto L50a4d7;
case 5285094u:goto L50a4e6;
case 5285099u:goto L50a4eb;
case 5285104u:goto L50a4f0;
case 5285120u:goto L50a500;
default:goto out_flags;}
L50a430:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5284912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5284921u);r4=p;}
r3=r0;
r1=LD(u32,4,(4u+r3),5284924u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5284929u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5284930u);r4=p;}
ST(u32,4,(16u+r4),0u,5284931u);
if(!zf)goto L50a451;
L50a44d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L50a459;
L50a451:steps+=3;
r0=LD(u32,4,(8u+r3),5284945u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L50a459:steps+=3;
r6=LD(u32,4,(8u+r5),5284953u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50a4af;
L50a460:steps+=3;
r7=LD(u32,4,(8u+r3),5284960u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L50a46c;
L50a467:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5284972u,5284967u);r4=p;pc=t;goto out;}
L50a46c:steps+=3;
r1=LD(u32,4,(4u+r3),5284972u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a48e;
L50a473:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5284979u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5284982u);r4=p;}
r1=r6;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5284987u);r4=p;}
r0=(28u+r4);
{u32 t=4332512u,p=r4-4;ST(u32,4,p,5284997u,5284992u);r4=p;pc=t;goto out;}
L50a485:steps+=6;
{u32 x=LD(u32,4,r4,5284997u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5284998u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5284999u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5285002u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5285003u);r4+=8;goto out;}
L50a48e:steps+=10;
r0=LD(u32,4,(8u+r3),5285006u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5285011u);r4=p;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5285015u);r4=p;}
r1=r6;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5285020u);r4=p;}
r0=(28u+r4);
{u32 t=4332512u,p=r4-4;ST(u32,4,p,5285030u,5285025u);r4=p;pc=t;goto out;}
L50a4a6:steps+=6;
{u32 x=LD(u32,4,r4,5285030u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5285031u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5285032u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5285035u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5285036u);r4+=8;goto out;}
L50a4af:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a500;
L50a4b3:steps+=6;
r7=LD(u32,4,(8u+r3),5285043u);
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50a500;
L50a4c1:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L50a4ca;
L50a4c5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5285066u,5285061u);r4=p;pc=t;goto out;}
L50a4ca:steps+=3;
r6=LD(u32,4,(4u+r3),5285066u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),5285069u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L50a4d7;
L50a4d2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5285079u,5285074u);r4=p;pc=t;goto out;}
L50a4d7:steps+=5;
r0=LD(u32,4,(8u+r5),5285079u);
ST(u32,4,(20u+r4),r6,5285082u);
r6=(0u+r6+(r0<<2));
{u32 x=r6,y=(LD(u32,4,(8u+r3),5285089u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50a4eb;
L50a4e6:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5285094u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50a4f0;
L50a4eb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5285104u,5285099u);r4=p;pc=t;goto out;}
L50a4f0:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5285104u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5285105u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5285106u);r4=p;}
r0=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5285109u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5285114u);r4=p;}
{u32 t=4453120u,p=r4-4;ST(u32,4,p,5285120u,5285115u);r4=p;pc=t;goto out;}
L50a500:steps+=6;
{u32 x=LD(u32,4,r4,5285120u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5285121u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5285122u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5285125u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5285126u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50a510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5285136u:goto L50a510;
case 5285151u:goto L50a51f;
case 5285156u:goto L50a524;
default:goto out_flags;}
L50a510:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5285136u);r4=p;}
r3=LD(u32,4,(4u+r7),5285137u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),5285140u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5285143u);
if((cf|zf))goto L50a524;
L50a51f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5285156u,5285151u);r4=p;pc=t;goto out;}
L50a524:steps+=5;
ST(u32,4,(4u+r6),r3,5285156u);
ST(u32,4,(0u+r6),r7,5285159u);
r0=r6;
{u32 x=LD(u32,4,r4,5285163u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5285164u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50a530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5285168u:goto L50a530;
case 5285183u:goto L50a53f;
case 5285188u:goto L50a544;
default:goto out_flags;}
L50a530:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5285168u);r4=p;}
r3=LD(u32,4,(8u+r7),5285169u);
{u32 x=LD(u32,4,(4u+r7),5285172u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5285175u);
if((cf|zf))goto L50a544;
L50a53f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5285188u,5285183u);r4=p;pc=t;goto out;}
L50a544:steps+=5;
ST(u32,4,(4u+r6),r3,5285188u);
ST(u32,4,(0u+r6),r7,5285191u);
r0=r6;
{u32 x=LD(u32,4,r4,5285195u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5285196u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50a550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5285200u:goto L50a550;
case 5285218u:goto L50a562;
case 5285222u:goto L50a566;
case 5285243u:goto L50a57b;
case 5285247u:goto L50a57f;
case 5285254u:goto L50a586;
case 5285259u:goto L50a58b;
case 5285266u:goto L50a592;
case 5285287u:goto L50a5a7;
case 5285305u:goto L50a5b9;
case 5285313u:goto L50a5c1;
case 5285317u:goto L50a5c5;
case 5285344u:goto L50a5e0;
case 5285348u:goto L50a5e4;
case 5285353u:goto L50a5e9;
case 5285361u:goto L50a5f1;
case 5285366u:goto L50a5f6;
case 5285382u:goto L50a606;
case 5285387u:goto L50a60b;
case 5285392u:goto L50a610;
case 5285406u:goto L50a61e;
default:goto out_flags;}
L50a550:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5285200u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5285201u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5285202u);r4=p;}
r5=LD(u32,4,(16u+r4),5285203u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5285207u);r4=p;}
r3=r0;
r6=LD(u32,4,(4u+r3),5285210u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5285215u);r4=p;}
if(!zf)goto L50a566;
L50a562:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L50a57b;
L50a566:steps+=8;
r1=LD(u32,4,(8u+r3),5285222u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5285232u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5285232u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L50a57b:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50a5c1;
L50a57f:steps+=3;
r7=LD(u32,4,(8u+r3),5285247u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L50a58b;
L50a586:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5285259u,5285254u);r4=p;pc=t;goto out;}
L50a58b:steps+=3;
r0=LD(u32,4,(4u+r3),5285259u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a5a7;
L50a592:steps+=8;
r1=LD(u32,4,(8u+r3),5285266u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5285276u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5285276u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L50a5a7:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5285287u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5285288u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5285293u);r4=p;}
r1=r5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
{u32 t=5291616u,p=r4-4;ST(u32,4,p,5285305u,5285300u);r4=p;pc=t;goto out;}
L50a5b9:steps+=6;
{u32 x=LD(u32,4,r4,5285305u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5285306u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5285307u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5285308u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5285309u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5285310u);r4+=20;goto out;}
L50a5c1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a61e;
L50a5c5:steps+=11;
r7=LD(u32,4,(8u+r3),5285317u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5285329u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5285329u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50a61e;
L50a5e0:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L50a5e9;
L50a5e4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5285353u,5285348u);r4=p;pc=t;goto out;}
L50a5e9:steps+=3;
r6=LD(u32,4,(4u+r3),5285353u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),5285356u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L50a5f6;
L50a5f1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5285366u,5285361u);r4=p;pc=t;goto out;}
L50a5f6:steps+=5;
r2=(0u+r5+(r5<<1));
ST(u32,4,(32u+r4),r6,5285370u);
r6=(0u+r6+(r2<<2));
{u32 x=r6,y=(LD(u32,4,(8u+r3),5285377u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50a60b;
L50a606:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5285382u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50a610;
L50a60b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5285392u,5285387u);r4=p;pc=t;goto out;}
L50a610:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5285392u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5285393u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5285394u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5285395u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5285400u);r4=p;}
{u32 t=5285424u,p=r4-4;ST(u32,4,p,5285406u,5285401u);r4=p;pc=t;goto out;}
L50a61e:steps+=6;
{u32 x=LD(u32,4,r4,5285406u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5285407u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5285408u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5285409u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5285410u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5285411u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50a630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5285424u:goto L50a630;
case 5285439u:goto L50a63f;
case 5285445u:goto L50a645;
case 5285450u:goto L50a64a;
case 5285462u:goto L50a656;
case 5285492u:goto L50a674;
case 5285502u:goto L50a67e;
case 5285533u:goto L50a69d;
case 5285537u:goto L50a6a1;
case 5285544u:goto L50a6a8;
case 5285565u:goto L50a6bd;
case 5285572u:goto L50a6c4;
case 5285616u:goto L50a6f0;
default:goto out_flags;}
L50a630:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5285424u);r4=p;}
r5=LD(u32,4,(8u+r4),5285425u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5285429u);r4=p;}
r6=LD(u32,4,(16u+r4),5285430u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5285436u);r4=p;}
if(zf)goto L50a645;
L50a63f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(28u+r4),5285439u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a64a;
L50a645:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5285450u,5285445u);r4=p;pc=t;goto out;}
L50a64a:steps+=4;
r7=LD(u32,4,(24u+r4),5285450u);
r1=LD(u32,4,(32u+r4),5285454u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a67e;
L50a656:steps+=10;
r6=LD(u32,4,(8u+r3),5285462u);
ST(u8,1,(16u+r4),0u,5285465u);
r0=LD(u32,4,(16u+r4),5285470u);
r2=LD(u32,4,(16u+r4),5285474u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5285478u);r4=p;}
r0=LD(u32,4,(20u+r4),5285479u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5285483u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5285484u);r4=p;}
r0=r7;
{u32 t=5308880u,p=r4-4;ST(u32,4,p,5285492u,5285487u);r4=p;pc=t;goto out;}
L50a674:steps+=3;
r6=LD(u32,4,(32u+r4),5285492u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r3),r0,5285499u);
L50a67e:steps+=7;
ST(u32,4,(4u+r5),r7,5285502u);
{u32 x=LD(u32,4,r4,5285505u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,5285506u);
{u32 x=LD(u32,4,r4,5285509u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5285512u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5285513u);r4+=24;goto out;}
L50a69d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50a6bd;
L50a6a1:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5285537u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5285544u,5285539u);r4=p;pc=t;goto out;}
L50a6a8:steps+=8;
r1=(0u+r6+(r6<<1));
r2=(0u+r0+(r1<<2));
ST(u32,4,(4u+r7),r0,5285550u);
ST(u32,4,(8u+r7),r0,5285553u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r7),r2,5285559u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5285564u);r4+=4;goto out;}
L50a6bd:steps+=2;
r1=r6;
{u32 t=5305136u,p=r4-4;ST(u32,4,p,5285572u,5285567u);r4=p;pc=t;goto out;}
L50a6c4:steps+=7;
r1=(0u+r6+(r6<<1));
r2=(0u+r0+(r1<<2));
ST(u32,4,(4u+r7),r0,5285578u);
ST(u32,4,(8u+r7),r0,5285581u);
ST(u32,4,(12u+r7),r2,5285584u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5285589u);r4+=4;goto out;}
L50a6f0:steps+=4;
ST(u32,4,(4u+r6),0u,5285616u);
ST(u32,4,(8u+r6),0u,5285623u);
ST(u32,4,(12u+r6),0u,5285630u);
{pc=LD(u32,4,r4,5285637u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50a730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5285680u:goto L50a730;
default:goto out_flags;}
L50a730:steps+=2;
{u32 x=r0,y=(17u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5285683u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50a740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5285696u:goto L50a740;
default:goto out_flags;}
L50a740:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5285699u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50a760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5285728u:goto L50a760;
default:goto out_flags;}
L50a760:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5285731u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50a7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5285792u:goto L50a7a0;
case 5285811u:goto L50a7b3;
case 5285815u:goto L50a7b7;
case 5285820u:goto L50a7bc;
case 5285828u:goto L50a7c4;
case 5285839u:goto L50a7cf;
case 5285843u:goto L50a7d3;
case 5285848u:goto L50a7d8;
case 5285854u:goto L50a7de;
case 5285868u:goto L50a7ec;
case 5285920u:goto L50a820;
case 5285924u:goto L50a824;
case 5285930u:goto L50a82a;
case 5285935u:goto L50a82f;
case 5285941u:goto L50a835;
case 5285950u:goto L50a83e;
case 5285963u:goto L50a84b;
case 5285973u:goto L50a855;
default:goto out_flags;}
L50a7a0:steps+=9;
r0=LD(u32,4,(4u+r7),5285792u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5285798u);r4=p;}
r3=LD(u32,4,(24u+r4),5285799u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5285805u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5285806u);r4=p;}
r6=LD(u32,4,(0u+r0),5285807u);
if(zf)goto L50a7b7;
L50a7b3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a7bc;
L50a7b7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5285820u,5285815u);r4=p;pc=t;goto out;}
L50a7bc:steps+=3;
r5=LD(u32,4,(36u+r4),5285820u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a820;
L50a7c4:steps+=4;
r0=LD(u32,4,(40u+r4),5285828u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5285834u);
if(zf)goto L50a7d3;
L50a7cf:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a7d8;
L50a7d3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5285848u,5285843u);r4=p;pc=t;goto out;}
L50a7d8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5285848u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a820;
L50a7de:steps+=5;
r1=LD(u32,4,(4u+r7),5285854u);
r2=LD(u32,4,(4u+r1),5285857u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5285860u);r4=p;}
r1=r7;
{u32 t=5286096u,p=r4-4;ST(u32,4,p,5285868u,5285863u);r4=p;pc=t;goto out;}
L50a7ec:steps+=17;
r0=LD(u32,4,(4u+r7),5285868u);
ST(u32,4,(4u+r0),r0,5285871u);
r0=LD(u32,4,(4u+r7),5285874u);
ST(u32,4,(8u+r7),0u,5285877u);
ST(u32,4,(0u+r0),r0,5285884u);
r0=LD(u32,4,(4u+r7),5285886u);
ST(u32,4,(8u+r0),r0,5285889u);
r0=LD(u32,4,(4u+r7),5285892u);
r1=LD(u32,4,(0u+r0),5285895u);
r0=LD(u32,4,(28u+r4),5285897u);
ST(u32,4,(4u+r0),r1,5285901u);
ST(u32,4,(0u+r0),r7,5285904u);
{u32 x=LD(u32,4,r4,5285906u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5285907u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5285908u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5285912u);r4+=24;goto out;}
L50a820:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a82a;
L50a824:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5285924u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a82f;
L50a82a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5285935u,5285930u);r4=p;pc=t;goto out;}
L50a82f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5285935u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a855;
L50a835:steps+=2;
r6=(32u+r4);
{u32 t=5294720u,p=r4-4;ST(u32,4,p,5285950u,5285945u);r4=p;pc=t;goto out;}
L50a83e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5285950u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5285951u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5285956u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5285957u);r4=p;}
{u32 t=5292560u,p=r4-4;ST(u32,4,p,5285963u,5285958u);r4=p;pc=t;goto out;}
L50a84b:steps+=3;
r5=LD(u32,4,(36u+r4),5285963u);
r3=LD(u32,4,(32u+r4),5285967u);
{if(steps>=X->end){pc=5285920u;goto out_flags;}goto L50a820;}
L50a855:steps+=8;
r0=LD(u32,4,(28u+r4),5285973u);
{u32 x=LD(u32,4,r4,5285977u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5285978u);
{u32 x=LD(u32,4,r4,5285981u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5285982u);
{u32 x=LD(u32,4,r4,5285984u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5285988u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50a870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5286000u:goto L50a870;
case 5286016u:goto L50a880;
case 5286018u:goto L50a882;
case 5286023u:goto L50a887;
case 5286029u:goto L50a88d;
case 5286032u:goto L50a890;
case 5286038u:goto L50a896;
case 5286050u:goto L50a8a2;
case 5286052u:goto L50a8a4;
case 5286057u:goto L50a8a9;
case 5286062u:goto L50a8ae;
case 5286066u:goto L50a8b2;
case 5286072u:goto L50a8b8;
default:goto out_flags;}
L50a870:steps+=7;
r2=LD(u32,4,(4u+r7),5286000u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5286003u);r4=p;}
r3=r1;
r1=LD(u32,4,(4u+r2),5286006u);
{u32 x=LD(u8,1,(17u+r1),5286009u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5286013u);r4=p;}
if(!zf)goto L50a896;
L50a880:steps+=1;
r6=LD(u32,4,(0u+r3),5286016u);
L50a882:steps+=2;
{u32 x=r6,y=(LD(u32,4,(12u+r1),5286018u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50a88d;
L50a887:steps+=3;
r2=r1;
r1=LD(u32,4,(0u+r1),5286025u);
goto L50a890;
L50a88d:steps+=1;
r1=LD(u32,4,(8u+r1),5286029u);
L50a890:steps+=2;
{u32 x=LD(u8,1,(17u+r1),5286032u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5286018u;goto out_flags;}goto L50a882;}
L50a896:steps+=4;
r6=LD(u32,4,(4u+r7),5286038u);
r1=LD(u32,4,(4u+r6),5286041u);
{u32 x=LD(u8,1,(17u+r1),5286044u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a8b8;
L50a8a2:steps+=1;
r3=LD(u32,4,(0u+r3),5286050u);
L50a8a4:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5286052u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50a8ae;
L50a8a9:steps+=2;
r1=LD(u32,4,(8u+r1),5286057u);
goto L50a8b2;
L50a8ae:steps+=2;
r6=r1;
r1=LD(u32,4,(0u+r1),5286064u);
L50a8b2:steps+=2;
{u32 x=LD(u8,1,(17u+r1),5286066u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5286052u;goto out_flags;}goto L50a8a4;}
L50a8b8:steps+=7;
ST(u32,4,(4u+r0),r6,5286072u);
{u32 x=LD(u32,4,r4,5286075u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r7,5286076u);
ST(u32,4,(8u+r0),r7,5286078u);
ST(u32,4,(12u+r0),r2,5286081u);
{u32 x=LD(u32,4,r4,5286084u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5286085u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50a8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5286096u:goto L50a8d0;
case 5286113u:goto L50a8e1;
case 5286124u:goto L50a8ec;
case 5286132u:goto L50a8f4;
case 5286143u:goto L50a8ff;
default:goto out_flags;}
L50a8d0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5286096u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5286097u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5286098u);r4=p;}
r7=LD(u32,4,(16u+r4),5286099u);
{u32 x=LD(u8,1,(17u+r7),5286103u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L50a8ff;
L50a8e1:steps+=4;
r0=LD(u32,4,(8u+r6),5286113u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5286116u);r4=p;}
r1=r3;
{u32 t=5286096u,p=r4-4;ST(u32,4,p,5286124u,5286119u);r4=p;pc=t;goto out;}
L50a8ec:steps+=3;
r6=LD(u32,4,(0u+r6),5286124u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5286126u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5286132u,5286127u);r4=p;pc=t;goto out;}
L50a8f4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(17u+r6),5286135u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=5286113u;goto out_flags;}goto L50a8e1;}
L50a8ff:steps+=4;
{u32 x=LD(u32,4,r4,5286143u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5286144u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5286145u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5286146u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50a910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5286160u:goto L50a910;
case 5286209u:goto L50a941;
case 5286244u:goto L50a964;
case 5286262u:goto L50a976;
case 5286285u:goto L50a98d;
case 5286301u:goto L50a99d;
case 5286318u:goto L50a9ae;
case 5286334u:goto L50a9be;
case 5286341u:goto L50a9c5;
case 5286350u:goto L50a9ce;
case 5286354u:goto L50a9d2;
case 5286365u:goto L50a9dd;
case 5286368u:goto L50a9e0;
case 5286386u:goto L50a9f2;
case 5286395u:goto L50a9fb;
case 5286404u:goto L50aa04;
case 5286426u:goto L50aa1a;
case 5286431u:goto L50aa1f;
case 5286439u:goto L50aa27;
case 5286467u:goto L50aa43;
case 5286469u:goto L50aa45;
case 5286477u:goto L50aa4d;
case 5286499u:goto L50aa63;
case 5286503u:goto L50aa67;
case 5286511u:goto L50aa6f;
case 5286539u:goto L50aa8b;
case 5286555u:goto L50aa9b;
default:goto out_flags;}
L50a910:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5286160u);r4=p;}
{u32 x=7829400u,p=r4-4;ST(u32,4,p,x,5286162u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5286167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5286173u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5286177u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5286178u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5286179u);r4=p;}
r0=LD(u32,4,(8474856u),5286180u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5286187u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5286192u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5286200u),y=(1073741822u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50a98d;
L50a941:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5286209u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5286213u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5286222u);
ST(u32,4,(48u+r4),r6,5286230u);
ST(u8,1,(32u+r4),0u,5286234u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5286244u,5286239u);r4=p;pc=t;goto out;}
L50a964:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5286248u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5286253u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5286262u,5286257u);r4=p;pc=t;goto out;}
L50a976:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5286262u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5286271u);r4=p;}
ST(u32,4,(56u+r4),7964372u,5286272u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5286285u,5286280u);r4=p;pc=t;goto out;}
L50a98d:steps+=7;
r2=LD(u32,4,(116u+r4),5286285u);
r0=LD(u32,4,(4u+r7),5286289u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5286292u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5286293u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5286294u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5286295u);r4=p;}
{u32 t=5293568u,p=r4-4;ST(u32,4,p,5286301u,5286296u);r4=p;pc=t;goto out;}
L50a99d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5286303u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5286311u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5286311u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a9be;
L50a9ae:steps+=6;
ST(u32,4,(4u+r0),r5,5286318u);
r0=LD(u32,4,(4u+r7),5286321u);
ST(u32,4,(0u+r0),r5,5286324u);
r1=LD(u32,4,(4u+r7),5286326u);
ST(u32,4,(8u+r1),r5,5286329u);
goto L50a9e0;
L50a9be:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5286334u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a9d2;
L50a9c5:steps+=4;
ST(u32,4,(0u+r6),r5,5286341u);
r0=LD(u32,4,(4u+r7),5286343u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5286346u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a9e0;
L50a9ce:steps+=2;
ST(u32,4,(0u+r0),r5,5286350u);
goto L50a9e0;
L50a9d2:steps+=4;
ST(u32,4,(8u+r6),r5,5286354u);
r0=LD(u32,4,(4u+r7),5286357u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5286360u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a9e0;
L50a9dd:steps+=1;
ST(u32,4,(8u+r0),r5,5286365u);
L50a9e0:steps+=5;
r2=LD(u32,4,(4u+r5),5286368u);
{u32 x=LD(u8,1,(16u+r2),5286371u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L50aa9b;
L50a9f2:steps+=4;
r1=LD(u32,4,(0u+r0),5286386u);
r2=LD(u32,4,(4u+r1),5286388u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5286391u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50aa45;
L50a9fb:steps+=3;
r2=LD(u32,4,(8u+r2),5286395u);
{u32 x=LD(u8,1,(16u+r2),5286398u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50aa1a;
L50aa04:steps+=8;
ST(u8,1,(16u+r1),((r3>>0)&255u),5286404u);
ST(u8,1,(16u+r2),((r3>>0)&255u),5286407u);
r2=LD(u32,4,(0u+r0),5286410u);
r1=LD(u32,4,(4u+r2),5286412u);
ST(u8,1,(16u+r1),0u,5286415u);
r2=LD(u32,4,(0u+r0),5286419u);
r6=LD(u32,4,(4u+r2),5286421u);
goto L50aa8b;
L50aa1a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5286426u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50aa27;
L50aa1f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5286431u);r4=p;}
r6=r1;
{u32 t=5293408u,p=r4-4;ST(u32,4,p,5286439u,5286434u);r4=p;pc=t;goto out;}
L50aa27:steps+=9;
r0=LD(u32,4,(4u+r6),5286439u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5286442u);
r1=LD(u32,4,(4u+r6),5286445u);
r2=LD(u32,4,(4u+r1),5286448u);
ST(u8,1,(16u+r2),0u,5286451u);
r0=LD(u32,4,(4u+r6),5286455u);
r1=LD(u32,4,(4u+r0),5286458u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5286461u);r4=p;}
{u32 t=5293488u,p=r4-4;ST(u32,4,p,5286467u,5286462u);r4=p;pc=t;goto out;}
L50aa43:steps+=1;
goto L50aa8b;
L50aa45:steps+=3;
r2=LD(u32,4,(0u+r2),5286469u);
{u32 x=LD(u8,1,(16u+r2),5286471u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50aa63;
L50aa4d:steps+=8;
ST(u8,1,(16u+r1),((r3>>0)&255u),5286477u);
ST(u8,1,(16u+r2),((r3>>0)&255u),5286480u);
r2=LD(u32,4,(0u+r0),5286483u);
r1=LD(u32,4,(4u+r2),5286485u);
ST(u8,1,(16u+r1),0u,5286488u);
r2=LD(u32,4,(0u+r0),5286492u);
r6=LD(u32,4,(4u+r2),5286494u);
goto L50aa8b;
L50aa63:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5286499u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50aa6f;
L50aa67:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5286503u);r4=p;}
r6=r1;
{u32 t=5293488u,p=r4-4;ST(u32,4,p,5286511u,5286506u);r4=p;pc=t;goto out;}
L50aa6f:steps+=9;
r0=LD(u32,4,(4u+r6),5286511u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5286514u);
r1=LD(u32,4,(4u+r6),5286517u);
r2=LD(u32,4,(4u+r1),5286520u);
ST(u8,1,(16u+r2),0u,5286523u);
r0=LD(u32,4,(4u+r6),5286527u);
r1=LD(u32,4,(4u+r0),5286530u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5286533u);r4=p;}
{u32 t=5293408u,p=r4-4;ST(u32,4,p,5286539u,5286534u);r4=p;pc=t;goto out;}
L50aa8b:steps+=4;
r1=LD(u32,4,(4u+r6),5286539u);
{u32 x=LD(u8,1,(16u+r1),5286542u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5286386u;goto out_flags;}goto L50a9f2;}
L50aa9b:steps+=14;
r2=LD(u32,4,(4u+r7),5286555u);
r0=LD(u32,4,(4u+r2),5286558u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5286561u);
r0=LD(u32,4,(108u+r4),5286564u);
ST(u32,4,(4u+r0),r5,5286568u);
ST(u32,4,(0u+r0),r7,5286571u);
r1=LD(u32,4,(92u+r4),5286573u);
ST(u32,4,(0u+X->fs),r1,5286577u);
{u32 x=LD(u32,4,r4,5286584u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5286585u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5286586u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5286587u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5286591u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50aad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5286608u:goto L50aad0;
default:goto out_flags;}
L50aad0:steps+=2;
r0=LD(u32,4,(4u+r0),5286608u);
{pc=LD(u32,4,r4,5286611u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50aae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5286624u:goto L50aae0;
default:goto out_flags;}
L50aae0:steps+=3;
r0=LD(u32,4,(4u+r0),5286624u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5286630u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50aaf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5286640u:goto L50aaf0;
default:goto out_flags;}
L50aaf0:steps+=3;
r0=LD(u32,4,(4u+r0),5286640u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5286646u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50ab00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5286656u:goto L50ab00;
case 5286687u:goto L50ab1f;
case 5286696u:goto L50ab28;
default:goto out_flags;}
L50ab00:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5286656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5286665u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5286668u);
r1=LD(u32,4,(0u+r0),5286671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5286673u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5286674u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5286675u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5286676u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5286681u);r4=p;}
{u32 t=5285792u,p=r4-4;ST(u32,4,p,5286687u,5286682u);r4=p;pc=t;goto out;}
L50ab1f:steps+=3;
r1=LD(u32,4,(4u+r7),5286687u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5286690u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5286696u,5286691u);r4=p;pc=t;goto out;}
L50ab28:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5286701u);
ST(u32,4,(8u+r7),r0,5286704u);
{u32 x=LD(u32,4,r4,5286707u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5286710u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5286711u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50ab70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5286768u:goto L50ab70;
default:goto out_flags;}
L50ab70:steps+=4;
r2=LD(u32,4,(4u+r1),5286768u);
ST(u32,4,(4u+r0),r2,5286771u);
ST(u32,4,(0u+r0),r1,5286774u);
{pc=LD(u32,4,r4,5286776u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50ab80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5286784u:goto L50ab80;
case 5286801u:goto L50ab91;
case 5286812u:goto L50ab9c;
default:goto out_flags;}
L50ab80:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5286784u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5286785u);r4=p;}
r7=LD(u32,4,(20u+r4),5286786u);
r1=LD(u32,4,(4u+r7),5286790u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5286793u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5286794u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5286795u);r4=p;}
{u32 t=5293808u,p=r4-4;ST(u32,4,p,5286801u,5286796u);r4=p;pc=t;goto out;}
L50ab91:steps+=3;
r1=LD(u32,4,(12u+r4),5286801u);
r6=r0;
{u32 t=5293872u,p=r4-4;ST(u32,4,p,5286812u,5286807u);r4=p;pc=t;goto out;}
L50ab9c:steps+=6;
ST(u32,4,(4u+r7),r6,5286812u);
r2=LD(u32,4,(4u+r6),5286815u);
{u32 x=LD(u32,4,r4,5286818u);r4+=4;r7=x;}
ST(u32,4,(0u+r2),r6,5286819u);
{u32 x=LD(u32,4,r4,5286821u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5286822u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50abb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5286832u:goto L50abb0;
case 5286854u:goto L50abc6;
case 5286859u:goto L50abcb;
case 5286864u:goto L50abd0;
case 5286869u:goto L50abd5;
case 5286876u:goto L50abdc;
case 5286897u:goto L50abf1;
case 5286904u:goto L50abf8;
default:goto out_flags;}
L50abb0:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5286835u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5286836u);r4=p;}
r6=LD(u32,4,(28u+r4),5286837u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5286841u);r4=p;}
r7=LD(u32,4,(28u+r4),5286842u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,5286848u);
if(!zf)goto L50abcb;
L50abc6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5286859u,5286854u);r4=p;pc=t;goto out;}
L50abcb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5286859u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50abd5;
L50abd0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5286869u,5286864u);r4=p;pc=t;goto out;}
L50abd5:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5286869u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r6),5286872u);
if(zf)goto L50abf8;
L50abdc:steps+=8;
r0=LD(u32,4,(4u+r6),5286876u);
r1=r5;
ST(u32,4,(0u+r0),r1,5286881u);
r2=LD(u32,4,(0u+r6),5286883u);
r0=LD(u32,4,(4u+r6),5286885u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5286888u);r4=p;}
ST(u32,4,(4u+r2),r0,5286889u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5286897u,5286892u);r4=p;pc=t;goto out;}
L50abf1:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),5286900u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5286900u);}
L50abf8:steps+=8;
r0=LD(u32,4,(24u+r4),5286904u);
ST(u32,4,(0u+r0),r7,5286908u);
{u32 x=LD(u32,4,r4,5286910u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5286911u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5286912u);
{u32 x=LD(u32,4,r4,5286915u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5286919u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50ac10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5286928u:goto L50ac10;
case 5286938u:goto L50ac1a;
case 5286942u:goto L50ac1e;
case 5286944u:goto L50ac20;
case 5286951u:goto L50ac27;
case 5286953u:goto L50ac29;
default:goto out_flags;}
L50ac10:steps+=2;
r1=1u;
{u32 t=5305264u,p=r4-4;ST(u32,4,p,5286938u,5286933u);r4=p;pc=t;goto out;}
L50ac1a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50ac20;
L50ac1e:steps+=1;
ST(u32,4,(0u+r0),r0,5286942u);
L50ac20:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50ac29;
L50ac27:steps+=1;
ST(u32,4,(0u+r1),r0,5286951u);
L50ac29:steps+=1;
{pc=LD(u32,4,r4,5286953u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50ac70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5287024u:goto L50ac70;
default:goto out_flags;}
L50ac70:steps+=4;
r2=LD(u32,4,(4u+r1),5287024u);
ST(u32,4,(4u+r0),r2,5287027u);
ST(u32,4,(0u+r0),r1,5287030u);
{pc=LD(u32,4,r4,5287032u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50ac80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5287040u:goto L50ac80;
case 5287057u:goto L50ac91;
case 5287068u:goto L50ac9c;
default:goto out_flags;}
L50ac80:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5287040u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5287041u);r4=p;}
r7=LD(u32,4,(20u+r4),5287042u);
r1=LD(u32,4,(4u+r7),5287046u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5287049u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5287050u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5287051u);r4=p;}
{u32 t=5294240u,p=r4-4;ST(u32,4,p,5287057u,5287052u);r4=p;pc=t;goto out;}
L50ac91:steps+=3;
r1=LD(u32,4,(12u+r4),5287057u);
r6=r0;
{u32 t=5294304u,p=r4-4;ST(u32,4,p,5287068u,5287063u);r4=p;pc=t;goto out;}
L50ac9c:steps+=6;
ST(u32,4,(4u+r7),r6,5287068u);
r2=LD(u32,4,(4u+r6),5287071u);
{u32 x=LD(u32,4,r4,5287074u);r4+=4;r7=x;}
ST(u32,4,(0u+r2),r6,5287075u);
{u32 x=LD(u32,4,r4,5287077u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5287078u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50acb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5287088u:goto L50acb0;
case 5287110u:goto L50acc6;
case 5287115u:goto L50accb;
case 5287120u:goto L50acd0;
case 5287125u:goto L50acd5;
case 5287132u:goto L50acdc;
case 5287153u:goto L50acf1;
case 5287160u:goto L50acf8;
default:goto out_flags;}
L50acb0:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5287091u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5287092u);r4=p;}
r6=LD(u32,4,(28u+r4),5287093u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5287097u);r4=p;}
r7=LD(u32,4,(28u+r4),5287098u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,5287104u);
if(!zf)goto L50accb;
L50acc6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5287115u,5287110u);r4=p;pc=t;goto out;}
L50accb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5287115u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50acd5;
L50acd0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5287125u,5287120u);r4=p;pc=t;goto out;}
L50acd5:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5287125u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r6),5287128u);
if(zf)goto L50acf8;
L50acdc:steps+=8;
r0=LD(u32,4,(4u+r6),5287132u);
r1=r5;
ST(u32,4,(0u+r0),r1,5287137u);
r2=LD(u32,4,(0u+r6),5287139u);
r0=LD(u32,4,(4u+r6),5287141u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5287144u);r4=p;}
ST(u32,4,(4u+r2),r0,5287145u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5287153u,5287148u);r4=p;pc=t;goto out;}
L50acf1:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),5287156u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5287156u);}
L50acf8:steps+=8;
r0=LD(u32,4,(24u+r4),5287160u);
ST(u32,4,(0u+r0),r7,5287164u);
{u32 x=LD(u32,4,r4,5287166u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5287167u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5287168u);
{u32 x=LD(u32,4,r4,5287171u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5287175u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50ad10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5287184u:goto L50ad10;
case 5287194u:goto L50ad1a;
case 5287198u:goto L50ad1e;
case 5287200u:goto L50ad20;
case 5287207u:goto L50ad27;
case 5287209u:goto L50ad29;
default:goto out_flags;}
L50ad10:steps+=2;
r1=1u;
{u32 t=5305408u,p=r4-4;ST(u32,4,p,5287194u,5287189u);r4=p;pc=t;goto out;}
L50ad1a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50ad20;
L50ad1e:steps+=1;
ST(u32,4,(0u+r0),r0,5287198u);
L50ad20:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50ad29;
L50ad27:steps+=1;
ST(u32,4,(0u+r1),r0,5287207u);
L50ad29:steps+=1;
{pc=LD(u32,4,r4,5287209u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50ad70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5287280u:goto L50ad70;
case 5287330u:goto L50ada2;
case 5287386u:goto L50adda;
case 5287391u:goto L50addf;
default:goto out_flags;}
L50ad70:steps+=8;
r2=LD(u32,4,(0u+r1),5287280u);
ST(u32,4,(0u+r0),r2,5287282u);
r1=LD(u32,4,(4u+r1),5287284u);
r2=LD(u32,4,(4u+r4),5287287u);
ST(u32,4,(4u+r0),r1,5287291u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5287294u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5287296u);
{pc=LD(u32,4,r4,5287299u);r4+=8;goto out;}
L50ada2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5287332u);
{pc=LD(u32,4,r4,5287334u);r4+=4;goto out;}
L50adda:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5287391u,5287386u);r4=p;pc=t;goto out;}
L50addf:steps+=6;
r0=LD(u32,4,(4u+r7),5287391u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5287396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5287404u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50adf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5287408u:goto L50adf0;
default:goto out_flags;}
L50adf0:steps+=2;
r0=LD(u32,4,(4u+r0),5287408u);
{pc=LD(u32,4,r4,5287411u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50ae00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5287424u:goto L50ae00;
case 5287474u:goto L50ae32;
default:goto out_flags;}
L50ae00:steps+=8;
r2=LD(u32,4,(0u+r1),5287424u);
ST(u32,4,(0u+r0),r2,5287426u);
r1=LD(u32,4,(4u+r1),5287428u);
r2=LD(u32,4,(4u+r4),5287431u);
ST(u32,4,(4u+r0),r1,5287435u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5287438u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5287440u);
{pc=LD(u32,4,r4,5287443u);r4+=8;goto out;}
L50ae32:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5287476u);
{pc=LD(u32,4,r4,5287478u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50ae50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5287504u:goto L50ae50;
case 5287530u:goto L50ae6a;
case 5287540u:goto L50ae74;
case 5287545u:goto L50ae79;
case 5287578u:goto L50ae9a;
case 5287583u:goto L50ae9f;
default:goto out_flags;}
L50ae50:steps+=3;
ST(u32,4,(0u+r0),0u,5287504u);
ST(u32,4,(4u+r0),0u,5287510u);
{pc=LD(u32,4,r4,5287517u);r4+=4;goto out;}
L50ae6a:steps+=4;
r0=LD(u32,4,(0u+r6),5287530u);
r1=LD(u32,4,(4u+r6),5287532u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5287535u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50ae79;
L50ae74:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5287545u,5287540u);r4=p;pc=t;goto out;}
L50ae79:steps+=3;
r0=LD(u32,4,(4u+r6),5287545u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5287551u);r4+=4;goto out;}
L50ae9a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5287583u,5287578u);r4=p;pc=t;goto out;}
L50ae9f:steps+=6;
r0=LD(u32,4,(4u+r7),5287583u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5287588u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5287596u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50aeb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5287600u:goto L50aeb0;
case 5287626u:goto L50aeca;
default:goto out_flags;}
L50aeb0:steps+=2;
r0=LD(u32,4,(4u+r0),5287600u);
{pc=LD(u32,4,r4,5287603u);r4+=4;goto out;}
L50aeca:steps+=4;
r0=LD(u32,4,(12u+r0),5287626u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5287634u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50aee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5287648u:goto L50aee0;
case 5287663u:goto L50aeef;
case 5287668u:goto L50aef4;
default:goto out_flags;}
L50aee0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5287648u);r4=p;}
r3=LD(u32,4,(8u+r7),5287649u);
{u32 x=LD(u32,4,(4u+r7),5287652u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5287655u);
if((cf|zf))goto L50aef4;
L50aeef:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5287668u,5287663u);r4=p;pc=t;goto out;}
L50aef4:steps+=5;
ST(u32,4,(4u+r6),r3,5287668u);
ST(u32,4,(0u+r6),r7,5287671u);
r0=r6;
{u32 x=LD(u32,4,r4,5287675u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5287676u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50af00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5287680u:goto L50af00;
case 5287698u:goto L50af12;
case 5287710u:goto L50af1e;
case 5287714u:goto L50af22;
case 5287718u:goto L50af26;
case 5287723u:goto L50af2b;
case 5287727u:goto L50af2f;
case 5287731u:goto L50af33;
case 5287736u:goto L50af38;
case 5287745u:goto L50af41;
case 5287761u:goto L50af51;
case 5287769u:goto L50af59;
case 5287774u:goto L50af5e;
case 5287786u:goto L50af6a;
case 5287791u:goto L50af6f;
case 5287796u:goto L50af74;
default:goto out_flags;}
L50af00:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5287680u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5287681u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5287682u);r4=p;}
r5=LD(u32,4,(24u+r4),5287683u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5287687u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5287690u);r4=p;}
r7=LD(u32,4,(4u+r6),5287691u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50af1e;
L50af12:steps+=5;
r0=LD(u32,4,(8u+r6),5287698u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L50af22;
L50af1e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L50af41;
L50af22:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L50af2b;
L50af26:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5287723u,5287718u);r4=p;pc=t;goto out;}
L50af2b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50af33;
L50af2f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50af38;
L50af33:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5287736u,5287731u);r4=p;pc=t;goto out;}
L50af38:steps+=3;
r3=LD(u32,4,(36u+r4),5287736u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L50af41:steps+=6;
r2=LD(u32,4,(36u+r4),5287745u);
r0=LD(u32,4,(28u+r4),5287749u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5287753u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5287754u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5287755u);r4=p;}
{u32 t=5294864u,p=r4-4;ST(u32,4,p,5287761u,5287756u);r4=p;pc=t;goto out;}
L50af51:steps+=3;
r7=LD(u32,4,(4u+r6),5287761u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5287764u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L50af5e;
L50af59:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5287774u,5287769u);r4=p;pc=t;goto out;}
L50af5e:steps+=4;
ST(u32,4,(36u+r4),r7,5287774u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),5287781u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50af6f;
L50af6a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5287786u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50af74;
L50af6f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5287796u,5287791u);r4=p;pc=t;goto out;}
L50af74:steps+=9;
r0=LD(u32,4,(24u+r4),5287796u);
ST(u32,4,(4u+r0),r7,5287800u);
{u32 x=LD(u32,4,r4,5287803u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,5287804u);
{u32 x=LD(u32,4,r4,5287806u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5287807u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5287808u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5287809u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5287810u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50af90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5287824u:goto L50af90;
case 5287832u:goto L50af98;
case 5287840u:goto L50afa0;
case 5287854u:goto L50afae;
case 5287855u:goto L50afaf;
default:goto out_flags;}
L50af90:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r7;
if((cf|zf))goto L50afaf;
L50af98:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5287832u);r4=p;}
r4=(0u+r4);
L50afa0:steps+=6;
r3=LD(u32,4,(0u+r2),5287840u);
ST(u32,4,(0u+r1),r3,5287842u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5287840u;goto out_flags;}goto L50afa0;}
L50afae:steps+=1;
{u32 x=LD(u32,4,r4,5287854u);r4+=4;r3=x;}
L50afaf:steps+=2;
r0=(0u+r7+(r6<<2));
{pc=LD(u32,4,r4,5287858u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50afc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5287872u:goto L50afc0;
default:goto out_flags;}
L50afc0:steps+=2;
{u32 x=r0,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5287875u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50afd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5287888u:goto L50afd0;
default:goto out_flags;}
L50afd0:steps+=2;
{u32 x=r0,y=(45u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5287891u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50afe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5287904u:goto L50afe0;
default:goto out_flags;}
L50afe0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5287907u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5287936u:goto L50b000;
default:goto out_flags;}
L50b000:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5287939u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5287952u:goto L50b010;
case 5287993u:goto L50b039;
default:goto out_flags;}
L50b010:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5287955u);r4+=4;goto out;}
L50b039:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r3,5287995u);
{pc=LD(u32,4,r4,5287997u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5288000u:goto L50b040;
case 5288049u:goto L50b071;
case 5288084u:goto L50b094;
case 5288102u:goto L50b0a6;
case 5288125u:goto L50b0bd;
case 5288141u:goto L50b0cd;
case 5288158u:goto L50b0de;
case 5288174u:goto L50b0ee;
case 5288181u:goto L50b0f5;
case 5288190u:goto L50b0fe;
case 5288194u:goto L50b102;
case 5288205u:goto L50b10d;
case 5288208u:goto L50b110;
case 5288226u:goto L50b122;
case 5288235u:goto L50b12b;
case 5288244u:goto L50b134;
case 5288266u:goto L50b14a;
case 5288271u:goto L50b14f;
case 5288279u:goto L50b157;
case 5288307u:goto L50b173;
case 5288309u:goto L50b175;
case 5288317u:goto L50b17d;
case 5288339u:goto L50b193;
case 5288343u:goto L50b197;
case 5288351u:goto L50b19f;
case 5288379u:goto L50b1bb;
case 5288395u:goto L50b1cb;
default:goto out_flags;}
L50b040:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5288000u);r4=p;}
{u32 x=7829352u,p=r4-4;ST(u32,4,p,x,5288002u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5288007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5288013u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5288017u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5288018u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5288019u);r4=p;}
r0=LD(u32,4,(8474856u),5288020u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5288027u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5288032u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5288040u),y=(134217726u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50b0bd;
L50b071:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5288049u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5288053u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5288062u);
ST(u32,4,(48u+r4),r6,5288070u);
ST(u8,1,(32u+r4),0u,5288074u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5288084u,5288079u);r4=p;pc=t;goto out;}
L50b094:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5288088u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5288093u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5288102u,5288097u);r4=p;pc=t;goto out;}
L50b0a6:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5288102u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5288111u);r4=p;}
ST(u32,4,(56u+r4),7964372u,5288112u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5288125u,5288120u);r4=p;pc=t;goto out;}
L50b0bd:steps+=7;
r2=LD(u32,4,(116u+r4),5288125u);
r0=LD(u32,4,(4u+r7),5288129u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5288132u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5288133u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5288134u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5288135u);r4=p;}
{u32 t=5295504u,p=r4-4;ST(u32,4,p,5288141u,5288136u);r4=p;pc=t;goto out;}
L50b0cd:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5288143u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5288151u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5288151u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b0ee;
L50b0de:steps+=6;
ST(u32,4,(4u+r0),r5,5288158u);
r0=LD(u32,4,(4u+r7),5288161u);
ST(u32,4,(0u+r0),r5,5288164u);
r1=LD(u32,4,(4u+r7),5288166u);
ST(u32,4,(8u+r1),r5,5288169u);
goto L50b110;
L50b0ee:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5288174u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50b102;
L50b0f5:steps+=4;
ST(u32,4,(0u+r6),r5,5288181u);
r0=LD(u32,4,(4u+r7),5288183u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5288186u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b110;
L50b0fe:steps+=2;
ST(u32,4,(0u+r0),r5,5288190u);
goto L50b110;
L50b102:steps+=4;
ST(u32,4,(8u+r6),r5,5288194u);
r0=LD(u32,4,(4u+r7),5288197u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5288200u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b110;
L50b10d:steps+=1;
ST(u32,4,(8u+r0),r5,5288205u);
L50b110:steps+=5;
r2=LD(u32,4,(4u+r5),5288208u);
{u32 x=LD(u8,1,(44u+r2),5288211u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L50b1cb;
L50b122:steps+=4;
r1=LD(u32,4,(0u+r0),5288226u);
r2=LD(u32,4,(4u+r1),5288228u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5288231u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b175;
L50b12b:steps+=3;
r2=LD(u32,4,(8u+r2),5288235u);
{u32 x=LD(u8,1,(44u+r2),5288238u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b14a;
L50b134:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),5288244u);
ST(u8,1,(44u+r2),((r3>>0)&255u),5288247u);
r2=LD(u32,4,(0u+r0),5288250u);
r1=LD(u32,4,(4u+r2),5288252u);
ST(u8,1,(44u+r1),0u,5288255u);
r2=LD(u32,4,(0u+r0),5288259u);
r6=LD(u32,4,(4u+r2),5288261u);
goto L50b1bb;
L50b14a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5288266u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b157;
L50b14f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5288271u);r4=p;}
r6=r1;
{u32 t=5288464u,p=r4-4;ST(u32,4,p,5288279u,5288274u);r4=p;pc=t;goto out;}
L50b157:steps+=9;
r0=LD(u32,4,(4u+r6),5288279u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5288282u);
r1=LD(u32,4,(4u+r6),5288285u);
r2=LD(u32,4,(4u+r1),5288288u);
ST(u8,1,(44u+r2),0u,5288291u);
r0=LD(u32,4,(4u+r6),5288295u);
r1=LD(u32,4,(4u+r0),5288298u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5288301u);r4=p;}
{u32 t=5288640u,p=r4-4;ST(u32,4,p,5288307u,5288302u);r4=p;pc=t;goto out;}
L50b173:steps+=1;
goto L50b1bb;
L50b175:steps+=3;
r2=LD(u32,4,(0u+r2),5288309u);
{u32 x=LD(u8,1,(44u+r2),5288311u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b193;
L50b17d:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),5288317u);
ST(u8,1,(44u+r2),((r3>>0)&255u),5288320u);
r2=LD(u32,4,(0u+r0),5288323u);
r1=LD(u32,4,(4u+r2),5288325u);
ST(u8,1,(44u+r1),0u,5288328u);
r2=LD(u32,4,(0u+r0),5288332u);
r6=LD(u32,4,(4u+r2),5288334u);
goto L50b1bb;
L50b193:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5288339u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b19f;
L50b197:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5288343u);r4=p;}
r6=r1;
{u32 t=5288640u,p=r4-4;ST(u32,4,p,5288351u,5288346u);r4=p;pc=t;goto out;}
L50b19f:steps+=9;
r0=LD(u32,4,(4u+r6),5288351u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5288354u);
r1=LD(u32,4,(4u+r6),5288357u);
r2=LD(u32,4,(4u+r1),5288360u);
ST(u8,1,(44u+r2),0u,5288363u);
r0=LD(u32,4,(4u+r6),5288367u);
r1=LD(u32,4,(4u+r0),5288370u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5288373u);r4=p;}
{u32 t=5288464u,p=r4-4;ST(u32,4,p,5288379u,5288374u);r4=p;pc=t;goto out;}
L50b1bb:steps+=4;
r1=LD(u32,4,(4u+r6),5288379u);
{u32 x=LD(u8,1,(44u+r1),5288382u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5288226u;goto out_flags;}goto L50b122;}
L50b1cb:steps+=14;
r2=LD(u32,4,(4u+r7),5288395u);
r0=LD(u32,4,(4u+r2),5288398u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5288401u);
r0=LD(u32,4,(108u+r4),5288404u);
ST(u32,4,(4u+r0),r5,5288408u);
ST(u32,4,(0u+r0),r7,5288411u);
r1=LD(u32,4,(92u+r4),5288413u);
ST(u32,4,(0u+X->fs),r1,5288417u);
{u32 x=LD(u32,4,r4,5288424u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5288425u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5288426u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5288427u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5288431u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5288448u:goto L50b200;
default:goto out_flags;}
L50b200:steps+=2;
r0=LD(u32,4,(4u+r0),5288448u);
{pc=LD(u32,4,r4,5288451u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5288464u:goto L50b210;
case 5288480u:goto L50b220;
case 5288483u:goto L50b223;
case 5288501u:goto L50b235;
case 5288512u:goto L50b240;
case 5288519u:goto L50b247;
case 5288529u:goto L50b251;
default:goto out_flags;}
L50b210:steps+=6;
r0=LD(u32,4,(8u+r1),5288464u);
r2=LD(u32,4,(0u+r0),5288467u);
ST(u32,4,(8u+r1),r2,5288469u);
r2=LD(u32,4,(0u+r0),5288472u);
{u32 x=LD(u8,1,(45u+r2),5288474u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b223;
L50b220:steps+=1;
ST(u32,4,(4u+r2),r1,5288480u);
L50b223:steps+=6;
r2=LD(u32,4,(4u+r1),5288483u);
ST(u32,4,(4u+r0),r2,5288486u);
r2=LD(u32,4,(4u+r4),5288489u);
r2=LD(u32,4,(4u+r2),5288493u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5288496u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b240;
L50b235:steps+=4;
ST(u32,4,(4u+r2),r0,5288501u);
ST(u32,4,(0u+r0),r1,5288504u);
ST(u32,4,(4u+r1),r0,5288506u);
{pc=LD(u32,4,r4,5288509u);r4+=8;goto out;}
L50b240:steps+=3;
r2=LD(u32,4,(4u+r1),5288512u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5288515u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b251;
L50b247:steps+=4;
ST(u32,4,(0u+r2),r0,5288519u);
ST(u32,4,(0u+r0),r1,5288521u);
ST(u32,4,(4u+r1),r0,5288523u);
{pc=LD(u32,4,r4,5288526u);r4+=8;goto out;}
L50b251:steps+=4;
ST(u32,4,(8u+r2),r0,5288529u);
ST(u32,4,(0u+r0),r1,5288532u);
ST(u32,4,(4u+r1),r0,5288534u);
{pc=LD(u32,4,r4,5288537u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5288544u:goto L50b260;
case 5288553u:goto L50b269;
case 5288560u:goto L50b270;
case 5288571u:goto L50b27b;
default:goto out_flags;}
L50b260:steps+=3;
r1=LD(u32,4,(8u+r0),5288544u);
{u32 x=LD(u8,1,(45u+r1),5288547u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b27b;
L50b269:steps+=1;
r4=(0u+r4);
L50b270:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5288562u);
{u32 x=LD(u8,1,(45u+r1),5288565u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5288560u;goto out_flags;}goto L50b270;}
L50b27b:steps+=1;
{pc=LD(u32,4,r4,5288571u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5288576u:goto L50b280;
case 5288584u:goto L50b288;
case 5288594u:goto L50b292;
default:goto out_flags;}
L50b280:steps+=3;
r1=LD(u32,4,(0u+r0),5288576u);
{u32 x=LD(u8,1,(45u+r1),5288578u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b292;
L50b288:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5288586u);
{u32 x=LD(u8,1,(45u+r1),5288588u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5288584u;goto out_flags;}goto L50b288;}
L50b292:steps+=1;
{pc=LD(u32,4,r4,5288594u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5288608u:goto L50b2a0;
default:goto out_flags;}
L50b2a0:steps+=3;
r0=LD(u32,4,(4u+r0),5288608u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5288614u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5288624u:goto L50b2b0;
default:goto out_flags;}
L50b2b0:steps+=3;
r0=LD(u32,4,(4u+r0),5288624u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5288630u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5288640u:goto L50b2c0;
case 5288656u:goto L50b2d0;
case 5288659u:goto L50b2d3;
case 5288677u:goto L50b2e5;
case 5288689u:goto L50b2f1;
case 5288697u:goto L50b2f9;
case 5288709u:goto L50b305;
case 5288770u:goto L50b342;
default:goto out_flags;}
L50b2c0:steps+=6;
r0=LD(u32,4,(0u+r1),5288640u);
r2=LD(u32,4,(8u+r0),5288642u);
ST(u32,4,(0u+r1),r2,5288645u);
r2=LD(u32,4,(8u+r0),5288647u);
{u32 x=LD(u8,1,(45u+r2),5288650u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b2d3;
L50b2d0:steps+=1;
ST(u32,4,(4u+r2),r1,5288656u);
L50b2d3:steps+=6;
r2=LD(u32,4,(4u+r1),5288659u);
ST(u32,4,(4u+r0),r2,5288662u);
r2=LD(u32,4,(4u+r4),5288665u);
r2=LD(u32,4,(4u+r2),5288669u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5288672u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b2f1;
L50b2e5:steps+=4;
ST(u32,4,(4u+r2),r0,5288677u);
ST(u32,4,(8u+r0),r1,5288680u);
ST(u32,4,(4u+r1),r0,5288683u);
{pc=LD(u32,4,r4,5288686u);r4+=8;goto out;}
L50b2f1:steps+=3;
r2=LD(u32,4,(4u+r1),5288689u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5288692u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b305;
L50b2f9:steps+=4;
ST(u32,4,(8u+r2),r0,5288697u);
ST(u32,4,(8u+r0),r1,5288700u);
ST(u32,4,(4u+r1),r0,5288703u);
{pc=LD(u32,4,r4,5288706u);r4+=8;goto out;}
L50b305:steps+=4;
ST(u32,4,(0u+r2),r0,5288709u);
ST(u32,4,(8u+r0),r1,5288711u);
ST(u32,4,(4u+r1),r0,5288714u);
{pc=LD(u32,4,r4,5288717u);r4+=8;goto out;}
L50b342:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5288772u);
ST(u32,4,(32u+r6),r0,5288779u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5288782u);
{pc=LD(u32,4,r4,5288785u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5288816u:goto L50b370;
case 5288833u:goto L50b381;
case 5288844u:goto L50b38c;
default:goto out_flags;}
L50b370:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5288816u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5288817u);r4=p;}
r7=LD(u32,4,(20u+r4),5288818u);
r1=LD(u32,4,(4u+r7),5288822u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5288825u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5288826u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5288827u);r4=p;}
{u32 t=5295792u,p=r4-4;ST(u32,4,p,5288833u,5288828u);r4=p;pc=t;goto out;}
L50b381:steps+=3;
r1=LD(u32,4,(12u+r4),5288833u);
r6=r0;
{u32 t=5295952u,p=r4-4;ST(u32,4,p,5288844u,5288839u);r4=p;pc=t;goto out;}
L50b38c:steps+=6;
ST(u32,4,(4u+r7),r6,5288844u);
r2=LD(u32,4,(4u+r6),5288847u);
{u32 x=LD(u32,4,r4,5288850u);r4+=4;r7=x;}
ST(u32,4,(0u+r2),r6,5288851u);
{u32 x=LD(u32,4,r4,5288853u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5288854u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5288864u:goto L50b3a0;
case 5288874u:goto L50b3aa;
case 5288878u:goto L50b3ae;
case 5288880u:goto L50b3b0;
case 5288887u:goto L50b3b7;
case 5288889u:goto L50b3b9;
default:goto out_flags;}
L50b3a0:steps+=2;
r1=1u;
{u32 t=5305664u,p=r4-4;ST(u32,4,p,5288874u,5288869u);r4=p;pc=t;goto out;}
L50b3aa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50b3b0;
L50b3ae:steps+=1;
ST(u32,4,(0u+r0),r0,5288878u);
L50b3b0:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50b3b9;
L50b3b7:steps+=1;
ST(u32,4,(0u+r1),r0,5288887u);
L50b3b9:steps+=1;
{pc=LD(u32,4,r4,5288889u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5288960u:goto L50b400;
default:goto out_flags;}
L50b400:steps+=2;
{u32 x=r0,y=(45u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5288963u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5288976u:goto L50b410;
default:goto out_flags;}
L50b410:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5288979u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5289008u:goto L50b430;
default:goto out_flags;}
L50b430:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5289011u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5289072u:goto L50b470;
case 5289113u:goto L50b499;
default:goto out_flags;}
L50b470:steps+=5;
r2=LD(u32,4,(4u+r1),5289072u);
r2=LD(u32,4,(0u+r2),5289075u);
ST(u32,4,(4u+r0),r2,5289077u);
ST(u32,4,(0u+r0),r1,5289080u);
{pc=LD(u32,4,r4,5289082u);r4+=4;goto out;}
L50b499:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r3,5289115u);
{pc=LD(u32,4,r4,5289117u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5289120u:goto L50b4a0;
case 5289169u:goto L50b4d1;
case 5289204u:goto L50b4f4;
case 5289222u:goto L50b506;
case 5289245u:goto L50b51d;
case 5289261u:goto L50b52d;
case 5289278u:goto L50b53e;
case 5289294u:goto L50b54e;
case 5289301u:goto L50b555;
case 5289310u:goto L50b55e;
case 5289314u:goto L50b562;
case 5289325u:goto L50b56d;
case 5289328u:goto L50b570;
case 5289346u:goto L50b582;
case 5289355u:goto L50b58b;
case 5289364u:goto L50b594;
case 5289386u:goto L50b5aa;
case 5289391u:goto L50b5af;
case 5289399u:goto L50b5b7;
case 5289427u:goto L50b5d3;
case 5289429u:goto L50b5d5;
case 5289437u:goto L50b5dd;
case 5289459u:goto L50b5f3;
case 5289463u:goto L50b5f7;
case 5289471u:goto L50b5ff;
case 5289499u:goto L50b61b;
case 5289515u:goto L50b62b;
default:goto out_flags;}
L50b4a0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5289120u);r4=p;}
{u32 x=7829304u,p=r4-4;ST(u32,4,p,x,5289122u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5289127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5289133u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5289137u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5289138u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5289139u);r4=p;}
r0=LD(u32,4,(8474856u),5289140u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5289147u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5289152u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5289160u),y=(134217726u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50b51d;
L50b4d1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5289169u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5289173u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5289182u);
ST(u32,4,(48u+r4),r6,5289190u);
ST(u8,1,(32u+r4),0u,5289194u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5289204u,5289199u);r4=p;pc=t;goto out;}
L50b4f4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5289208u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5289213u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5289222u,5289217u);r4=p;pc=t;goto out;}
L50b506:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5289222u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5289231u);r4=p;}
ST(u32,4,(56u+r4),7964372u,5289232u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5289245u,5289240u);r4=p;pc=t;goto out;}
L50b51d:steps+=7;
r2=LD(u32,4,(116u+r4),5289245u);
r0=LD(u32,4,(4u+r7),5289249u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5289252u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5289253u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5289254u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5289255u);r4=p;}
{u32 t=5296800u,p=r4-4;ST(u32,4,p,5289261u,5289256u);r4=p;pc=t;goto out;}
L50b52d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5289263u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5289271u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5289271u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b54e;
L50b53e:steps+=6;
ST(u32,4,(4u+r0),r5,5289278u);
r0=LD(u32,4,(4u+r7),5289281u);
ST(u32,4,(0u+r0),r5,5289284u);
r1=LD(u32,4,(4u+r7),5289286u);
ST(u32,4,(8u+r1),r5,5289289u);
goto L50b570;
L50b54e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5289294u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50b562;
L50b555:steps+=4;
ST(u32,4,(0u+r6),r5,5289301u);
r0=LD(u32,4,(4u+r7),5289303u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5289306u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b570;
L50b55e:steps+=2;
ST(u32,4,(0u+r0),r5,5289310u);
goto L50b570;
L50b562:steps+=4;
ST(u32,4,(8u+r6),r5,5289314u);
r0=LD(u32,4,(4u+r7),5289317u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5289320u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b570;
L50b56d:steps+=1;
ST(u32,4,(8u+r0),r5,5289325u);
L50b570:steps+=5;
r2=LD(u32,4,(4u+r5),5289328u);
{u32 x=LD(u8,1,(44u+r2),5289331u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L50b62b;
L50b582:steps+=4;
r1=LD(u32,4,(0u+r0),5289346u);
r2=LD(u32,4,(4u+r1),5289348u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5289351u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b5d5;
L50b58b:steps+=3;
r2=LD(u32,4,(8u+r2),5289355u);
{u32 x=LD(u8,1,(44u+r2),5289358u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b5aa;
L50b594:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),5289364u);
ST(u8,1,(44u+r2),((r3>>0)&255u),5289367u);
r2=LD(u32,4,(0u+r0),5289370u);
r1=LD(u32,4,(4u+r2),5289372u);
ST(u8,1,(44u+r1),0u,5289375u);
r2=LD(u32,4,(0u+r0),5289379u);
r6=LD(u32,4,(4u+r2),5289381u);
goto L50b61b;
L50b5aa:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5289386u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b5b7;
L50b5af:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5289391u);r4=p;}
r6=r1;
{u32 t=5296624u,p=r4-4;ST(u32,4,p,5289399u,5289394u);r4=p;pc=t;goto out;}
L50b5b7:steps+=9;
r0=LD(u32,4,(4u+r6),5289399u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5289402u);
r1=LD(u32,4,(4u+r6),5289405u);
r2=LD(u32,4,(4u+r1),5289408u);
ST(u8,1,(44u+r2),0u,5289411u);
r0=LD(u32,4,(4u+r6),5289415u);
r1=LD(u32,4,(4u+r0),5289418u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5289421u);r4=p;}
{u32 t=5296720u,p=r4-4;ST(u32,4,p,5289427u,5289422u);r4=p;pc=t;goto out;}
L50b5d3:steps+=1;
goto L50b61b;
L50b5d5:steps+=3;
r2=LD(u32,4,(0u+r2),5289429u);
{u32 x=LD(u8,1,(44u+r2),5289431u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b5f3;
L50b5dd:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),5289437u);
ST(u8,1,(44u+r2),((r3>>0)&255u),5289440u);
r2=LD(u32,4,(0u+r0),5289443u);
r1=LD(u32,4,(4u+r2),5289445u);
ST(u8,1,(44u+r1),0u,5289448u);
r2=LD(u32,4,(0u+r0),5289452u);
r6=LD(u32,4,(4u+r2),5289454u);
goto L50b61b;
L50b5f3:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5289459u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b5ff;
L50b5f7:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5289463u);r4=p;}
r6=r1;
{u32 t=5296720u,p=r4-4;ST(u32,4,p,5289471u,5289466u);r4=p;pc=t;goto out;}
L50b5ff:steps+=9;
r0=LD(u32,4,(4u+r6),5289471u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5289474u);
r1=LD(u32,4,(4u+r6),5289477u);
r2=LD(u32,4,(4u+r1),5289480u);
ST(u8,1,(44u+r2),0u,5289483u);
r0=LD(u32,4,(4u+r6),5289487u);
r1=LD(u32,4,(4u+r0),5289490u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5289493u);r4=p;}
{u32 t=5296624u,p=r4-4;ST(u32,4,p,5289499u,5289494u);r4=p;pc=t;goto out;}
L50b61b:steps+=4;
r1=LD(u32,4,(4u+r6),5289499u);
{u32 x=LD(u8,1,(44u+r1),5289502u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5289346u;goto out_flags;}goto L50b582;}
L50b62b:steps+=14;
r2=LD(u32,4,(4u+r7),5289515u);
r0=LD(u32,4,(4u+r2),5289518u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5289521u);
r0=LD(u32,4,(108u+r4),5289524u);
ST(u32,4,(4u+r0),r5,5289528u);
ST(u32,4,(0u+r0),r7,5289531u);
r1=LD(u32,4,(92u+r4),5289533u);
ST(u32,4,(0u+X->fs),r1,5289537u);
{u32 x=LD(u32,4,r4,5289544u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5289545u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5289546u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5289547u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5289551u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5289568u:goto L50b660;
default:goto out_flags;}
L50b660:steps+=3;
r0=LD(u32,4,(4u+r0),5289568u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5289574u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5289584u:goto L50b670;
case 5289615u:goto L50b68f;
case 5289624u:goto L50b698;
default:goto out_flags;}
L50b670:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5289584u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5289593u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5289596u);
r1=LD(u32,4,(0u+r0),5289599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5289601u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5289602u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5289603u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5289604u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5289609u);r4=p;}
{u32 t=5296272u,p=r4-4;ST(u32,4,p,5289615u,5289610u);r4=p;pc=t;goto out;}
L50b68f:steps+=3;
r1=LD(u32,4,(4u+r7),5289615u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5289618u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5289624u,5289619u);r4=p;pc=t;goto out;}
L50b698:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5289629u);
ST(u32,4,(8u+r7),r0,5289632u);
{u32 x=LD(u32,4,r4,5289635u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5289638u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5289639u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5289696u:goto L50b6e0;
default:goto out_flags;}
L50b6e0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5289699u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5289712u:goto L50b6f0;
default:goto out_flags;}
L50b6f0:steps+=5;
r2=LD(u32,4,(4u+r1),5289712u);
r2=LD(u32,4,(0u+r2),5289715u);
ST(u32,4,(4u+r0),r2,5289717u);
ST(u32,4,(0u+r0),r1,5289720u);
{pc=LD(u32,4,r4,5289722u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5289728u:goto L50b700;
default:goto out_flags;}
L50b700:steps+=4;
r2=LD(u32,4,(4u+r1),5289728u);
ST(u32,4,(4u+r0),r2,5289731u);
ST(u32,4,(0u+r0),r1,5289734u);
{pc=LD(u32,4,r4,5289736u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5289744u:goto L50b710;
case 5289761u:goto L50b721;
case 5289772u:goto L50b72c;
default:goto out_flags;}
L50b710:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5289744u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5289745u);r4=p;}
r7=LD(u32,4,(20u+r4),5289746u);
r1=LD(u32,4,(4u+r7),5289750u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5289753u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5289754u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5289755u);r4=p;}
{u32 t=5297072u,p=r4-4;ST(u32,4,p,5289761u,5289756u);r4=p;pc=t;goto out;}
L50b721:steps+=3;
r1=LD(u32,4,(12u+r4),5289761u);
r6=r0;
{u32 t=5297232u,p=r4-4;ST(u32,4,p,5289772u,5289767u);r4=p;pc=t;goto out;}
L50b72c:steps+=6;
ST(u32,4,(4u+r7),r6,5289772u);
r2=LD(u32,4,(4u+r6),5289775u);
{u32 x=LD(u32,4,r4,5289778u);r4+=4;r7=x;}
ST(u32,4,(0u+r2),r6,5289779u);
{u32 x=LD(u32,4,r4,5289781u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5289782u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5289792u:goto L50b740;
case 5289802u:goto L50b74a;
case 5289806u:goto L50b74e;
case 5289808u:goto L50b750;
case 5289815u:goto L50b757;
case 5289817u:goto L50b759;
default:goto out_flags;}
L50b740:steps+=2;
r1=1u;
{u32 t=5305808u,p=r4-4;ST(u32,4,p,5289802u,5289797u);r4=p;pc=t;goto out;}
L50b74a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50b750;
L50b74e:steps+=1;
ST(u32,4,(0u+r0),r0,5289806u);
L50b750:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50b759;
L50b757:steps+=1;
ST(u32,4,(0u+r1),r0,5289815u);
L50b759:steps+=1;
{pc=LD(u32,4,r4,5289817u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5289904u:goto L50b7b0;
case 5289938u:goto L50b7d2;
case 5289962u:goto L50b7ea;
case 5289972u:goto L50b7f4;
case 5289977u:goto L50b7f9;
case 5290026u:goto L50b82a;
case 5290031u:goto L50b82f;
default:goto out_flags;}
L50b7b0:steps+=2;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=5222928u;goto out_flags;}
L50b7d2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5289940u);
{pc=LD(u32,4,r4,5289942u);r4+=4;goto out;}
L50b7ea:steps+=4;
r0=LD(u32,4,(0u+r6),5289962u);
r1=LD(u32,4,(4u+r6),5289964u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5289967u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b7f9;
L50b7f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5289977u,5289972u);r4=p;pc=t;goto out;}
L50b7f9:steps+=3;
r0=LD(u32,4,(4u+r6),5289977u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5289983u);r4+=4;goto out;}
L50b82a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5290031u,5290026u);r4=p;pc=t;goto out;}
L50b82f:steps+=6;
r0=LD(u32,4,(4u+r7),5290031u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5290036u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5290044u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5290048u:goto L50b840;
case 5290082u:goto L50b862;
case 5290106u:goto L50b87a;
case 5290116u:goto L50b884;
case 5290121u:goto L50b889;
default:goto out_flags;}
L50b840:steps+=2;
r0=LD(u32,4,(4u+r0),5290048u);
{pc=LD(u32,4,r4,5290051u);r4+=4;goto out;}
L50b862:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5290084u);
{pc=LD(u32,4,r4,5290086u);r4+=4;goto out;}
L50b87a:steps+=4;
r0=LD(u32,4,(0u+r6),5290106u);
r1=LD(u32,4,(4u+r6),5290108u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5290111u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b889;
L50b884:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5290121u,5290116u);r4=p;pc=t;goto out;}
L50b889:steps+=3;
r0=LD(u32,4,(4u+r6),5290121u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5290127u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5290144u:goto L50b8a0;
case 5290174u:goto L50b8be;
case 5290178u:goto L50b8c2;
case 5290185u:goto L50b8c9;
case 5290204u:goto L50b8dc;
case 5290211u:goto L50b8e3;
case 5290256u:goto L50b910;
default:goto out_flags;}
L50b8a0:steps+=2;
r0=LD(u32,4,(4u+r0),5290144u);
{pc=LD(u32,4,r4,5290147u);r4+=4;goto out;}
L50b8be:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50b8dc;
L50b8c2:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5290178u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5290185u,5290180u);r4=p;pc=t;goto out;}
L50b8c9:steps+=8;
ST(u32,4,(4u+r7),r0,5290185u);
ST(u32,4,(8u+r7),r0,5290188u);
r0=(0u+r0+(r6<<3));
ST(u32,4,(12u+r7),r0,5290194u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5290202u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5290203u);r4+=4;goto out;}
L50b8dc:steps+=2;
r1=r6;
{u32 t=5305936u,p=r4-4;ST(u32,4,p,5290211u,5290206u);r4=p;pc=t;goto out;}
L50b8e3:steps+=7;
ST(u32,4,(4u+r7),r0,5290211u);
ST(u32,4,(8u+r7),r0,5290214u);
r0=(0u+r0+(r6<<3));
ST(u32,4,(12u+r7),r0,5290220u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5290225u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5290226u);r4+=4;goto out;}
L50b910:steps+=4;
ST(u32,4,(4u+r6),0u,5290256u);
ST(u32,4,(8u+r6),0u,5290263u);
ST(u32,4,(12u+r6),0u,5290270u);
{pc=LD(u32,4,r4,5290277u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5290320u:goto L50b950;
default:goto out_flags;}
L50b950:steps+=8;
r2=LD(u32,4,(0u+r1),5290320u);
ST(u32,4,(0u+r0),r2,5290322u);
r1=LD(u32,4,(4u+r1),5290324u);
r2=LD(u32,4,(4u+r4),5290327u);
ST(u32,4,(4u+r0),r1,5290331u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5290334u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5290336u);
{pc=LD(u32,4,r4,5290339u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50b970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5290352u:goto L50b970;
case 5290402u:goto L50b9a2;
case 5290426u:goto L50b9ba;
case 5290442u:goto L50b9ca;
case 5290447u:goto L50b9cf;
case 5290474u:goto L50b9ea;
case 5290484u:goto L50b9f4;
case 5290489u:goto L50b9f9;
case 5290506u:goto L50ba0a;
case 5290516u:goto L50ba14;
case 5290521u:goto L50ba19;
case 5290554u:goto L50ba3a;
case 5290559u:goto L50ba3f;
case 5290594u:goto L50ba62;
default:goto out_flags;}
L50b970:steps+=8;
r2=LD(u32,4,(0u+r1),5290352u);
ST(u32,4,(0u+r0),r2,5290354u);
r1=LD(u32,4,(4u+r1),5290356u);
r2=LD(u32,4,(4u+r4),5290359u);
ST(u32,4,(4u+r0),r1,5290363u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5290366u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5290368u);
{pc=LD(u32,4,r4,5290371u);r4+=8;goto out;}
L50b9a2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5290404u);
{pc=LD(u32,4,r4,5290406u);r4+=4;goto out;}
L50b9ba:steps+=6;
r0=LD(u32,4,(4u+r6),5290426u);
r0=LD(u32,4,(4u+r0),5290429u);
r1=LD(u32,4,(0u+r6),5290432u);
ST(u32,4,(4u+r6),r0,5290434u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5290437u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b9cf;
L50b9ca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5290447u,5290442u);r4=p;pc=t;goto out;}
L50b9cf:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5290449u);r4+=4;goto out;}
L50b9ea:steps+=4;
r0=LD(u32,4,(0u+r6),5290474u);
r1=LD(u32,4,(4u+r6),5290476u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5290479u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b9f9;
L50b9f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5290489u,5290484u);r4=p;pc=t;goto out;}
L50b9f9:steps+=3;
r0=LD(u32,4,(4u+r6),5290489u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5290495u);r4+=4;goto out;}
L50ba0a:steps+=4;
r0=LD(u32,4,(0u+r6),5290506u);
r1=LD(u32,4,(4u+r6),5290508u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5290511u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50ba19;
L50ba14:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5290521u,5290516u);r4=p;pc=t;goto out;}
L50ba19:steps+=5;
r2=LD(u32,4,(4u+r6),5290521u);
r0=LD(u32,4,(0u+r2),5290524u);
ST(u32,4,(4u+r6),r0,5290526u);
r0=r6;
{pc=LD(u32,4,r4,5290531u);r4+=4;goto out;}
L50ba3a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5290559u,5290554u);r4=p;pc=t;goto out;}
L50ba3f:steps+=6;
r0=LD(u32,4,(4u+r7),5290559u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5290564u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5290572u);r4+=4;goto out;}
L50ba62:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5290596u);
{pc=LD(u32,4,r4,5290598u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50ba70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5290608u:goto L50ba70;
case 5290613u:goto L50ba75;
case 5290618u:goto L50ba7a;
case 5290634u:goto L50ba8a;
case 5290639u:goto L50ba8f;
case 5290666u:goto L50baaa;
case 5290676u:goto L50bab4;
case 5290681u:goto L50bab9;
default:goto out_flags;}
L50ba70:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5290608u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50ba7a;
L50ba75:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5290618u,5290613u);r4=p;pc=t;goto out;}
L50ba7a:steps+=6;
r0=LD(u32,4,(4u+r6),5290618u);
r0=LD(u32,4,(4u+r0),5290621u);
r1=LD(u32,4,(0u+r6),5290624u);
ST(u32,4,(4u+r6),r0,5290626u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5290629u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50ba8f;
L50ba8a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5290639u,5290634u);r4=p;pc=t;goto out;}
L50ba8f:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5290641u);r4+=4;goto out;}
L50baaa:steps+=4;
r0=LD(u32,4,(0u+r6),5290666u);
r1=LD(u32,4,(4u+r6),5290668u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5290671u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50bab9;
L50bab4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5290681u,5290676u);r4=p;pc=t;goto out;}
L50bab9:steps+=3;
r0=LD(u32,4,(4u+r6),5290681u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5290687u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50bac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5290688u:goto L50bac0;
case 5290693u:goto L50bac5;
case 5290698u:goto L50baca;
case 5290708u:goto L50bad4;
case 5290713u:goto L50bad9;
case 5290746u:goto L50bafa;
case 5290751u:goto L50baff;
default:goto out_flags;}
L50bac0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5290688u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50baca;
L50bac5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5290698u,5290693u);r4=p;pc=t;goto out;}
L50baca:steps+=4;
r0=LD(u32,4,(0u+r6),5290698u);
r1=LD(u32,4,(4u+r6),5290700u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5290703u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50bad9;
L50bad4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5290713u,5290708u);r4=p;pc=t;goto out;}
L50bad9:steps+=5;
r2=LD(u32,4,(4u+r6),5290713u);
r0=LD(u32,4,(0u+r2),5290716u);
ST(u32,4,(4u+r6),r0,5290718u);
r0=r6;
{pc=LD(u32,4,r4,5290723u);r4+=4;goto out;}
L50bafa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5290751u,5290746u);r4=p;pc=t;goto out;}
L50baff:steps+=6;
r0=LD(u32,4,(4u+r7),5290751u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5290756u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5290764u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50bb20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5290784u:goto L50bb20;
default:goto out_flags;}
L50bb20:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5290787u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50bb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5290800u:goto L50bb30;
default:goto out_flags;}
L50bb30:steps+=4;
r2=LD(u32,4,(4u+r1),5290800u);
ST(u32,4,(4u+r0),r2,5290803u);
ST(u32,4,(0u+r0),r1,5290806u);
{pc=LD(u32,4,r4,5290808u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50bb40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5290816u:goto L50bb40;
case 5290834u:goto L50bb52;
case 5290845u:goto L50bb5d;
case 5290906u:goto L50bb9a;
case 5290916u:goto L50bba4;
case 5290921u:goto L50bba9;
case 5290925u:goto L50bbad;
case 5290944u:goto L50bbc0;
case 5290952u:goto L50bbc8;
case 5290957u:goto L50bbcd;
case 5290962u:goto L50bbd2;
case 5290986u:goto L50bbea;
case 5290996u:goto L50bbf4;
case 5291001u:goto L50bbf9;
case 5291018u:goto L50bc0a;
case 5291034u:goto L50bc1a;
case 5291039u:goto L50bc1f;
case 5291066u:goto L50bc3a;
case 5291076u:goto L50bc44;
case 5291081u:goto L50bc49;
case 5291098u:goto L50bc5a;
case 5291114u:goto L50bc6a;
case 5291119u:goto L50bc6f;
default:goto out_flags;}
L50bb40:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5290816u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5290817u);r4=p;}
r7=LD(u32,4,(20u+r4),5290818u);
r0=LD(u32,4,(4u+r7),5290822u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5290825u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5290826u);r4=p;}
r6=r1;
{u32 t=5298160u,p=r4-4;ST(u32,4,p,5290834u,5290829u);r4=p;pc=t;goto out;}
L50bb52:steps+=3;
r1=LD(u32,4,(12u+r4),5290834u);
r6=r0;
{u32 t=5298240u,p=r4-4;ST(u32,4,p,5290845u,5290840u);r4=p;pc=t;goto out;}
L50bb5d:steps+=6;
ST(u32,4,(4u+r7),r6,5290845u);
r1=LD(u32,4,(4u+r6),5290848u);
{u32 x=LD(u32,4,r4,5290851u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),r6,5290852u);
{u32 x=LD(u32,4,r4,5290854u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5290855u);r4+=16;goto out;}
L50bb9a:steps+=4;
r0=LD(u32,4,(0u+r6),5290906u);
r1=LD(u32,4,(4u+r6),5290908u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5290911u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50bbad;
L50bba4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5290921u,5290916u);r4=p;pc=t;goto out;}
L50bba9:steps+=2;
r0=LD(u32,4,(4u+r6),5290921u);
{pc=LD(u32,4,r4,5290924u);r4+=4;goto out;}
L50bbad:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,5290927u);r4+=4;goto out;}
L50bbc0:steps+=3;
r0=(4294967284u+r7);
{u32 x=r0,y=(LD(u32,4,(8u+r6),5290947u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50bbcd;
L50bbc8:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r6),5290952u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50bbd2;
L50bbcd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5290962u,5290957u);r4=p;pc=t;goto out;}
L50bbd2:steps+=7;
{u32 x=r7,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4u+r3),r7,5290965u);
{u32 x=LD(u32,4,r4,5290968u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,5290969u);
r0=r3;
{u32 x=LD(u32,4,r4,5290973u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5290974u);r4+=4;goto out;}
L50bbea:steps+=4;
r0=LD(u32,4,(0u+r6),5290986u);
r1=LD(u32,4,(4u+r6),5290988u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5290991u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50bbf9;
L50bbf4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5291001u,5290996u);r4=p;pc=t;goto out;}
L50bbf9:steps+=3;
r0=LD(u32,4,(4u+r6),5291001u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5291007u);r4+=4;goto out;}
L50bc0a:steps+=6;
r0=LD(u32,4,(4u+r6),5291018u);
r0=LD(u32,4,(4u+r0),5291021u);
r1=LD(u32,4,(0u+r6),5291024u);
ST(u32,4,(4u+r6),r0,5291026u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5291029u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50bc1f;
L50bc1a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5291039u,5291034u);r4=p;pc=t;goto out;}
L50bc1f:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5291041u);r4+=4;goto out;}
L50bc3a:steps+=4;
r0=LD(u32,4,(0u+r6),5291066u);
r1=LD(u32,4,(4u+r6),5291068u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5291071u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50bc49;
L50bc44:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5291081u,5291076u);r4=p;pc=t;goto out;}
L50bc49:steps+=3;
r0=LD(u32,4,(4u+r6),5291081u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5291087u);r4+=4;goto out;}
L50bc5a:steps+=6;
r0=LD(u32,4,(4u+r6),5291098u);
r0=LD(u32,4,(4u+r0),5291101u);
r1=LD(u32,4,(0u+r6),5291104u);
ST(u32,4,(4u+r6),r0,5291106u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5291109u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50bc6f;
L50bc6a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5291119u,5291114u);r4=p;pc=t;goto out;}
L50bc6f:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5291121u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50bc80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5291136u:goto L50bc80;
default:goto out_flags;}
L50bc80:steps+=2;
ST(u32,4,(0u+r0),0u,5291136u);
{pc=LD(u32,4,r4,5291142u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50bc90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5291152u:goto L50bc90;
default:goto out_flags;}
L50bc90:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5291155u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50bca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5291168u:goto L50bca0;
default:goto out_flags;}
L50bca0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,5291173u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50bcb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5291184u:goto L50bcb0;
case 5291203u:goto L50bcc3;
case 5291207u:goto L50bcc7;
case 5291212u:goto L50bccc;
case 5291220u:goto L50bcd4;
case 5291231u:goto L50bcdf;
case 5291235u:goto L50bce3;
case 5291240u:goto L50bce8;
case 5291246u:goto L50bcee;
case 5291260u:goto L50bcfc;
case 5291312u:goto L50bd30;
case 5291316u:goto L50bd34;
case 5291322u:goto L50bd3a;
case 5291327u:goto L50bd3f;
case 5291333u:goto L50bd45;
case 5291342u:goto L50bd4e;
case 5291355u:goto L50bd5b;
case 5291365u:goto L50bd65;
case 5291456u:goto L50bdc0;
case 5291461u:goto L50bdc5;
case 5291466u:goto L50bdca;
case 5291470u:goto L50bdce;
case 5291476u:goto L50bdd4;
default:goto out_flags;}
L50bcb0:steps+=9;
r0=LD(u32,4,(4u+r7),5291184u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5291190u);r4=p;}
r3=LD(u32,4,(24u+r4),5291191u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5291197u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5291198u);r4=p;}
r6=LD(u32,4,(0u+r0),5291199u);
if(zf)goto L50bcc7;
L50bcc3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50bccc;
L50bcc7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5291212u,5291207u);r4=p;pc=t;goto out;}
L50bccc:steps+=3;
r5=LD(u32,4,(36u+r4),5291212u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50bd30;
L50bcd4:steps+=4;
r0=LD(u32,4,(40u+r4),5291220u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5291226u);
if(zf)goto L50bce3;
L50bcdf:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50bce8;
L50bce3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5291240u,5291235u);r4=p;pc=t;goto out;}
L50bce8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5291240u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50bd30;
L50bcee:steps+=5;
r1=LD(u32,4,(4u+r7),5291246u);
r2=LD(u32,4,(4u+r1),5291249u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5291252u);r4=p;}
r1=r7;
{u32 t=5302848u,p=r4-4;ST(u32,4,p,5291260u,5291255u);r4=p;pc=t;goto out;}
L50bcfc:steps+=17;
r0=LD(u32,4,(4u+r7),5291260u);
ST(u32,4,(4u+r0),r0,5291263u);
r0=LD(u32,4,(4u+r7),5291266u);
ST(u32,4,(8u+r7),0u,5291269u);
ST(u32,4,(0u+r0),r0,5291276u);
r0=LD(u32,4,(4u+r7),5291278u);
ST(u32,4,(8u+r0),r0,5291281u);
r0=LD(u32,4,(4u+r7),5291284u);
r1=LD(u32,4,(0u+r0),5291287u);
r0=LD(u32,4,(28u+r4),5291289u);
ST(u32,4,(4u+r0),r1,5291293u);
ST(u32,4,(0u+r0),r7,5291296u);
{u32 x=LD(u32,4,r4,5291298u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5291299u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5291300u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5291304u);r4+=24;goto out;}
L50bd30:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50bd3a;
L50bd34:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5291316u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50bd3f;
L50bd3a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5291327u,5291322u);r4=p;pc=t;goto out;}
L50bd3f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5291327u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50bd65;
L50bd45:steps+=2;
r6=(32u+r4);
{u32 t=5300080u,p=r4-4;ST(u32,4,p,5291342u,5291337u);r4=p;pc=t;goto out;}
L50bd4e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5291342u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5291343u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5291348u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5291349u);r4=p;}
{u32 t=5277968u,p=r4-4;ST(u32,4,p,5291355u,5291350u);r4=p;pc=t;goto out;}
L50bd5b:steps+=3;
r5=LD(u32,4,(36u+r4),5291355u);
r3=LD(u32,4,(32u+r4),5291359u);
{if(steps>=X->end){pc=5291312u;goto out_flags;}goto L50bd30;}
L50bd65:steps+=8;
r0=LD(u32,4,(28u+r4),5291365u);
{u32 x=LD(u32,4,r4,5291369u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5291370u);
{u32 x=LD(u32,4,r4,5291373u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5291374u);
{u32 x=LD(u32,4,r4,5291376u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5291380u);r4+=24;goto out;}
L50bdc0:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5291456u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50bdca;
L50bdc5:steps+=2;
r1=LD(u32,4,(8u+r1),5291461u);
goto L50bdce;
L50bdca:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),5291468u);
L50bdce:steps+=2;
{u32 x=LD(u8,1,(17u+r1),5291470u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5291456u;goto out_flags;}goto L50bdc0;}
L50bdd4:steps+=1;
{pc=LD(u32,4,r4,5291476u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50bde0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5291488u:goto L50bde0;
case 5291498u:goto L50bdea;
case 5291504u:goto L50bdf0;
case 5291539u:goto L50be13;
default:goto out_flags;}
L50bde0:steps+=2;
r1=1u;
{u32 t=5306032u,p=r4-4;ST(u32,4,p,5291498u,5291493u);r4=p;pc=t;goto out;}
L50bdea:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50be13;
L50bdf0:steps+=11;
r2=LD(u32,4,(4u+r4),5291504u);
ST(u32,4,(0u+r0),r2,5291508u);
r2=LD(u32,4,(8u+r4),5291510u);
ST(u32,4,(4u+r0),r2,5291514u);
r2=LD(u32,4,(12u+r4),5291517u);
ST(u32,4,(8u+r0),r2,5291521u);
r2=LD(u32,4,(16u+r4),5291524u);
r2=LD(u32,4,(0u+r2),5291528u);
ST(u32,4,(12u+r0),r2,5291530u);
ST(u8,1,(16u+r0),((r1>>0)&255u),5291533u);
ST(u8,1,(17u+r0),((r1>>0)&255u),5291536u);
L50be13:steps+=1;
{pc=LD(u32,4,r4,5291539u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50be40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5291584u:goto L50be40;
default:goto out_flags;}
L50be40:steps+=2;
r0=357913941u;
{pc=LD(u32,4,r4,5291589u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50be60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5291616u:goto L50be60;
case 5291690u:goto L50beaa;
case 5291694u:goto L50beae;
case 5291715u:goto L50bec3;
case 5291723u:goto L50becb;
case 5291727u:goto L50becf;
case 5291731u:goto L50bed3;
case 5291752u:goto L50bee8;
case 5291763u:goto L50bef3;
case 5291768u:goto L50bef8;
case 5291772u:goto L50befc;
case 5291776u:goto L50bf00;
case 5291797u:goto L50bf15;
case 5291807u:goto L50bf1f;
case 5291822u:goto L50bf2e;
case 5291826u:goto L50bf32;
case 5291828u:goto L50bf34;
case 5291832u:goto L50bf38;
case 5291836u:goto L50bf3c;
case 5291857u:goto L50bf51;
case 5291863u:goto L50bf57;
case 5291870u:goto L50bf5e;
case 5291874u:goto L50bf62;
case 5291878u:goto L50bf66;
case 5291885u:goto L50bf6d;
case 5291890u:goto L50bf72;
case 5291897u:goto L50bf79;
case 5291933u:goto L50bf9d;
case 5291961u:goto L50bfb9;
case 5291996u:goto L50bfdc;
case 5292006u:goto L50bfe6;
case 5292010u:goto L50bfea;
case 5292031u:goto L50bfff;
case 5292037u:goto L50c005;
case 5292043u:goto L50c00b;
case 5292046u:goto L50c00e;
case 5292090u:goto L50c03a;
case 5292099u:goto L50c043;
case 5292102u:goto L50c046;
case 5292111u:goto L50c04f;
case 5292143u:goto L50c06f;
case 5292162u:goto L50c082;
case 5292207u:goto L50c0af;
case 5292223u:goto L50c0bf;
case 5292244u:goto L50c0d4;
case 5292260u:goto L50c0e4;
case 5292268u:goto L50c0ec;
case 5292276u:goto L50c0f4;
default:goto out_flags;}
L50be60:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5291616u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5291619u);r4=p;}
{u32 x=7829264u,p=r4-4;ST(u32,4,p,x,5291621u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5291626u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5291632u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5291636u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5291637u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5291638u);r4=p;}
r0=LD(u32,4,(8474856u),5291639u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5291646u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5291650u);
ST(u32,4,(4294967280u+r5),r4,5291656u);
r0=LD(u32,4,(8u+r5),5291659u);
r7=r1;
r3=r2;
r1=LD(u32,4,(0u+r0),5291666u);
r2=LD(u32,4,(4u+r0),5291668u);
r0=LD(u32,4,(8u+r0),5291671u);
ST(u32,4,(4294967260u+r5),r1,5291674u);
r1=LD(u32,4,(4u+r3),5291677u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967264u+r5),r2,5291682u);
ST(u32,4,(4294967268u+r5),r0,5291685u);
if(!zf)goto L50beae;
L50beaa:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L50bec3;
L50beae:steps+=8;
r2=LD(u32,4,(12u+r3),5291694u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5291704u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5291704u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L50bec3:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c0f4;
L50becb:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50bed3;
L50becf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L50bee8;
L50bed3:steps+=8;
r2=LD(u32,4,(8u+r3),5291731u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5291741u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5291741u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L50bee8:steps+=4;
r2=357913941u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50bef8;
L50bef3:steps+=1;
{u32 t=5292304u,p=r4-4;ST(u32,4,p,5291768u,5291763u);r4=p;pc=t;goto out;}
L50bef8:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50bf00;
L50befc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L50bf15;
L50bf00:steps+=8;
r2=LD(u32,4,(8u+r3),5291776u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5291786u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5291786u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L50bf15:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50c04f;
L50bf1f:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=357913941u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50bf32;
L50bf2e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L50bf34;
L50bf32:steps+=1;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L50bf34:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50bf3c;
L50bf38:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L50bf51;
L50bf3c:steps+=8;
r2=LD(u32,4,(8u+r3),5291836u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5291846u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5291846u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L50bf51:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50bf62;
L50bf57:steps+=2;
r1=r3;
{u32 t=5278960u,p=r4-4;ST(u32,4,p,5291870u,5291865u);r4=p;pc=t;goto out;}
L50bf5e:steps+=2;
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L50bf62:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50bf72;
L50bf66:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5291878u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5291885u,5291880u);r4=p;pc=t;goto out;}
L50bf6d:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L50bf79;
L50bf72:steps+=2;
r1=r6;
{u32 t=5305136u,p=r4-4;ST(u32,4,p,5291897u,5291892u);r4=p;pc=t;goto out;}
L50bf79:steps+=11;
ST(u32,4,(4294967292u+r5),0u,5291897u);
r1=LD(u32,4,(4u+r3),5291904u);
ST(u32,4,(8u+r5),r0,5291907u);
r2=LD(u32,4,(8u+r5),5291910u);
ST(u8,1,(4294967276u+r5),0u,5291913u);
r0=LD(u32,4,(4294967276u+r5),5291917u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5291920u);r4=p;}
r0=LD(u32,4,(8u+r5),5291921u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5291924u);r4=p;}
r2=LD(u32,4,(16u+r5),5291925u);
{u32 t=5310576u,p=r4-4;ST(u32,4,p,5291933u,5291928u);r4=p;pc=t;goto out;}
L50bf9d:steps+=10;
r2=LD(u32,4,(8u+r5),5291933u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967276u+r5),0u,5291939u);
r1=LD(u32,4,(4294967276u+r5),5291943u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5291946u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5291947u);r4=p;}
r2=(4294967260u+r5);
r1=r7;
ST(u32,4,(4294967272u+r5),r0,5291953u);
{u32 t=5309344u,p=r4-4;ST(u32,4,p,5291961u,5291956u);r4=p;pc=t;goto out;}
L50bfb9:steps+=12;
r1=LD(u32,4,(4294967272u+r5),5291961u);
r2=LD(u32,4,(8u+r3),5291964u);
r0=(0u+r7+(r7<<1));
r0=(0u+r1+(r0<<2));
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967272u+r5),0u,5291976u);
r1=LD(u32,4,(4294967272u+r5),5291980u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5291983u);r4=p;}
r1=LD(u32,4,(8u+r5),5291984u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5291987u);r4=p;}
r1=LD(u32,4,(16u+r5),5291988u);
{u32 t=5310576u,p=r4-4;ST(u32,4,p,5291996u,5291991u);r4=p;pc=t;goto out;}
L50bfdc:steps+=4;
r1=LD(u32,4,(4u+r3),5291996u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50bfea;
L50bfe6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L50bfff;
L50bfea:steps+=8;
r2=LD(u32,4,(8u+r3),5292010u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5292020u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5292020u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L50bfff:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c00e;
L50c005:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5292037u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5292043u,5292038u);r4=p;pc=t;goto out;}
L50c00b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50c00e:steps+=17;
r0=LD(u32,4,(8u+r5),5292046u);
r2=(0u+r6+(r6<<1));
r1=(0u+r0+(r2<<2));
r2=(0u+r7+(r7<<1));
ST(u32,4,(12u+r3),r1,5292058u);
r1=(0u+r0+(r2<<2));
ST(u32,4,(8u+r3),r1,5292064u);
ST(u32,4,(4u+r3),r0,5292067u);
r1=LD(u32,4,(4294967284u+r5),5292070u);
ST(u32,4,(0u+X->fs),r1,5292073u);
{u32 x=LD(u32,4,r4,5292080u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5292081u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5292082u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5292083u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5292086u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5292087u);r4+=16;goto out;}
L50c03a:steps+=3;
r2=LD(u32,4,(8u+r5),5292090u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5292093u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5292099u,5292094u);r4=p;pc=t;goto out;}
L50c043:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50c046:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5292102u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5292104u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5292111u,5292106u);r4=p;pc=t;goto out;}
L50c04f:steps+=13;
r6=LD(u32,4,(8u+r3),5292111u);
r1=LD(u32,4,(16u+r5),5292114u);
r2=r6;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5292126u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5292126u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r6;
if(!cf)goto L50c0bf;
L50c06f:steps+=8;
r0=(0u+r7+(r7<<1));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5292150u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5292155u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5292156u);r4=p;}
{u32 t=5305008u,p=r4-4;ST(u32,4,p,5292162u,5292157u);r4=p;pc=t;goto out;}
L50c082:steps+=15;
ST(u32,4,(4294967292u+r5),2u,5292162u);
r1=LD(u32,4,(8u+r3),5292169u);
r2=r1;
{u32 x=r2,y=(LD(u32,4,(16u+r5),5292174u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5292182u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5292182u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r7;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967260u+r5);
r7=r1;
{u32 t=5299456u,p=r4-4;ST(u32,4,p,5292207u,5292202u);r4=p;pc=t;goto out;}
L50c0af:steps+=6;
r0=LD(u32,4,(8u+r5),5292207u);
{u32 x=LD(u32,4,(8u+r3),5292210u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5292210u);}
r2=LD(u32,4,(8u+r3),5292213u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(16u+r5),5292218u);
goto L50c0ec;
L50c0bf:steps+=9;
r7=(0u+r7+(r7<<1));
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5292234u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5292235u);r4=p;}
ST(u32,4,(8u+r5),r0,5292236u);
{u32 t=5305008u,p=r4-4;ST(u32,4,p,5292244u,5292239u);r4=p;pc=t;goto out;}
L50c0d4:steps+=6;
r1=LD(u32,4,(8u+r5),5292244u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5292247u);r4=p;}
r6=LD(u32,4,(16u+r5),5292248u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5292251u);r4=p;}
ST(u32,4,(8u+r3),r0,5292252u);
{u32 t=5305088u,p=r4-4;ST(u32,4,p,5292260u,5292255u);r4=p;pc=t;goto out;}
L50c0e4:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(0u+r7+(r6<<0));
r0=r6;
L50c0ec:steps+=2;
r1=(4294967260u+r5);
{u32 t=5305056u,p=r4-4;ST(u32,4,p,5292276u,5292271u);r4=p;pc=t;goto out;}
L50c0f4:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5292276u);
ST(u32,4,(0u+X->fs),r1,5292279u);
{u32 x=LD(u32,4,r4,5292286u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5292287u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5292288u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5292289u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5292292u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5292293u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50c110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5292304u:goto L50c110;
case 5292382u:goto L50c15e;
case 5292404u:goto L50c174;
case 5292427u:goto L50c18b;
case 5292479u:goto L50c1bf;
default:goto out_flags;}
L50c110:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5292304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5292310u);r4=p;}
{u32 x=7829224u,p=r4-4;ST(u32,4,p,x,5292312u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5292317u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5292323u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5292327u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5292334u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5292339u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5292345u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,5292347u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,5292356u);
ST(u32,4,(36u+r4),0u,5292364u);
ST(u8,1,(20u+r4),0u,5292372u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5292382u,5292377u);r4=p;pc=t;goto out;}
L50c15e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5292386u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,5292391u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5292404u,5292399u);r4=p;pc=t;goto out;}
L50c174:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5292404u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5292413u);r4=p;}
ST(u32,4,(44u+r4),7964372u,5292414u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5292427u,5292422u);r4=p;pc=t;goto out;}
L50c18b:steps+=1;
X->fpc=5292427u;X->fault=2;goto fault;
L50c1bf:steps+=1;
{pc=5305136u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50c1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5292496u:goto L50c1d0;
default:goto out_flags;}
L50c1d0:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5292499u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50c1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5292512u:goto L50c1e0;
default:goto out_flags;}
L50c1e0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5292515u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50c1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5292528u:goto L50c1f0;
default:goto out_flags;}
L50c1f0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5292531u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50c200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5292544u:goto L50c200;
default:goto out_flags;}
L50c200:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,5292549u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50c210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5292560u:goto L50c210;
case 5292613u:goto L50c245;
case 5292648u:goto L50c268;
case 5292666u:goto L50c27a;
case 5292689u:goto L50c291;
case 5292704u:goto L50c2a0;
case 5292712u:goto L50c2a8;
case 5292717u:goto L50c2ad;
case 5292726u:goto L50c2b6;
case 5292730u:goto L50c2ba;
case 5292741u:goto L50c2c5;
case 5292750u:goto L50c2ce;
case 5292753u:goto L50c2d1;
case 5292761u:goto L50c2d9;
case 5292766u:goto L50c2de;
case 5292770u:goto L50c2e2;
case 5292774u:goto L50c2e6;
case 5292777u:goto L50c2e9;
case 5292788u:goto L50c2f4;
case 5292794u:goto L50c2fa;
case 5292798u:goto L50c2fe;
case 5292805u:goto L50c305;
case 5292807u:goto L50c307;
case 5292819u:goto L50c313;
case 5292825u:goto L50c319;
case 5292832u:goto L50c320;
case 5292839u:goto L50c327;
case 5292844u:goto L50c32c;
case 5292856u:goto L50c338;
case 5292860u:goto L50c33c;
case 5292869u:goto L50c345;
case 5292872u:goto L50c348;
case 5292886u:goto L50c356;
case 5292894u:goto L50c35e;
case 5292899u:goto L50c363;
case 5292906u:goto L50c36a;
case 5292910u:goto L50c36e;
case 5292913u:goto L50c371;
case 5292931u:goto L50c383;
case 5292946u:goto L50c392;
case 5292958u:goto L50c39e;
case 5292960u:goto L50c3a0;
case 5292969u:goto L50c3a9;
case 5292975u:goto L50c3af;
case 5292984u:goto L50c3b8;
case 5292999u:goto L50c3c7;
case 5293002u:goto L50c3ca;
case 5293008u:goto L50c3d0;
case 5293015u:goto L50c3d7;
case 5293023u:goto L50c3df;
case 5293031u:goto L50c3e7;
case 5293046u:goto L50c3f6;
case 5293049u:goto L50c3f9;
case 5293072u:goto L50c410;
case 5293074u:goto L50c412;
case 5293080u:goto L50c418;
case 5293095u:goto L50c427;
case 5293097u:goto L50c429;
case 5293103u:goto L50c42f;
case 5293111u:goto L50c437;
case 5293118u:goto L50c43e;
case 5293122u:goto L50c442;
case 5293139u:goto L50c453;
case 5293141u:goto L50c455;
case 5293148u:goto L50c45c;
case 5293164u:goto L50c46c;
case 5293166u:goto L50c46e;
case 5293188u:goto L50c484;
case 5293191u:goto L50c487;
case 5293201u:goto L50c491;
case 5293211u:goto L50c49b;
case 5293217u:goto L50c4a1;
case 5293283u:goto L50c4e3;
case 5293288u:goto L50c4e8;
case 5293293u:goto L50c4ed;
case 5293297u:goto L50c4f1;
case 5293303u:goto L50c4f7;
case 5293304u:goto L50c4f8;
case 5293331u:goto L50c513;
case 5293336u:goto L50c518;
case 5293342u:goto L50c51e;
case 5293345u:goto L50c521;
case 5293351u:goto L50c527;
case 5293352u:goto L50c528;
default:goto out_flags;}
L50c210:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5292560u);r4=p;}
{u32 x=7829176u,p=r4-4;ST(u32,4,p,x,5292562u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5292567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5292573u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5292577u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5292578u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5292579u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5292580u);r4=p;}
r0=LD(u32,4,(8474856u),5292581u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5292588u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5292593u);
r5=LD(u32,4,(104u+r4),5292599u);
r0=LD(u32,4,(116u+r4),5292603u);
{u32 x=LD(u8,1,(17u+r0),5292607u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c291;
L50c245:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5292613u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5292617u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5292626u);
ST(u32,4,(48u+r4),r6,5292634u);
ST(u8,1,(32u+r4),0u,5292638u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5292648u,5292643u);r4=p;pc=t;goto out;}
L50c268:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5292652u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5292657u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5292666u,5292661u);r4=p;pc=t;goto out;}
L50c27a:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5292666u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5292675u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5292676u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5292689u,5292684u);r4=p;pc=t;goto out;}
L50c291:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,5292695u);
{u32 t=5294720u,p=r4-4;ST(u32,4,p,5292704u,5292699u);r4=p;pc=t;goto out;}
L50c2a0:steps+=3;
r0=LD(u32,4,(0u+r3),5292704u);
{u32 x=LD(u8,1,(17u+r0),5292706u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c2ad;
L50c2a8:steps+=2;
r7=LD(u32,4,(8u+r3),5292712u);
goto L50c2c5;
L50c2ad:steps+=3;
r2=LD(u32,4,(8u+r3),5292717u);
{u32 x=LD(u8,1,(17u+r2),5292720u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c2ba;
L50c2b6:steps+=2;
r7=r0;
goto L50c2c5;
L50c2ba:steps+=4;
r1=LD(u32,4,(116u+r4),5292730u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5292736u);
if(!zf)goto L50c32c;
L50c2c5:steps+=3;
{u32 x=LD(u8,1,(17u+r7),5292741u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5292745u);
if(!zf)goto L50c2d1;
L50c2ce:steps+=1;
ST(u32,4,(4u+r7),r6,5292750u);
L50c2d1:steps+=3;
r0=LD(u32,4,(4u+r5),5292753u);
{u32 x=LD(u32,4,(4u+r0),5292756u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c2de;
L50c2d9:steps+=2;
ST(u32,4,(4u+r0),r7,5292761u);
goto L50c2e9;
L50c2de:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5292766u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c2e6;
L50c2e2:steps+=2;
ST(u32,4,(0u+r6),r7,5292770u);
goto L50c2e9;
L50c2e6:steps+=1;
ST(u32,4,(8u+r6),r7,5292774u);
L50c2e9:steps+=4;
r3=LD(u32,4,(4u+r5),5292777u);
r0=LD(u32,4,(0u+r3),5292780u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5292782u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c307;
L50c2f4:steps+=2;
{u32 x=LD(u8,1,(17u+r7),5292788u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c2fe;
L50c2fa:steps+=2;
r0=r6;
goto L50c305;
L50c2fe:steps+=2;
r0=r7;
{u32 t=5299584u,p=r4-4;ST(u32,4,p,5292805u,5292800u);r4=p;pc=t;goto out;}
L50c305:steps+=1;
ST(u32,4,(0u+r3),r0,5292805u);
L50c307:steps+=4;
r3=LD(u32,4,(4u+r5),5292807u);
r1=LD(u32,4,(104u+r4),5292810u);
{u32 x=LD(u32,4,(8u+r3),5292814u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c383;
L50c313:steps+=2;
{u32 x=LD(u8,1,(17u+r7),5292819u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c320;
L50c319:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5292827u);
goto L50c383;
L50c320:steps+=2;
r0=r7;
{u32 t=5299552u,p=r4-4;ST(u32,4,p,5292839u,5292834u);r4=p;pc=t;goto out;}
L50c327:steps+=2;
ST(u32,4,(8u+r3),r0,5292839u);
goto L50c383;
L50c32c:steps+=5;
ST(u32,4,(4u+r0),r1,5292844u);
r2=LD(u32,4,(0u+r3),5292847u);
ST(u32,4,(0u+r1),r2,5292849u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5292851u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c33c;
L50c338:steps+=2;
r6=r1;
goto L50c356;
L50c33c:steps+=3;
{u32 x=LD(u8,1,(17u+r7),5292860u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5292864u);
if(!zf)goto L50c348;
L50c345:steps+=1;
ST(u32,4,(4u+r7),r6,5292869u);
L50c348:steps+=5;
ST(u32,4,(0u+r6),r7,5292872u);
r0=LD(u32,4,(8u+r3),5292874u);
ST(u32,4,(8u+r1),r0,5292877u);
r2=LD(u32,4,(8u+r3),5292880u);
ST(u32,4,(4u+r2),r1,5292883u);
L50c356:steps+=3;
r0=LD(u32,4,(4u+r5),5292886u);
{u32 x=LD(u32,4,(4u+r0),5292889u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c363;
L50c35e:steps+=2;
ST(u32,4,(4u+r0),r1,5292894u);
goto L50c371;
L50c363:steps+=3;
r0=LD(u32,4,(4u+r3),5292899u);
{u32 x=LD(u32,4,(0u+r0),5292902u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c36e;
L50c36a:steps+=2;
ST(u32,4,(0u+r0),r1,5292906u);
goto L50c371;
L50c36e:steps+=1;
ST(u32,4,(8u+r0),r1,5292910u);
L50c371:steps+=6;
r0=LD(u32,4,(4u+r3),5292913u);
ST(u32,4,(4u+r1),r0,5292916u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r3),5292919u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r1),5292922u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),5292925u);
ST(u8,1,(16u+r3),((r0>>0)&255u),5292928u);
L50c383:steps+=4;
r0=LD(u32,4,(104u+r4),5292931u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(16u+r0),5292937u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c487;
L50c392:steps+=3;
r1=LD(u32,4,(4u+r5),5292946u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5292949u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c484;
L50c39e:steps+=1;
r7=r7;
L50c3a0:steps+=2;
{u32 x=LD(u8,1,(16u+r7),5292960u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c484;
L50c3a9:steps+=3;
r1=LD(u32,4,(0u+r6),5292969u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c412;
L50c3af:steps+=3;
r1=LD(u32,4,(8u+r6),5292975u);
{u32 x=LD(u8,1,(16u+r1),5292978u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c3ca;
L50c3b8:steps+=5;
ST(u8,1,(16u+r1),((r3>>0)&255u),5292984u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5292987u);r4=p;}
r1=r6;
ST(u8,1,(16u+r6),0u,5292990u);
{u32 t=5293408u,p=r4-4;ST(u32,4,p,5292999u,5292994u);r4=p;pc=t;goto out;}
L50c3c7:steps+=1;
r1=LD(u32,4,(8u+r6),5292999u);
L50c3ca:steps+=2;
{u32 x=LD(u8,1,(17u+r1),5293002u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c442;
L50c3d0:steps+=3;
r2=LD(u32,4,(0u+r1),5293008u);
{u32 x=LD(u8,1,(16u+r2),5293010u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c3df;
L50c3d7:steps+=3;
r0=LD(u32,4,(8u+r1),5293015u);
{u32 x=LD(u8,1,(16u+r0),5293018u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c43e;
L50c3df:steps+=3;
r2=LD(u32,4,(8u+r1),5293023u);
{u32 x=LD(u8,1,(16u+r2),5293026u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c3f9;
L50c3e7:steps+=5;
r0=LD(u32,4,(0u+r1),5293031u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5293033u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5293036u);r4=p;}
ST(u8,1,(16u+r1),0u,5293037u);
{u32 t=5293488u,p=r4-4;ST(u32,4,p,5293046u,5293041u);r4=p;pc=t;goto out;}
L50c3f6:steps+=1;
r1=LD(u32,4,(8u+r6),5293046u);
L50c3f9:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),5293049u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),5293052u);
ST(u8,1,(16u+r6),((r3>>0)&255u),5293055u);
r0=LD(u32,4,(8u+r1),5293058u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5293061u);r4=p;}
r1=r6;
ST(u8,1,(16u+r0),((r3>>0)&255u),5293064u);
{u32 t=5293408u,p=r4-4;ST(u32,4,p,5293072u,5293067u);r4=p;pc=t;goto out;}
L50c410:steps+=1;
goto L50c484;
L50c412:steps+=2;
{u32 x=LD(u8,1,(16u+r1),5293074u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c429;
L50c418:steps+=5;
ST(u8,1,(16u+r1),((r3>>0)&255u),5293080u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5293083u);r4=p;}
r1=r6;
ST(u8,1,(16u+r6),0u,5293086u);
{u32 t=5293488u,p=r4-4;ST(u32,4,p,5293095u,5293090u);r4=p;pc=t;goto out;}
L50c427:steps+=1;
r1=LD(u32,4,(0u+r6),5293095u);
L50c429:steps+=2;
{u32 x=LD(u8,1,(17u+r1),5293097u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c442;
L50c42f:steps+=3;
r2=LD(u32,4,(8u+r1),5293103u);
{u32 x=LD(u8,1,(16u+r2),5293106u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c455;
L50c437:steps+=3;
r0=LD(u32,4,(0u+r1),5293111u);
{u32 x=LD(u8,1,(16u+r0),5293113u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c455;
L50c43e:steps+=1;
ST(u8,1,(16u+r1),0u,5293118u);
L50c442:steps+=5;
r1=LD(u32,4,(4u+r5),5293122u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5293127u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5293130u);
if(!zf){if(steps>=X->end){pc=5292960u;goto out_flags;}goto L50c3a0;}
L50c453:steps+=1;
goto L50c484;
L50c455:steps+=3;
r2=LD(u32,4,(0u+r1),5293141u);
{u32 x=LD(u8,1,(16u+r2),5293143u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c46e;
L50c45c:steps+=5;
r0=LD(u32,4,(8u+r1),5293148u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5293151u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5293154u);r4=p;}
ST(u8,1,(16u+r1),0u,5293155u);
{u32 t=5293408u,p=r4-4;ST(u32,4,p,5293164u,5293159u);r4=p;pc=t;goto out;}
L50c46c:steps+=1;
r1=LD(u32,4,(0u+r6),5293164u);
L50c46e:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),5293166u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),5293169u);
ST(u8,1,(16u+r6),((r3>>0)&255u),5293172u);
r0=LD(u32,4,(0u+r1),5293175u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5293177u);r4=p;}
r1=r6;
ST(u8,1,(16u+r0),((r3>>0)&255u),5293180u);
{u32 t=5293488u,p=r4-4;ST(u32,4,p,5293188u,5293183u);r4=p;pc=t;goto out;}
L50c484:steps+=1;
ST(u8,1,(16u+r7),((r3>>0)&255u),5293188u);
L50c487:steps+=3;
r1=LD(u32,4,(104u+r4),5293191u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5293195u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5293201u,5293196u);r4=p;pc=t;goto out;}
L50c491:steps+=4;
r0=LD(u32,4,(8u+r5),5293201u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L50c4a1;
L50c49b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5293214u);
L50c4a1:steps+=14;
r0=LD(u32,4,(108u+r4),5293217u);
r2=LD(u32,4,(112u+r4),5293221u);
r1=LD(u32,4,(116u+r4),5293225u);
ST(u32,4,(0u+r0),r2,5293229u);
ST(u32,4,(4u+r0),r1,5293231u);
r1=LD(u32,4,(88u+r4),5293234u);
ST(u32,4,(0u+X->fs),r1,5293238u);
{u32 x=LD(u32,4,r4,5293245u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5293246u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5293247u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5293248u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5293249u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5293253u);r4+=20;goto out;}
L50c4e3:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5293283u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50c4ed;
L50c4e8:steps+=2;
r1=LD(u32,4,(8u+r1),5293288u);
goto L50c4f1;
L50c4ed:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5293295u);
L50c4f1:steps+=2;
{u32 x=LD(u8,1,(17u+r1),5293297u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5293283u;goto out_flags;}goto L50c4e3;}
L50c4f7:steps+=1;
{u32 x=LD(u32,4,r4,5293303u);r4+=4;r7=x;}
L50c4f8:steps+=3;
ST(u32,4,(4u+r0),r2,5293304u);
ST(u32,4,(0u+r0),r6,5293307u);
{pc=LD(u32,4,r4,5293309u);r4+=8;goto out;}
L50c513:steps+=2;
{u32 x=r7,y=(LD(u32,4,(12u+r1),5293331u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50c51e;
L50c518:steps+=3;
r2=r1;
r1=LD(u32,4,(0u+r1),5293338u);
goto L50c521;
L50c51e:steps+=1;
r1=LD(u32,4,(8u+r1),5293342u);
L50c521:steps+=2;
{u32 x=LD(u8,1,(17u+r1),5293345u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5293331u;goto out_flags;}goto L50c513;}
L50c527:steps+=1;
{u32 x=LD(u32,4,r4,5293351u);r4+=4;r7=x;}
L50c528:steps+=3;
ST(u32,4,(4u+r0),r2,5293352u);
ST(u32,4,(0u+r0),r6,5293355u);
{pc=LD(u32,4,r4,5293357u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50c560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5293408u:goto L50c560;
case 5293424u:goto L50c570;
case 5293427u:goto L50c573;
case 5293445u:goto L50c585;
case 5293456u:goto L50c590;
case 5293463u:goto L50c597;
case 5293473u:goto L50c5a1;
default:goto out_flags;}
L50c560:steps+=6;
r0=LD(u32,4,(8u+r1),5293408u);
r2=LD(u32,4,(0u+r0),5293411u);
ST(u32,4,(8u+r1),r2,5293413u);
r2=LD(u32,4,(0u+r0),5293416u);
{u32 x=LD(u8,1,(17u+r2),5293418u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c573;
L50c570:steps+=1;
ST(u32,4,(4u+r2),r1,5293424u);
L50c573:steps+=6;
r2=LD(u32,4,(4u+r1),5293427u);
ST(u32,4,(4u+r0),r2,5293430u);
r2=LD(u32,4,(4u+r4),5293433u);
r2=LD(u32,4,(4u+r2),5293437u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5293440u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c590;
L50c585:steps+=4;
ST(u32,4,(4u+r2),r0,5293445u);
ST(u32,4,(0u+r0),r1,5293448u);
ST(u32,4,(4u+r1),r0,5293450u);
{pc=LD(u32,4,r4,5293453u);r4+=8;goto out;}
L50c590:steps+=3;
r2=LD(u32,4,(4u+r1),5293456u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5293459u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c5a1;
L50c597:steps+=4;
ST(u32,4,(0u+r2),r0,5293463u);
ST(u32,4,(0u+r0),r1,5293465u);
ST(u32,4,(4u+r1),r0,5293467u);
{pc=LD(u32,4,r4,5293470u);r4+=8;goto out;}
L50c5a1:steps+=4;
ST(u32,4,(8u+r2),r0,5293473u);
ST(u32,4,(0u+r0),r1,5293476u);
ST(u32,4,(4u+r1),r0,5293478u);
{pc=LD(u32,4,r4,5293481u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50c5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5293488u:goto L50c5b0;
case 5293504u:goto L50c5c0;
case 5293507u:goto L50c5c3;
case 5293525u:goto L50c5d5;
case 5293537u:goto L50c5e1;
case 5293545u:goto L50c5e9;
case 5293557u:goto L50c5f5;
default:goto out_flags;}
L50c5b0:steps+=6;
r0=LD(u32,4,(0u+r1),5293488u);
r2=LD(u32,4,(8u+r0),5293490u);
ST(u32,4,(0u+r1),r2,5293493u);
r2=LD(u32,4,(8u+r0),5293495u);
{u32 x=LD(u8,1,(17u+r2),5293498u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c5c3;
L50c5c0:steps+=1;
ST(u32,4,(4u+r2),r1,5293504u);
L50c5c3:steps+=6;
r2=LD(u32,4,(4u+r1),5293507u);
ST(u32,4,(4u+r0),r2,5293510u);
r2=LD(u32,4,(4u+r4),5293513u);
r2=LD(u32,4,(4u+r2),5293517u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5293520u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c5e1;
L50c5d5:steps+=4;
ST(u32,4,(4u+r2),r0,5293525u);
ST(u32,4,(8u+r0),r1,5293528u);
ST(u32,4,(4u+r1),r0,5293531u);
{pc=LD(u32,4,r4,5293534u);r4+=8;goto out;}
L50c5e1:steps+=3;
r2=LD(u32,4,(4u+r1),5293537u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5293540u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50c5f5;
L50c5e9:steps+=4;
ST(u32,4,(8u+r2),r0,5293545u);
ST(u32,4,(8u+r0),r1,5293548u);
ST(u32,4,(4u+r1),r0,5293551u);
{pc=LD(u32,4,r4,5293554u);r4+=8;goto out;}
L50c5f5:steps+=4;
ST(u32,4,(0u+r2),r0,5293557u);
ST(u32,4,(8u+r0),r1,5293559u);
ST(u32,4,(4u+r1),r0,5293562u);
{pc=LD(u32,4,r4,5293565u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50c600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5293568u:goto L50c600;
case 5293578u:goto L50c60a;
case 5293584u:goto L50c610;
case 5293619u:goto L50c633;
default:goto out_flags;}
L50c600:steps+=2;
r1=1u;
{u32 t=5306160u,p=r4-4;ST(u32,4,p,5293578u,5293573u);r4=p;pc=t;goto out;}
L50c60a:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c633;
L50c610:steps+=11;
r2=LD(u32,4,(4u+r4),5293584u);
ST(u32,4,(0u+r0),r2,5293588u);
r2=LD(u32,4,(8u+r4),5293590u);
ST(u32,4,(4u+r0),r2,5293594u);
r2=LD(u32,4,(12u+r4),5293597u);
ST(u32,4,(8u+r0),r2,5293601u);
r2=LD(u32,4,(16u+r4),5293604u);
r2=LD(u32,4,(0u+r2),5293608u);
ST(u32,4,(12u+r0),r2,5293610u);
ST(u8,1,(16u+r0),((r1>>0)&255u),5293613u);
ST(u8,1,(17u+r0),((r1>>0)&255u),5293616u);
L50c633:steps+=1;
{pc=LD(u32,4,r4,5293619u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50c6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5293728u:goto L50c6a0;
default:goto out_flags;}
L50c6a0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5293731u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50c6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5293744u:goto L50c6b0;
case 5293769u:goto L50c6c9;
case 5293776u:goto L50c6d0;
case 5293784u:goto L50c6d8;
case 5293794u:goto L50c6e2;
case 5293795u:goto L50c6e3;
default:goto out_flags;}
L50c6b0:steps+=8;
r1=LD(u32,4,(4u+r6),5293744u);
r0=LD(u32,4,(0u+r1),5293747u);
ST(u32,4,(0u+r1),r1,5293749u);
r1=LD(u32,4,(4u+r6),5293751u);
ST(u32,4,(4u+r1),r1,5293754u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5293757u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),0u,5293760u);
if(zf)goto L50c6e3;
L50c6c9:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5293769u);r4=p;}
r3=(0u+r3);
L50c6d0:steps+=3;
r7=LD(u32,4,(0u+r0),5293776u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5293778u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5293784u,5293779u);r4=p;pc=t;goto out;}
L50c6d8:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r6),5293787u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!zf){if(steps>=X->end){pc=5293776u;goto out_flags;}goto L50c6d0;}
L50c6e2:steps+=1;
{u32 x=LD(u32,4,r4,5293794u);r4+=4;r7=x;}
L50c6e3:steps+=1;
{pc=LD(u32,4,r4,5293795u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50c6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5293808u:goto L50c6f0;
case 5293818u:goto L50c6fa;
case 5293822u:goto L50c6fe;
case 5293828u:goto L50c704;
case 5293835u:goto L50c70b;
case 5293841u:goto L50c711;
case 5293849u:goto L50c719;
case 5293862u:goto L50c726;
default:goto out_flags;}
L50c6f0:steps+=2;
r1=1u;
{u32 t=5305264u,p=r4-4;ST(u32,4,p,5293818u,5293813u);r4=p;pc=t;goto out;}
L50c6fa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c704;
L50c6fe:steps+=2;
r1=LD(u32,4,(4u+r4),5293822u);
ST(u32,4,(0u+r0),r1,5293826u);
L50c704:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c711;
L50c70b:steps+=2;
r2=LD(u32,4,(8u+r4),5293835u);
ST(u32,4,(0u+r1),r2,5293839u);
L50c711:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5293841u);r4=p;}
r7=(8u+r0);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c726;
L50c719:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5293849u);r4=p;}
r6=LD(u32,4,(20u+r4),5293850u);
r1=9u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5293859u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5293859u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5293861u);r4+=4;r6=x;}
L50c726:steps+=2;
{u32 x=LD(u32,4,r4,5293862u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5293863u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50c730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5293872u:goto L50c730;
case 5293922u:goto L50c762;
case 5293959u:goto L50c787;
case 5293981u:goto L50c79d;
case 5294004u:goto L50c7b4;
default:goto out_flags;}
L50c730:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5293872u);r4=p;}
{u32 x=7829128u,p=r4-4;ST(u32,4,p,x,5293874u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5293879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5293885u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5293889u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5293896u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5293901u);
r0=LD(u32,4,(8u+r1),5293907u);
r2=119304647u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50c7b4;
L50c762:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5293922u);r4=p;}
{u32 x=8044872u,p=r4-4;ST(u32,4,p,x,5293924u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5293933u);
ST(u32,4,(32u+r4),0u,5293941u);
ST(u8,1,(16u+r4),0u,5293949u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5293959u,5293954u);r4=p;pc=t;goto out;}
L50c787:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5293963u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5293968u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5293981u,5293976u);r4=p;pc=t;goto out;}
L50c79d:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5293981u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5293990u);r4=p;}
ST(u32,4,(40u+r4),7964372u,5293991u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5294004u,5293999u);r4=p;pc=t;goto out;}
L50c7b4:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5294007u);
r1=LD(u32,4,(72u+r4),5294010u);
ST(u32,4,(0u+X->fs),r1,5294014u);
{u32 x=LD(u32,4,r4,5294021u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5294025u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50c800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5294080u:goto L50c800;
case 5294120u:goto L50c828;
default:goto out_flags;}
L50c800:steps+=2;
r1=1u;
{pc=5305264u;goto out_flags;}
L50c828:steps+=1;
{pc=LD(u32,4,r4,5294120u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50c850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5294160u:goto L50c850;
default:goto out_flags;}
L50c850:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5294163u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50c860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5294176u:goto L50c860;
case 5294201u:goto L50c879;
case 5294208u:goto L50c880;
case 5294216u:goto L50c888;
case 5294226u:goto L50c892;
case 5294227u:goto L50c893;
default:goto out_flags;}
L50c860:steps+=8;
r1=LD(u32,4,(4u+r6),5294176u);
r0=LD(u32,4,(0u+r1),5294179u);
ST(u32,4,(0u+r1),r1,5294181u);
r1=LD(u32,4,(4u+r6),5294183u);
ST(u32,4,(4u+r1),r1,5294186u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5294189u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),0u,5294192u);
if(zf)goto L50c893;
L50c879:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5294201u);r4=p;}
r3=(0u+r3);
L50c880:steps+=3;
r7=LD(u32,4,(0u+r0),5294208u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5294210u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5294216u,5294211u);r4=p;pc=t;goto out;}
L50c888:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r6),5294219u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!zf){if(steps>=X->end){pc=5294208u;goto out_flags;}goto L50c880;}
L50c892:steps+=1;
{u32 x=LD(u32,4,r4,5294226u);r4+=4;r7=x;}
L50c893:steps+=1;
{pc=LD(u32,4,r4,5294227u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50c8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5294240u:goto L50c8a0;
case 5294251u:goto L50c8ab;
case 5294257u:goto L50c8b1;
case 5294263u:goto L50c8b7;
case 5294270u:goto L50c8be;
case 5294276u:goto L50c8c4;
case 5294283u:goto L50c8cb;
case 5294292u:goto L50c8d4;
default:goto out_flags;}
L50c8a0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5294240u);r4=p;}
r1=1u;
{u32 t=5305408u,p=r4-4;ST(u32,4,p,5294251u,5294246u);r4=p;pc=t;goto out;}
L50c8ab:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c8b7;
L50c8b1:steps+=2;
r0=LD(u32,4,(8u+r4),5294257u);
ST(u32,4,(0u+r6),r0,5294261u);
L50c8b7:steps+=3;
r0=(4u+r6);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c8c4;
L50c8be:steps+=2;
r1=LD(u32,4,(12u+r4),5294270u);
ST(u32,4,(0u+r0),r1,5294274u);
L50c8c4:steps+=3;
r0=(8u+r6);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50c8d4;
L50c8cb:steps+=2;
r1=LD(u32,4,(16u+r4),5294283u);
{u32 t=5307168u,p=r4-4;ST(u32,4,p,5294292u,5294287u);r4=p;pc=t;goto out;}
L50c8d4:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5294294u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5294295u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50c8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5294304u:goto L50c8e0;
case 5294354u:goto L50c912;
case 5294391u:goto L50c937;
case 5294413u:goto L50c94d;
case 5294436u:goto L50c964;
default:goto out_flags;}
L50c8e0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5294304u);r4=p;}
{u32 x=7829080u,p=r4-4;ST(u32,4,p,x,5294306u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5294311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5294317u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5294321u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5294328u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5294333u);
r0=LD(u32,4,(8u+r1),5294339u);
r2=56512727u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50c964;
L50c912:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5294354u);r4=p;}
{u32 x=8044872u,p=r4-4;ST(u32,4,p,x,5294356u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5294365u);
ST(u32,4,(32u+r4),0u,5294373u);
ST(u8,1,(16u+r4),0u,5294381u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5294391u,5294386u);r4=p;pc=t;goto out;}
L50c937:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5294395u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5294400u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5294413u,5294408u);r4=p;pc=t;goto out;}
L50c94d:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5294413u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5294422u);r4=p;}
ST(u32,4,(40u+r4),7964372u,5294423u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5294436u,5294431u);r4=p;pc=t;goto out;}
L50c964:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5294439u);
r1=LD(u32,4,(72u+r4),5294442u);
ST(u32,4,(0u+X->fs),r1,5294446u);
{u32 x=LD(u32,4,r4,5294453u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5294457u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50c9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5294512u:goto L50c9b0;
case 5294552u:goto L50c9d8;
case 5294594u:goto L50ca02;
case 5294690u:goto L50ca62;
default:goto out_flags;}
L50c9b0:steps+=2;
r1=1u;
{pc=5305408u;goto out_flags;}
L50c9d8:steps+=1;
{pc=LD(u32,4,r4,5294552u);r4+=4;goto out;}
L50ca02:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5294596u);
{pc=LD(u32,4,r4,5294598u);r4+=4;goto out;}
L50ca62:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5294692u);
{pc=LD(u32,4,r4,5294694u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50ca80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5294720u:goto L50ca80;
case 5294725u:goto L50ca85;
case 5294730u:goto L50ca8a;
case 5294739u:goto L50ca93;
case 5294744u:goto L50ca98;
case 5294753u:goto L50caa1;
case 5294761u:goto L50caa9;
case 5294768u:goto L50cab0;
case 5294778u:goto L50caba;
case 5294782u:goto L50cabe;
case 5294791u:goto L50cac7;
case 5294799u:goto L50cacf;
case 5294813u:goto L50cadd;
default:goto out_flags;}
L50ca80:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5294720u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50ca8a;
L50ca85:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5294730u,5294725u);r4=p;pc=t;goto out;}
L50ca8a:steps+=3;
r0=LD(u32,4,(4u+r6),5294730u);
{u32 x=LD(u8,1,(17u+r0),5294733u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50ca98;
L50ca93:steps+=1;
{pc=7556434u;goto out_flags;}
L50ca98:steps+=3;
r1=LD(u32,4,(8u+r0),5294744u);
{u32 x=LD(u8,1,(17u+r1),5294747u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50cabe;
L50caa1:steps+=3;
r0=LD(u32,4,(0u+r1),5294753u);
{u32 x=LD(u8,1,(17u+r0),5294755u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50caba;
L50caa9:steps+=1;
r4=(0u+r4);
L50cab0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5294770u);
{u32 x=LD(u8,1,(17u+r0),5294772u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5294768u;goto out_flags;}goto L50cab0;}
L50caba:steps+=2;
ST(u32,4,(4u+r6),r1,5294778u);
{pc=LD(u32,4,r4,5294781u);r4+=4;goto out;}
L50cabe:steps+=3;
r0=LD(u32,4,(4u+r0),5294782u);
{u32 x=LD(u8,1,(17u+r0),5294785u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50cadd;
L50cac7:steps+=3;
r1=LD(u32,4,(4u+r6),5294791u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5294794u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50cadd;
L50cacf:steps+=5;
ST(u32,4,(4u+r6),r0,5294799u);
r2=r0;
r0=LD(u32,4,(4u+r2),5294804u);
{u32 x=LD(u8,1,(17u+r0),5294807u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5294791u;goto out_flags;}goto L50cac7;}
L50cadd:steps+=2;
ST(u32,4,(4u+r6),r0,5294813u);
{pc=LD(u32,4,r4,5294816u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50caf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5294832u:goto L50caf0;
case 5294847u:goto L50caff;
case 5294852u:goto L50cb04;
default:goto out_flags;}
L50caf0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5294832u);r4=p;}
r3=LD(u32,4,(4u+r7),5294833u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),5294836u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5294839u);
if((cf|zf))goto L50cb04;
L50caff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5294852u,5294847u);r4=p;pc=t;goto out;}
L50cb04:steps+=5;
ST(u32,4,(4u+r6),r3,5294852u);
ST(u32,4,(0u+r6),r7,5294855u);
r0=r6;
{u32 x=LD(u32,4,r4,5294859u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5294860u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50cb10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5294864u:goto L50cb10;
case 5294888u:goto L50cb28;
case 5294892u:goto L50cb2c;
case 5294902u:goto L50cb36;
case 5294906u:goto L50cb3a;
case 5294910u:goto L50cb3e;
case 5294918u:goto L50cb46;
case 5294930u:goto L50cb52;
case 5294935u:goto L50cb57;
case 5294939u:goto L50cb5b;
case 5294943u:goto L50cb5f;
case 5294951u:goto L50cb67;
case 5294962u:goto L50cb72;
case 5294977u:goto L50cb81;
case 5294991u:goto L50cb8f;
case 5294997u:goto L50cb95;
case 5295001u:goto L50cb99;
case 5295005u:goto L50cb9d;
case 5295013u:goto L50cba5;
case 5295020u:goto L50cbac;
case 5295024u:goto L50cbb0;
case 5295028u:goto L50cbb4;
case 5295036u:goto L50cbbc;
case 5295045u:goto L50cbc5;
case 5295049u:goto L50cbc9;
case 5295056u:goto L50cbd0;
case 5295067u:goto L50cbdb;
case 5295074u:goto L50cbe2;
case 5295080u:goto L50cbe8;
case 5295106u:goto L50cc02;
case 5295115u:goto L50cc0b;
case 5295118u:goto L50cc0e;
case 5295132u:goto L50cc1c;
case 5295142u:goto L50cc26;
case 5295155u:goto L50cc33;
case 5295158u:goto L50cc36;
case 5295165u:goto L50cc3d;
case 5295169u:goto L50cc41;
case 5295177u:goto L50cc49;
case 5295181u:goto L50cc4d;
case 5295187u:goto L50cc53;
case 5295190u:goto L50cc56;
case 5295224u:goto L50cc78;
case 5295245u:goto L50cc8d;
case 5295255u:goto L50cc97;
case 5295281u:goto L50ccb1;
case 5295297u:goto L50ccc1;
case 5295310u:goto L50ccce;
case 5295320u:goto L50ccd8;
case 5295332u:goto L50cce4;
case 5295346u:goto L50ccf2;
case 5295353u:goto L50ccf9;
case 5295360u:goto L50cd00;
case 5295373u:goto L50cd0d;
default:goto out_flags;}
L50cb10:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(0u+r0),5294867u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5294869u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5294870u);r4=p;}
r5=LD(u32,4,(20u+r4),5294871u);
r0=LD(u32,4,(4u+r5),5294875u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5294880u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5294881u);r4=p;}
ST(u32,4,(16u+r4),r1,5294882u);
if(!zf)goto L50cb2c;
L50cb28:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L50cb36;
L50cb2c:steps+=4;
r1=LD(u32,4,(12u+r5),5294892u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L50cb36:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50cb3e;
L50cb3a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L50cb46;
L50cb3e:steps+=3;
r1=LD(u32,4,(8u+r5),5294910u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L50cb46:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50cb57;
L50cb52:steps+=1;
{u32 t=5300352u,p=r4-4;ST(u32,4,p,5294935u,5294930u);r4=p;pc=t;goto out;}
L50cb57:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50cb5f;
L50cb5b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L50cb67;
L50cb5f:steps+=3;
r1=LD(u32,4,(8u+r5),5294943u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L50cb67:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50cc78;
L50cb72:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50cb8f;
L50cb81:steps+=3;
ST(u32,4,(28u+r4),0u,5294977u);
r2=LD(u32,4,(28u+r4),5294985u);
goto L50cb95;
L50cb8f:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,5294993u);
L50cb95:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50cb9d;
L50cb99:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L50cba5;
L50cb9d:steps+=3;
r1=LD(u32,4,(8u+r5),5295005u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L50cba5:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50cbc5;
L50cbac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50cbb4;
L50cbb0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L50cbbc;
L50cbb4:steps+=3;
r1=LD(u32,4,(8u+r5),5295028u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L50cbbc:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,5295039u);
r2=r1;
L50cbc5:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50cbdb;
L50cbc9:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5295049u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5295056u,5295051u);r4=p;pc=t;goto out;}
L50cbd0:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r2,5295061u);
goto L50cbe8;
L50cbdb:steps+=2;
r1=r2;
{u32 t=5306336u,p=r4-4;ST(u32,4,p,5295074u,5295069u);r4=p;pc=t;goto out;}
L50cbe2:steps+=2;
ST(u32,4,(20u+r4),r0,5295074u);
r2=r0;
L50cbe8:steps+=8;
r3=LD(u32,4,(36u+r4),5295080u);
r1=LD(u32,4,(4u+r5),5295084u);
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L50cc0e;
L50cc02:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5295106u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5295107u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5295108u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5295109u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5295115u,5295110u);r4=p;pc=t;goto out;}
L50cc0b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50cc0e:steps+=3;
r2=(16u+r4);
r6=1u;
{u32 t=5287824u,p=r4-4;ST(u32,4,p,5295132u,5295127u);r4=p;pc=t;goto out;}
L50cc1c:steps+=4;
r1=LD(u32,4,(8u+r5),5295132u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L50cc36;
L50cc26:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5295146u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5295147u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5295148u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5295149u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5295155u,5295150u);r4=p;pc=t;goto out;}
L50cc33:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50cc36:steps+=3;
r0=LD(u32,4,(4u+r5),5295158u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50cc41;
L50cc3d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L50cc49;
L50cc41:steps+=3;
r6=LD(u32,4,(8u+r5),5295169u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L50cc49:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50cc56;
L50cc4d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5295181u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5295187u,5295182u);r4=p;pc=t;goto out;}
L50cc53:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50cc56:steps+=13;
r0=LD(u32,4,(20u+r4),5295190u);
r2=LD(u32,4,(28u+r4),5295194u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r5),r1,5295205u);
ST(u32,4,(8u+r5),r2,5295208u);
ST(u32,4,(4u+r5),r0,5295211u);
{u32 x=LD(u32,4,r4,5295214u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5295215u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5295216u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5295217u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5295221u);r4+=16;goto out;}
L50cc78:steps+=8;
r7=LD(u32,4,(8u+r5),5295224u);
r3=LD(u32,4,(36u+r4),5295227u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!cf)goto L50ccd8;
L50cc8d:steps+=3;
r1=(4u+r3);
r2=r3;
{u32 t=5305536u,p=r4-4;ST(u32,4,p,5295255u,5295250u);r4=p;pc=t;goto out;}
L50cc97:steps+=8;
r7=LD(u32,4,(8u+r5),5295255u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(16u+r4);
{u32 t=5287824u,p=r4-4;ST(u32,4,p,5295281u,5295276u);r4=p;pc=t;goto out;}
L50ccb1:steps+=6;
{u32 x=LD(u32,4,(8u+r5),5295281u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,5295281u);}
r5=LD(u32,4,(8u+r5),5295285u);
r1=(4294967292u+r5);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L50cd0d;
L50ccc1:steps+=5;
r2=LD(u32,4,(16u+r4),5295297u);
ST(u32,4,(0u+r0),r2,5295301u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5295297u;goto out_flags;}goto L50ccc1;}
L50ccce:steps+=6;
{u32 x=LD(u32,4,r4,5295310u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5295311u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5295312u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5295313u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5295317u);r4+=16;goto out;}
L50ccd8:steps+=4;
r6=(4294967292u+r7);
r1=r7;
r2=r6;
{u32 t=5305536u,p=r4-4;ST(u32,4,p,5295332u,5295327u);r4=p;pc=t;goto out;}
L50cce4:steps+=5;
ST(u32,4,(8u+r5),r0,5295332u);
r1=r7;
r0=r6;
r7=r3;
{u32 t=5305600u,p=r4-4;ST(u32,4,p,5295346u,5295341u);r4=p;pc=t;goto out;}
L50ccf2:steps+=3;
r0=(4u+r3);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50cd0d;
L50ccf9:steps+=1;
r4=(0u+r4);
L50cd00:steps+=5;
r1=LD(u32,4,(16u+r4),5295360u);
ST(u32,4,(0u+r3),r1,5295364u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5295360u;goto out_flags;}goto L50cd00;}
L50cd0d:steps+=6;
{u32 x=LD(u32,4,r4,5295373u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5295374u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5295375u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5295376u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5295380u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50cd20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5295392u:goto L50cd20;
default:goto out_flags;}
L50cd20:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5295395u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50cd30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5295408u:goto L50cd30;
default:goto out_flags;}
L50cd30:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,5295413u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50cd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5295424u:goto L50cd40;
case 5295440u:goto L50cd50;
case 5295444u:goto L50cd54;
case 5295456u:goto L50cd60;
case 5295460u:goto L50cd64;
case 5295462u:goto L50cd66;
case 5295475u:goto L50cd73;
case 5295479u:goto L50cd77;
case 5295484u:goto L50cd7c;
case 5295488u:goto L50cd80;
case 5295494u:goto L50cd86;
case 5295497u:goto L50cd89;
default:goto out_flags;}
L50cd40:steps+=7;
r0=LD(u32,4,(4u+r0),5295424u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5295427u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5295428u);r4=p;}
r6=LD(u32,4,(4u+r0),5295429u);
{u32 x=LD(u8,1,(45u+r6),5295432u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L50cd89;
L50cd50:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5295440u);r4=p;}
r3=(4u+r7);
L50cd54:steps+=4;
{u32 x=LD(u32,4,(24u+r7),5295444u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),5295448u);
r1=(12u+r6);
if(cf)goto L50cd64;
L50cd60:steps+=2;
r0=LD(u32,4,(0u+r3),5295456u);
goto L50cd66;
L50cd64:steps+=1;
r0=r3;
L50cd66:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5295462u);r4=p;}
r2=LD(u32,4,(20u+r1),5295463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5295466u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5295467u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5295468u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5295475u,5295470u);r4=p;pc=t;goto out;}
L50cd73:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L50cd7c;
L50cd77:steps+=2;
r6=LD(u32,4,(8u+r6),5295479u);
goto L50cd80;
L50cd7c:steps+=2;
r5=r6;
r6=LD(u32,4,(0u+r6),5295486u);
L50cd80:steps+=2;
{u32 x=LD(u8,1,(45u+r6),5295488u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5295444u;goto out_flags;}goto L50cd54;}
L50cd86:steps+=2;
r0=r5;
{u32 x=LD(u32,4,r4,5295496u);r4+=4;r3=x;}
L50cd89:steps+=3;
{u32 x=LD(u32,4,r4,5295497u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5295498u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5295499u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50cd90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5295504u:goto L50cd90;
case 5295557u:goto L50cdc5;
case 5295581u:goto L50cddd;
case 5295628u:goto L50ce0c;
case 5295643u:goto L50ce1b;
case 5295665u:goto L50ce31;
case 5295674u:goto L50ce3a;
case 5295686u:goto L50ce46;
default:goto out_flags;}
L50cd90:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5295504u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5295507u);r4=p;}
{u32 x=7795201u,p=r4-4;ST(u32,4,p,x,5295509u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5295514u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5295520u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5295524u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5295525u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5295526u);r4=p;}
r0=LD(u32,4,(8474856u),5295527u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5295534u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5295538u);
ST(u32,4,(4294967280u+r5),r4,5295544u);
r1=1u;
{u32 t=5306416u,p=r4-4;ST(u32,4,p,5295557u,5295552u);r4=p;pc=t;goto out;}
L50cdc5:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,5295561u);
ST(u32,4,(4294967276u+r5),r6,5295564u);
ST(u32,4,(4294967272u+r5),r6,5295567u);
ST(u32,4,(4294967268u+r5),r6,5295570u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5295575u);
if(zf)goto L50ce1b;
L50cddd:steps+=16;
r0=LD(u32,4,(8u+r5),5295581u);
r1=LD(u32,4,(12u+r5),5295584u);
r2=LD(u32,4,(16u+r5),5295587u);
ST(u32,4,(0u+r6),r0,5295590u);
r0=LD(u32,4,(20u+r5),5295592u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5295595u);r4=p;}
ST(u32,4,(4u+r6),r1,5295597u);
r7=(12u+r6);
ST(u32,4,(8u+r6),r2,5295603u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5295606u);r4=p;}
ST(u32,4,(24u+r7),15u,5295607u);
ST(u32,4,(20u+r7),r3,5295614u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5295617u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),5295620u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5295628u,5295623u);r4=p;pc=t;goto out;}
L50ce0c:steps+=5;
r1=LD(u32,4,(20u+r5),5295628u);
r2=LD(u32,4,(28u+r1),5295631u);
ST(u32,4,(28u+r7),r2,5295634u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5295637u);
ST(u8,1,(45u+r6),((r3>>0)&255u),5295640u);
L50ce1b:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5295645u);
ST(u32,4,(0u+X->fs),r1,5295648u);
{u32 x=LD(u32,4,r4,5295655u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5295656u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5295657u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5295658u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5295661u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5295662u);r4+=20;goto out;}
L50ce31:steps+=3;
r0=LD(u32,4,(4294967276u+r5),5295665u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5295668u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5295674u,5295669u);r4=p;pc=t;goto out;}
L50ce3a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5295679u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5295680u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5295686u,5295681u);r4=p;pc=t;goto out;}
L50ce46:steps+=1;
X->fpc=5295686u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50ce50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5295696u:goto L50ce50;
default:goto out_flags;}
L50ce50:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5295699u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50ce60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5295712u:goto L50ce60;
default:goto out_flags;}
L50ce60:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5295715u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50ce70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5295728u:goto L50ce70;
case 5295754u:goto L50ce8a;
case 5295760u:goto L50ce90;
case 5295771u:goto L50ce9b;
case 5295777u:goto L50cea1;
case 5295787u:goto L50ceab;
case 5295788u:goto L50ceac;
default:goto out_flags;}
L50ce70:steps+=9;
r0=LD(u32,4,(4u+r7),5295728u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5295731u);r4=p;}
r6=LD(u32,4,(0u+r0),5295732u);
ST(u32,4,(0u+r0),r0,5295734u);
r0=LD(u32,4,(4u+r7),5295736u);
ST(u32,4,(4u+r0),r0,5295739u);
{u32 x=r6,y=(LD(u32,4,(4u+r7),5295742u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r7),0u,5295745u);
if(zf)goto L50ceac;
L50ce8a:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5295754u);r4=p;}
goto L50ce90;
L50ce90:steps+=4;
r3=LD(u32,4,(0u+r6),5295760u);
r0=(8u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5295765u);r4=p;}
{u32 t=5221232u,p=r4-4;ST(u32,4,p,5295771u,5295766u);r4=p;pc=t;goto out;}
L50ce9b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5295771u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5295777u,5295772u);r4=p;pc=t;goto out;}
L50cea1:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(LD(u32,4,(4u+r7),5295780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(!zf){if(steps>=X->end){pc=5295760u;goto out_flags;}goto L50ce90;}
L50ceab:steps+=1;
{u32 x=LD(u32,4,r4,5295787u);r4+=4;r3=x;}
L50ceac:steps+=2;
{u32 x=LD(u32,4,r4,5295788u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5295789u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50ceb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5295792u:goto L50ceb0;
case 5295845u:goto L50cee5;
case 5295861u:goto L50cef5;
case 5295866u:goto L50cefa;
case 5295873u:goto L50cf01;
case 5295878u:goto L50cf06;
case 5295890u:goto L50cf12;
case 5295915u:goto L50cf2b;
case 5295924u:goto L50cf34;
case 5295936u:goto L50cf40;
default:goto out_flags;}
L50ceb0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5295792u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5295795u);r4=p;}
{u32 x=7870304u,p=r4-4;ST(u32,4,p,x,5295797u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5295802u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5295808u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5295812u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5295813u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5295814u);r4=p;}
r0=LD(u32,4,(8474856u),5295815u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5295822u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5295826u);
ST(u32,4,(4294967280u+r5),r4,5295832u);
r1=1u;
{u32 t=5305664u,p=r4-4;ST(u32,4,p,5295845u,5295840u);r4=p;pc=t;goto out;}
L50cee5:steps+=5;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r6,5295849u);
ST(u32,4,(4294967292u+r5),0u,5295852u);
if(zf)goto L50cefa;
L50cef5:steps+=2;
r0=LD(u32,4,(8u+r5),5295861u);
ST(u32,4,(0u+r6),r0,5295864u);
L50cefa:steps+=3;
r0=(4u+r6);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50cf06;
L50cf01:steps+=2;
r1=LD(u32,4,(12u+r5),5295873u);
ST(u32,4,(0u+r0),r1,5295876u);
L50cf06:steps+=4;
r1=LD(u32,4,(16u+r5),5295878u);
r2=(8u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5295884u);r4=p;}
{u32 t=5306512u,p=r4-4;ST(u32,4,p,5295890u,5295885u);r4=p;pc=t;goto out;}
L50cf12:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5295895u);
ST(u32,4,(0u+X->fs),r1,5295898u);
{u32 x=LD(u32,4,r4,5295905u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5295906u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5295907u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5295908u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5295911u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5295912u);r4+=16;goto out;}
L50cf2b:steps+=3;
r0=LD(u32,4,(4294967276u+r5),5295915u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5295918u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5295924u,5295919u);r4=p;pc=t;goto out;}
L50cf34:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5295927u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5295929u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5295936u,5295931u);r4=p;pc=t;goto out;}
L50cf40:steps+=1;
X->fpc=5295936u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50cf50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5295952u:goto L50cf50;
case 5296002u:goto L50cf82;
case 5296039u:goto L50cfa7;
case 5296061u:goto L50cfbd;
case 5296084u:goto L50cfd4;
default:goto out_flags;}
L50cf50:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5295952u);r4=p;}
{u32 x=7829032u,p=r4-4;ST(u32,4,p,x,5295954u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5295959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5295965u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5295969u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5295976u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5295981u);
r0=LD(u32,4,(8u+r1),5295987u);
r2=58106u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50cfd4;
L50cf82:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5296002u);r4=p;}
{u32 x=8044872u,p=r4-4;ST(u32,4,p,x,5296004u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5296013u);
ST(u32,4,(32u+r4),0u,5296021u);
ST(u8,1,(16u+r4),0u,5296029u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5296039u,5296034u);r4=p;pc=t;goto out;}
L50cfa7:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5296043u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5296048u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5296061u,5296056u);r4=p;pc=t;goto out;}
L50cfbd:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5296061u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5296070u);r4=p;}
ST(u32,4,(40u+r4),7964372u,5296071u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5296084u,5296079u);r4=p;pc=t;goto out;}
L50cfd4:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5296087u);
r1=LD(u32,4,(72u+r4),5296090u);
ST(u32,4,(0u+X->fs),r1,5296094u);
{u32 x=LD(u32,4,r4,5296101u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5296105u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50d020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5296160u:goto L50d020;
case 5296184u:goto L50d038;
default:goto out_flags;}
L50d020:steps+=2;
r1=1u;
{pc=5305664u;goto out_flags;}
L50d038:steps+=1;
{pc=LD(u32,4,r4,5296184u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50d050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5296208u:goto L50d050;
default:goto out_flags;}
L50d050:steps+=2;
{u32 x=r0,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5296211u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50d060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5296224u:goto L50d060;
default:goto out_flags;}
L50d060:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5296227u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50d070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5296240u:goto L50d070;
default:goto out_flags;}
L50d070:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5296243u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50d080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5296256u:goto L50d080;
default:goto out_flags;}
L50d080:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,5296261u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50d090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5296272u:goto L50d090;
case 5296291u:goto L50d0a3;
case 5296295u:goto L50d0a7;
case 5296300u:goto L50d0ac;
case 5296308u:goto L50d0b4;
case 5296319u:goto L50d0bf;
case 5296323u:goto L50d0c3;
case 5296328u:goto L50d0c8;
case 5296334u:goto L50d0ce;
case 5296348u:goto L50d0dc;
case 5296400u:goto L50d110;
case 5296404u:goto L50d114;
case 5296410u:goto L50d11a;
case 5296415u:goto L50d11f;
case 5296421u:goto L50d125;
case 5296430u:goto L50d12e;
case 5296443u:goto L50d13b;
case 5296453u:goto L50d145;
default:goto out_flags;}
L50d090:steps+=9;
r0=LD(u32,4,(4u+r7),5296272u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5296278u);r4=p;}
r3=LD(u32,4,(24u+r4),5296279u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5296285u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5296286u);r4=p;}
r6=LD(u32,4,(0u+r0),5296287u);
if(zf)goto L50d0a7;
L50d0a3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50d0ac;
L50d0a7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5296300u,5296295u);r4=p;pc=t;goto out;}
L50d0ac:steps+=3;
r5=LD(u32,4,(36u+r4),5296300u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50d110;
L50d0b4:steps+=4;
r0=LD(u32,4,(40u+r4),5296308u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5296314u);
if(zf)goto L50d0c3;
L50d0bf:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50d0c8;
L50d0c3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5296328u,5296323u);r4=p;pc=t;goto out;}
L50d0c8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5296328u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50d110;
L50d0ce:steps+=5;
r1=LD(u32,4,(4u+r7),5296334u);
r2=LD(u32,4,(4u+r1),5296337u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5296340u);r4=p;}
r1=r7;
{u32 t=5303040u,p=r4-4;ST(u32,4,p,5296348u,5296343u);r4=p;pc=t;goto out;}
L50d0dc:steps+=17;
r0=LD(u32,4,(4u+r7),5296348u);
ST(u32,4,(4u+r0),r0,5296351u);
r0=LD(u32,4,(4u+r7),5296354u);
ST(u32,4,(8u+r7),0u,5296357u);
ST(u32,4,(0u+r0),r0,5296364u);
r0=LD(u32,4,(4u+r7),5296366u);
ST(u32,4,(8u+r0),r0,5296369u);
r0=LD(u32,4,(4u+r7),5296372u);
r1=LD(u32,4,(0u+r0),5296375u);
r0=LD(u32,4,(28u+r4),5296377u);
ST(u32,4,(4u+r0),r1,5296381u);
ST(u32,4,(0u+r0),r7,5296384u);
{u32 x=LD(u32,4,r4,5296386u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5296387u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5296388u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5296392u);r4+=24;goto out;}
L50d110:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50d11a;
L50d114:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5296404u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50d11f;
L50d11a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5296415u,5296410u);r4=p;pc=t;goto out;}
L50d11f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5296415u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50d145;
L50d125:steps+=2;
r6=(32u+r4);
{u32 t=5303600u,p=r4-4;ST(u32,4,p,5296430u,5296425u);r4=p;pc=t;goto out;}
L50d12e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5296430u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5296431u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5296436u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5296437u);r4=p;}
{u32 t=5300624u,p=r4-4;ST(u32,4,p,5296443u,5296438u);r4=p;pc=t;goto out;}
L50d13b:steps+=3;
r5=LD(u32,4,(36u+r4),5296443u);
r3=LD(u32,4,(32u+r4),5296447u);
{if(steps>=X->end){pc=5296400u;goto out_flags;}goto L50d110;}
L50d145:steps+=8;
r0=LD(u32,4,(28u+r4),5296453u);
{u32 x=LD(u32,4,r4,5296457u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5296458u);
{u32 x=LD(u32,4,r4,5296461u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5296462u);
{u32 x=LD(u32,4,r4,5296464u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5296468u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50d190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5296528u:goto L50d190;
case 5296544u:goto L50d1a0;
case 5296548u:goto L50d1a4;
case 5296560u:goto L50d1b0;
case 5296564u:goto L50d1b4;
case 5296566u:goto L50d1b6;
case 5296579u:goto L50d1c3;
case 5296583u:goto L50d1c7;
case 5296588u:goto L50d1cc;
case 5296592u:goto L50d1d0;
case 5296598u:goto L50d1d6;
case 5296601u:goto L50d1d9;
default:goto out_flags;}
L50d190:steps+=7;
r0=LD(u32,4,(4u+r0),5296528u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5296531u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5296532u);r4=p;}
r6=LD(u32,4,(4u+r0),5296533u);
{u32 x=LD(u8,1,(45u+r6),5296536u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L50d1d9;
L50d1a0:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5296544u);r4=p;}
r3=(4u+r7);
L50d1a4:steps+=4;
{u32 x=LD(u32,4,(24u+r7),5296548u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),5296552u);
r1=(12u+r6);
if(cf)goto L50d1b4;
L50d1b0:steps+=2;
r0=LD(u32,4,(0u+r3),5296560u);
goto L50d1b6;
L50d1b4:steps+=1;
r0=r3;
L50d1b6:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5296566u);r4=p;}
r2=LD(u32,4,(20u+r1),5296567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5296570u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5296571u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5296572u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5296579u,5296574u);r4=p;pc=t;goto out;}
L50d1c3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L50d1cc;
L50d1c7:steps+=2;
r6=LD(u32,4,(8u+r6),5296583u);
goto L50d1d0;
L50d1cc:steps+=2;
r5=r6;
r6=LD(u32,4,(0u+r6),5296590u);
L50d1d0:steps+=2;
{u32 x=LD(u8,1,(45u+r6),5296592u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5296548u;goto out_flags;}goto L50d1a4;}
L50d1d6:steps+=2;
r0=r5;
{u32 x=LD(u32,4,r4,5296600u);r4+=4;r3=x;}
L50d1d9:steps+=3;
{u32 x=LD(u32,4,r4,5296601u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5296602u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5296603u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50d1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5296608u:goto L50d1e0;
default:goto out_flags;}
L50d1e0:steps+=2;
r0=LD(u32,4,(4u+r0),5296608u);
{pc=LD(u32,4,r4,5296611u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50d1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5296624u:goto L50d1f0;
case 5296640u:goto L50d200;
case 5296643u:goto L50d203;
case 5296661u:goto L50d215;
case 5296672u:goto L50d220;
case 5296679u:goto L50d227;
case 5296689u:goto L50d231;
default:goto out_flags;}
L50d1f0:steps+=6;
r0=LD(u32,4,(8u+r1),5296624u);
r2=LD(u32,4,(0u+r0),5296627u);
ST(u32,4,(8u+r1),r2,5296629u);
r2=LD(u32,4,(0u+r0),5296632u);
{u32 x=LD(u8,1,(45u+r2),5296634u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50d203;
L50d200:steps+=1;
ST(u32,4,(4u+r2),r1,5296640u);
L50d203:steps+=6;
r2=LD(u32,4,(4u+r1),5296643u);
ST(u32,4,(4u+r0),r2,5296646u);
r2=LD(u32,4,(4u+r4),5296649u);
r2=LD(u32,4,(4u+r2),5296653u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5296656u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50d220;
L50d215:steps+=4;
ST(u32,4,(4u+r2),r0,5296661u);
ST(u32,4,(0u+r0),r1,5296664u);
ST(u32,4,(4u+r1),r0,5296666u);
{pc=LD(u32,4,r4,5296669u);r4+=8;goto out;}
L50d220:steps+=3;
r2=LD(u32,4,(4u+r1),5296672u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5296675u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50d231;
L50d227:steps+=4;
ST(u32,4,(0u+r2),r0,5296679u);
ST(u32,4,(0u+r0),r1,5296681u);
ST(u32,4,(4u+r1),r0,5296683u);
{pc=LD(u32,4,r4,5296686u);r4+=8;goto out;}
L50d231:steps+=4;
ST(u32,4,(8u+r2),r0,5296689u);
ST(u32,4,(0u+r0),r1,5296692u);
ST(u32,4,(4u+r1),r0,5296694u);
{pc=LD(u32,4,r4,5296697u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50d240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5296704u:goto L50d240;
default:goto out_flags;}
L50d240:steps+=3;
r0=LD(u32,4,(4u+r0),5296704u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5296710u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50d250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5296720u:goto L50d250;
case 5296736u:goto L50d260;
case 5296739u:goto L50d263;
case 5296757u:goto L50d275;
case 5296769u:goto L50d281;
case 5296777u:goto L50d289;
case 5296789u:goto L50d295;
default:goto out_flags;}
L50d250:steps+=6;
r0=LD(u32,4,(0u+r1),5296720u);
r2=LD(u32,4,(8u+r0),5296722u);
ST(u32,4,(0u+r1),r2,5296725u);
r2=LD(u32,4,(8u+r0),5296727u);
{u32 x=LD(u8,1,(45u+r2),5296730u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50d263;
L50d260:steps+=1;
ST(u32,4,(4u+r2),r1,5296736u);
L50d263:steps+=6;
r2=LD(u32,4,(4u+r1),5296739u);
ST(u32,4,(4u+r0),r2,5296742u);
r2=LD(u32,4,(4u+r4),5296745u);
r2=LD(u32,4,(4u+r2),5296749u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5296752u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50d281;
L50d275:steps+=4;
ST(u32,4,(4u+r2),r0,5296757u);
ST(u32,4,(8u+r0),r1,5296760u);
ST(u32,4,(4u+r1),r0,5296763u);
{pc=LD(u32,4,r4,5296766u);r4+=8;goto out;}
L50d281:steps+=3;
r2=LD(u32,4,(4u+r1),5296769u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5296772u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50d295;
L50d289:steps+=4;
ST(u32,4,(8u+r2),r0,5296777u);
ST(u32,4,(8u+r0),r1,5296780u);
ST(u32,4,(4u+r1),r0,5296783u);
{pc=LD(u32,4,r4,5296786u);r4+=8;goto out;}
L50d295:steps+=4;
ST(u32,4,(0u+r2),r0,5296789u);
ST(u32,4,(8u+r0),r1,5296791u);
ST(u32,4,(4u+r1),r0,5296794u);
{pc=LD(u32,4,r4,5296797u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50d2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5296800u:goto L50d2a0;
case 5296853u:goto L50d2d5;
case 5296877u:goto L50d2ed;
case 5296924u:goto L50d31c;
case 5296939u:goto L50d32b;
case 5296961u:goto L50d341;
case 5296970u:goto L50d34a;
case 5296982u:goto L50d356;
default:goto out_flags;}
L50d2a0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5296800u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5296803u);r4=p;}
{u32 x=7795153u,p=r4-4;ST(u32,4,p,x,5296805u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5296810u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5296816u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5296820u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5296821u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5296822u);r4=p;}
r0=LD(u32,4,(8474856u),5296823u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5296830u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5296834u);
ST(u32,4,(4294967280u+r5),r4,5296840u);
r1=1u;
{u32 t=5306640u,p=r4-4;ST(u32,4,p,5296853u,5296848u);r4=p;pc=t;goto out;}
L50d2d5:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,5296857u);
ST(u32,4,(4294967276u+r5),r6,5296860u);
ST(u32,4,(4294967272u+r5),r6,5296863u);
ST(u32,4,(4294967268u+r5),r6,5296866u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5296871u);
if(zf)goto L50d32b;
L50d2ed:steps+=16;
r0=LD(u32,4,(8u+r5),5296877u);
r1=LD(u32,4,(12u+r5),5296880u);
r2=LD(u32,4,(16u+r5),5296883u);
ST(u32,4,(0u+r6),r0,5296886u);
r0=LD(u32,4,(20u+r5),5296888u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5296891u);r4=p;}
ST(u32,4,(4u+r6),r1,5296893u);
r7=(12u+r6);
ST(u32,4,(8u+r6),r2,5296899u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5296902u);r4=p;}
ST(u32,4,(24u+r7),15u,5296903u);
ST(u32,4,(20u+r7),r3,5296910u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5296913u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),5296916u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5296924u,5296919u);r4=p;pc=t;goto out;}
L50d31c:steps+=5;
r1=LD(u32,4,(20u+r5),5296924u);
r2=LD(u32,4,(28u+r1),5296927u);
ST(u32,4,(28u+r7),r2,5296930u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5296933u);
ST(u8,1,(45u+r6),((r3>>0)&255u),5296936u);
L50d32b:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5296941u);
ST(u32,4,(0u+X->fs),r1,5296944u);
{u32 x=LD(u32,4,r4,5296951u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5296952u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5296953u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5296954u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5296957u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5296958u);r4+=20;goto out;}
L50d341:steps+=3;
r0=LD(u32,4,(4294967276u+r5),5296961u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5296964u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5296970u,5296965u);r4=p;pc=t;goto out;}
L50d34a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5296975u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5296976u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5296982u,5296977u);r4=p;pc=t;goto out;}
L50d356:steps+=1;
X->fpc=5296982u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50d3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5297056u:goto L50d3a0;
default:goto out_flags;}
L50d3a0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5297059u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50d3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5297072u:goto L50d3b0;
case 5297125u:goto L50d3e5;
case 5297141u:goto L50d3f5;
case 5297146u:goto L50d3fa;
case 5297153u:goto L50d401;
case 5297158u:goto L50d406;
case 5297170u:goto L50d412;
case 5297195u:goto L50d42b;
case 5297204u:goto L50d434;
case 5297216u:goto L50d440;
default:goto out_flags;}
L50d3b0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5297072u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5297075u);r4=p;}
{u32 x=7897104u,p=r4-4;ST(u32,4,p,x,5297077u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5297082u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5297088u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5297092u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5297093u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5297094u);r4=p;}
r0=LD(u32,4,(8474856u),5297095u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5297102u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5297106u);
ST(u32,4,(4294967280u+r5),r4,5297112u);
r1=1u;
{u32 t=5305808u,p=r4-4;ST(u32,4,p,5297125u,5297120u);r4=p;pc=t;goto out;}
L50d3e5:steps+=5;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r6,5297129u);
ST(u32,4,(4294967292u+r5),0u,5297132u);
if(zf)goto L50d3fa;
L50d3f5:steps+=2;
r0=LD(u32,4,(8u+r5),5297141u);
ST(u32,4,(0u+r6),r0,5297144u);
L50d3fa:steps+=3;
r0=(4u+r6);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50d406;
L50d401:steps+=2;
r1=LD(u32,4,(12u+r5),5297153u);
ST(u32,4,(0u+r0),r1,5297156u);
L50d406:steps+=4;
r2=LD(u32,4,(16u+r5),5297158u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5297161u);r4=p;}
r1=(8u+r6);
{u32 t=5306736u,p=r4-4;ST(u32,4,p,5297170u,5297165u);r4=p;pc=t;goto out;}
L50d412:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5297175u);
ST(u32,4,(0u+X->fs),r1,5297178u);
{u32 x=LD(u32,4,r4,5297185u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5297186u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5297187u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5297188u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5297191u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5297192u);r4+=16;goto out;}
L50d42b:steps+=3;
r0=LD(u32,4,(4294967276u+r5),5297195u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5297198u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5297204u,5297199u);r4=p;pc=t;goto out;}
L50d434:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5297207u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5297209u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5297216u,5297211u);r4=p;pc=t;goto out;}
L50d440:steps+=1;
X->fpc=5297216u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50d450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5297232u:goto L50d450;
case 5297282u:goto L50d482;
case 5297319u:goto L50d4a7;
case 5297341u:goto L50d4bd;
case 5297364u:goto L50d4d4;
default:goto out_flags;}
L50d450:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5297232u);r4=p;}
{u32 x=7828984u,p=r4-4;ST(u32,4,p,x,5297234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5297239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5297245u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5297249u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5297256u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5297261u);
r0=LD(u32,4,(8u+r1),5297267u);
r2=1044495u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50d4d4;
L50d482:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5297282u);r4=p;}
{u32 x=8044872u,p=r4-4;ST(u32,4,p,x,5297284u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5297293u);
ST(u32,4,(32u+r4),0u,5297301u);
ST(u8,1,(16u+r4),0u,5297309u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5297319u,5297314u);r4=p;pc=t;goto out;}
L50d4a7:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5297323u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5297328u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5297341u,5297336u);r4=p;pc=t;goto out;}
L50d4bd:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5297341u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5297350u);r4=p;}
ST(u32,4,(40u+r4),7964372u,5297351u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5297364u,5297359u);r4=p;pc=t;goto out;}
L50d4d4:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5297367u);
r1=LD(u32,4,(72u+r4),5297370u);
ST(u32,4,(0u+X->fs),r1,5297374u);
{u32 x=LD(u32,4,r4,5297381u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5297385u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50d510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5297424u:goto L50d510;
case 5297448u:goto L50d528;
case 5297490u:goto L50d552;
case 5297514u:goto L50d56a;
case 5297524u:goto L50d574;
case 5297529u:goto L50d579;
default:goto out_flags;}
L50d510:steps+=2;
r1=1u;
{pc=5305808u;goto out_flags;}
L50d528:steps+=1;
{pc=LD(u32,4,r4,5297448u);r4+=4;goto out;}
L50d552:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5297492u);
{pc=LD(u32,4,r4,5297494u);r4+=4;goto out;}
L50d56a:steps+=4;
r0=LD(u32,4,(0u+r6),5297514u);
r1=LD(u32,4,(4u+r6),5297516u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5297519u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50d579;
L50d574:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5297529u,5297524u);r4=p;pc=t;goto out;}
L50d579:steps+=3;
r0=LD(u32,4,(4u+r6),5297529u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5297535u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50d590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5297552u:goto L50d590;
case 5297557u:goto L50d595;
case 5297562u:goto L50d59a;
case 5297571u:goto L50d5a3;
case 5297576u:goto L50d5a8;
case 5297585u:goto L50d5b1;
case 5297593u:goto L50d5b9;
case 5297600u:goto L50d5c0;
case 5297610u:goto L50d5ca;
case 5297614u:goto L50d5ce;
case 5297623u:goto L50d5d7;
case 5297631u:goto L50d5df;
case 5297645u:goto L50d5ed;
case 5297682u:goto L50d612;
case 5297706u:goto L50d62a;
case 5297716u:goto L50d634;
case 5297721u:goto L50d639;
default:goto out_flags;}
L50d590:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5297552u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50d59a;
L50d595:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5297562u,5297557u);r4=p;pc=t;goto out;}
L50d59a:steps+=3;
r0=LD(u32,4,(4u+r6),5297562u);
{u32 x=LD(u8,1,(45u+r0),5297565u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50d5a8;
L50d5a3:steps+=1;
{pc=7556434u;goto out_flags;}
L50d5a8:steps+=3;
r1=LD(u32,4,(8u+r0),5297576u);
{u32 x=LD(u8,1,(45u+r1),5297579u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50d5ce;
L50d5b1:steps+=3;
r0=LD(u32,4,(0u+r1),5297585u);
{u32 x=LD(u8,1,(45u+r0),5297587u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50d5ca;
L50d5b9:steps+=1;
r4=(0u+r4);
L50d5c0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5297602u);
{u32 x=LD(u8,1,(45u+r0),5297604u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5297600u;goto out_flags;}goto L50d5c0;}
L50d5ca:steps+=2;
ST(u32,4,(4u+r6),r1,5297610u);
{pc=LD(u32,4,r4,5297613u);r4+=4;goto out;}
L50d5ce:steps+=3;
r0=LD(u32,4,(4u+r0),5297614u);
{u32 x=LD(u8,1,(45u+r0),5297617u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50d5ed;
L50d5d7:steps+=3;
r1=LD(u32,4,(4u+r6),5297623u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5297626u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50d5ed;
L50d5df:steps+=5;
ST(u32,4,(4u+r6),r0,5297631u);
r2=r0;
r0=LD(u32,4,(4u+r2),5297636u);
{u32 x=LD(u8,1,(45u+r0),5297639u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5297623u;goto out_flags;}goto L50d5d7;}
L50d5ed:steps+=2;
ST(u32,4,(4u+r6),r0,5297645u);
{pc=LD(u32,4,r4,5297648u);r4+=4;goto out;}
L50d612:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5297684u);
{pc=LD(u32,4,r4,5297686u);r4+=4;goto out;}
L50d62a:steps+=4;
r0=LD(u32,4,(0u+r6),5297706u);
r1=LD(u32,4,(4u+r6),5297708u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5297711u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50d639;
L50d634:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5297721u,5297716u);r4=p;pc=t;goto out;}
L50d639:steps+=3;
r0=LD(u32,4,(4u+r6),5297721u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5297727u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50d650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5297744u:goto L50d650;
default:goto out_flags;}
L50d650:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,5297749u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50d670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5297776u:goto L50d670;
case 5297848u:goto L50d6b8;
case 5297870u:goto L50d6ce;
case 5297893u:goto L50d6e5;
case 5297951u:goto L50d71f;
case 5297986u:goto L50d742;
case 5298010u:goto L50d75a;
case 5298026u:goto L50d76a;
case 5298031u:goto L50d76f;
default:goto out_flags;}
L50d670:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5297776u);r4=p;}
{u32 x=7828936u,p=r4-4;ST(u32,4,p,x,5297778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5297783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5297789u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5297793u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5297800u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5297805u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5297811u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,5297813u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5297822u);
ST(u32,4,(32u+r4),0u,5297830u);
ST(u8,1,(16u+r4),0u,5297838u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5297848u,5297843u);r4=p;pc=t;goto out;}
L50d6b8:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5297852u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5297857u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5297870u,5297865u);r4=p;pc=t;goto out;}
L50d6ce:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5297870u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5297879u);r4=p;}
ST(u32,4,(40u+r4),7964372u,5297880u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5297893u,5297888u);r4=p;pc=t;goto out;}
L50d6e5:steps+=1;
X->fpc=5297893u;X->fault=2;goto fault;
L50d71f:steps+=1;
{pc=5305936u;goto out_flags;}
L50d742:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5297988u);
{pc=LD(u32,4,r4,5297990u);r4+=4;goto out;}
L50d75a:steps+=6;
r0=LD(u32,4,(4u+r6),5298010u);
r0=LD(u32,4,(4u+r0),5298013u);
r1=LD(u32,4,(0u+r6),5298016u);
ST(u32,4,(4u+r6),r0,5298018u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5298021u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50d76f;
L50d76a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5298031u,5298026u);r4=p;pc=t;goto out;}
L50d76f:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5298033u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50d780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5298048u:goto L50d780;
case 5298082u:goto L50d7a2;
case 5298106u:goto L50d7ba;
case 5298122u:goto L50d7ca;
case 5298127u:goto L50d7cf;
default:goto out_flags;}
L50d780:steps+=2;
r0=LD(u32,4,(4u+r0),5298048u);
{pc=LD(u32,4,r4,5298051u);r4+=4;goto out;}
L50d7a2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5298084u);
{pc=LD(u32,4,r4,5298086u);r4+=4;goto out;}
L50d7ba:steps+=6;
r0=LD(u32,4,(4u+r6),5298106u);
r0=LD(u32,4,(4u+r0),5298109u);
r1=LD(u32,4,(0u+r6),5298112u);
ST(u32,4,(4u+r6),r0,5298114u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5298117u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50d7cf;
L50d7ca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5298127u,5298122u);r4=p;pc=t;goto out;}
L50d7cf:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5298129u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50d7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5298144u:goto L50d7e0;
default:goto out_flags;}
L50d7e0:steps+=2;
r0=LD(u32,4,(4u+r0),5298144u);
{pc=LD(u32,4,r4,5298147u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50d7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5298160u:goto L50d7f0;
case 5298170u:goto L50d7fa;
case 5298174u:goto L50d7fe;
case 5298180u:goto L50d804;
case 5298187u:goto L50d80b;
case 5298193u:goto L50d811;
case 5298200u:goto L50d818;
case 5298222u:goto L50d82e;
default:goto out_flags;}
L50d7f0:steps+=2;
r1=1u;
{u32 t=5306832u,p=r4-4;ST(u32,4,p,5298170u,5298165u);r4=p;pc=t;goto out;}
L50d7fa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50d804;
L50d7fe:steps+=2;
r1=LD(u32,4,(4u+r4),5298174u);
ST(u32,4,(0u+r0),r1,5298178u);
L50d804:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50d811;
L50d80b:steps+=2;
r2=LD(u32,4,(8u+r4),5298187u);
ST(u32,4,(0u+r1),r2,5298191u);
L50d811:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50d82e;
L50d818:steps+=8;
r2=LD(u32,4,(0u+r6),5298200u);
ST(u32,4,(0u+r1),r2,5298202u);
r2=LD(u32,4,(4u+r6),5298204u);
ST(u32,4,(4u+r1),r2,5298207u);
r2=LD(u32,4,(8u+r6),5298210u);
ST(u32,4,(8u+r1),r2,5298213u);
r2=LD(u32,4,(12u+r6),5298216u);
ST(u32,4,(12u+r1),r2,5298219u);
L50d82e:steps+=1;
{pc=LD(u32,4,r4,5298222u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50d840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5298240u:goto L50d840;
case 5298290u:goto L50d872;
case 5298327u:goto L50d897;
case 5298349u:goto L50d8ad;
case 5298372u:goto L50d8c4;
case 5298420u:goto L50d8f4;
case 5298425u:goto L50d8f9;
default:goto out_flags;}
L50d840:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5298240u);r4=p;}
{u32 x=7828888u,p=r4-4;ST(u32,4,p,x,5298242u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5298247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5298253u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5298257u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5298264u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5298269u);
r0=LD(u32,4,(8u+r1),5298275u);
r2=268435455u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50d8c4;
L50d872:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5298290u);r4=p;}
{u32 x=8044872u,p=r4-4;ST(u32,4,p,x,5298292u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5298301u);
ST(u32,4,(32u+r4),0u,5298309u);
ST(u8,1,(16u+r4),0u,5298317u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5298327u,5298322u);r4=p;pc=t;goto out;}
L50d897:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5298331u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5298336u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5298349u,5298344u);r4=p;pc=t;goto out;}
L50d8ad:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5298349u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5298358u);r4=p;}
ST(u32,4,(40u+r4),7964372u,5298359u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5298372u,5298367u);r4=p;pc=t;goto out;}
L50d8c4:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5298375u);
r1=LD(u32,4,(72u+r4),5298378u);
ST(u32,4,(0u+X->fs),r1,5298382u);
{u32 x=LD(u32,4,r4,5298389u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5298393u);r4+=4;goto out;}
L50d8f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5298425u,5298420u);r4=p;pc=t;goto out;}
L50d8f9:steps+=4;
ST(u32,4,(0u+r7),r6,5298425u);
ST(u32,4,(4u+r7),r3,5298427u);
r0=r7;
{pc=LD(u32,4,r4,5298432u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50d910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5298448u:goto L50d910;
case 5298464u:goto L50d920;
case 5298469u:goto L50d925;
case 5298480u:goto L50d930;
case 5298485u:goto L50d935;
case 5298490u:goto L50d93a;
case 5298522u:goto L50d95a;
case 5298535u:goto L50d967;
case 5298540u:goto L50d96c;
case 5298545u:goto L50d971;
case 5298570u:goto L50d98a;
case 5298580u:goto L50d994;
case 5298585u:goto L50d999;
case 5298589u:goto L50d99d;
case 5298602u:goto L50d9aa;
case 5298607u:goto L50d9af;
default:goto out_flags;}
L50d910:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5298448u);r4=p;}
r5=LD(u32,4,(8u+r4),5298449u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5298453u);r4=p;}
r6=LD(u32,4,(0u+r0),5298454u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5298458u);r4=p;}
r7=LD(u32,4,(4u+r0),5298459u);
if(!zf)goto L50d925;
L50d920:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5298469u,5298464u);r4=p;pc=t;goto out;}
L50d925:steps+=4;
r0=(0u+r3+(r3<<1));
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),5298475u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50d935;
L50d930:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5298480u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50d93a;
L50d935:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5298490u,5298485u);r4=p;pc=t;goto out;}
L50d93a:steps+=7;
ST(u32,4,(4u+r5),r7,5298490u);
{u32 x=LD(u32,4,r4,5298493u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,5298494u);
{u32 x=LD(u32,4,r4,5298497u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5298500u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5298501u);r4+=8;goto out;}
L50d95a:steps+=5;
r0=LD(u32,4,(4u+r6),5298522u);
r1=LD(u32,4,(0u+r6),5298525u);
{u32 x=r0,y=(4294967284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5298530u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50d96c;
L50d967:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5298535u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50d971;
L50d96c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5298545u,5298540u);r4=p;pc=t;goto out;}
L50d971:steps+=3;
{u32 x=LD(u32,4,(4u+r6),5298545u),y=(4294967284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5298545u);}
r0=r6;
{pc=LD(u32,4,r4,5298551u);r4+=4;goto out;}
L50d98a:steps+=4;
r0=LD(u32,4,(0u+r6),5298570u);
r1=LD(u32,4,(4u+r6),5298572u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5298575u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50d99d;
L50d994:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5298585u,5298580u);r4=p;pc=t;goto out;}
L50d999:steps+=2;
r0=LD(u32,4,(4u+r6),5298585u);
{pc=LD(u32,4,r4,5298588u);r4+=4;goto out;}
L50d99d:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,5298591u);r4+=4;goto out;}
L50d9aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5298607u,5298602u);r4=p;pc=t;goto out;}
L50d9af:steps+=6;
r0=LD(u32,4,(4u+r7),5298607u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5298612u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5298620u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50d9c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5298624u:goto L50d9c0;
case 5298674u:goto L50d9f2;
case 5298707u:goto L50da13;
case 5298717u:goto L50da1d;
case 5298722u:goto L50da22;
case 5298746u:goto L50da3a;
case 5298756u:goto L50da44;
case 5298761u:goto L50da49;
case 5298778u:goto L50da5a;
case 5298794u:goto L50da6a;
case 5298799u:goto L50da6f;
default:goto out_flags;}
L50d9c0:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5298624u);r4=p;}
r6=LD(u32,4,(0u+r2),5298625u);
ST(u32,4,(0u+r0),r6,5298627u);
r2=LD(u32,4,(4u+r2),5298629u);
ST(u32,4,(4u+r0),r2,5298632u);
r2=LD(u32,4,(0u+r1),5298635u);
ST(u32,4,(8u+r0),r2,5298637u);
r1=LD(u32,4,(4u+r1),5298640u);
ST(u32,4,(12u+r0),r1,5298643u);
{u32 x=LD(u32,4,r4,5298646u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5298647u);r4+=4;goto out;}
L50d9f2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5298676u);
{pc=LD(u32,4,r4,5298678u);r4+=4;goto out;}
L50da13:steps+=4;
r2=LD(u32,4,(0u+r6),5298707u);
r0=LD(u32,4,(4u+r6),5298709u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5298712u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50da22;
L50da1d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5298722u,5298717u);r4=p;pc=t;goto out;}
L50da22:steps+=5;
r1=LD(u32,4,(4u+r6),5298722u);
r2=LD(u32,4,(0u+r1),5298725u);
ST(u32,4,(4u+r6),r2,5298727u);
r0=r7;
{pc=LD(u32,4,r4,5298732u);r4+=4;goto out;}
L50da3a:steps+=4;
r0=LD(u32,4,(0u+r6),5298746u);
r1=LD(u32,4,(4u+r6),5298748u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5298751u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50da49;
L50da44:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5298761u,5298756u);r4=p;pc=t;goto out;}
L50da49:steps+=3;
r0=LD(u32,4,(4u+r6),5298761u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5298767u);r4+=4;goto out;}
L50da5a:steps+=6;
r0=LD(u32,4,(4u+r6),5298778u);
r0=LD(u32,4,(4u+r0),5298781u);
r1=LD(u32,4,(0u+r6),5298784u);
ST(u32,4,(4u+r6),r0,5298786u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5298789u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50da6f;
L50da6a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5298799u,5298794u);r4=p;pc=t;goto out;}
L50da6f:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5298801u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50da80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5298816u:goto L50da80;
case 5298850u:goto L50daa2;
case 5298883u:goto L50dac3;
case 5298893u:goto L50dacd;
case 5298898u:goto L50dad2;
case 5298922u:goto L50daea;
case 5298932u:goto L50daf4;
case 5298937u:goto L50daf9;
case 5298954u:goto L50db0a;
case 5298970u:goto L50db1a;
case 5298975u:goto L50db1f;
default:goto out_flags;}
L50da80:steps+=2;
r0=LD(u32,4,(4u+r0),5298816u);
{pc=LD(u32,4,r4,5298819u);r4+=4;goto out;}
L50daa2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5298852u);
{pc=LD(u32,4,r4,5298854u);r4+=4;goto out;}
L50dac3:steps+=4;
r2=LD(u32,4,(0u+r6),5298883u);
r0=LD(u32,4,(4u+r6),5298885u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5298888u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50dad2;
L50dacd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5298898u,5298893u);r4=p;pc=t;goto out;}
L50dad2:steps+=5;
r1=LD(u32,4,(4u+r6),5298898u);
r2=LD(u32,4,(0u+r1),5298901u);
ST(u32,4,(4u+r6),r2,5298903u);
r0=r7;
{pc=LD(u32,4,r4,5298908u);r4+=4;goto out;}
L50daea:steps+=4;
r0=LD(u32,4,(0u+r6),5298922u);
r1=LD(u32,4,(4u+r6),5298924u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5298927u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50daf9;
L50daf4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5298937u,5298932u);r4=p;pc=t;goto out;}
L50daf9:steps+=3;
r0=LD(u32,4,(4u+r6),5298937u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5298943u);r4+=4;goto out;}
L50db0a:steps+=6;
r0=LD(u32,4,(4u+r6),5298954u);
r0=LD(u32,4,(4u+r0),5298957u);
r1=LD(u32,4,(0u+r6),5298960u);
ST(u32,4,(4u+r6),r0,5298962u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5298965u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50db1f;
L50db1a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5298975u,5298970u);r4=p;pc=t;goto out;}
L50db1f:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5298977u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50db30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5298992u:goto L50db30;
case 5299028u:goto L50db54;
case 5299033u:goto L50db59;
case 5299072u:goto L50db80;
case 5299084u:goto L50db8c;
case 5299089u:goto L50db91;
case 5299094u:goto L50db96;
case 5299130u:goto L50dbba;
case 5299135u:goto L50dbbf;
case 5299170u:goto L50dbe2;
default:goto out_flags;}
L50db30:steps+=2;
r0=LD(u32,4,(4u+r0),5298992u);
{pc=LD(u32,4,r4,5298995u);r4+=4;goto out;}
L50db54:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5299033u,5299028u);r4=p;pc=t;goto out;}
L50db59:steps+=4;
ST(u32,4,(0u+r7),r6,5299033u);
ST(u32,4,(4u+r7),r3,5299035u);
r0=r7;
{pc=LD(u32,4,r4,5299040u);r4+=4;goto out;}
L50db80:steps+=4;
r0=LD(u32,4,(12u+r4),5299072u);
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),5299079u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50db91;
L50db8c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5299084u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50db96;
L50db91:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5299094u,5299089u);r4=p;pc=t;goto out;}
L50db96:steps+=6;
ST(u32,4,(4u+r3),r7,5299094u);
{u32 x=LD(u32,4,r4,5299097u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,5299098u);
r0=r3;
{u32 x=LD(u32,4,r4,5299102u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5299103u);r4+=8;goto out;}
L50dbba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5299135u,5299130u);r4=p;pc=t;goto out;}
L50dbbf:steps+=4;
r0=LD(u32,4,(4u+r7),5299135u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5299138u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5299144u);r4+=4;goto out;}
L50dbe2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5299172u);
{pc=LD(u32,4,r4,5299174u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50dbf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5299184u:goto L50dbf0;
default:goto out_flags;}
L50dbf0:steps+=2;
r0=LD(u32,4,(4u+r0),5299184u);
{pc=LD(u32,4,r4,5299187u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50dc00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5299200u:goto L50dc00;
default:goto out_flags;}
L50dc00:steps+=2;
ST(u32,4,(0u+r0),0u,5299200u);
{pc=LD(u32,4,r4,5299206u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50dc10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5299216u:goto L50dc10;
default:goto out_flags;}
L50dc10:steps+=2;
ST(u32,4,(0u+r0),0u,5299216u);
{pc=LD(u32,4,r4,5299222u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50dc20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5299232u:goto L50dc20;
default:goto out_flags;}
L50dc20:steps+=2;
ST(u32,4,(0u+r0),0u,5299232u);
{pc=LD(u32,4,r4,5299238u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50dc30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5299248u:goto L50dc30;
default:goto out_flags;}
L50dc30:steps+=2;
ST(u32,4,(0u+r0),0u,5299248u);
{pc=LD(u32,4,r4,5299254u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50dc40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5299264u:goto L50dc40;
default:goto out_flags;}
L50dc40:steps+=2;
ST(u32,4,(0u+r0),0u,5299264u);
{pc=LD(u32,4,r4,5299270u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50dc80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5299328u:goto L50dc80;
case 5299338u:goto L50dc8a;
case 5299342u:goto L50dc8e;
case 5299348u:goto L50dc94;
case 5299355u:goto L50dc9b;
case 5299361u:goto L50dca1;
case 5299368u:goto L50dca8;
case 5299374u:goto L50dcae;
default:goto out_flags;}
L50dc80:steps+=2;
r1=1u;
{u32 t=5306032u,p=r4-4;ST(u32,4,p,5299338u,5299333u);r4=p;pc=t;goto out;}
L50dc8a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50dc94;
L50dc8e:steps+=1;
ST(u32,4,(0u+r0),0u,5299342u);
L50dc94:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50dca1;
L50dc9b:steps+=1;
ST(u32,4,(0u+r1),0u,5299355u);
L50dca1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50dcae;
L50dca8:steps+=1;
ST(u32,4,(0u+r1),0u,5299368u);
L50dcae:steps+=3;
ST(u8,1,(16u+r0),1u,5299374u);
ST(u8,1,(17u+r0),0u,5299378u);
{pc=LD(u32,4,r4,5299382u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50dcd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5299408u:goto L50dcd0;
case 5299432u:goto L50dce8;
default:goto out_flags;}
L50dcd0:steps+=2;
r1=1u;
{pc=5306032u;goto out_flags;}
L50dce8:steps+=9;
r1=LD(u32,4,(12u+r1),5299432u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5299442u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5299442u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5299453u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50dd00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5299456u:goto L50dd00;
case 5299478u:goto L50dd16;
default:goto out_flags;}
L50dd00:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5299456u);r4=p;}
ST(u8,1,(0u+r4),0u,5299457u);
r0=LD(u32,4,(0u+r4),5299461u);
r1=LD(u32,4,(0u+r4),5299464u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5299467u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5299468u);r4=p;}
r1=r6;
r0=r7;
{u32 t=5309344u,p=r4-4;ST(u32,4,p,5299478u,5299473u);r4=p;pc=t;goto out;}
L50dd16:steps+=4;
r2=(0u+r6+(r6<<1));
r0=(0u+r7+(r2<<2));
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5299487u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50dd20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5299488u:goto L50dd20;
case 5299520u:goto L50dd40;
case 5299525u:goto L50dd45;
case 5299530u:goto L50dd4a;
case 5299534u:goto L50dd4e;
case 5299540u:goto L50dd54;
default:goto out_flags;}
L50dd20:steps+=2;
r0=357913941u;
{pc=LD(u32,4,r4,5299493u);r4+=4;goto out;}
L50dd40:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5299520u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50dd4a;
L50dd45:steps+=2;
r1=LD(u32,4,(8u+r1),5299525u);
goto L50dd4e;
L50dd4a:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),5299532u);
L50dd4e:steps+=2;
{u32 x=LD(u8,1,(17u+r1),5299534u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5299520u;goto out_flags;}goto L50dd40;}
L50dd54:steps+=1;
{pc=LD(u32,4,r4,5299540u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50dd60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5299552u:goto L50dd60;
case 5299561u:goto L50dd69;
case 5299568u:goto L50dd70;
case 5299579u:goto L50dd7b;
default:goto out_flags;}
L50dd60:steps+=3;
r1=LD(u32,4,(8u+r0),5299552u);
{u32 x=LD(u8,1,(17u+r1),5299555u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50dd7b;
L50dd69:steps+=1;
r4=(0u+r4);
L50dd70:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5299570u);
{u32 x=LD(u8,1,(17u+r1),5299573u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5299568u;goto out_flags;}goto L50dd70;}
L50dd7b:steps+=1;
{pc=LD(u32,4,r4,5299579u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50dd80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5299584u:goto L50dd80;
case 5299592u:goto L50dd88;
case 5299602u:goto L50dd92;
case 5299632u:goto L50ddb0;
case 5299637u:goto L50ddb5;
case 5299643u:goto L50ddbb;
case 5299646u:goto L50ddbe;
case 5299652u:goto L50ddc4;
default:goto out_flags;}
L50dd80:steps+=3;
r1=LD(u32,4,(0u+r0),5299584u);
{u32 x=LD(u8,1,(17u+r1),5299586u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50dd92;
L50dd88:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5299594u);
{u32 x=LD(u8,1,(17u+r1),5299596u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5299592u;goto out_flags;}goto L50dd88;}
L50dd92:steps+=1;
{pc=LD(u32,4,r4,5299602u);r4+=4;goto out;}
L50ddb0:steps+=2;
{u32 x=r2,y=(LD(u32,4,(12u+r1),5299632u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50ddbb;
L50ddb5:steps+=3;
r0=r1;
r1=LD(u32,4,(0u+r1),5299639u);
goto L50ddbe;
L50ddbb:steps+=1;
r1=LD(u32,4,(8u+r1),5299643u);
L50ddbe:steps+=2;
{u32 x=LD(u8,1,(17u+r1),5299646u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5299632u;goto out_flags;}goto L50ddb0;}
L50ddc4:steps+=1;
{pc=LD(u32,4,r4,5299652u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50ddd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5299664u:goto L50ddd0;
case 5299674u:goto L50ddda;
case 5299678u:goto L50ddde;
case 5299684u:goto L50dde4;
case 5299691u:goto L50ddeb;
case 5299697u:goto L50ddf1;
case 5299704u:goto L50ddf8;
case 5299710u:goto L50ddfe;
default:goto out_flags;}
L50ddd0:steps+=2;
r1=1u;
{u32 t=5306160u,p=r4-4;ST(u32,4,p,5299674u,5299669u);r4=p;pc=t;goto out;}
L50ddda:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50dde4;
L50ddde:steps+=1;
ST(u32,4,(0u+r0),0u,5299678u);
L50dde4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50ddf1;
L50ddeb:steps+=1;
ST(u32,4,(0u+r1),0u,5299691u);
L50ddf1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50ddfe;
L50ddf8:steps+=1;
ST(u32,4,(0u+r1),0u,5299704u);
L50ddfe:steps+=3;
ST(u8,1,(16u+r0),1u,5299710u);
ST(u8,1,(17u+r0),0u,5299714u);
{pc=LD(u32,4,r4,5299718u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50de20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5299744u:goto L50de20;
default:goto out_flags;}
L50de20:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,5299749u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50de30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5299760u:goto L50de30;
default:goto out_flags;}
L50de30:steps+=2;
r1=1u;
{pc=5306160u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50de40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5299776u:goto L50de40;
default:goto out_flags;}
L50de40:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5299779u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50de50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5299792u:goto L50de50;
case 5299842u:goto L50de82;
default:goto out_flags;}
L50de50:steps+=2;
r0=119304647u;
{pc=LD(u32,4,r4,5299797u);r4+=4;goto out;}
L50de82:steps+=2;
{u32 x=LD(u32,4,r4,5299842u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5299843u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50de90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5299856u:goto L50de90;
default:goto out_flags;}
L50de90:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5299859u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50dea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5299872u:goto L50dea0;
case 5299913u:goto L50dec9;
default:goto out_flags;}
L50dea0:steps+=2;
r0=56512727u;
{pc=LD(u32,4,r4,5299877u);r4+=4;goto out;}
L50dec9:steps+=1;
{pc=LD(u32,4,r4,5299913u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50def0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5299952u:goto L50def0;
case 5299957u:goto L50def5;
case 5299962u:goto L50defa;
case 5299971u:goto L50df03;
case 5299983u:goto L50df0f;
case 5299988u:goto L50df14;
case 5299996u:goto L50df1c;
case 5300005u:goto L50df25;
case 5300016u:goto L50df30;
case 5300020u:goto L50df34;
case 5300029u:goto L50df3d;
case 5300032u:goto L50df40;
case 5300039u:goto L50df47;
case 5300053u:goto L50df55;
case 5300062u:goto L50df5e;
case 5300067u:goto L50df63;
case 5300070u:goto L50df66;
default:goto out_flags;}
L50def0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5299952u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50defa;
L50def5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5299962u,5299957u);r4=p;pc=t;goto out;}
L50defa:steps+=3;
r0=LD(u32,4,(4u+r6),5299962u);
{u32 x=LD(u8,1,(17u+r0),5299965u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50df14;
L50df03:steps+=4;
r0=LD(u32,4,(8u+r0),5299971u);
ST(u32,4,(4u+r6),r0,5299974u);
{u32 x=LD(u8,1,(17u+r0),5299977u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50df66;
L50df0f:steps+=1;
{pc=7556434u;goto out_flags;}
L50df14:steps+=3;
r1=LD(u32,4,(0u+r0),5299988u);
{u32 x=LD(u8,1,(17u+r1),5299990u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50df34;
L50df1c:steps+=3;
r0=LD(u32,4,(8u+r1),5299996u);
{u32 x=LD(u8,1,(17u+r0),5299999u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50df30;
L50df25:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5300007u);
{u32 x=LD(u8,1,(17u+r0),5300010u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5300005u;goto out_flags;}goto L50df25;}
L50df30:steps+=2;
ST(u32,4,(4u+r6),r1,5300016u);
{pc=LD(u32,4,r4,5300019u);r4+=4;goto out;}
L50df34:steps+=3;
r0=LD(u32,4,(4u+r0),5300020u);
{u32 x=LD(u8,1,(17u+r0),5300023u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50df55;
L50df3d:steps+=1;
r1=(0u+r1);
L50df40:steps+=3;
r1=LD(u32,4,(4u+r6),5300032u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5300035u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50df55;
L50df47:steps+=5;
ST(u32,4,(4u+r6),r0,5300039u);
r2=r0;
r0=LD(u32,4,(4u+r2),5300044u);
{u32 x=LD(u8,1,(17u+r0),5300047u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5300032u;goto out_flags;}goto L50df40;}
L50df55:steps+=3;
r1=LD(u32,4,(4u+r6),5300053u);
{u32 x=LD(u8,1,(17u+r1),5300056u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50df63;
L50df5e:steps+=1;
{pc=7556434u;goto out_flags;}
L50df63:steps+=1;
ST(u32,4,(4u+r6),r0,5300067u);
L50df66:steps+=1;
{pc=LD(u32,4,r4,5300070u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50df70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5300080u:goto L50df70;
case 5300085u:goto L50df75;
case 5300090u:goto L50df7a;
case 5300099u:goto L50df83;
case 5300104u:goto L50df88;
case 5300113u:goto L50df91;
case 5300121u:goto L50df99;
case 5300128u:goto L50dfa0;
case 5300138u:goto L50dfaa;
case 5300142u:goto L50dfae;
case 5300151u:goto L50dfb7;
case 5300159u:goto L50dfbf;
case 5300173u:goto L50dfcd;
default:goto out_flags;}
L50df70:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5300080u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50df7a;
L50df75:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5300090u,5300085u);r4=p;pc=t;goto out;}
L50df7a:steps+=3;
r0=LD(u32,4,(4u+r6),5300090u);
{u32 x=LD(u8,1,(17u+r0),5300093u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50df88;
L50df83:steps+=1;
{pc=7556434u;goto out_flags;}
L50df88:steps+=3;
r1=LD(u32,4,(8u+r0),5300104u);
{u32 x=LD(u8,1,(17u+r1),5300107u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50dfae;
L50df91:steps+=3;
r0=LD(u32,4,(0u+r1),5300113u);
{u32 x=LD(u8,1,(17u+r0),5300115u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50dfaa;
L50df99:steps+=1;
r4=(0u+r4);
L50dfa0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5300130u);
{u32 x=LD(u8,1,(17u+r0),5300132u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5300128u;goto out_flags;}goto L50dfa0;}
L50dfaa:steps+=2;
ST(u32,4,(4u+r6),r1,5300138u);
{pc=LD(u32,4,r4,5300141u);r4+=4;goto out;}
L50dfae:steps+=3;
r0=LD(u32,4,(4u+r0),5300142u);
{u32 x=LD(u8,1,(17u+r0),5300145u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50dfcd;
L50dfb7:steps+=3;
r1=LD(u32,4,(4u+r6),5300151u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5300154u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50dfcd;
L50dfbf:steps+=5;
ST(u32,4,(4u+r6),r0,5300159u);
r2=r0;
r0=LD(u32,4,(4u+r2),5300164u);
{u32 x=LD(u8,1,(17u+r0),5300167u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5300151u;goto out_flags;}goto L50dfb7;}
L50dfcd:steps+=2;
ST(u32,4,(4u+r6),r0,5300173u);
{pc=LD(u32,4,r4,5300176u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50dfe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5300192u:goto L50dfe0;
case 5300197u:goto L50dfe5;
case 5300202u:goto L50dfea;
case 5300211u:goto L50dff3;
case 5300223u:goto L50dfff;
case 5300228u:goto L50e004;
case 5300236u:goto L50e00c;
case 5300245u:goto L50e015;
case 5300256u:goto L50e020;
case 5300260u:goto L50e024;
case 5300269u:goto L50e02d;
case 5300272u:goto L50e030;
case 5300279u:goto L50e037;
case 5300293u:goto L50e045;
case 5300302u:goto L50e04e;
case 5300307u:goto L50e053;
case 5300310u:goto L50e056;
default:goto out_flags;}
L50dfe0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5300192u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50dfea;
L50dfe5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5300202u,5300197u);r4=p;pc=t;goto out;}
L50dfea:steps+=3;
r0=LD(u32,4,(4u+r6),5300202u);
{u32 x=LD(u8,1,(17u+r0),5300205u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e004;
L50dff3:steps+=4;
r0=LD(u32,4,(8u+r0),5300211u);
ST(u32,4,(4u+r6),r0,5300214u);
{u32 x=LD(u8,1,(17u+r0),5300217u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e056;
L50dfff:steps+=1;
{pc=7556434u;goto out_flags;}
L50e004:steps+=3;
r1=LD(u32,4,(0u+r0),5300228u);
{u32 x=LD(u8,1,(17u+r1),5300230u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e024;
L50e00c:steps+=3;
r0=LD(u32,4,(8u+r1),5300236u);
{u32 x=LD(u8,1,(17u+r0),5300239u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e020;
L50e015:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5300247u);
{u32 x=LD(u8,1,(17u+r0),5300250u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5300245u;goto out_flags;}goto L50e015;}
L50e020:steps+=2;
ST(u32,4,(4u+r6),r1,5300256u);
{pc=LD(u32,4,r4,5300259u);r4+=4;goto out;}
L50e024:steps+=3;
r0=LD(u32,4,(4u+r0),5300260u);
{u32 x=LD(u8,1,(17u+r0),5300263u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e045;
L50e02d:steps+=1;
r1=(0u+r1);
L50e030:steps+=3;
r1=LD(u32,4,(4u+r6),5300272u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5300275u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e045;
L50e037:steps+=5;
ST(u32,4,(4u+r6),r0,5300279u);
r2=r0;
r0=LD(u32,4,(4u+r2),5300284u);
{u32 x=LD(u8,1,(17u+r0),5300287u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5300272u;goto out_flags;}goto L50e030;}
L50e045:steps+=3;
r1=LD(u32,4,(4u+r6),5300293u);
{u32 x=LD(u8,1,(17u+r1),5300296u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e053;
L50e04e:steps+=1;
{pc=7556434u;goto out_flags;}
L50e053:steps+=1;
ST(u32,4,(4u+r6),r0,5300307u);
L50e056:steps+=1;
{pc=LD(u32,4,r4,5300310u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50e060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5300320u:goto L50e060;
default:goto out_flags;}
L50e060:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,5300325u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50e080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5300352u:goto L50e080;
case 5300430u:goto L50e0ce;
case 5300452u:goto L50e0e4;
case 5300475u:goto L50e0fb;
case 5300511u:goto L50e11f;
default:goto out_flags;}
L50e080:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5300352u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5300358u);r4=p;}
{u32 x=7828840u,p=r4-4;ST(u32,4,p,x,5300360u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5300365u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5300371u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5300375u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5300382u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5300387u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5300393u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,5300395u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,5300404u);
ST(u32,4,(36u+r4),0u,5300412u);
ST(u8,1,(20u+r4),0u,5300420u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5300430u,5300425u);r4=p;pc=t;goto out;}
L50e0ce:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5300434u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,5300439u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5300452u,5300447u);r4=p;pc=t;goto out;}
L50e0e4:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5300452u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5300461u);r4=p;}
ST(u32,4,(44u+r4),7964372u,5300462u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5300475u,5300470u);r4=p;pc=t;goto out;}
L50e0fb:steps+=1;
X->fpc=5300475u;X->fault=2;goto fault;
L50e11f:steps+=1;
{pc=5306336u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50e130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5300528u:goto L50e130;
default:goto out_flags;}
L50e130:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,5300533u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50e140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5300544u:goto L50e140;
default:goto out_flags;}
L50e140:steps+=2;
r1=1u;
{pc=5306416u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50e150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5300560u:goto L50e150;
default:goto out_flags;}
L50e150:steps+=2;
r0=58106u;
{pc=LD(u32,4,r4,5300565u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f50e190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5300624u:goto L50e190;
case 5300673u:goto L50e1c1;
case 5300708u:goto L50e1e4;
case 5300726u:goto L50e1f6;
case 5300749u:goto L50e20d;
case 5300760u:goto L50e218;
case 5300769u:goto L50e221;
case 5300774u:goto L50e226;
case 5300783u:goto L50e22f;
case 5300787u:goto L50e233;
case 5300798u:goto L50e23e;
case 5300807u:goto L50e247;
case 5300810u:goto L50e24a;
case 5300822u:goto L50e256;
case 5300827u:goto L50e25b;
case 5300831u:goto L50e25f;
case 5300835u:goto L50e263;
case 5300838u:goto L50e266;
case 5300845u:goto L50e26d;
case 5300851u:goto L50e273;
case 5300855u:goto L50e277;
case 5300862u:goto L50e27e;
case 5300866u:goto L50e282;
case 5300868u:goto L50e284;
case 5300876u:goto L50e28c;
case 5300882u:goto L50e292;
case 5300889u:goto L50e299;
case 5300896u:goto L50e2a0;
case 5300905u:goto L50e2a9;
case 5300918u:goto L50e2b6;
case 5300922u:goto L50e2ba;
case 5300931u:goto L50e2c3;
case 5300934u:goto L50e2c6;
case 5300948u:goto L50e2d4;
case 5300960u:goto L50e2e0;
case 5300965u:goto L50e2e5;
case 5300972u:goto L50e2ec;
case 5300976u:goto L50e2f0;
case 5300979u:goto L50e2f3;
case 5301001u:goto L50e309;
case 5301012u:goto L50e314;
case 5301024u:goto L50e320;
case 5301033u:goto L50e329;
case 5301039u:goto L50e32f;
case 5301048u:goto L50e338;
case 5301063u:goto L50e347;
case 5301070u:goto L50e34e;
case 5301076u:goto L50e354;
case 5301083u:goto L50e35b;
case 5301091u:goto L50e363;
case 5301099u:goto L50e36b;
case 5301114u:goto L50e37a;
case 5301121u:goto L50e381;
case 5301144u:goto L50e398;
case 5301146u:goto L50e39a;
case 5301152u:goto L50e3a0;
case 5301167u:goto L50e3af;
case 5301173u:goto L50e3b5;
case 5301179u:goto L50e3bb;
case 5301187u:goto L50e3c3;
case 5301194u:goto L50e3ca;
case 5301198u:goto L50e3ce;
case 5301215u:goto L50e3df;
case 5301217u:goto L50e3e1;
case 5301224u:goto L50e3e8;
case 5301240u:goto L50e3f8;
case 5301246u:goto L50e3fe;
case 5301268u:goto L50e414;
case 5301271u:goto L50e417;
case 5301277u:goto L50e41d;
case 5301286u:goto L50e426;
case 5301289u:goto L50e429;
case 5301313u:goto L50e441;
case 5301327u:goto L50e44f;
case 5301333u:goto L50e455;
default:goto out_flags;}
L50e190:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5300624u);r4=p;}
{u32 x=7828792u,p=r4-4;ST(u32,4,p,x,5300626u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5300631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5300637u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5300641u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5300642u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5300643u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5300644u);r4=p;}
r0=LD(u32,4,(8474856u),5300645u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5300652u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5300657u);
r0=LD(u32,4,(116u+r4),5300663u);
{u32 x=LD(u8,1,(45u+r0),5300667u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e20d;
L50e1c1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5300673u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5300677u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5300686u);
ST(u32,4,(48u+r4),r6,5300694u);
ST(u8,1,(32u+r4),0u,5300698u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5300708u,5300703u);r4=p;pc=t;goto out;}
L50e1e4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5300712u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5300717u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5300726u,5300721u);r4=p;pc=t;goto out;}
L50e1f6:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5300726u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5300735u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5300736u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5300749u,5300744u);r4=p;pc=t;goto out;}
L50e20d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5303600u,p=r4-4;ST(u32,4,p,5300760u,5300755u);r4=p;pc=t;goto out;}
L50e218:steps+=3;
r0=LD(u32,4,(0u+r5),5300760u);
{u32 x=LD(u8,1,(45u+r0),5300763u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e226;
L50e221:steps+=2;
r7=LD(u32,4,(8u+r5),5300769u);
goto L50e23e;
L50e226:steps+=3;
r2=LD(u32,4,(8u+r5),5300774u);
{u32 x=LD(u8,1,(45u+r2),5300777u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e233;
L50e22f:steps+=2;
r7=r0;
goto L50e23e;
L50e233:steps+=4;
r1=LD(u32,4,(116u+r4),5300787u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5300793u);
if(!zf)goto L50e2a9;
L50e23e:steps+=3;
{u32 x=LD(u8,1,(45u+r7),5300798u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5300802u);
if(!zf)goto L50e24a;
L50e247:steps+=1;
ST(u32,4,(4u+r7),r6,5300807u);
L50e24a:steps+=4;
r2=LD(u32,4,(104u+r4),5300810u);
r0=LD(u32,4,(4u+r2),5300814u);
{u32 x=LD(u32,4,(4u+r0),5300817u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e25b;
L50e256:steps+=2;
ST(u32,4,(4u+r0),r7,5300822u);
goto L50e266;
L50e25b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5300827u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e263;
L50e25f:steps+=2;
ST(u32,4,(0u+r6),r7,5300831u);
goto L50e266;
L50e263:steps+=1;
ST(u32,4,(8u+r6),r7,5300835u);
L50e266:steps+=3;
r3=LD(u32,4,(4u+r2),5300838u);
{u32 x=LD(u32,4,(0u+r3),5300841u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e284;
L50e26d:steps+=2;
{u32 x=LD(u8,1,(45u+r7),5300845u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e277;
L50e273:steps+=2;
r0=r6;
goto L50e282;
L50e277:steps+=2;
r0=r7;
{u32 t=5303168u,p=r4-4;ST(u32,4,p,5300862u,5300857u);r4=p;pc=t;goto out;}
L50e27e:steps+=1;
r2=LD(u32,4,(104u+r4),5300862u);
L50e282:steps+=1;
ST(u32,4,(0u+r3),r0,5300866u);
L50e284:steps+=3;
r3=LD(u32,4,(4u+r2),5300868u);
{u32 x=LD(u32,4,(8u+r3),5300871u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e309;
L50e28c:steps+=2;
{u32 x=LD(u8,1,(45u+r7),5300876u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e299;
L50e292:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5300884u);
goto L50e309;
L50e299:steps+=2;
r0=r7;
{u32 t=5303136u,p=r4-4;ST(u32,4,p,5300896u,5300891u);r4=p;pc=t;goto out;}
L50e2a0:steps+=3;
r2=LD(u32,4,(104u+r4),5300896u);
ST(u32,4,(8u+r3),r0,5300900u);
goto L50e309;
L50e2a9:steps+=5;
ST(u32,4,(4u+r0),r1,5300905u);
r0=LD(u32,4,(0u+r5),5300908u);
ST(u32,4,(0u+r1),r0,5300911u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5300913u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e2ba;
L50e2b6:steps+=2;
r6=r1;
goto L50e2d4;
L50e2ba:steps+=3;
{u32 x=LD(u8,1,(45u+r7),5300922u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5300926u);
if(!zf)goto L50e2c6;
L50e2c3:steps+=1;
ST(u32,4,(4u+r7),r6,5300931u);
L50e2c6:steps+=5;
ST(u32,4,(0u+r6),r7,5300934u);
r2=LD(u32,4,(8u+r5),5300936u);
ST(u32,4,(8u+r1),r2,5300939u);
r0=LD(u32,4,(8u+r5),5300942u);
ST(u32,4,(4u+r0),r1,5300945u);
L50e2d4:steps+=4;
r2=LD(u32,4,(104u+r4),5300948u);
r0=LD(u32,4,(4u+r2),5300952u);
{u32 x=LD(u32,4,(4u+r0),5300955u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e2e5;
L50e2e0:steps+=2;
ST(u32,4,(4u+r0),r1,5300960u);
goto L50e2f3;
L50e2e5:steps+=3;
r0=LD(u32,4,(4u+r5),5300965u);
{u32 x=LD(u32,4,(0u+r0),5300968u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e2f0;
L50e2ec:steps+=2;
ST(u32,4,(0u+r0),r1,5300972u);
goto L50e2f3;
L50e2f0:steps+=1;
ST(u32,4,(8u+r0),r1,5300976u);
L50e2f3:steps+=7;
r0=LD(u32,4,(4u+r5),5300979u);
ST(u32,4,(4u+r1),r0,5300982u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r5),5300985u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r1),5300988u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),5300991u);
r2=LD(u32,4,(104u+r4),5300994u);
ST(u8,1,(44u+r5),((r0>>0)&255u),5300998u);
L50e309:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(44u+r5),5301003u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e417;
L50e314:steps+=3;
r0=LD(u32,4,(4u+r2),5301012u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),5301015u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e414;
L50e320:steps+=2;
{u32 x=LD(u8,1,(44u+r7),5301024u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e414;
L50e329:steps+=3;
r1=LD(u32,4,(0u+r6),5301033u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e39a;
L50e32f:steps+=3;
r1=LD(u32,4,(8u+r6),5301039u);
{u32 x=LD(u8,1,(44u+r1),5301042u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e34e;
L50e338:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),5301048u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5301051u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,5301054u);
{u32 t=5296624u,p=r4-4;ST(u32,4,p,5301063u,5301058u);r4=p;pc=t;goto out;}
L50e347:steps+=2;
r1=LD(u32,4,(8u+r6),5301063u);
r2=LD(u32,4,(104u+r4),5301066u);
L50e34e:steps+=2;
{u32 x=LD(u8,1,(45u+r1),5301070u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e3ce;
L50e354:steps+=3;
r0=LD(u32,4,(0u+r1),5301076u);
{u32 x=LD(u8,1,(44u+r0),5301078u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e363;
L50e35b:steps+=3;
r0=LD(u32,4,(8u+r1),5301083u);
{u32 x=LD(u8,1,(44u+r0),5301086u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50e3ca;
L50e363:steps+=3;
r0=LD(u32,4,(8u+r1),5301091u);
{u32 x=LD(u8,1,(44u+r0),5301094u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e381;
L50e36b:steps+=5;
r0=LD(u32,4,(0u+r1),5301099u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5301101u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5301104u);r4=p;}
ST(u8,1,(44u+r1),0u,5301105u);
{u32 t=5296720u,p=r4-4;ST(u32,4,p,5301114u,5301109u);r4=p;pc=t;goto out;}
L50e37a:steps+=2;
r1=LD(u32,4,(8u+r6),5301114u);
r2=LD(u32,4,(104u+r4),5301117u);
L50e381:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),5301121u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),5301124u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5301127u);
r1=LD(u32,4,(8u+r1),5301130u);
ST(u8,1,(44u+r1),((r3>>0)&255u),5301133u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5301136u);r4=p;}
r1=r6;
{u32 t=5296624u,p=r4-4;ST(u32,4,p,5301144u,5301139u);r4=p;pc=t;goto out;}
L50e398:steps+=1;
goto L50e414;
L50e39a:steps+=2;
{u32 x=LD(u8,1,(44u+r1),5301146u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e3b5;
L50e3a0:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),5301152u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5301155u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,5301158u);
{u32 t=5296720u,p=r4-4;ST(u32,4,p,5301167u,5301162u);r4=p;pc=t;goto out;}
L50e3af:steps+=2;
r1=LD(u32,4,(0u+r6),5301167u);
r2=LD(u32,4,(104u+r4),5301169u);
L50e3b5:steps+=2;
{u32 x=LD(u8,1,(45u+r1),5301173u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e3ce;
L50e3bb:steps+=3;
r0=LD(u32,4,(8u+r1),5301179u);
{u32 x=LD(u8,1,(44u+r0),5301182u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e3e1;
L50e3c3:steps+=3;
r0=LD(u32,4,(0u+r1),5301187u);
{u32 x=LD(u8,1,(44u+r0),5301189u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e3e1;
L50e3ca:steps+=1;
ST(u8,1,(44u+r1),0u,5301194u);
L50e3ce:steps+=5;
r1=LD(u32,4,(4u+r2),5301198u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5301203u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5301206u);
if(!zf){if(steps>=X->end){pc=5301024u;goto out_flags;}goto L50e320;}
L50e3df:steps+=1;
goto L50e414;
L50e3e1:steps+=3;
r0=LD(u32,4,(0u+r1),5301217u);
{u32 x=LD(u8,1,(44u+r0),5301219u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50e3fe;
L50e3e8:steps+=5;
r0=LD(u32,4,(8u+r1),5301224u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5301227u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5301230u);r4=p;}
ST(u8,1,(44u+r1),0u,5301231u);
{u32 t=5296624u,p=r4-4;ST(u32,4,p,5301240u,5301235u);r4=p;pc=t;goto out;}
L50e3f8:steps+=2;
r1=LD(u32,4,(0u+r6),5301240u);
r2=LD(u32,4,(104u+r4),5301242u);
L50e3fe:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),5301246u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),5301249u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5301252u);
r1=LD(u32,4,(0u+r1),5301255u);
ST(u8,1,(44u+r1),((r3>>0)&255u),5301257u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5301260u);r4=p;}
r1=r6;
{u32 t=5296720u,p=r4-4;ST(u32,4,p,5301268u,5301263u);r4=p;pc=t;goto out;}
L50e414:steps+=1;
ST(u8,1,(44u+r7),((r3>>0)&255u),5301268u);
L50e417:steps+=2;
{u32 x=LD(u32,4,(36u+r5),5301271u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50e429;
L50e41d:steps+=3;
r2=LD(u32,4,(16u+r5),5301277u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5301280u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5301286u,5301281u);r4=p;pc=t;goto out;}
L50e426:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50e429:steps+=5;
ST(u32,4,(36u+r5),15u,5301289u);
ST(u32,4,(32u+r5),0u,5301296u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5301303u);r4=p;}
ST(u8,1,(16u+r5),0u,5301304u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5301313u,5301308u);r4=p;pc=t;goto out;}
L50e441:steps+=5;
r1=LD(u32,4,(108u+r4),5301313u);
r0=LD(u32,4,(8u+r1),5301317u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L50e455;
L50e44f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5301330u);
L50e455:steps+=14;
r0=LD(u32,4,(108u+r4),5301333u);
r1=LD(u32,4,(112u+r4),5301337u);
r2=LD(u32,4,(116u+r4),5301341u);
ST(u32,4,(0u+r0),r1,5301345u);
ST(u32,4,(4u+r0),r2,5301347u);
r1=LD(u32,4,(88u+r4),5301350u);
ST(u32,4,(0u+X->fs),r1,5301354u);
{u32 x=LD(u32,4,r4,5301361u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5301362u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5301363u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5301364u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5301365u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5301369u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
