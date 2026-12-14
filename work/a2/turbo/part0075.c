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
u32 a2_f547a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5536400u:goto L547a90;
case 5536464u:goto L547ad0;
case 5536468u:goto L547ad4;
case 5536473u:goto L547ad9;
case 5536478u:goto L547ade;
case 5536487u:goto L547ae7;
case 5536491u:goto L547aeb;
case 5536496u:goto L547af0;
case 5536501u:goto L547af5;
case 5536506u:goto L547afa;
case 5536523u:goto L547b0b;
case 5536533u:goto L547b15;
case 5536549u:goto L547b25;
case 5536554u:goto L547b2a;
case 5536561u:goto L547b31;
case 5536572u:goto L547b3c;
case 5536576u:goto L547b40;
case 5536579u:goto L547b43;
case 5536591u:goto L547b4f;
case 5536596u:goto L547b54;
case 5536604u:goto L547b5c;
case 5536609u:goto L547b61;
case 5536624u:goto L547b70;
case 5536632u:goto L547b78;
case 5536643u:goto L547b83;
case 5536647u:goto L547b87;
case 5536656u:goto L547b90;
default:goto out_flags;}
L547a90:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5536400u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5536403u);r4=p;}
{u32 x=7111344u,p=r4-4;ST(u32,4,p,x,5536405u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5536410u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536416u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5536420u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5536421u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5536422u);r4=p;}
r0=LD(u32,4,(7721152u),5536423u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536430u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5536434u);
ST(u32,4,(4294967280u+r5),r4,5536440u);
r3=LD(u32,4,(24u+r5),5536443u);
r7=LD(u32,4,(28u+r5),5536446u);
ST(u32,4,(4294967272u+r5),r3,5536449u);
ST(u32,4,(4294967276u+r5),r7,5536452u);
ST(u32,4,(4294967292u+r5),0u,5536455u);
r7=r7;
L547ad0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547ad9;
L547ad4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(32u+r5),5536468u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547ade;
L547ad9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5536478u,5536473u);r4=p;pc=t;goto out;}
L547ade:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r5),5536478u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547b90;
L547ae7:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L547af0;
L547aeb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5536496u,5536491u);r4=p;pc=t;goto out;}
L547af0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5536496u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L547afa;
L547af5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5536506u,5536501u);r4=p;pc=t;goto out;}
L547afa:steps+=7;
r0=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536509u);r4=p;}
r0=LD(u32,4,(20u+r5),5536510u);
r1=LD(u32,4,(4u+r0),5536513u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5536516u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536517u);r4=p;}
{u32 t=5517888u,p=r4-4;ST(u32,4,p,5536523u,5536518u);r4=p;pc=t;goto out;}
L547b0b:steps+=3;
r1=LD(u32,4,(8u+r5),5536523u);
r6=r0;
{u32 t=5518048u,p=r4-4;ST(u32,4,p,5536533u,5536528u);r4=p;pc=t;goto out;}
L547b15:steps+=6;
r2=LD(u32,4,(20u+r5),5536533u);
ST(u32,4,(4u+r2),r6,5536536u);
r0=LD(u32,4,(4u+r6),5536539u);
ST(u32,4,(0u+r0),r6,5536542u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),5536544u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L547b2a;
L547b25:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5536554u,5536549u);r4=p;pc=t;goto out;}
L547b2a:steps+=3;
r7=LD(u32,4,(0u+r7),5536554u);
ST(u32,4,(28u+r5),r7,5536556u);
{if(steps>=X->end){pc=5536464u;goto out_flags;}goto L547ad0;}
L547b31:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=6622704u,p=r4-4;ST(u32,4,p,5536572u,5536567u);r4=p;pc=t;goto out;}
L547b3c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547b87;
L547b40:steps+=1;
r3=LD(u32,4,(16u+r5),5536576u);
L547b43:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(20u+r5),5536581u);
r6=r3;
ST(u32,4,(36u+r5),r7,5536586u);
if(!zf)goto L547b54;
L547b4f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5536596u,5536591u);r4=p;pc=t;goto out;}
L547b54:steps+=3;
r7=LD(u32,4,(4u+r7),5536596u);
{u32 x=r7,y=(LD(u32,4,(4u+r6),5536599u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L547b61;
L547b5c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5536609u,5536604u);r4=p;pc=t;goto out;}
L547b61:steps+=7;
r2=LD(u32,4,(8u+r5),5536609u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5536612u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5536613u);r4=p;}
r1=(4294967264u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5536617u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5536618u);r4=p;}
{u32 t=5501024u,p=r4-4;ST(u32,4,p,5536624u,5536619u);r4=p;pc=t;goto out;}
L547b70:steps+=2;
r6=(4294967272u+r5);
{u32 t=4952992u,p=r4-4;ST(u32,4,p,5536632u,5536627u);r4=p;pc=t;goto out;}
L547b78:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=6622704u,p=r4-4;ST(u32,4,p,5536643u,5536638u);r4=p;pc=t;goto out;}
L547b83:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5536579u;goto out_flags;}goto L547b43;}
L547b87:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5536647u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5536649u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5536656u,5536651u);r4=p;pc=t;goto out;}
L547b90:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5536656u);
ST(u32,4,(0u+X->fs),r1,5536659u);
{u32 x=LD(u32,4,r4,5536666u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5536667u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5536668u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5536669u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5536672u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5536673u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f547bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5536688u:goto L547bb0;
case 5536771u:goto L547c03;
case 5536811u:goto L547c2b;
case 5536818u:goto L547c32;
case 5536828u:goto L547c3c;
case 5536831u:goto L547c3f;
case 5536856u:goto L547c58;
default:goto out_flags;}
L547bb0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5536688u);r4=p;}
{u32 x=7072728u,p=r4-4;ST(u32,4,p,x,5536690u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5536695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536701u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5536705u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5536712u);
r0=LD(u32,4,(7721152u),5536716u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536723u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,5536728u);
r0=LD(u32,4,(8u+r4),5536734u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536738u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5536739u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536744u);r4=p;}
ST(u32,4,(48u+r4),15u,5536745u);
ST(u32,4,(44u+r4),0u,5536753u);
ST(u8,1,(28u+r4),0u,5536761u);
{u32 t=5538048u,p=r4-4;ST(u32,4,p,5536771u,5536766u);r4=p;pc=t;goto out;}
L547c03:steps+=13;
ST(u32,4,(52u+r4),0u,5536771u);
r1=LD(u32,4,(76u+r4),5536779u);
r2=LD(u32,4,(72u+r4),5536783u);
r0=LD(u32,4,(68u+r4),5536787u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5536791u);r4=p;}
r1=LD(u32,4,(68u+r4),5536792u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5536796u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536797u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5536798u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5536803u);r4=p;}
r0=r6;
{u32 t=5537360u,p=r4-4;ST(u32,4,p,5536811u,5536806u);r4=p;pc=t;goto out;}
L547c2b:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5536811u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L547c3f;
L547c32:steps+=3;
r0=LD(u32,4,(16u+r4),5536818u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536822u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5536828u,5536823u);r4=p;pc=t;goto out;}
L547c3c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L547c3f:steps+=7;
r0=r6;
r1=LD(u32,4,(44u+r4),5536833u);
ST(u32,4,(0u+X->fs),r1,5536837u);
{u32 x=LD(u32,4,r4,5536844u);r4+=4;r1=x;}
r1=LD(u32,4,(36u+r4),5536845u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5536856u,5536851u);r4=p;pc=t;goto out;}
L547c58:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5536859u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f547c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5536864u:goto L547c60;
case 5536966u:goto L547cc6;
case 5537006u:goto L547cee;
case 5537013u:goto L547cf5;
case 5537023u:goto L547cff;
case 5537026u:goto L547d02;
case 5537051u:goto L547d1b;
default:goto out_flags;}
L547c60:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5536864u);r4=p;}
{u32 x=7072680u,p=r4-4;ST(u32,4,p,x,5536866u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5536871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536877u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5536881u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5536888u);
r0=LD(u32,4,(7721152u),5536892u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536899u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,5536904u);
r0=LD(u32,4,(92u+r4),5536910u);
r1=LD(u32,4,(88u+r4),5536914u);
r2=LD(u32,4,(84u+r4),5536918u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536922u);r4=p;}
r0=LD(u32,4,(84u+r4),5536923u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5536927u);r4=p;}
r1=LD(u32,4,(16u+r4),5536928u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5536932u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536933u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5536934u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5536939u);r4=p;}
ST(u32,4,(60u+r4),15u,5536940u);
ST(u32,4,(56u+r4),0u,5536948u);
ST(u8,1,(40u+r4),0u,5536956u);
{u32 t=5538256u,p=r4-4;ST(u32,4,p,5536966u,5536961u);r4=p;pc=t;goto out;}
L547cc6:steps+=13;
ST(u32,4,(52u+r4),0u,5536966u);
r0=LD(u32,4,(76u+r4),5536974u);
r1=LD(u32,4,(72u+r4),5536978u);
r2=LD(u32,4,(68u+r4),5536982u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536986u);r4=p;}
r0=LD(u32,4,(68u+r4),5536987u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5536991u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5536992u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536993u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5536998u);r4=p;}
r0=r6;
{u32 t=5537360u,p=r4-4;ST(u32,4,p,5537006u,5537001u);r4=p;pc=t;goto out;}
L547cee:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5537006u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L547d02;
L547cf5:steps+=3;
r2=LD(u32,4,(16u+r4),5537013u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5537017u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5537023u,5537018u);r4=p;pc=t;goto out;}
L547cff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L547d02:steps+=7;
r0=r6;
r1=LD(u32,4,(44u+r4),5537028u);
ST(u32,4,(0u+X->fs),r1,5537032u);
{u32 x=LD(u32,4,r4,5537039u);r4+=4;r1=x;}
r1=LD(u32,4,(36u+r4),5537040u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5537051u,5537046u);r4=p;pc=t;goto out;}
L547d1b:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5537054u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f547d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5537072u:goto L547d30;
case 5537136u:goto L547d70;
case 5537140u:goto L547d74;
case 5537145u:goto L547d79;
case 5537150u:goto L547d7e;
case 5537159u:goto L547d87;
case 5537163u:goto L547d8b;
case 5537168u:goto L547d90;
case 5537173u:goto L547d95;
case 5537178u:goto L547d9a;
case 5537195u:goto L547dab;
case 5537205u:goto L547db5;
case 5537221u:goto L547dc5;
case 5537226u:goto L547dca;
case 5537233u:goto L547dd1;
case 5537244u:goto L547ddc;
case 5537248u:goto L547de0;
case 5537251u:goto L547de3;
case 5537264u:goto L547df0;
case 5537269u:goto L547df5;
case 5537277u:goto L547dfd;
case 5537282u:goto L547e02;
case 5537293u:goto L547e0d;
case 5537301u:goto L547e15;
case 5537312u:goto L547e20;
case 5537316u:goto L547e24;
case 5537325u:goto L547e2d;
default:goto out_flags;}
L547d30:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5537072u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5537075u);r4=p;}
{u32 x=7123280u,p=r4-4;ST(u32,4,p,x,5537077u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5537082u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5537088u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5537092u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5537093u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5537094u);r4=p;}
r0=LD(u32,4,(7721152u),5537095u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5537102u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5537106u);
ST(u32,4,(4294967280u+r5),r4,5537112u);
r3=LD(u32,4,(24u+r5),5537115u);
r7=LD(u32,4,(28u+r5),5537118u);
ST(u32,4,(4294967272u+r5),r3,5537121u);
ST(u32,4,(4294967276u+r5),r7,5537124u);
ST(u32,4,(4294967292u+r5),0u,5537127u);
r7=r7;
L547d70:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547d79;
L547d74:steps+=2;
{u32 x=r3,y=(LD(u32,4,(32u+r5),5537140u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547d7e;
L547d79:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5537150u,5537145u);r4=p;pc=t;goto out;}
L547d7e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r5),5537150u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547e2d;
L547d87:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L547d90;
L547d8b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5537168u,5537163u);r4=p;pc=t;goto out;}
L547d90:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5537168u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L547d9a;
L547d95:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5537178u,5537173u);r4=p;pc=t;goto out;}
L547d9a:steps+=7;
r0=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5537181u);r4=p;}
r0=LD(u32,4,(20u+r5),5537182u);
r1=LD(u32,4,(4u+r0),5537185u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5537188u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5537189u);r4=p;}
{u32 t=5518208u,p=r4-4;ST(u32,4,p,5537195u,5537190u);r4=p;pc=t;goto out;}
L547dab:steps+=3;
r1=LD(u32,4,(8u+r5),5537195u);
r6=r0;
{u32 t=5518368u,p=r4-4;ST(u32,4,p,5537205u,5537200u);r4=p;pc=t;goto out;}
L547db5:steps+=6;
r2=LD(u32,4,(20u+r5),5537205u);
ST(u32,4,(4u+r2),r6,5537208u);
r0=LD(u32,4,(4u+r6),5537211u);
ST(u32,4,(0u+r0),r6,5537214u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),5537216u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L547dca;
L547dc5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5537226u,5537221u);r4=p;pc=t;goto out;}
L547dca:steps+=3;
r7=LD(u32,4,(0u+r7),5537226u);
ST(u32,4,(28u+r5),r7,5537228u);
{if(steps>=X->end){pc=5537136u;goto out_flags;}goto L547d70;}
L547dd1:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=6622704u,p=r4-4;ST(u32,4,p,5537244u,5537239u);r4=p;pc=t;goto out;}
L547ddc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547e24;
L547de0:steps+=1;
r3=LD(u32,4,(8u+r5),5537248u);
L547de3:steps+=5;
r6=LD(u32,4,(16u+r5),5537251u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(20u+r5),5537256u);
ST(u32,4,(36u+r5),r7,5537259u);
if(!zf)goto L547df5;
L547df0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5537269u,5537264u);r4=p;pc=t;goto out;}
L547df5:steps+=3;
r7=LD(u32,4,(4u+r7),5537269u);
{u32 x=r7,y=(LD(u32,4,(4u+r6),5537272u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L547e02;
L547dfd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5537282u,5537277u);r4=p;pc=t;goto out;}
L547e02:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5537282u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5537283u);r4=p;}
r1=(4294967264u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5537287u);r4=p;}
{u32 t=5501360u,p=r4-4;ST(u32,4,p,5537293u,5537288u);r4=p;pc=t;goto out;}
L547e0d:steps+=2;
r6=(4294967272u+r5);
{u32 t=4952992u,p=r4-4;ST(u32,4,p,5537301u,5537296u);r4=p;pc=t;goto out;}
L547e15:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=6622704u,p=r4-4;ST(u32,4,p,5537312u,5537307u);r4=p;pc=t;goto out;}
L547e20:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5537251u;goto out_flags;}goto L547de3;}
L547e24:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5537316u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5537318u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5537325u,5537320u);r4=p;pc=t;goto out;}
L547e2d:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5537325u);
ST(u32,4,(0u+X->fs),r1,5537328u);
{u32 x=LD(u32,4,r4,5537335u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5537336u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5537337u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5537338u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5537341u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5537342u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f547e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5537360u:goto L547e50;
case 5537375u:goto L547e5f;
case 5537380u:goto L547e64;
case 5537383u:goto L547e67;
case 5537394u:goto L547e72;
case 5537410u:goto L547e82;
case 5537414u:goto L547e86;
case 5537423u:goto L547e8f;
case 5537427u:goto L547e93;
case 5537431u:goto L547e97;
case 5537436u:goto L547e9c;
case 5537438u:goto L547e9e;
case 5537442u:goto L547ea2;
case 5537446u:goto L547ea6;
case 5537451u:goto L547eab;
case 5537455u:goto L547eaf;
case 5537461u:goto L547eb5;
case 5537466u:goto L547eba;
case 5537472u:goto L547ec0;
case 5537485u:goto L547ecd;
default:goto out_flags;}
L547e50:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5537363u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5537364u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5537365u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5537366u);r4=p;}
r7=r0;
{u32 x=LD(u32,4,(24u+r7),5537369u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L547e64;
L547e5f:steps+=2;
r0=LD(u32,4,(4u+r7),5537375u);
goto L547e67;
L547e64:steps+=1;
r0=(4u+r7);
L547e67:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5537383u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5537384u);r4=p;}
r1=(24u+r4);
{u32 t=4308192u,p=r4-4;ST(u32,4,p,5537394u,5537389u);r4=p;pc=t;goto out;}
L547e72:steps+=5;
r6=LD(u32,4,(44u+r4),5537394u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(36u+r4),5537400u);
r5=LD(u32,4,(32u+r4),5537404u);
if(!zf)goto L547e86;
L547e82:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L547e9e;
L547e86:steps+=3;
r0=LD(u32,4,(40u+r4),5537414u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547e9c;
L547e8f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547e97;
L547e93:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547e9c;
L547e97:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5537436u,5537431u);r4=p;pc=t;goto out;}
L547e9c:steps+=1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L547e9e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L547ea6;
L547ea2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L547ec0;
L547ea6:steps+=2;
{u32 x=r5,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547eba;
L547eab:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547eb5;
L547eaf:steps+=2;
{u32 x=r5,y=(LD(u32,4,(16u+r4),5537455u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547eba;
L547eb5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5537466u,5537461u);r4=p;pc=t;goto out;}
L547eba:steps+=2;
{u32 x=r3,y=(LD(u32,4,(20u+r4),5537466u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
L547ec0:steps+=5;
r1=LD(u32,4,(28u+r4),5537472u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5537476u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5537477u);r4=p;}
r6=r0;
{u32 t=5537504u,p=r4-4;ST(u32,4,p,5537485u,5537480u);r4=p;pc=t;goto out;}
L547ecd:steps+=6;
{u32 x=LD(u32,4,r4,5537485u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5537486u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5537487u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5537488u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5537492u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f547ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5537504u:goto L547ee0;
case 5537517u:goto L547eed;
case 5537522u:goto L547ef2;
case 5537537u:goto L547f01;
case 5537543u:goto L547f07;
case 5537555u:goto L547f13;
case 5537557u:goto L547f15;
case 5537568u:goto L547f20;
case 5537573u:goto L547f25;
case 5537602u:goto L547f42;
case 5537607u:goto L547f47;
case 5537612u:goto L547f4c;
case 5537619u:goto L547f53;
case 5537631u:goto L547f5f;
case 5537633u:goto L547f61;
case 5537637u:goto L547f65;
case 5537645u:goto L547f6d;
case 5537650u:goto L547f72;
case 5537653u:goto L547f75;
case 5537656u:goto L547f78;
case 5537672u:goto L547f88;
case 5537677u:goto L547f8d;
case 5537685u:goto L547f95;
case 5537689u:goto L547f99;
case 5537694u:goto L547f9e;
case 5537698u:goto L547fa2;
case 5537700u:goto L547fa4;
case 5537731u:goto L547fc3;
case 5537744u:goto L547fd0;
case 5537749u:goto L547fd5;
case 5537752u:goto L547fd8;
case 5537760u:goto L547fe0;
case 5537775u:goto L547fef;
case 5537780u:goto L547ff4;
case 5537795u:goto L548003;
case 5537800u:goto L548008;
case 5537806u:goto L54800e;
case 5537811u:goto L548013;
case 5537815u:goto L548017;
case 5537817u:goto L548019;
case 5537822u:goto L54801e;
case 5537826u:goto L548022;
case 5537828u:goto L548024;
case 5537841u:goto L548031;
case 5537852u:goto L54803c;
case 5537856u:goto L548040;
case 5537858u:goto L548042;
case 5537863u:goto L548047;
case 5537871u:goto L54804f;
case 5537875u:goto L548053;
case 5537903u:goto L54806f;
case 5537908u:goto L548074;
case 5537912u:goto L548078;
case 5537914u:goto L54807a;
case 5537919u:goto L54807f;
case 5537927u:goto L548087;
case 5537931u:goto L54808b;
case 5537962u:goto L5480aa;
case 5537973u:goto L5480b5;
case 5537977u:goto L5480b9;
case 5537979u:goto L5480bb;
case 5537984u:goto L5480c0;
case 5537988u:goto L5480c4;
case 5537990u:goto L5480c6;
case 5537998u:goto L5480ce;
case 5538003u:goto L5480d3;
case 5538019u:goto L5480e3;
case 5538021u:goto L5480e5;
default:goto out_flags;}
L547ee0:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5537507u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5537508u);r4=p;}
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(20u+r7),5537512u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L547ef2;
L547eed:steps+=1;
{u32 t=6826613u,p=r4-4;ST(u32,4,p,5537522u,5537517u);r4=p;pc=t;goto out;}
L547ef2:steps+=6;
r0=LD(u32,4,(20u+r7),5537522u);
r3=LD(u32,4,(24u+r4),5537525u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L547f07;
L547f01:steps+=2;
ST(u32,4,(24u+r4),r1,5537537u);
r3=r1;
L547f07:steps+=4;
r1=LD(u32,4,(28u+r4),5537543u);
r1=LD(u32,4,(20u+r1),5537547u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L547f15;
L547f13:steps+=1;
r5=r1;
L547f15:steps+=5;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L547f25;
L547f20:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,5537573u,5537568u);r4=p;pc=t;goto out;}
L547f25:steps+=11;
r0=LD(u32,4,(20u+r7),5537573u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r0;
{u32 x=r3,y=(LD(u32,4,(24u+r4),5537584u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(8u+r4),r1,5537588u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5537596u);
if(!cf)goto L547f78;
L547f42:steps+=2;
{u32 x=r3,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L547f4c;
L547f47:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,5537612u,5537607u);r4=p;pc=t;goto out;}
L547f4c:steps+=3;
r0=LD(u32,4,(24u+r7),5537612u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L547f61;
L547f53:steps+=5;
r0=LD(u32,4,(20u+r7),5537619u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5537622u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5537623u);r4=p;}
r1=r7;
{u32 t=4201776u,p=r4-4;ST(u32,4,p,5537631u,5537626u);r4=p;pc=t;goto out;}
L547f5f:steps+=1;
goto L547f78;
L547f61:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L547f78;
L547f65:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r7),r3,5537640u);
if(cf)goto L547f72;
L547f6d:steps+=2;
r0=LD(u32,4,(4u+r7),5537645u);
goto L547f75;
L547f72:steps+=1;
r0=(4u+r7);
L547f75:steps+=1;
ST(u8,1,(0u+r0),0u,5537653u);
L547f78:steps+=4;
{u32 x=r7,y=(LD(u32,4,(28u+r4),5537656u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r7),5537660u);
r3=(4u+r7);
if(zf)goto L548008;
L547f88:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L547f95;
L547f8d:steps+=3;
r1=LD(u32,4,(0u+r3),5537677u);
ST(u32,4,(12u+r4),r1,5537679u);
goto L547f99;
L547f95:steps+=1;
ST(u32,4,(12u+r4),r3,5537685u);
L547f99:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L547fa2;
L547f9e:steps+=2;
r1=LD(u32,4,(0u+r3),5537694u);
goto L547fa4;
L547fa2:steps+=1;
r1=r3;
L547fa4:steps+=13;
r2=LD(u32,4,(8u+r4),5537700u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5537704u);r4=p;}
r2=LD(u32,4,(16u+r4),5537705u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(28u+r4),5537711u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5537717u);r4=p;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5537722u);r4=p;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5537725u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5537731u,5537726u);r4=p;pc=t;goto out;}
L547fc3:steps+=4;
r0=LD(u32,4,(44u+r4),5537731u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5537738u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L547fd5;
L547fd0:steps+=2;
r2=LD(u32,4,(4u+r0),5537744u);
goto L547fd8;
L547fd5:steps+=1;
r2=(4u+r0);
L547fd8:steps+=3;
r0=LD(u32,4,(24u+r7),5537752u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L547ff4;
L547fe0:steps+=8;
r1=LD(u32,4,(0u+r3),5537760u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5537762u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5537763u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5537766u);r4=p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5537769u);r4=p;}
{u32 t=6896660u,p=r4-4;ST(u32,4,p,5537775u,5537770u);r4=p;pc=t;goto out;}
L547fef:steps+=1;
goto L5480d3;
L547ff4:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5537780u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5537781u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5537786u);r4=p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5537789u);r4=p;}
{u32 t=6896660u,p=r4-4;ST(u32,4,p,5537795u,5537790u);r4=p;pc=t;goto out;}
L548003:steps+=1;
goto L5480d3;
L548008:steps+=2;
{u32 x=r5,y=(LD(u32,4,(24u+r4),5537800u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L54806f;
L54800e:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L548017;
L548013:steps+=2;
r2=LD(u32,4,(0u+r3),5537811u);
goto L548019;
L548017:steps+=1;
r2=r3;
L548019:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L548022;
L54801e:steps+=2;
r1=LD(u32,4,(0u+r3),5537822u);
goto L548024;
L548022:steps+=1;
r1=r3;
L548024:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5537828u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5537829u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5537832u);r4=p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5537835u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5537841u,5537836u);r4=p;pc=t;goto out;}
L548031:steps+=4;
r0=LD(u32,4,(24u+r7),5537841u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L548040;
L54803c:steps+=2;
r1=LD(u32,4,(0u+r3),5537852u);
goto L548042;
L548040:steps+=1;
r1=r3;
L548042:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54804f;
L548047:steps+=3;
r2=LD(u32,4,(0u+r3),5537863u);
ST(u32,4,(28u+r4),r2,5537865u);
goto L548053;
L54804f:steps+=1;
ST(u32,4,(28u+r4),r3,5537871u);
L548053:steps+=13;
r2=LD(u32,4,(8u+r4),5537875u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(24u+r4),5537881u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5537887u);r4=p;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5537890u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5537891u);r4=p;}
r0=LD(u32,4,(40u+r4),5537892u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5537900u);r4=p;}
goto L5480ce;
L54806f:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L548078;
L548074:steps+=2;
r1=LD(u32,4,(0u+r3),5537908u);
goto L54807a;
L548078:steps+=1;
r1=r3;
L54807a:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L548087;
L54807f:steps+=3;
r2=LD(u32,4,(0u+r3),5537919u);
ST(u32,4,(28u+r4),r2,5537921u);
goto L54808b;
L548087:steps+=1;
ST(u32,4,(28u+r4),r3,5537927u);
L54808b:steps+=13;
r2=LD(u32,4,(8u+r4),5537931u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(24u+r4),5537937u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5537943u);r4=p;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5537946u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5537947u);r4=p;}
r0=LD(u32,4,(40u+r4),5537948u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5537956u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5537962u,5537957u);r4=p;pc=t;goto out;}
L5480aa:steps+=4;
r0=LD(u32,4,(24u+r7),5537962u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5480b9;
L5480b5:steps+=2;
r2=LD(u32,4,(0u+r3),5537973u);
goto L5480bb;
L5480b9:steps+=1;
r2=r3;
L5480bb:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5480c4;
L5480c0:steps+=2;
r1=LD(u32,4,(0u+r3),5537984u);
goto L5480c6;
L5480c4:steps+=1;
r1=r3;
L5480c6:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5537990u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5537991u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5537994u);r4=p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5537997u);r4=p;}
L5480ce:steps+=1;
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5538003u,5537998u);r4=p;pc=t;goto out;}
L5480d3:steps+=5;
r0=LD(u32,4,(32u+r4),5538003u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r7),5538010u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r7),r0,5538014u);
if(cf)goto L5480e5;
L5480e3:steps+=1;
r3=LD(u32,4,(0u+r3),5538019u);
L5480e5:steps+=6;
ST(u8,1,(0u+r3+(r0<<0)),0u,5538021u);
{u32 x=LD(u32,4,r4,5538025u);r4+=4;r5=x;}
r0=r7;
{u32 x=LD(u32,4,r4,5538028u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5538032u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f548100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5538048u:goto L548100;
case 5538106u:goto L54813a;
case 5538111u:goto L54813f;
case 5538121u:goto L548149;
case 5538125u:goto L54814d;
case 5538134u:goto L548156;
case 5538139u:goto L54815b;
case 5538142u:goto L54815e;
case 5538146u:goto L548162;
case 5538160u:goto L548170;
case 5538165u:goto L548175;
case 5538178u:goto L548182;
case 5538183u:goto L548187;
case 5538192u:goto L548190;
case 5538201u:goto L548199;
case 5538204u:goto L54819c;
case 5538226u:goto L5481b2;
default:goto out_flags;}
L548100:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5538048u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5538051u);r4=p;}
{u32 x=7072640u,p=r4-4;ST(u32,4,p,x,5538053u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5538058u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5538064u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5538065u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5538066u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5538067u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5538068u);r4=p;}
r0=LD(u32,4,(7721152u),5538069u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5538076u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5538080u);
ST(u32,4,(4294967280u+r5),r4,5538086u);
r3=r1;
r6=LD(u32,4,(8u+r5),5538091u);
r0=LD(u32,4,(12u+r5),5538094u);
r7=LD(u32,4,(20u+r6),5538097u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L548162;
L54813a:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5538106u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548162;
L54813f:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5538111u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5538113u);r4=p;}
r1=r6;
{u32 t=4201584u,p=r4-4;ST(u32,4,p,5538121u,5538116u);r4=p;pc=t;goto out;}
L548149:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548162;
L54814d:steps+=3;
{u32 x=LD(u32,4,(24u+r6),5538125u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5538129u);
if(cf)goto L54815b;
L548156:steps+=2;
r0=LD(u32,4,(4u+r6),5538134u);
goto L54815e;
L54815b:steps+=1;
r0=(4u+r6);
L54815e:steps+=1;
ST(u8,1,(0u+r0+(r7<<0)),0u,5538142u);
L548162:steps+=2;
ST(u32,4,(4294967292u+r5),0u,5538146u);
r4=(0u+r4);
L548170:steps+=2;
{u32 x=r3,y=(LD(u32,4,(12u+r5),5538160u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5481b2;
L548175:steps+=5;
r0=LD(u8,1,(0u+r3),5538165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5538168u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5538169u);r4=p;}
r1=r6;
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5538178u,5538173u);r4=p;pc=t;goto out;}
L548182:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5538160u;goto out_flags;}goto L548170;}
L548187:steps+=3;
r6=LD(u32,4,(8u+r5),5538183u);
{u32 x=LD(u32,4,(24u+r6),5538186u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54819c;
L548190:steps+=3;
r1=LD(u32,4,(4u+r6),5538192u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5538195u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5538201u,5538196u);r4=p;pc=t;goto out;}
L548199:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54819c:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5538206u);r4=p;}
ST(u32,4,(24u+r6),15u,5538207u);
ST(u32,4,(20u+r6),r0,5538214u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5538217u);r4=p;}
ST(u8,1,(4u+r6),((r0>>0)&255u),5538218u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5538226u,5538221u);r4=p;pc=t;goto out;}
L5481b2:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5538226u);
ST(u32,4,(0u+X->fs),r1,5538229u);
{u32 x=LD(u32,4,r4,5538236u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5538237u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5538238u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5538239u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5538242u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5538243u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5481d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5538256u:goto L5481d0;
case 5538308u:goto L548204;
case 5538312u:goto L548208;
case 5538316u:goto L54820c;
case 5538321u:goto L548211;
case 5538339u:goto L548223;
case 5538344u:goto L548228;
case 5538352u:goto L548230;
case 5538356u:goto L548234;
case 5538368u:goto L548240;
case 5538373u:goto L548245;
case 5538376u:goto L548248;
case 5538380u:goto L54824c;
case 5538387u:goto L548253;
case 5538392u:goto L548258;
case 5538396u:goto L54825c;
case 5538401u:goto L548261;
case 5538406u:goto L548266;
case 5538415u:goto L54826f;
case 5538420u:goto L548274;
case 5538424u:goto L548278;
case 5538429u:goto L54827d;
case 5538435u:goto L548283;
case 5538440u:goto L548288;
case 5538443u:goto L54828b;
case 5538452u:goto L548294;
case 5538457u:goto L548299;
case 5538471u:goto L5482a7;
case 5538476u:goto L5482ac;
case 5538480u:goto L5482b0;
case 5538485u:goto L5482b5;
case 5538491u:goto L5482bb;
case 5538496u:goto L5482c0;
case 5538499u:goto L5482c3;
case 5538508u:goto L5482cc;
case 5538513u:goto L5482d1;
case 5538521u:goto L5482d9;
case 5538530u:goto L5482e2;
case 5538539u:goto L5482eb;
case 5538542u:goto L5482ee;
case 5538569u:goto L548309;
default:goto out_flags;}
L5481d0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5538256u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5538259u);r4=p;}
{u32 x=7072608u,p=r4-4;ST(u32,4,p,x,5538261u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5538266u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5538272u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5538273u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5538274u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5538275u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5538276u);r4=p;}
r0=LD(u32,4,(7721152u),5538277u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5538284u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5538288u);
ST(u32,4,(4294967280u+r5),r4,5538294u);
r0=LD(u32,4,(24u+r5),5538297u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r5),5538303u);
if(zf)goto L548211;
L548204:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54820c;
L548208:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548211;
L54820c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5538321u,5538316u);r4=p;pc=t;goto out;}
L548211:steps+=7;
r0=LD(u32,4,(28u+r5),5538321u);
r3=LD(u32,4,(20u+r5),5538324u);
r1=LD(u32,4,(8u+r5),5538327u);
r7=LD(u32,4,(20u+r1),5538330u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L54824c;
L548223:steps+=2;
{u32 x=LD(u32,4,(24u+r1),5538339u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54824c;
L548228:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5538344u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5538346u);r4=p;}
{u32 t=4201584u,p=r4-4;ST(u32,4,p,5538352u,5538347u);r4=p;pc=t;goto out;}
L548230:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54824c;
L548234:steps+=4;
r0=LD(u32,4,(8u+r5),5538356u);
{u32 x=LD(u32,4,(24u+r0),5538359u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r0),r7,5538363u);
if(cf)goto L548245;
L548240:steps+=2;
r0=LD(u32,4,(4u+r0),5538368u);
goto L548248;
L548245:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L548248:steps+=1;
ST(u8,1,(0u+r0+(r7<<0)),0u,5538376u);
L54824c:steps+=1;
ST(u32,4,(4294967292u+r5),0u,5538380u);
L548253:steps+=2;
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548266;
L548258:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548261;
L54825c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r5),5538396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548266;
L548261:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5538406u,5538401u);r4=p;pc=t;goto out;}
L548266:steps+=2;
{u32 x=r3,y=(LD(u32,4,(28u+r5),5538406u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548309;
L54826f:steps+=2;
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548299;
L548274:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54827d;
L548278:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5538429u,5538424u);r4=p;pc=t;goto out;}
L54827d:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5538429u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L548288;
L548283:steps+=2;
r0=LD(u32,4,(4u+r6),5538435u);
goto L54828b;
L548288:steps+=1;
r0=(4u+r6);
L54828b:steps+=4;
r1=LD(u32,4,(20u+r6),5538443u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L548299;
L548294:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5538457u,5538452u);r4=p;pc=t;goto out;}
L548299:steps+=5;
r2=LD(u8,1,(0u+r3),5538457u);
r1=LD(u32,4,(8u+r5),5538460u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5538463u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5538464u);r4=p;}
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5538471u,5538466u);r4=p;pc=t;goto out;}
L5482a7:steps+=2;
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5482d1;
L5482ac:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5482b5;
L5482b0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5538485u,5538480u);r4=p;pc=t;goto out;}
L5482b5:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5538485u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5482c0;
L5482bb:steps+=2;
r0=LD(u32,4,(4u+r6),5538491u);
goto L5482c3;
L5482c0:steps+=1;
r0=(4u+r6);
L5482c3:steps+=4;
r1=LD(u32,4,(20u+r6),5538499u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5482d1;
L5482cc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5538513u,5538508u);r4=p;pc=t;goto out;}
L5482d1:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5538387u;goto out_flags;}goto L548253;}
L5482d9:steps+=3;
r6=LD(u32,4,(8u+r5),5538521u);
{u32 x=LD(u32,4,(24u+r6),5538524u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5482ee;
L5482e2:steps+=3;
r2=LD(u32,4,(4u+r6),5538530u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5538533u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5538539u,5538534u);r4=p;pc=t;goto out;}
L5482eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5482ee:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5538542u);r4=p;}
ST(u32,4,(24u+r6),15u,5538544u);
ST(u32,4,(20u+r6),0u,5538551u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5538558u);r4=p;}
ST(u8,1,(4u+r6),0u,5538560u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5538569u,5538564u);r4=p;pc=t;goto out;}
L548309:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5538569u);
ST(u32,4,(0u+X->fs),r1,5538572u);
{u32 x=LD(u32,4,r4,5538579u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5538580u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5538581u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5538582u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5538585u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5538586u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f548320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5538592u:goto L548320;
case 5538607u:goto L54832f;
case 5538612u:goto L548334;
case 5538620u:goto L54833c;
case 5538624u:goto L548340;
case 5538633u:goto L548349;
case 5538645u:goto L548355;
case 5538652u:goto L54835c;
case 5538672u:goto L548370;
case 5538679u:goto L548377;
default:goto out_flags;}
L548320:steps+=7;
r0=LD(u32,4,(4u+r4),5538592u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5538596u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5538599u);r4=p;}
r7=LD(u32,4,(20u+r6),5538600u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L54835c;
L54832f:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5538607u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54835c;
L548334:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5538612u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5538614u);r4=p;}
{u32 t=4201584u,p=r4-4;ST(u32,4,p,5538620u,5538615u);r4=p;pc=t;goto out;}
L54833c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54835c;
L548340:steps+=3;
{u32 x=LD(u32,4,(24u+r6),5538624u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5538628u);
if(cf)goto L548355;
L548349:steps+=5;
r6=LD(u32,4,(4u+r6),5538633u);
ST(u8,1,(0u+r6+(r7<<0)),0u,5538636u);
{u32 x=LD(u32,4,r4,5538640u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5538641u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5538642u);r4+=8;goto out;}
L548355:steps+=2;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6+(r7<<0)),0u,5538648u);
L54835c:steps+=3;
{u32 x=LD(u32,4,r4,5538652u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5538653u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5538654u);r4+=8;goto out;}
L548370:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5538672u);r4=p;}
{u32 t=5422464u,p=r4-4;ST(u32,4,p,5538679u,5538674u);r4=p;pc=t;goto out;}
L548377:steps+=2;
{u32 x=LD(u32,4,r4,5538679u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5538680u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f548380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5538688u:goto L548380;
case 5538717u:goto L54839d;
case 5538723u:goto L5483a3;
case 5538739u:goto L5483b3;
case 5538762u:goto L5483ca;
case 5538785u:goto L5483e1;
case 5538806u:goto L5483f6;
case 5538813u:goto L5483fd;
case 5538835u:goto L548413;
default:goto out_flags;}
L548380:steps+=6;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5538694u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,5538701u);
{u32 x=LD(u32,4,(7893352u),5538708u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5483fd;
L54839d:steps+=1;
{u32 t=LD(u32,4,(7229572u),5538717u),p=r4-4;ST(u32,4,p,5538723u,5538717u);r4=p;pc=t;goto out;}
L5483a3:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5538723u);r4=p;}
r0=(4u+r4);
{u32 x=7353032u,p=r4-4;ST(u32,4,p,x,5538728u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5538733u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5538739u,5538734u);r4=p;pc=t;goto out;}
L5483b3:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5538745u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5538746u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5538748u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5538750u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5538752u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5538754u);r4=p;}
{u32 t=LD(u32,4,(7229624u),5538756u),p=r4-4;ST(u32,4,p,5538762u,5538756u);r4=p;pc=t;goto out;}
L5483ca:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5538762u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5538764u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5538766u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,5538768u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5538773u);r4=p;}
ST(u32,4,(7893352u),r0,5538774u);
{u32 t=LD(u32,4,(7229588u),5538779u),p=r4-4;ST(u32,4,p,5538785u,5538779u);r4=p;pc=t;goto out;}
L5483e1:steps+=5;
ST(u32,4,(7893356u),r0,5538785u);
r0=LD(u32,4,(0u+r0),5538790u);
r1=LD(u32,4,(256u+r4),5538792u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5538806u,5538801u);r4=p;pc=t;goto out;}
L5483f6:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5538812u);r4+=4;goto out;}
L5483fd:steps+=5;
r1=LD(u32,4,(256u+r4),5538813u);
r2=LD(u32,4,(7893356u),5538820u);
r0=LD(u32,4,(0u+r2),5538826u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5538835u,5538830u);r4=p;pc=t;goto out;}
L548413:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5538841u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f548420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5538848u:goto L548420;
case 5538856u:goto L548428;
case 5538866u:goto L548432;
case 5538880u:goto L548440;
case 5538882u:goto L548442;
case 5538887u:goto L548447;
case 5538896u:goto L548450;
case 5538898u:goto L548452;
case 5538905u:goto L548459;
case 5538912u:goto L548460;
case 5538932u:goto L548474;
default:goto out_flags;}
L548420:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5538848u);r4=p;}
r6=r0;
{u32 t=5538688u,p=r4-4;ST(u32,4,p,5538856u,5538851u);r4=p;pc=t;goto out;}
L548428:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=7353056u,p=r4-4;ST(u32,4,p,x,5538858u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5538863u);r4=p;}
if(zf)goto L548442;
L548432:steps+=5;
r0=LD(u32,4,(7893356u),5538866u);
r1=LD(u32,4,(0u+r0),5538871u);
r2=LD(u32,4,(0u+r1),5538873u);
r0=LD(u32,4,(4u+r2),5538875u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5538880u,5538878u);r4=p;pc=t;goto out;}
L548440:steps+=2;
{u32 x=LD(u32,4,r4,5538880u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5538881u);r4+=4;goto out;}
L548442:steps+=1;
{u32 t=6902215u,p=r4-4;ST(u32,4,p,5538887u,5538882u);r4=p;pc=t;goto out;}
L548447:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548452;
L548450:steps+=2;
{u32 x=LD(u32,4,r4,5538896u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5538897u);r4+=4;goto out;}
L548452:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5538898u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5538905u,5538900u);r4=p;pc=t;goto out;}
L548459:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548474;
L548460:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5538914u);
ST(u32,4,(4u+r0),r1,5538916u);
ST(u32,4,(8u+r0),r1,5538919u);
ST(u32,4,(8u+r0),r6,5538922u);
ST(u32,4,(0u+r0),r1,5538925u);
ST(u32,4,(4u+r0),r1,5538927u);
{u32 x=LD(u32,4,r4,5538930u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5538931u);r4+=4;goto out;}
L548474:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r6,5538934u);
ST(u32,4,(0u+r0),r0,5538937u);
ST(u32,4,(4u+r0),r0,5538939u);
{u32 x=LD(u32,4,r4,5538942u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5538943u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f548480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5538944u:goto L548480;
case 5538949u:goto L548485;
case 5538953u:goto L548489;
case 5538968u:goto L548498;
case 5538969u:goto L548499;
case 5538979u:goto L5484a3;
case 5538987u:goto L5484ab;
default:goto out_flags;}
L548480:steps+=1;
{u32 t=5538688u,p=r4-4;ST(u32,4,p,5538949u,5538944u);r4=p;pc=t;goto out;}
L548485:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548499;
L548489:steps+=6;
r0=LD(u32,4,(7893356u),5538953u);
r1=LD(u32,4,(0u+r0),5538958u);
r2=LD(u32,4,(0u+r1),5538960u);
r0=LD(u32,4,(8u+r2),5538962u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5538965u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5538968u,5538966u);r4=p;pc=t;goto out;}
L548498:steps+=1;
{pc=LD(u32,4,r4,5538968u);r4+=4;goto out;}
L548499:steps+=4;
r1=LD(u32,4,(8u+r6),5538969u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5538972u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5538973u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,5538979u,5538974u);r4=p;pc=t;goto out;}
L5484a3:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5538979u);r4=p;}
r7=r0;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5538987u,5538982u);r4=p;pc=t;goto out;}
L5484ab:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,5538992u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5538993u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5484c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5539008u:goto L5484c0;
case 5539013u:goto L5484c5;
case 5539020u:goto L5484cc;
case 5539035u:goto L5484db;
case 5539036u:goto L5484dc;
case 5539045u:goto L5484e5;
default:goto out_flags;}
L5484c0:steps+=1;
{u32 t=5538688u,p=r4-4;ST(u32,4,p,5539013u,5539008u);r4=p;pc=t;goto out;}
L5484c5:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5539015u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5539016u);r4=p;}
if(zf)goto L5484dc;
L5484cc:steps+=6;
r0=LD(u32,4,(7893356u),5539020u);
r1=LD(u32,4,(0u+r0),5539025u);
r2=LD(u32,4,(0u+r1),5539027u);
r0=LD(u32,4,(12u+r2),5539029u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5539032u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5539035u,5539033u);r4=p;pc=t;goto out;}
L5484db:steps+=1;
{pc=LD(u32,4,r4,5539035u);r4+=4;goto out;}
L5484dc:steps+=3;
r1=LD(u32,4,(8u+r7),5539036u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5539039u);r4=p;}
{u32 t=6907795u,p=r4-4;ST(u32,4,p,5539045u,5539040u);r4=p;pc=t;goto out;}
L5484e5:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5539048u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5484f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5539056u:goto L5484f0;
case 5539061u:goto L5484f5;
case 5539065u:goto L5484f9;
case 5539080u:goto L548508;
case 5539081u:goto L548509;
case 5539090u:goto L548512;
default:goto out_flags;}
L5484f0:steps+=1;
{u32 t=5538688u,p=r4-4;ST(u32,4,p,5539061u,5539056u);r4=p;pc=t;goto out;}
L5484f5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548509;
L5484f9:steps+=6;
r0=LD(u32,4,(7893356u),5539065u);
r1=LD(u32,4,(0u+r0),5539070u);
r2=LD(u32,4,(0u+r1),5539072u);
r0=LD(u32,4,(16u+r2),5539074u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5539077u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5539080u,5539078u);r4=p;pc=t;goto out;}
L548508:steps+=1;
{pc=LD(u32,4,r4,5539080u);r4+=4;goto out;}
L548509:steps+=3;
r1=LD(u32,4,(8u+r6),5539081u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5539084u);r4=p;}
{u32 t=6906322u,p=r4-4;ST(u32,4,p,5539090u,5539085u);r4=p;pc=t;goto out;}
L548512:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5539093u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f548520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5539104u:goto L548520;
case 5539109u:goto L548525;
case 5539113u:goto L548529;
case 5539132u:goto L54853c;
case 5539133u:goto L54853d;
case 5539146u:goto L54854a;
default:goto out_flags;}
L548520:steps+=1;
{u32 t=5538688u,p=r4-4;ST(u32,4,p,5539109u,5539104u);r4=p;pc=t;goto out;}
L548525:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54853d;
L548529:steps+=9;
r0=LD(u32,4,(7893356u),5539113u);
r1=LD(u32,4,(0u+r0),5539118u);
r2=LD(u32,4,(0u+r1),5539120u);
r0=LD(u32,4,(20u+r2),5539122u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5539125u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5539126u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5539127u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5539129u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5539132u,5539130u);r4=p;pc=t;goto out;}
L54853c:steps+=1;
{pc=LD(u32,4,r4,5539132u);r4+=4;goto out;}
L54853d:steps+=6;
r1=LD(u32,4,(8u+r6),5539133u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5539136u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5539137u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5539138u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5539140u);r4=p;}
{u32 t=6904951u,p=r4-4;ST(u32,4,p,5539146u,5539141u);r4=p;pc=t;goto out;}
L54854a:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5539149u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f548550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5539152u:goto L548550;
case 5539160u:goto L548558;
case 5539168u:goto L548560;
case 5539181u:goto L54856d;
case 5539187u:goto L548573;
case 5539194u:goto L54857a;
case 5539203u:goto L548583;
case 5539208u:goto L548588;
default:goto out_flags;}
L548550:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5539152u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5539153u);r4=p;}
{u32 t=LD(u32,4,(7229772u),5539154u),p=r4-4;ST(u32,4,p,5539160u,5539154u);r4=p;pc=t;goto out;}
L548558:steps+=4;
r6=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548588;
L548560:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5539168u);r4=p;}
{u32 x=7382076u,p=r4-4;ST(u32,4,p,x,5539169u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5539174u);r4=p;}
{u32 t=LD(u32,4,(7229788u),5539175u),p=r4-4;ST(u32,4,p,5539181u,5539175u);r4=p;pc=t;goto out;}
L54856d:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548583;
L548573:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5539187u);r4=p;}
{u32 t=LD(u32,4,(7229784u),5539188u),p=r4-4;ST(u32,4,p,5539194u,5539188u);r4=p;pc=t;goto out;}
L54857a:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r0,5539196u);
r0=r7;
{u32 x=LD(u32,4,r4,5539200u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5539201u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5539202u);r4+=4;goto out;}
L548583:steps+=4;
{u32 x=LD(u32,4,r4,5539203u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,5539204u);
{u32 x=LD(u32,4,r4,5539206u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5539207u);r4+=4;goto out;}
L548588:steps+=3;
ST(u32,4,(0u+r3),r6,5539208u);
{u32 x=LD(u32,4,r4,5539210u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5539211u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f548590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5539216u:goto L548590;
case 5539404u:goto L54864c;
case 5539417u:goto L548659;
case 5539472u:goto L548690;
case 5539497u:goto L5486a9;
case 5539573u:goto L5486f5;
case 5539628u:goto L54872c;
case 5539683u:goto L548763;
case 5539750u:goto L5487a6;
case 5539763u:goto L5487b3;
case 5539818u:goto L5487ea;
case 5539873u:goto L548821;
case 5539878u:goto L548826;
case 5539933u:goto L54885d;
case 5539988u:goto L548894;
case 5540043u:goto L5488cb;
case 5540098u:goto L548902;
case 5540165u:goto L548945;
case 5540181u:goto L548955;
case 5540197u:goto L548965;
case 5540218u:goto L54897a;
case 5540225u:goto L548981;
case 5540235u:goto L54898b;
case 5540271u:goto L5489af;
case 5540290u:goto L5489c2;
case 5540299u:goto L5489cb;
case 5540316u:goto L5489dc;
case 5540341u:goto L5489f5;
case 5540360u:goto L548a08;
case 5540371u:goto L548a13;
case 5540381u:goto L548a1d;
case 5540384u:goto L548a20;
case 5540410u:goto L548a3a;
case 5540420u:goto L548a44;
case 5540423u:goto L548a47;
case 5540448u:goto L548a60;
case 5540457u:goto L548a69;
case 5540474u:goto L548a7a;
case 5540495u:goto L548a8f;
case 5540518u:goto L548aa6;
case 5540529u:goto L548ab1;
case 5540539u:goto L548abb;
case 5540542u:goto L548abe;
case 5540568u:goto L548ad8;
case 5540578u:goto L548ae2;
case 5540581u:goto L548ae5;
case 5540602u:goto L548afa;
case 5540629u:goto L548b15;
case 5540644u:goto L548b24;
case 5540991u:goto L548c7f;
case 5541003u:goto L548c8b;
case 5541225u:goto L548d69;
case 5541438u:goto L548e3e;
case 5541536u:goto L548ea0;
case 5541553u:goto L548eb1;
case 5541575u:goto L548ec7;
case 5541611u:goto L548eeb;
case 5541647u:goto L548f0f;
case 5541670u:goto L548f26;
case 5541677u:goto L548f2d;
case 5541687u:goto L548f37;
case 5541690u:goto L548f3a;
case 5541717u:goto L548f55;
case 5541727u:goto L548f5f;
case 5541730u:goto L548f62;
case 5541763u:goto L548f83;
case 5541799u:goto L548fa7;
case 5541822u:goto L548fbe;
case 5541829u:goto L548fc5;
case 5541839u:goto L548fcf;
case 5541842u:goto L548fd2;
case 5541869u:goto L548fed;
case 5541879u:goto L548ff7;
case 5541882u:goto L548ffa;
case 5541915u:goto L54901b;
case 5541951u:goto L54903f;
case 5541974u:goto L549056;
case 5541981u:goto L54905d;
case 5541991u:goto L549067;
case 5541994u:goto L54906a;
case 5542021u:goto L549085;
case 5542031u:goto L54908f;
case 5542034u:goto L549092;
case 5542067u:goto L5490b3;
case 5542102u:goto L5490d6;
case 5542125u:goto L5490ed;
case 5542132u:goto L5490f4;
case 5542142u:goto L5490fe;
case 5542145u:goto L549101;
case 5542172u:goto L54911c;
case 5542182u:goto L549126;
case 5542185u:goto L549129;
case 5542218u:goto L54914a;
case 5542254u:goto L54916e;
case 5542277u:goto L549185;
case 5542284u:goto L54918c;
case 5542294u:goto L549196;
case 5542297u:goto L549199;
case 5542324u:goto L5491b4;
case 5542334u:goto L5491be;
case 5542337u:goto L5491c1;
case 5542370u:goto L5491e2;
case 5542406u:goto L549206;
case 5542429u:goto L54921d;
case 5542436u:goto L549224;
case 5542446u:goto L54922e;
case 5542449u:goto L549231;
case 5542476u:goto L54924c;
case 5542486u:goto L549256;
case 5542489u:goto L549259;
case 5542509u:goto L54926d;
case 5542524u:goto L54927c;
case 5542550u:goto L549296;
case 5542565u:goto L5492a5;
case 5542575u:goto L5492af;
case 5542578u:goto L5492b2;
case 5542665u:goto L549309;
case 5542684u:goto L54931c;
case 5542691u:goto L549323;
case 5542693u:goto L549325;
case 5542695u:goto L549327;
case 5542719u:goto L54933f;
case 5542738u:goto L549352;
case 5542745u:goto L549359;
case 5542747u:goto L54935b;
case 5542749u:goto L54935d;
case 5542769u:goto L549371;
case 5542781u:goto L54937d;
case 5542796u:goto L54938c;
case 5542802u:goto L549392;
case 5542835u:goto L5493b3;
default:goto out_flags;}
L548590:steps+=45;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5539216u);r4=p;}
{u32 x=7132053u,p=r4-4;ST(u32,4,p,x,5539218u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5539223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5539229u);r4=p;}
{u32 x=r4,y=(328u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5539236u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(324u+r4),r0,5539243u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5539250u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5539251u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5539252u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5539253u);r4=p;}
r0=LD(u32,4,(7721152u),5539254u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5539261u);r4=p;}
r0=(348u+r4);
ST(u32,4,(0u+X->fs),r0,5539269u);
r5=LD(u32,4,(364u+r4),5539275u);
ST(u32,4,(4u+r5),7311448u,5539282u);
ST(u32,4,(0u+r5),7385820u,5539289u);
ST(u32,4,(4u+r5),7386220u,5539296u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=15u;
ST(u32,4,(36u+r5),r7,5539310u);
ST(u32,4,(32u+r5),r3,5539313u);
ST(u32,4,(80u+r4),r5,5539316u);
ST(u8,1,(16u+r5),((r3>>0)&255u),5539320u);
ST(u32,4,(356u+r4),r3,5539323u);
ST(u32,4,(64u+r5),r7,5539330u);
ST(u32,4,(60u+r5),r3,5539333u);
ST(u8,1,(44u+r5),((r3>>0)&255u),5539336u);
ST(u32,4,(92u+r5),r7,5539339u);
ST(u32,4,(88u+r5),r3,5539342u);
ST(u8,1,(72u+r5),((r3>>0)&255u),5539345u);
ST(u32,4,(120u+r5),r7,5539348u);
ST(u32,4,(116u+r5),r3,5539351u);
ST(u8,1,(100u+r5),((r3>>0)&255u),5539354u);
ST(u32,4,(148u+r5),r7,5539357u);
ST(u32,4,(144u+r5),r3,5539363u);
ST(u8,1,(128u+r5),((r3>>0)&255u),5539369u);
ST(u32,4,(176u+r5),r7,5539375u);
ST(u32,4,(172u+r5),r3,5539381u);
ST(u8,1,(156u+r5),((r3>>0)&255u),5539387u);
r6=(260u+r5);
{u32 t=5445872u,p=r4-4;ST(u32,4,p,5539404u,5539399u);r4=p;pc=t;goto out;}
L54864c:steps+=2;
ST(u8,1,(356u+r4),6u,5539404u);
{u32 t=5640016u,p=r4-4;ST(u32,4,p,5539417u,5539412u);r4=p;pc=t;goto out;}
L548659:steps+=11;
ST(u32,4,(808u+r5),r0,5539417u);
ST(u8,1,(21u+r0),1u,5539423u);
r0=LD(u32,4,(808u+r5),5539427u);
ST(u32,4,(4u+r0),r0,5539433u);
r0=LD(u32,4,(808u+r5),5539436u);
ST(u32,4,(0u+r0),r0,5539442u);
r0=LD(u32,4,(808u+r5),5539444u);
ST(u32,4,(8u+r0),r0,5539450u);
ST(u32,4,(812u+r5),r3,5539453u);
ST(u8,1,(356u+r4),7u,5539459u);
{u32 t=5335536u,p=r4-4;ST(u32,4,p,5539472u,5539467u);r4=p;pc=t;goto out;}
L548690:steps+=4;
ST(u32,4,(820u+r5),r0,5539472u);
ST(u32,4,(824u+r5),r3,5539478u);
ST(u8,1,(356u+r4),8u,5539484u);
{u32 t=5235680u,p=r4-4;ST(u32,4,p,5539497u,5539492u);r4=p;pc=t;goto out;}
L5486a9:steps+=14;
ST(u32,4,(864u+r5),r0,5539497u);
ST(u32,4,(868u+r5),r3,5539503u);
ST(u32,4,(916u+r5),r7,5539509u);
ST(u32,4,(912u+r5),r3,5539515u);
ST(u8,1,(896u+r5),((r3>>0)&255u),5539521u);
r6=(920u+r5);
ST(u32,4,(24u+r6),r7,5539533u);
ST(u32,4,(20u+r6),r3,5539536u);
ST(u8,1,(4u+r6),((r3>>0)&255u),5539539u);
ST(u32,4,(1032u+r5),r7,5539542u);
ST(u32,4,(1028u+r5),r3,5539548u);
ST(u8,1,(1012u+r5),((r3>>0)&255u),5539554u);
ST(u8,1,(356u+r4),12u,5539560u);
{u32 t=4497760u,p=r4-4;ST(u32,4,p,5539573u,5539568u);r4=p;pc=t;goto out;}
L5486f5:steps+=11;
ST(u32,4,(1080u+r5),r0,5539573u);
ST(u8,1,(17u+r0),1u,5539579u);
r0=LD(u32,4,(1080u+r5),5539583u);
ST(u32,4,(4u+r0),r0,5539589u);
r0=LD(u32,4,(1080u+r5),5539592u);
ST(u32,4,(0u+r0),r0,5539598u);
r0=LD(u32,4,(1080u+r5),5539600u);
ST(u32,4,(8u+r0),r0,5539606u);
ST(u32,4,(1084u+r5),r3,5539609u);
ST(u8,1,(356u+r4),13u,5539615u);
{u32 t=5639952u,p=r4-4;ST(u32,4,p,5539628u,5539623u);r4=p;pc=t;goto out;}
L54872c:steps+=11;
ST(u32,4,(1092u+r5),r0,5539628u);
ST(u8,1,(77u+r0),1u,5539634u);
r0=LD(u32,4,(1092u+r5),5539638u);
ST(u32,4,(4u+r0),r0,5539644u);
r0=LD(u32,4,(1092u+r5),5539647u);
ST(u32,4,(0u+r0),r0,5539653u);
r0=LD(u32,4,(1092u+r5),5539655u);
ST(u32,4,(8u+r0),r0,5539661u);
ST(u32,4,(1096u+r5),r3,5539664u);
ST(u8,1,(356u+r4),14u,5539670u);
{u32 t=4934128u,p=r4-4;ST(u32,4,p,5539683u,5539678u);r4=p;pc=t;goto out;}
L548763:steps+=11;
ST(u32,4,(1220u+r5),r0,5539683u);
ST(u32,4,(1224u+r5),r3,5539689u);
ST(u32,4,(1324u+r5),r7,5539695u);
ST(u32,4,(1320u+r5),r3,5539701u);
ST(u8,1,(1304u+r5),((r3>>0)&255u),5539707u);
ST(u32,4,(1352u+r5),r7,5539713u);
ST(u32,4,(1348u+r5),r3,5539719u);
ST(u8,1,(1332u+r5),((r3>>0)&255u),5539725u);
r0=(1356u+r5);
ST(u8,1,(356u+r4),17u,5539737u);
{u32 t=5678080u,p=r4-4;ST(u32,4,p,5539750u,5539745u);r4=p;pc=t;goto out;}
L5487a6:steps+=2;
ST(u8,1,(356u+r4),18u,5539750u);
{u32 t=5640016u,p=r4-4;ST(u32,4,p,5539763u,5539758u);r4=p;pc=t;goto out;}
L5487b3:steps+=11;
ST(u32,4,(1428u+r5),r0,5539763u);
ST(u8,1,(21u+r0),1u,5539769u);
r0=LD(u32,4,(1428u+r5),5539773u);
ST(u32,4,(4u+r0),r0,5539779u);
r0=LD(u32,4,(1428u+r5),5539782u);
ST(u32,4,(0u+r0),r0,5539788u);
r0=LD(u32,4,(1428u+r5),5539790u);
ST(u32,4,(8u+r0),r0,5539796u);
ST(u32,4,(1432u+r5),r3,5539799u);
ST(u8,1,(356u+r4),19u,5539805u);
{u32 t=5624864u,p=r4-4;ST(u32,4,p,5539818u,5539813u);r4=p;pc=t;goto out;}
L5487ea:steps+=9;
ST(u32,4,(1444u+r5),r0,5539818u);
ST(u32,4,(1448u+r5),r3,5539824u);
ST(u8,1,(356u+r4),20u,5539830u);
r0=(1520u+r5);
ST(u32,4,(1500u+r5),r3,5539844u);
ST(u32,4,(1504u+r5),r3,5539850u);
ST(u32,4,(1508u+r5),r3,5539856u);
ST(u32,4,(1512u+r5),r3,5539862u);
{u32 t=5494000u,p=r4-4;ST(u32,4,p,5539873u,5539868u);r4=p;pc=t;goto out;}
L548821:steps+=1;
{u32 t=4732192u,p=r4-4;ST(u32,4,p,5539878u,5539873u);r4=p;pc=t;goto out;}
L548826:steps+=11;
ST(u32,4,(1532u+r5),r0,5539878u);
ST(u8,1,(69u+r0),1u,5539884u);
r0=LD(u32,4,(1532u+r5),5539888u);
ST(u32,4,(4u+r0),r0,5539894u);
r0=LD(u32,4,(1532u+r5),5539897u);
ST(u32,4,(0u+r0),r0,5539903u);
r0=LD(u32,4,(1532u+r5),5539905u);
ST(u32,4,(8u+r0),r0,5539911u);
ST(u32,4,(1536u+r5),r3,5539914u);
ST(u8,1,(356u+r4),21u,5539920u);
{u32 t=6642192u,p=r4-4;ST(u32,4,p,5539933u,5539928u);r4=p;pc=t;goto out;}
L54885d:steps+=11;
ST(u32,4,(1544u+r5),r0,5539933u);
ST(u8,1,(45u+r0),1u,5539939u);
r0=LD(u32,4,(1544u+r5),5539943u);
ST(u32,4,(4u+r0),r0,5539949u);
r0=LD(u32,4,(1544u+r5),5539952u);
ST(u32,4,(0u+r0),r0,5539958u);
r0=LD(u32,4,(1544u+r5),5539960u);
ST(u32,4,(8u+r0),r0,5539966u);
ST(u32,4,(1548u+r5),r3,5539969u);
ST(u8,1,(356u+r4),22u,5539975u);
{u32 t=6642192u,p=r4-4;ST(u32,4,p,5539988u,5539983u);r4=p;pc=t;goto out;}
L548894:steps+=11;
ST(u32,4,(1556u+r5),r0,5539988u);
ST(u8,1,(45u+r0),1u,5539994u);
r0=LD(u32,4,(1556u+r5),5539998u);
ST(u32,4,(4u+r0),r0,5540004u);
r0=LD(u32,4,(1556u+r5),5540007u);
ST(u32,4,(0u+r0),r0,5540013u);
r0=LD(u32,4,(1556u+r5),5540015u);
ST(u32,4,(8u+r0),r0,5540021u);
ST(u32,4,(1560u+r5),r3,5540024u);
ST(u8,1,(356u+r4),23u,5540030u);
{u32 t=5642448u,p=r4-4;ST(u32,4,p,5540043u,5540038u);r4=p;pc=t;goto out;}
L5488cb:steps+=11;
ST(u32,4,(1568u+r5),r0,5540043u);
ST(u8,1,(57u+r0),1u,5540049u);
r0=LD(u32,4,(1568u+r5),5540053u);
ST(u32,4,(4u+r0),r0,5540059u);
r0=LD(u32,4,(1568u+r5),5540062u);
ST(u32,4,(0u+r0),r0,5540068u);
r0=LD(u32,4,(1568u+r5),5540070u);
ST(u32,4,(8u+r0),r0,5540076u);
ST(u32,4,(1572u+r5),r3,5540079u);
ST(u8,1,(356u+r4),24u,5540085u);
{u32 t=5643328u,p=r4-4;ST(u32,4,p,5540098u,5540093u);r4=p;pc=t;goto out;}
L548902:steps+=13;
ST(u32,4,(1580u+r5),r0,5540098u);
ST(u8,1,(57u+r0),1u,5540104u);
r0=LD(u32,4,(1580u+r5),5540108u);
ST(u32,4,(4u+r0),r0,5540114u);
r0=LD(u32,4,(1580u+r5),5540117u);
ST(u32,4,(0u+r0),r0,5540123u);
r0=LD(u32,4,(1580u+r5),5540125u);
ST(u32,4,(8u+r0),r0,5540131u);
ST(u32,4,(1584u+r5),r3,5540134u);
ST(u8,1,(356u+r4),25u,5540140u);
{u32 x=7382096u,p=r4-4;ST(u32,4,p,x,5540148u);r4=p;}
ST(u32,4,(7893360u),r5,5540153u);
{u32 t=LD(u32,4,(7229772u),5540159u),p=r4-4;ST(u32,4,p,5540165u,5540159u);r4=p;pc=t;goto out;}
L548945:steps+=3;
{u32 x=7372896u,p=r4-4;ST(u32,4,p,x,5540165u);r4=p;}
ST(u32,4,(7893372u),r0,5540170u);
{u32 t=LD(u32,4,(7229772u),5540175u),p=r4-4;ST(u32,4,p,5540181u,5540175u);r4=p;pc=t;goto out;}
L548955:steps+=3;
{u32 x=7372920u,p=r4-4;ST(u32,4,p,x,5540181u);r4=p;}
ST(u32,4,(7893364u),r0,5540186u);
{u32 t=LD(u32,4,(7229772u),5540191u),p=r4-4;ST(u32,4,p,5540197u,5540191u);r4=p;pc=t;goto out;}
L548965:steps+=4;
{u32 x=7382108u,p=r4-4;ST(u32,4,p,x,5540197u);r4=p;}
{u32 x=7382128u,p=r4-4;ST(u32,4,p,x,5540202u);r4=p;}
ST(u32,4,(7893368u),r0,5540207u);
{u32 t=LD(u32,4,(7229584u),5540212u),p=r4-4;ST(u32,4,p,5540218u,5540212u);r4=p;pc=t;goto out;}
L54897a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5540218u);r4=p;}
{u32 t=LD(u32,4,(7229788u),5540219u),p=r4-4;ST(u32,4,p,5540225u,5540219u);r4=p;pc=t;goto out;}
L548981:steps+=2;
ST(u32,4,(7893376u),r0,5540225u);
{u32 t=6097840u,p=r4-4;ST(u32,4,p,5540235u,5540230u);r4=p;pc=t;goto out;}
L54898b:steps+=8;
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5540235u);r4=p;}
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5540244u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5540245u);r4=p;}
ST(u32,4,(248u+r5),r3,5540246u);
ST(u32,4,(256u+r5),r3,5540252u);
ST(u8,1,(252u+r5),1u,5540258u);
{u32 t=LD(u32,4,(7229832u),5540265u),p=r4-4;ST(u32,4,p,5540271u,5540265u);r4=p;pc=t;goto out;}
L5489af:steps+=5;
r0=(84u+r4);
ST(u32,4,(44u+r4),r7,5540275u);
ST(u32,4,(40u+r4),r3,5540279u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5540283u);
r1=(1u+r0);
L5489c2:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5540290u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5540290u;goto out_flags;}goto L5489c2;}
L5489cb:steps+=6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5540301u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5540306u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5540316u,5540311u);r4=p;pc=t;goto out;}
L5489dc:steps+=7;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5540320u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5540325u);r4=p;}
r1=r5;
ST(u8,1,(364u+r4),26u,5540328u);
{u32 t=5550176u,p=r4-4;ST(u32,4,p,5540341u,5540336u);r4=p;pc=t;goto out;}
L5489f5:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5540341u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5540343u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5540344u);r4=p;}
r1=r6;
ST(u8,1,(368u+r4),27u,5540347u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5540360u,5540355u);r4=p;pc=t;goto out;}
L548a08:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(72u+r4),5540365u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L548a20;
L548a13:steps+=3;
r1=LD(u32,4,(52u+r4),5540371u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5540375u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5540381u,5540376u);r4=p;pc=t;goto out;}
L548a1d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L548a20:steps+=6;
ST(u8,1,(356u+r4),25u,5540384u);
{u32 x=LD(u32,4,(44u+r4),5540392u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r7,5540396u);
ST(u32,4,(68u+r4),r3,5540400u);
ST(u8,1,(52u+r4),((r3>>0)&255u),5540404u);
if(cf)goto L548a47;
L548a3a:steps+=3;
r2=LD(u32,4,(24u+r4),5540410u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5540414u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5540420u,5540415u);r4=p;pc=t;goto out;}
L548a44:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L548a47:steps+=6;
r0=(84u+r4);
ST(u32,4,(44u+r4),r7,5540427u);
ST(u32,4,(40u+r4),r3,5540431u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5540435u);
r2=(1u+r0);
r3=(0u+r3);
L548a60:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5540448u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5540448u;goto out_flags;}goto L548a60;}
L548a69:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5540459u);r4=p;}
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5540464u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5540474u,5540469u);r4=p;pc=t;goto out;}
L548a7a:steps+=4;
r0=(20u+r4);
r6=(48u+r4);
ST(u8,1,(356u+r4),28u,5540482u);
{u32 t=5451680u,p=r4-4;ST(u32,4,p,5540495u,5540490u);r4=p;pc=t;goto out;}
L548a8f:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5540495u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5540497u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5540498u);r4=p;}
r1=(152u+r5);
ST(u8,1,(368u+r4),29u,5540505u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5540518u,5540513u);r4=p;pc=t;goto out;}
L548aa6:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(72u+r4),5540523u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L548abe;
L548ab1:steps+=3;
r1=LD(u32,4,(52u+r4),5540529u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5540533u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5540539u,5540534u);r4=p;pc=t;goto out;}
L548abb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L548abe:steps+=6;
ST(u8,1,(356u+r4),25u,5540542u);
{u32 x=LD(u32,4,(44u+r4),5540550u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r7,5540554u);
ST(u32,4,(68u+r4),r3,5540558u);
ST(u8,1,(52u+r4),((r3>>0)&255u),5540562u);
if(cf)goto L548ae5;
L548ad8:steps+=3;
r2=LD(u32,4,(24u+r4),5540568u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5540572u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5540578u,5540573u);r4=p;pc=t;goto out;}
L548ae2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L548ae5:steps+=4;
r6=LD(u32,4,(7229568u),5540581u);
ST(u8,1,(872u+r5),((r3>>0)&255u),5540587u);
ST(u8,1,(873u+r5),1u,5540593u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5540602u,5540600u);r4=p;pc=t;goto out;}
L548afa:steps+=6;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5540602u);r4=p;}
{u32 x=7382140u,p=r4-4;ST(u32,4,p,x,5540604u);r4=p;}
r1=(68u+r5);
ST(u32,4,(844u+r5),r0,5540612u);
ST(u8,1,(832u+r5),((r3>>0)&255u),5540618u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5540629u,5540624u);r4=p;pc=t;goto out;}
L548b15:steps+=4;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5540629u);r4=p;}
{u32 x=7382148u,p=r4-4;ST(u32,4,p,x,5540631u);r4=p;}
r1=(96u+r5);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5540644u,5540639u);r4=p;pc=t;goto out;}
L548b24:steps+=56;
SAVE_REGS;SAVE_FLAGS;*X->eip=5540644u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5540644u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5540646u;if(X->exec(X->cpu,20,67491116090464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5540646u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5540655u;if(X->exec(X->cpu,5,67491116090472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5540655u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(833u+r5),((r3>>0)&255u),5540661u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5540667u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5540667u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(834u+r5),((r3>>0)&255u),5540669u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5540675u;if(X->exec(X->cpu,5,67491116090512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5540675u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(192u+r5),640u,5540681u);
ST(u32,4,(196u+r5),480u,5540691u);
ST(u32,4,(200u+r5),16u,5540701u);
ST(u8,1,(835u+r5),1u,5540711u);
ST(u8,1,(836u+r5),1u,5540718u);
ST(u8,1,(837u+r5),((r3>>0)&255u),5540725u);
ST(u32,4,(184u+r5),r0,5540731u);
ST(u32,4,(188u+r5),r0,5540737u);
ST(u8,1,(856u+r5),((r3>>0)&255u),5540743u);
ST(u8,1,(857u+r5),1u,5540749u);
ST(u32,4,(848u+r5),r3,5540756u);
ST(u32,4,(876u+r5),r3,5540762u);
ST(u32,4,(884u+r5),r3,5540768u);
ST(u32,4,(852u+r5),r3,5540774u);
ST(u32,4,(1108u+r5),10u,5540780u);
ST(u32,4,(1104u+r5),r3,5540790u);
ST(u32,4,(1152u+r5),r3,5540796u);
ST(u32,4,(1148u+r5),r3,5540802u);
ST(u32,4,(1156u+r5),r3,5540808u);
ST(u32,4,(1160u+r5),r3,5540814u);
ST(u32,4,(1164u+r5),r3,5540820u);
ST(u8,1,(1114u+r5),1u,5540826u);
ST(u8,1,(1112u+r5),((r3>>0)&255u),5540833u);
ST(u8,1,(1113u+r5),((r3>>0)&255u),5540839u);
ST(u32,4,(1136u+r5),r3,5540845u);
ST(u8,1,(1176u+r5),((r3>>0)&255u),5540851u);
ST(u32,4,(1180u+r5),r3,5540857u);
ST(u8,1,(1184u+r5),((r3>>0)&255u),5540863u);
ST(u8,1,(1185u+r5),((r3>>0)&255u),5540869u);
ST(u32,4,(1204u+r5),r3,5540875u);
ST(u32,4,(1200u+r5),r3,5540881u);
ST(u8,1,(1228u+r5),((r3>>0)&255u),5540887u);
ST(u8,1,(1229u+r5),((r3>>0)&255u),5540893u);
ST(u8,1,(1230u+r5),1u,5540899u);
ST(u8,1,(841u+r5),((r3>>0)&255u),5540906u);
ST(u8,1,(1231u+r5),((r3>>0)&255u),5540912u);
ST(u8,1,(1232u+r5),((r3>>0)&255u),5540918u);
ST(u8,1,(1233u+r5),((r3>>0)&255u),5540924u);
ST(u8,1,(1275u+r5),((r3>>0)&255u),5540930u);
ST(u8,1,(1276u+r5),((r3>>0)&255u),5540936u);
ST(u8,1,(1277u+r5),((r3>>0)&255u),5540942u);
ST(u8,1,(1273u+r5),((r3>>0)&255u),5540948u);
ST(u8,1,(1272u+r5),1u,5540954u);
ST(u8,1,(1274u+r5),((r3>>0)&255u),5540961u);
ST(u8,1,(1278u+r5),((r3>>0)&255u),5540967u);
ST(u32,4,(1288u+r5),r3,5540973u);
ST(u32,4,(1292u+r5),r3,5540979u);
{u32 t=LD(u32,4,(7230644u),5540985u),p=r4-4;ST(u32,4,p,5540991u,5540985u);r4=p;pc=t;goto out;}
L548c7f:steps+=2;
ST(u32,4,(1188u+r5),r0,5540991u);
{u32 t=LD(u32,4,(7230644u),5540997u),p=r4-4;ST(u32,4,p,5541003u,5540997u);r4=p;pc=t;goto out;}
L548c8b:steps+=37;
ST(u32,4,(1192u+r5),r0,5541003u);
ST(u8,1,(1279u+r5),1u,5541009u);
ST(u8,1,(838u+r5),((r3>>0)&255u),5541016u);
ST(u8,1,(839u+r5),((r3>>0)&255u),5541022u);
ST(u8,1,(1234u+r5),1u,5541028u);
ST(u8,1,(1280u+r5),((r3>>0)&255u),5541035u);
ST(u8,1,(1281u+r5),((r3>>0)&255u),5541041u);
ST(u32,4,(1000u+r5),r3,5541047u);
ST(u8,1,(1004u+r5),((r3>>0)&255u),5541053u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5541059u;if(X->exec(X->cpu,3,70239902588376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5541059u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(840u+r5),((r3>>0)&255u),5541065u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5541071u;if(X->exec(X->cpu,20,67491116089552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5541071u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(1282u+r5),1u,5541077u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5541084u;if(X->exec(X->cpu,5,67491116089560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5541084u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(888u+r5),((r3>>0)&255u),5541090u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5541096u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5541096u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(242u+r5),((r3>>0)&255u),5541098u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5541104u;if(X->exec(X->cpu,20,67491116089576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5541104u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(243u+r5),((r3>>0)&255u),5541110u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5541116u;if(X->exec(X->cpu,5,67491116089568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5541116u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(1454u+r5),((r3>>0)&255u),5541122u);
ST(u8,1,(1455u+r5),((r3>>0)&255u),5541128u);
ST(u8,1,(1456u+r5),1u,5541134u);
ST(u32,4,(1196u+r5),r3,5541141u);
ST(u8,1,(1100u+r5),((r3>>0)&255u),5541147u);
ST(u8,1,(244u+r5),1u,5541153u);
ST(u8,1,(245u+r5),1u,5541160u);
ST(u8,1,(1453u+r5),((r3>>0)&255u),5541167u);
ST(u8,1,(1284u+r5),1u,5541173u);
ST(u8,1,(1285u+r5),((r3>>0)&255u),5541180u);
ST(u32,4,(1064u+r5),r3,5541186u);
ST(u32,4,(1068u+r5),r3,5541192u);
ST(u8,1,(1072u+r5),((r3>>0)&255u),5541198u);
ST(u8,1,(1073u+r5),1u,5541204u);
ST(u32,4,(1436u+r5),r3,5541211u);
ST(u32,4,(1252u+r5),r3,5541217u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5541225u,5541223u);r4=p;pc=t;goto out;}
L548d69:steps+=35;
ST(u32,4,(1240u+r5),r0,5541225u);
ST(u32,4,(1244u+r5),r3,5541231u);
ST(u32,4,(1256u+r5),r3,5541237u);
ST(u32,4,(1248u+r5),r3,5541243u);
ST(u8,1,(1260u+r5),((r3>>0)&255u),5541249u);
ST(u32,4,(1264u+r5),r3,5541255u);
ST(u32,4,(1236u+r5),r3,5541261u);
ST(u32,4,(1268u+r5),r3,5541267u);
ST(u8,1,(880u+r5),((r3>>0)&255u),5541273u);
ST(u8,1,(1452u+r5),((r3>>0)&255u),5541279u);
ST(u32,4,(1592u+r5),r3,5541285u);
ST(u8,1,(240u+r5),((r3>>0)&255u),5541291u);
ST(u8,1,(241u+r5),((r3>>0)&255u),5541297u);
ST(u32,4,(1460u+r5),100u,5541303u);
ST(u8,1,(1464u+r5),((r3>>0)&255u),5541313u);
ST(u8,1,(1465u+r5),((r3>>0)&255u),5541319u);
ST(u32,4,(1468u+r5),r3,5541325u);
ST(u32,4,(1472u+r5),r3,5541331u);
ST(u32,4,(1476u+r5),r3,5541337u);
ST(u8,1,(1480u+r5),((r3>>0)&255u),5541343u);
ST(u8,1,(1481u+r5),1u,5541349u);
ST(u8,1,(1482u+r5),((r3>>0)&255u),5541356u);
ST(u8,1,(1483u+r5),((r3>>0)&255u),5541362u);
ST(u8,1,(1484u+r5),((r3>>0)&255u),5541368u);
ST(u32,4,(1488u+r5),6u,5541374u);
ST(u32,4,(1492u+r5),14u,5541384u);
ST(u32,4,(180u+r5),r3,5541394u);
ST(u8,1,(1496u+r5),((r3>>0)&255u),5541400u);
ST(u8,1,(1497u+r5),1u,5541406u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5541413u);r4=p;}
r0=(1520u+r5);
ST(u8,1,(1516u+r5),((r3>>0)&255u),5541421u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5541427u);r4=p;}
r3=3u;
{u32 t=5494016u,p=r4-4;ST(u32,4,p,5541438u,5541433u);r4=p;pc=t;goto out;}
L548e3e:steps+=17;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(1283u+r5),((r3>>0)&255u),5541442u);
ST(u32,4,(948u+r5),r0,5541448u);
ST(u32,4,(952u+r5),r0,5541454u);
ST(u32,4,(956u+r5),r0,5541460u);
ST(u32,4,(960u+r5),r0,5541466u);
ST(u32,4,(964u+r5),r0,5541472u);
ST(u32,4,(968u+r5),r0,5541478u);
ST(u32,4,(972u+r5),r0,5541484u);
ST(u32,4,(976u+r5),r0,5541490u);
ST(u32,4,(980u+r5),r0,5541496u);
ST(u32,4,(984u+r5),r0,5541502u);
ST(u32,4,(988u+r5),r0,5541508u);
ST(u32,4,(992u+r5),r0,5541514u);
ST(u32,4,(996u+r5),r0,5541520u);
goto L548ea0;
L548ea0:steps+=4;
ST(u8,1,(285u+r0+(r5<<0)),((r0>>0)&255u),5541536u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5541536u;goto out_flags;}goto L548ea0;}
L548eb1:steps+=5;
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5541553u);r4=p;}
r0=(541u+r5);
{u32 x=255u,p=r4-4;ST(u32,4,p,x,5541564u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5541569u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,5541575u,5541570u);r4=p;pc=t;goto out;}
L548ec7:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5541578u);r4=p;}
{u32 x=7382156u,p=r4-4;ST(u32,4,p,x,5541580u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),7u,5541589u);
ST(u32,4,(76u+r4),r3,5541597u);
ST(u16,2,(60u+r4),((r3>>0)&65535u),5541601u);
{u32 t=5235712u,p=r4-4;ST(u32,4,p,5541611u,5541606u);r4=p;pc=t;goto out;}
L548eeb:steps+=8;
ST(u8,1,(356u+r4),30u,5541611u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5541619u);r4=p;}
{u32 x=7362576u,p=r4-4;ST(u32,4,p,x,5541621u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,5541630u);
ST(u32,4,(48u+r4),r3,5541634u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5541638u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5541647u,5541642u);r4=p;pc=t;goto out;}
L548f0f:steps+=6;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5541651u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5541652u);r4=p;}
r6=(56u+r4);
ST(u8,1,(364u+r4),31u,5541657u);
{u32 t=5603344u,p=r4-4;ST(u32,4,p,5541670u,5541665u);r4=p;pc=t;goto out;}
L548f26:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5541670u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L548f3a;
L548f2d:steps+=3;
r1=LD(u32,4,(24u+r4),5541677u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5541681u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5541687u,5541682u);r4=p;pc=t;goto out;}
L548f37:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L548f3a:steps+=6;
ST(u8,1,(356u+r4),25u,5541690u);
{u32 x=LD(u32,4,(72u+r4),5541698u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,5541703u);
ST(u32,4,(40u+r4),r3,5541707u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5541711u);
if(cf)goto L548f62;
L548f55:steps+=3;
r2=LD(u32,4,(52u+r4),5541717u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5541721u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5541727u,5541722u);r4=p;pc=t;goto out;}
L548f5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L548f62:steps+=7;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5541730u);r4=p;}
{u32 x=7382184u,p=r4-4;ST(u32,4,p,x,5541732u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),7u,5541741u);
ST(u32,4,(76u+r4),r3,5541749u);
ST(u16,2,(60u+r4),((r3>>0)&65535u),5541753u);
{u32 t=5235712u,p=r4-4;ST(u32,4,p,5541763u,5541758u);r4=p;pc=t;goto out;}
L548f83:steps+=8;
ST(u8,1,(356u+r4),32u,5541763u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,5541771u);r4=p;}
{u32 x=7362556u,p=r4-4;ST(u32,4,p,x,5541773u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,5541782u);
ST(u32,4,(48u+r4),r3,5541786u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5541790u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5541799u,5541794u);r4=p;pc=t;goto out;}
L548fa7:steps+=6;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5541803u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5541804u);r4=p;}
r6=(56u+r4);
ST(u8,1,(364u+r4),33u,5541809u);
{u32 t=5603344u,p=r4-4;ST(u32,4,p,5541822u,5541817u);r4=p;pc=t;goto out;}
L548fbe:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5541822u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L548fd2;
L548fc5:steps+=3;
r1=LD(u32,4,(24u+r4),5541829u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5541833u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5541839u,5541834u);r4=p;pc=t;goto out;}
L548fcf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L548fd2:steps+=6;
ST(u8,1,(356u+r4),25u,5541842u);
{u32 x=LD(u32,4,(72u+r4),5541850u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,5541855u);
ST(u32,4,(40u+r4),r3,5541859u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5541863u);
if(cf)goto L548ffa;
L548fed:steps+=3;
r2=LD(u32,4,(52u+r4),5541869u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5541873u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5541879u,5541874u);r4=p;pc=t;goto out;}
L548ff7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L548ffa:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5541882u);r4=p;}
{u32 x=7382316u,p=r4-4;ST(u32,4,p,x,5541884u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),7u,5541893u);
ST(u32,4,(76u+r4),r3,5541901u);
ST(u16,2,(60u+r4),((r3>>0)&65535u),5541905u);
{u32 t=5235712u,p=r4-4;ST(u32,4,p,5541915u,5541910u);r4=p;pc=t;goto out;}
L54901b:steps+=8;
ST(u8,1,(356u+r4),34u,5541915u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5541923u);r4=p;}
{u32 x=7362632u,p=r4-4;ST(u32,4,p,x,5541925u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,5541934u);
ST(u32,4,(48u+r4),r3,5541938u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5541942u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5541951u,5541946u);r4=p;pc=t;goto out;}
L54903f:steps+=6;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5541955u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5541956u);r4=p;}
r6=(56u+r4);
ST(u8,1,(364u+r4),35u,5541961u);
{u32 t=5603344u,p=r4-4;ST(u32,4,p,5541974u,5541969u);r4=p;pc=t;goto out;}
L549056:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5541974u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54906a;
L54905d:steps+=3;
r1=LD(u32,4,(24u+r4),5541981u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5541985u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5541991u,5541986u);r4=p;pc=t;goto out;}
L549067:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54906a:steps+=6;
ST(u8,1,(356u+r4),25u,5541994u);
{u32 x=LD(u32,4,(72u+r4),5542002u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,5542007u);
ST(u32,4,(40u+r4),r3,5542011u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5542015u);
if(cf)goto L549092;
L549085:steps+=3;
r2=LD(u32,4,(52u+r4),5542021u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5542025u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5542031u,5542026u);r4=p;pc=t;goto out;}
L54908f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L549092:steps+=7;
{u32 x=61u,p=r4-4;ST(u32,4,p,x,5542034u);r4=p;}
{u32 x=7382344u,p=r4-4;ST(u32,4,p,x,5542036u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),7u,5542045u);
ST(u32,4,(76u+r4),r3,5542053u);
ST(u16,2,(60u+r4),((r3>>0)&65535u),5542057u);
{u32 t=5235712u,p=r4-4;ST(u32,4,p,5542067u,5542062u);r4=p;pc=t;goto out;}
L5490b3:steps+=8;
ST(u8,1,(356u+r4),36u,5542067u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5542075u);r4=p;}
{u32 x=7362616u,p=r4-4;ST(u32,4,p,x,5542076u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,5542085u);
ST(u32,4,(48u+r4),r3,5542089u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5542093u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5542102u,5542097u);r4=p;pc=t;goto out;}
L5490d6:steps+=6;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5542106u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5542107u);r4=p;}
r6=(56u+r4);
ST(u8,1,(364u+r4),37u,5542112u);
{u32 t=5603344u,p=r4-4;ST(u32,4,p,5542125u,5542120u);r4=p;pc=t;goto out;}
L5490ed:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5542125u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L549101;
L5490f4:steps+=3;
r1=LD(u32,4,(24u+r4),5542132u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5542136u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5542142u,5542137u);r4=p;pc=t;goto out;}
L5490fe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L549101:steps+=6;
ST(u8,1,(356u+r4),25u,5542145u);
{u32 x=LD(u32,4,(72u+r4),5542153u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,5542158u);
ST(u32,4,(40u+r4),r3,5542162u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5542166u);
if(cf)goto L549129;
L54911c:steps+=3;
r2=LD(u32,4,(52u+r4),5542172u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5542176u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5542182u,5542177u);r4=p;pc=t;goto out;}
L549126:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L549129:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5542185u);r4=p;}
{u32 x=7382468u,p=r4-4;ST(u32,4,p,x,5542187u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),7u,5542196u);
ST(u32,4,(76u+r4),r3,5542204u);
ST(u16,2,(60u+r4),((r3>>0)&65535u),5542208u);
{u32 t=5235712u,p=r4-4;ST(u32,4,p,5542218u,5542213u);r4=p;pc=t;goto out;}
L54914a:steps+=8;
ST(u8,1,(356u+r4),38u,5542218u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,5542226u);r4=p;}
{u32 x=7362672u,p=r4-4;ST(u32,4,p,x,5542228u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,5542237u);
ST(u32,4,(48u+r4),r3,5542241u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5542245u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5542254u,5542249u);r4=p;pc=t;goto out;}
L54916e:steps+=6;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5542258u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5542259u);r4=p;}
r6=(56u+r4);
ST(u8,1,(364u+r4),39u,5542264u);
{u32 t=5603344u,p=r4-4;ST(u32,4,p,5542277u,5542272u);r4=p;pc=t;goto out;}
L549185:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5542277u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L549199;
L54918c:steps+=3;
r1=LD(u32,4,(24u+r4),5542284u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5542288u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5542294u,5542289u);r4=p;pc=t;goto out;}
L549196:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L549199:steps+=6;
ST(u8,1,(356u+r4),25u,5542297u);
{u32 x=LD(u32,4,(72u+r4),5542305u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,5542310u);
ST(u32,4,(40u+r4),r3,5542314u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5542318u);
if(cf)goto L5491c1;
L5491b4:steps+=3;
r2=LD(u32,4,(52u+r4),5542324u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5542328u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5542334u,5542329u);r4=p;pc=t;goto out;}
L5491be:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5491c1:steps+=7;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,5542337u);r4=p;}
{u32 x=7382496u,p=r4-4;ST(u32,4,p,x,5542339u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),7u,5542348u);
ST(u32,4,(76u+r4),r3,5542356u);
ST(u16,2,(60u+r4),((r3>>0)&65535u),5542360u);
{u32 t=5235712u,p=r4-4;ST(u32,4,p,5542370u,5542365u);r4=p;pc=t;goto out;}
L5491e2:steps+=8;
ST(u8,1,(356u+r4),40u,5542370u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5542378u);r4=p;}
{u32 x=7362652u,p=r4-4;ST(u32,4,p,x,5542380u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,5542389u);
ST(u32,4,(48u+r4),r3,5542393u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5542397u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5542406u,5542401u);r4=p;pc=t;goto out;}
L549206:steps+=6;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5542410u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5542411u);r4=p;}
r6=(56u+r4);
ST(u8,1,(364u+r4),41u,5542416u);
{u32 t=5603344u,p=r4-4;ST(u32,4,p,5542429u,5542424u);r4=p;pc=t;goto out;}
L54921d:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5542429u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L549231;
L549224:steps+=3;
r1=LD(u32,4,(24u+r4),5542436u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5542440u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5542446u,5542441u);r4=p;pc=t;goto out;}
L54922e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L549231:steps+=6;
ST(u8,1,(356u+r4),25u,5542449u);
{u32 x=LD(u32,4,(72u+r4),5542457u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,5542462u);
ST(u32,4,(40u+r4),r3,5542466u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5542470u);
if(cf)goto L549259;
L54924c:steps+=3;
r2=LD(u32,4,(52u+r4),5542476u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5542480u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5542486u,5542481u);r4=p;pc=t;goto out;}
L549256:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L549259:steps+=5;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5542489u);r4=p;}
r6=(1300u+r5);
{u32 x=7382700u,p=r4-4;ST(u32,4,p,x,5542497u);r4=p;}
r1=r6;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5542509u,5542504u);r4=p;pc=t;goto out;}
L54926d:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5542509u);r4=p;}
r7=7368228u;
r6=(52u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5542524u,5542519u);r4=p;pc=t;goto out;}
L54927c:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5542527u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5542529u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5542530u);r4=p;}
r1=(1328u+r5);
ST(u8,1,(368u+r4),42u,5542537u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5542550u,5542545u);r4=p;pc=t;goto out;}
L549296:steps+=3;
ST(u8,1,(356u+r4),25u,5542550u);
{u32 x=LD(u32,4,(72u+r4),5542558u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5492b2;
L5492a5:steps+=3;
r0=LD(u32,4,(52u+r4),5542565u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5542569u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5542575u,5542570u);r4=p;pc=t;goto out;}
L5492af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5492b2:steps+=14;
ST(u8,1,(1297u+r5),((r3>>0)&255u),5542578u);
ST(u8,1,(1298u+r5),((r3>>0)&255u),5542584u);
ST(u8,1,(1296u+r5),((r3>>0)&255u),5542590u);
ST(u32,4,(1392u+r5),r3,5542596u);
ST(u32,4,(1396u+r5),r3,5542602u);
ST(u32,4,(1400u+r5),r3,5542608u);
ST(u8,1,(1404u+r5),1u,5542614u);
ST(u8,1,(1420u+r5),((r3>>0)&255u),5542621u);
ST(u32,4,(1388u+r5),r3,5542627u);
ST(u32,4,(1408u+r5),r3,5542633u);
ST(u32,4,(1412u+r5),4294967295u,5542639u);
{u32 x=508u,p=r4-4;ST(u32,4,p,x,5542649u);r4=p;}
ST(u32,4,(1416u+r5),r3,5542654u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5542665u,5542660u);r4=p;pc=t;goto out;}
L549309:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(76u+r4),r0,5542668u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(356u+r4),43u,5542674u);
if(zf)goto L549325;
L54931c:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5542684u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5542685u);r4=p;}
{u32 t=5257632u,p=r4-4;ST(u32,4,p,5542691u,5542686u);r4=p;pc=t;goto out;}
L549323:steps+=1;
goto L549327;
L549325:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L549327:steps+=4;
ST(u8,1,(356u+r4),25u,5542695u);
{u32 x=204u,p=r4-4;ST(u32,4,p,x,5542703u);r4=p;}
ST(u32,4,(800u+r5),r0,5542708u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5542719u,5542714u);r4=p;pc=t;goto out;}
L54933f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(76u+r4),r0,5542722u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(356u+r4),44u,5542728u);
if(zf)goto L54935b;
L549352:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5542738u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5542739u);r4=p;}
{u32 t=5465104u,p=r4-4;ST(u32,4,p,5542745u,5542740u);r4=p;pc=t;goto out;}
L549359:steps+=1;
goto L54935d;
L54935b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54935d:steps+=4;
ST(u32,4,(1588u+r5),r0,5542749u);
{u32 x=86u,p=r4-4;ST(u32,4,p,x,5542755u);r4=p;}
ST(u32,4,(828u+r5),r3,5542757u);
{u32 t=LD(u32,4,(7230276u),5542763u),p=r4-4;ST(u32,4,p,5542769u,5542763u);r4=p;pc=t;goto out;}
L549371:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893236u),r5,5542771u);
r0=r5;
if(zf)goto L54938c;
L54937d:steps+=3;
ST(u8,1,(874u+r5),1u,5542781u);
ST(u8,1,(873u+r5),((r3>>0)&255u),5542788u);
goto L549392;
L54938c:steps+=1;
ST(u8,1,(874u+r5),((r3>>0)&255u),5542796u);
L549392:steps+=10;
r1=LD(u32,4,(348u+r4),5542802u);
ST(u32,4,(0u+X->fs),r1,5542809u);
{u32 x=LD(u32,4,r4,5542816u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5542817u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5542818u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5542819u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5542820u);r4+=4;r3=x;}
r1=LD(u32,4,(324u+r4),5542821u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5542835u,5542830u);r4=p;pc=t;goto out;}
L5493b3:steps+=2;
{u32 x=r4,y=(340u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5542841u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5493c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5542848u:goto L5493c0;
case 5542856u:goto L5493c8;
case 5542863u:goto L5493cf;
case 5542869u:goto L5493d5;
case 5542872u:goto L5493d8;
default:goto out_flags;}
L5493c0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5542848u);r4=p;}
r6=r1;
{u32 t=5542992u,p=r4-4;ST(u32,4,p,5542856u,5542851u);r4=p;pc=t;goto out;}
L5493c8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5542856u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5493d8;
L5493cf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5542863u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5542869u,5542864u);r4=p;pc=t;goto out;}
L5493d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5493d8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5542874u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5542875u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5493e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5542880u:goto L5493e0;
default:goto out_flags;}
L5493e0:steps+=1;
{pc=5623600u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5493f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5542896u:goto L5493f0;
case 5542912u:goto L549400;
case 5542918u:goto L549406;
default:goto out_flags;}
L5493f0:steps+=1;
{pc=5624240u;goto out_flags;}
L549400:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5542912u);r4=p;}
{u32 t=5624800u,p=r4-4;ST(u32,4,p,5542918u,5542913u);r4=p;pc=t;goto out;}
L549406:steps+=2;
{u32 x=LD(u32,4,r4,5542918u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5542919u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f549410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5542928u:goto L549410;
default:goto out_flags;}
L549410:steps+=1;
{pc=5625392u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f549420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5542944u:goto L549420;
default:goto out_flags;}
L549420:steps+=1;
{pc=5625952u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f549430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5542960u:goto L549430;
default:goto out_flags;}
L549430:steps+=1;
{pc=5626512u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f549440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5542976u:goto L549440;
default:goto out_flags;}
L549440:steps+=1;
{pc=5626576u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f549450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5542992u:goto L549450;
case 5543082u:goto L5494aa;
case 5543100u:goto L5494bc;
case 5543132u:goto L5494dc;
case 5543156u:goto L5494f4;
case 5543175u:goto L549507;
case 5543185u:goto L549511;
case 5543188u:goto L549514;
case 5543198u:goto L54951e;
case 5543205u:goto L549525;
case 5543213u:goto L54952d;
case 5543220u:goto L549534;
case 5543228u:goto L54953c;
case 5543250u:goto L549552;
case 5543275u:goto L54956b;
case 5543300u:goto L549584;
case 5543322u:goto L54959a;
case 5543356u:goto L5495bc;
case 5543384u:goto L5495d8;
case 5543407u:goto L5495ef;
case 5543433u:goto L549609;
case 5543472u:goto L549630;
case 5543482u:goto L54963a;
case 5543487u:goto L54963f;
case 5543490u:goto L549642;
case 5543495u:goto L549647;
case 5543500u:goto L54964c;
case 5543503u:goto L54964f;
case 5543514u:goto L54965a;
case 5543528u:goto L549668;
case 5543540u:goto L549674;
case 5543549u:goto L54967d;
case 5543561u:goto L549689;
case 5543570u:goto L549692;
case 5543579u:goto L54969b;
case 5543591u:goto L5496a7;
case 5543603u:goto L5496b3;
case 5543623u:goto L5496c7;
case 5543647u:goto L5496df;
case 5543679u:goto L5496ff;
case 5543709u:goto L54971d;
case 5543724u:goto L54972c;
case 5543734u:goto L549736;
case 5543737u:goto L549739;
case 5543749u:goto L549745;
case 5543761u:goto L549751;
case 5543768u:goto L549758;
case 5543776u:goto L549760;
case 5543790u:goto L54976e;
case 5543812u:goto L549784;
case 5543837u:goto L54979d;
case 5543859u:goto L5497b3;
case 5543890u:goto L5497d2;
case 5543918u:goto L5497ee;
case 5543944u:goto L549808;
case 5543970u:goto L549822;
case 5544009u:goto L549849;
case 5544019u:goto L549853;
case 5544024u:goto L549858;
case 5544027u:goto L54985b;
case 5544032u:goto L549860;
case 5544037u:goto L549865;
case 5544040u:goto L549868;
case 5544051u:goto L549873;
case 5544064u:goto L549880;
case 5544077u:goto L54988d;
case 5544080u:goto L549890;
case 5544115u:goto L5498b3;
case 5544128u:goto L5498c0;
case 5544131u:goto L5498c3;
case 5544161u:goto L5498e1;
case 5544174u:goto L5498ee;
case 5544177u:goto L5498f1;
case 5544207u:goto L54990f;
case 5544220u:goto L54991c;
case 5544223u:goto L54991f;
case 5544253u:goto L54993d;
case 5544266u:goto L54994a;
case 5544269u:goto L54994d;
case 5544296u:goto L549968;
case 5544306u:goto L549972;
case 5544309u:goto L549975;
case 5544330u:goto L54998a;
case 5544343u:goto L549997;
case 5544346u:goto L54999a;
case 5544373u:goto L5499b5;
case 5544383u:goto L5499bf;
case 5544386u:goto L5499c2;
case 5544412u:goto L5499dc;
case 5544422u:goto L5499e6;
case 5544425u:goto L5499e9;
case 5544432u:goto L5499f0;
case 5544446u:goto L5499fe;
case 5544466u:goto L549a12;
case 5544481u:goto L549a21;
case 5544483u:goto L549a23;
case 5544512u:goto L549a40;
case 5544532u:goto L549a54;
case 5544536u:goto L549a58;
case 5544541u:goto L549a5d;
case 5544547u:goto L549a63;
case 5544551u:goto L549a67;
case 5544556u:goto L549a6c;
case 5544561u:goto L549a71;
case 5544566u:goto L549a76;
case 5544583u:goto L549a87;
case 5544588u:goto L549a8c;
case 5544593u:goto L549a91;
case 5544600u:goto L549a98;
case 5544608u:goto L549aa0;
case 5544617u:goto L549aa9;
case 5544627u:goto L549ab3;
case 5544650u:goto L549aca;
case 5544681u:goto L549ae9;
case 5544691u:goto L549af3;
case 5544707u:goto L549b03;
case 5544714u:goto L549b0a;
case 5544724u:goto L549b14;
case 5544732u:goto L549b1c;
case 5544742u:goto L549b26;
case 5544751u:goto L549b2f;
case 5544761u:goto L549b39;
case 5544769u:goto L549b41;
case 5544800u:goto L549b60;
case 5544814u:goto L549b6e;
case 5544818u:goto L549b72;
case 5544823u:goto L549b77;
case 5544836u:goto L549b84;
case 5544840u:goto L549b88;
case 5544845u:goto L549b8d;
case 5544854u:goto L549b96;
case 5544859u:goto L549b9b;
case 5544870u:goto L549ba6;
case 5544878u:goto L549bae;
case 5544899u:goto L549bc3;
case 5544923u:goto L549bdb;
case 5544932u:goto L549be4;
case 5544942u:goto L549bee;
case 5544950u:goto L549bf6;
case 5544960u:goto L549c00;
case 5544968u:goto L549c08;
case 5544978u:goto L549c12;
case 5544986u:goto L549c1a;
case 5544996u:goto L549c24;
case 5545012u:goto L549c34;
case 5545019u:goto L549c3b;
case 5545026u:goto L549c42;
case 5545041u:goto L549c51;
case 5545050u:goto L549c5a;
case 5545062u:goto L549c66;
case 5545072u:goto L549c70;
case 5545079u:goto L549c77;
case 5545093u:goto L549c85;
case 5545102u:goto L549c8e;
case 5545111u:goto L549c97;
case 5545130u:goto L549caa;
case 5545149u:goto L549cbd;
case 5545168u:goto L549cd0;
case 5545187u:goto L549ce3;
case 5545206u:goto L549cf6;
case 5545218u:goto L549d02;
case 5545227u:goto L549d0b;
case 5545252u:goto L549d24;
case 5545263u:goto L549d2f;
case 5545276u:goto L549d3c;
case 5545288u:goto L549d48;
case 5545291u:goto L549d4b;
case 5545321u:goto L549d69;
case 5545333u:goto L549d75;
case 5545336u:goto L549d78;
case 5545369u:goto L549d99;
case 5545378u:goto L549da2;
case 5545403u:goto L549dbb;
case 5545422u:goto L549dce;
case 5545430u:goto L549dd6;
case 5545442u:goto L549de2;
case 5545445u:goto L549de5;
case 5545476u:goto L549e04;
case 5545488u:goto L549e10;
case 5545491u:goto L549e13;
case 5545517u:goto L549e2d;
case 5545529u:goto L549e39;
case 5545532u:goto L549e3c;
case 5545561u:goto L549e59;
case 5545570u:goto L549e62;
case 5545587u:goto L549e73;
case 5545599u:goto L549e7f;
case 5545627u:goto L549e9b;
case 5545638u:goto L549ea6;
case 5545646u:goto L549eae;
case 5545658u:goto L549eba;
case 5545661u:goto L549ebd;
case 5545692u:goto L549edc;
case 5545704u:goto L549ee8;
case 5545707u:goto L549eeb;
case 5545730u:goto L549f02;
case 5545739u:goto L549f0b;
case 5545742u:goto L549f0e;
case 5545756u:goto L549f1c;
case 5545765u:goto L549f25;
case 5545768u:goto L549f28;
case 5545782u:goto L549f36;
case 5545791u:goto L549f3f;
case 5545794u:goto L549f42;
case 5545808u:goto L549f50;
case 5545817u:goto L549f59;
case 5545820u:goto L549f5c;
case 5545856u:goto L549f80;
case 5545913u:goto L549fb9;
case 5545930u:goto L549fca;
case 5545977u:goto L549ff9;
case 5545988u:goto L54a004;
case 5545998u:goto L54a00e;
case 5546016u:goto L54a020;
case 5546024u:goto L54a028;
case 5546031u:goto L54a02f;
case 5546036u:goto L54a034;
case 5546041u:goto L54a039;
case 5546051u:goto L54a043;
case 5546059u:goto L54a04b;
case 5546066u:goto L54a052;
case 5546074u:goto L54a05a;
case 5546086u:goto L54a066;
case 5546094u:goto L54a06e;
case 5546102u:goto L54a076;
case 5546131u:goto L54a093;
case 5546143u:goto L54a09f;
case 5546157u:goto L54a0ad;
case 5546165u:goto L54a0b5;
case 5546170u:goto L54a0ba;
case 5546178u:goto L54a0c2;
case 5546182u:goto L54a0c6;
case 5546187u:goto L54a0cb;
case 5546192u:goto L54a0d0;
case 5546197u:goto L54a0d5;
case 5546239u:goto L54a0ff;
default:goto out_flags;}
L549450:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5542992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5542998u);r4=p;}
{u32 x=7138997u,p=r4-4;ST(u32,4,p,x,5543000u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5543005u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5543011u);r4=p;}
{u32 x=r4,y=(300u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5543018u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5543019u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5543020u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5543021u);r4=p;}
r0=LD(u32,4,(7721152u),5543022u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5543029u);r4=p;}
r0=(320u+r4);
ST(u32,4,(0u+X->fs),r0,5543037u);
r5=r1;
ST(u32,4,(296u+r4),r5,5543045u);
ST(u32,4,(0u+r5),7385820u,5543052u);
ST(u32,4,(4u+r5),7386220u,5543059u);
ST(u32,4,(328u+r4),25u,5543066u);
{u32 t=5573232u,p=r4-4;ST(u32,4,p,5543082u,5543077u);r4=p;pc=t;goto out;}
L5494aa:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(1482u+r5),5543084u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),((r3>>0)&255u),5543090u);
if(zf)goto L549745;
L5494bc:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5543100u);r4=p;}
{u32 x=7323024u,p=r4-4;ST(u32,4,p,x,5543102u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,5543111u);
ST(u32,4,(64u+r4),r3,5543119u);
ST(u8,1,(48u+r4),((r3>>0)&255u),5543123u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5543132u,5543127u);r4=p;pc=t;goto out;}
L5494dc:steps+=6;
r0=(26u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5543136u);r4=p;}
r1=(40u+r4);
r2=r5;
ST(u8,1,(332u+r4),26u,5543143u);
{u32 t=5568160u,p=r4-4;ST(u32,4,p,5543156u,5543151u);r4=p;pc=t;goto out;}
L5494f4:steps+=4;
ST(u8,1,(328u+r4),25u,5543156u);
{u32 x=LD(u32,4,(60u+r4),5543164u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(26u+r4),((r0>>0)&255u),5543169u);
if(cf)goto L549514;
L549507:steps+=3;
r1=LD(u32,4,(40u+r4),5543175u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5543179u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5543185u,5543180u);r4=p;pc=t;goto out;}
L549511:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L549514:steps+=2;
{u32 x=LD(u8,1,(26u+r4),5543188u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5496df;
L54951e:steps+=2;
r0=r5;
{u32 t=5615376u,p=r4-4;ST(u32,4,p,5543205u,5543200u);r4=p;pc=t;goto out;}
L549525:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5496df;
L54952d:steps+=2;
r1=r5;
{u32 t=5615328u,p=r4-4;ST(u32,4,p,5543220u,5543215u);r4=p;pc=t;goto out;}
L549534:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549745;
L54953c:steps+=4;
{u32 x=7382708u,p=r4-4;ST(u32,4,p,x,5543228u);r4=p;}
r1=(160u+r4);
ST(u8,1,(31u+r4),1u,5543240u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5543250u,5543245u);r4=p;pc=t;goto out;}
L549552:steps+=4;
{u32 x=7382744u,p=r4-4;ST(u32,4,p,x,5543250u);r4=p;}
r1=(216u+r4);
ST(u8,1,(332u+r4),27u,5543262u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5543275u,5543270u);r4=p;pc=t;goto out;}
L54956b:steps+=4;
{u32 x=7382776u,p=r4-4;ST(u32,4,p,x,5543275u);r4=p;}
r1=(188u+r4);
ST(u8,1,(332u+r4),28u,5543287u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5543300u,5543295u);r4=p;pc=t;goto out;}
L549584:steps+=4;
{u32 x=7382964u,p=r4-4;ST(u32,4,p,x,5543300u);r4=p;}
r1=(76u+r4);
ST(u8,1,(332u+r4),29u,5543309u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5543322u,5543317u);r4=p;pc=t;goto out;}
L54959a:steps+=7;
r2=(156u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5543329u);r4=p;}
r1=(216u+r4);
r6=(40u+r4);
r0=r5;
ST(u8,1,(332u+r4),30u,5543343u);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5543356u,5543351u);r4=p;pc=t;goto out;}
L5495bc:steps+=6;
ST(u32,4,(28u+r4),r0,5543356u);
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5543363u);r4=p;}
r6=(132u+r4);
ST(u8,1,(332u+r4),31u,5543371u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5543384u,5543379u);r4=p;pc=t;goto out;}
L5495d8:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5543384u);r4=p;}
r7=7314436u;
r6=(108u+r4);
ST(u8,1,(336u+r4),32u,5543394u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5543407u,5543402u);r4=p;pc=t;goto out;}
L5495ef:steps+=6;
ST(u8,1,(336u+r4),33u,5543407u);
r1=LD(u32,4,(36u+r4),5543415u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5543419u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5543420u);r4=p;}
r6=(284u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5543433u,5543428u);r4=p;pc=t;goto out;}
L549609:steps+=9;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r2=(184u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5543445u);r4=p;}
r1=(76u+r4);
r6=(244u+r4);
r0=r5;
ST(u8,1,(332u+r4),34u,5543459u);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5543472u,5543467u);r4=p;pc=t;goto out;}
L549630:steps+=3;
r1=16u;
{u32 x=LD(u32,4,(24u+r7),5543477u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54963f;
L54963a:steps+=2;
r7=LD(u32,4,(4u+r7),5543482u);
goto L549642;
L54963f:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L549642:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5543490u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54964c;
L549647:steps+=2;
r0=LD(u32,4,(4u+r0),5543495u);
goto L54964f;
L54964c:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54964f:steps+=5;
{u32 x=36u,p=r4-4;ST(u32,4,p,x,5543503u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5543505u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5543506u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5543507u);r4=p;}
{u32 t=LD(u32,4,(7230300u),5543508u),p=r4-4;ST(u32,4,p,5543514u,5543508u);r4=p;pc=t;goto out;}
L54965a:steps+=3;
r1=(240u+r4);
r6=r0;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5543528u,5543523u);r4=p;pc=t;goto out;}
L549668:steps+=2;
r1=(268u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5543540u,5543535u);r4=p;pc=t;goto out;}
L549674:steps+=2;
r1=(100u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5543549u,5543544u);r4=p;pc=t;goto out;}
L54967d:steps+=2;
r1=(128u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5543561u,5543556u);r4=p;pc=t;goto out;}
L549689:steps+=2;
r1=(36u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5543570u,5543565u);r4=p;pc=t;goto out;}
L549692:steps+=2;
r1=(72u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5543579u,5543574u);r4=p;pc=t;goto out;}
L54969b:steps+=2;
r1=(184u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5543591u,5543586u);r4=p;pc=t;goto out;}
L5496a7:steps+=2;
r1=(212u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5543603u,5543598u);r4=p;pc=t;goto out;}
L5496b3:steps+=3;
r1=(156u+r4);
ST(u8,1,(328u+r4),25u,5543610u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5543623u,5543618u);r4=p;pc=t;goto out;}
L5496c7:steps+=6;
r1=LD(u32,4,(876u+r5),5543623u);
{u32 x=r6,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r6,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(56u+r1),((r0>>0)&255u),5543638u);
if(!zf)goto L549a23;
L5496df:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5543647u);r4=p;}
{u32 x=7323024u,p=r4-4;ST(u32,4,p,x,5543649u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,5543658u);
ST(u32,4,(64u+r4),r3,5543666u);
ST(u8,1,(48u+r4),((r3>>0)&255u),5543670u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5543679u,5543674u);r4=p;pc=t;goto out;}
L5496ff:steps+=7;
ST(u8,1,(328u+r4),35u,5543679u);
r2=LD(u32,4,(876u+r5),5543687u);
r0=LD(u8,1,(56u+r2),5543693u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5543697u);r4=p;}
r3=(40u+r4);
r2=r5;
{u32 t=5563312u,p=r4-4;ST(u32,4,p,5543709u,5543704u);r4=p;pc=t;goto out;}
L54971d:steps+=3;
ST(u8,1,(328u+r4),25u,5543709u);
{u32 x=LD(u32,4,(60u+r4),5543717u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L549739;
L54972c:steps+=3;
r1=LD(u32,4,(40u+r4),5543724u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5543728u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5543734u,5543729u);r4=p;pc=t;goto out;}
L549736:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L549739:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(27u+r4),5543739u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549a23;
L549745:steps+=2;
{u32 x=LD(u8,1,(7893213u),5543749u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549a23;
L549751:steps+=2;
r0=r5;
{u32 t=5546320u,p=r4-4;ST(u32,4,p,5543768u,5543763u);r4=p;pc=t;goto out;}
L549758:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549a23;
L549760:steps+=3;
{u32 x=7382708u,p=r4-4;ST(u32,4,p,x,5543776u);r4=p;}
r1=(76u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5543790u,5543785u);r4=p;pc=t;goto out;}
L54976e:steps+=4;
{u32 x=7382744u,p=r4-4;ST(u32,4,p,x,5543790u);r4=p;}
r1=(104u+r4);
ST(u8,1,(332u+r4),36u,5543799u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5543812u,5543807u);r4=p;pc=t;goto out;}
L549784:steps+=4;
{u32 x=7382992u,p=r4-4;ST(u32,4,p,x,5543812u);r4=p;}
r1=(132u+r4);
ST(u8,1,(332u+r4),37u,5543824u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5543837u,5543832u);r4=p;pc=t;goto out;}
L54979d:steps+=4;
{u32 x=7383216u,p=r4-4;ST(u32,4,p,x,5543837u);r4=p;}
r1=(40u+r4);
ST(u8,1,(332u+r4),38u,5543846u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5543859u,5543854u);r4=p;pc=t;goto out;}
L5497b3:steps+=7;
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5543863u);r4=p;}
r1=(104u+r4);
r6=(188u+r4);
r0=r5;
ST(u8,1,(332u+r4),39u,5543877u);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5543890u,5543885u);r4=p;pc=t;goto out;}
L5497d2:steps+=6;
ST(u32,4,(28u+r4),r0,5543890u);
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5543897u);r4=p;}
r6=(216u+r4);
ST(u8,1,(332u+r4),40u,5543905u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5543918u,5543913u);r4=p;pc=t;goto out;}
L5497ee:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5543918u);r4=p;}
r7=7314436u;
r6=(164u+r4);
ST(u8,1,(336u+r4),41u,5543931u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5543944u,5543939u);r4=p;pc=t;goto out;}
L549808:steps+=6;
ST(u8,1,(336u+r4),42u,5543944u);
r1=LD(u32,4,(36u+r4),5543952u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5543956u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5543957u);r4=p;}
r6=(256u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5543970u,5543965u);r4=p;pc=t;goto out;}
L549822:steps+=9;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r2=(128u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5543982u);r4=p;}
r1=(40u+r4);
r6=(272u+r4);
r0=r5;
ST(u8,1,(332u+r4),43u,5543996u);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5544009u,5544004u);r4=p;pc=t;goto out;}
L549849:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(24u+r7),5544014u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L549858;
L549853:steps+=2;
r7=LD(u32,4,(4u+r7),5544019u);
goto L54985b;
L549858:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L54985b:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5544027u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L549865;
L549860:steps+=2;
r0=LD(u32,4,(4u+r0),5544032u);
goto L549868;
L549865:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L549868:steps+=5;
{u32 x=36u,p=r4-4;ST(u32,4,p,x,5544040u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5544042u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5544043u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5544044u);r4=p;}
{u32 t=LD(u32,4,(7230300u),5544045u),p=r4-4;ST(u32,4,p,5544051u,5544045u);r4=p;pc=t;goto out;}
L549873:steps+=3;
{u32 x=LD(u32,4,(292u+r4),5544051u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5544058u);
if(cf)goto L549890;
L549880:steps+=3;
r0=LD(u32,4,(272u+r4),5544064u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5544071u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5544077u,5544072u);r4=p;pc=t;goto out;}
L54988d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L549890:steps+=6;
{u32 x=LD(u32,4,(264u+r4),5544080u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(292u+r4),r7,5544092u);
ST(u32,4,(288u+r4),r3,5544099u);
ST(u8,1,(272u+r4),((r3>>0)&255u),5544106u);
if(cf)goto L5498c3;
L5498b3:steps+=3;
r1=LD(u32,4,(244u+r4),5544115u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5544122u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5544128u,5544123u);r4=p;pc=t;goto out;}
L5498c0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5498c3:steps+=5;
{u32 x=LD(u32,4,(180u+r4),5544131u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(264u+r4),r7,5544138u);
ST(u32,4,(260u+r4),r3,5544145u);
ST(u8,1,(244u+r4),((r3>>0)&255u),5544152u);
if(cf)goto L5498f1;
L5498e1:steps+=3;
r2=LD(u32,4,(160u+r4),5544161u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5544168u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5544174u,5544169u);r4=p;pc=t;goto out;}
L5498ee:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5498f1:steps+=5;
{u32 x=LD(u32,4,(236u+r4),5544177u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(180u+r4),r7,5544184u);
ST(u32,4,(176u+r4),r3,5544191u);
ST(u8,1,(160u+r4),((r3>>0)&255u),5544198u);
if(cf)goto L54991f;
L54990f:steps+=3;
r0=LD(u32,4,(216u+r4),5544207u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5544214u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5544220u,5544215u);r4=p;pc=t;goto out;}
L54991c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54991f:steps+=5;
{u32 x=LD(u32,4,(208u+r4),5544223u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(236u+r4),r7,5544230u);
ST(u32,4,(232u+r4),r3,5544237u);
ST(u8,1,(216u+r4),((r3>>0)&255u),5544244u);
if(cf)goto L54994d;
L54993d:steps+=3;
r1=LD(u32,4,(188u+r4),5544253u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5544260u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5544266u,5544261u);r4=p;pc=t;goto out;}
L54994a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54994d:steps+=5;
{u32 x=LD(u32,4,(60u+r4),5544269u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(208u+r4),r7,5544273u);
ST(u32,4,(204u+r4),r3,5544280u);
ST(u8,1,(188u+r4),((r3>>0)&255u),5544287u);
if(cf)goto L549975;
L549968:steps+=3;
r2=LD(u32,4,(40u+r4),5544296u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5544300u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5544306u,5544301u);r4=p;pc=t;goto out;}
L549972:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L549975:steps+=5;
{u32 x=LD(u32,4,(152u+r4),5544309u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r7,5544316u);
ST(u32,4,(56u+r4),r3,5544320u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5544324u);
if(cf)goto L54999a;
L54998a:steps+=3;
r0=LD(u32,4,(132u+r4),5544330u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5544337u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5544343u,5544338u);r4=p;pc=t;goto out;}
L549997:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54999a:steps+=5;
{u32 x=LD(u32,4,(124u+r4),5544346u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),r7,5544350u);
ST(u32,4,(148u+r4),r3,5544357u);
ST(u8,1,(132u+r4),((r3>>0)&255u),5544364u);
if(cf)goto L5499c2;
L5499b5:steps+=3;
r1=LD(u32,4,(104u+r4),5544373u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5544377u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5544383u,5544378u);r4=p;pc=t;goto out;}
L5499bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5499c2:steps+=6;
ST(u8,1,(328u+r4),25u,5544386u);
{u32 x=LD(u32,4,(96u+r4),5544394u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),r7,5544398u);
ST(u32,4,(120u+r4),r3,5544402u);
ST(u8,1,(104u+r4),((r3>>0)&255u),5544406u);
if(cf)goto L5499e9;
L5499dc:steps+=3;
r2=LD(u32,4,(76u+r4),5544412u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5544416u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5544422u,5544417u);r4=p;pc=t;goto out;}
L5499e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5499e9:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5544425u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549a23;
L5499f0:steps+=3;
{u32 x=7323024u,p=r4-4;ST(u32,4,p,x,5544432u);r4=p;}
r1=(76u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5544446u,5544441u);r4=p;pc=t;goto out;}
L5499fe:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5544446u);r4=p;}
r3=(76u+r4);
r2=r5;
ST(u8,1,(332u+r4),44u,5544453u);
{u32 t=5563312u,p=r4-4;ST(u32,4,p,5544466u,5544461u);r4=p;pc=t;goto out;}
L549a12:steps+=3;
r1=r3;
ST(u8,1,(328u+r4),25u,5544468u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5544481u,5544476u);r4=p;pc=t;goto out;}
L549a21:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L549a23:steps+=6;
r0=LD(u32,4,(808u+r5),5544483u);
r7=LD(u32,4,(0u+r0),5544489u);
r6=(804u+r5);
ST(u32,4,(32u+r4),r7,5544497u);
ST(u32,4,(28u+r4),r6,5544501u);
r4=(0u+r4);
L549a40:steps+=5;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(808u+r5),5544514u);
r0=(804u+r5);
ST(u32,4,(68u+r4),r1,5544526u);
if(zf)goto L549a58;
L549a54:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549a5d;
L549a58:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5544541u,5544536u);r4=p;pc=t;goto out;}
L549a5d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(68u+r4),5544541u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549ab3;
L549a63:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549a6c;
L549a67:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5544556u,5544551u);r4=p;pc=t;goto out;}
L549a6c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5544556u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549a76;
L549a71:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5544566u,5544561u);r4=p;pc=t;goto out;}
L549a76:steps+=6;
r1=LD(u32,4,(800u+r5),5544566u);
r2=LD(u32,4,(0u+r1),5544572u);
r0=LD(u32,4,(16u+r7),5544574u);
r2=LD(u32,4,(16u+r2),5544577u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5544580u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5544583u,5544581u);r4=p;pc=t;goto out;}
L549a87:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5544583u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549a91;
L549a8c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5544593u,5544588u);r4=p;pc=t;goto out;}
L549a91:steps+=3;
r1=LD(u32,4,(16u+r7),5544593u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549aa0;
L549a98:steps+=4;
r0=LD(u32,4,(0u+r1),5544600u);
r2=LD(u32,4,(0u+r0),5544602u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5544604u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5544608u,5544606u);r4=p;pc=t;goto out;}
L549aa0:steps+=2;
r6=(28u+r4);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,5544617u,5544612u);r4=p;pc=t;goto out;}
L549aa9:steps+=3;
r7=LD(u32,4,(32u+r4),5544617u);
r6=LD(u32,4,(28u+r4),5544621u);
{if(steps>=X->end){pc=5544512u;goto out_flags;}goto L549a40;}
L549ab3:steps+=6;
r0=LD(u32,4,(808u+r5),5544627u);
r1=LD(u32,4,(4u+r0),5544633u);
r6=(804u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5544642u);r4=p;}
r1=r6;
{u32 t=5248384u,p=r4-4;ST(u32,4,p,5544650u,5544645u);r4=p;pc=t;goto out;}
L549aca:steps+=9;
r0=LD(u32,4,(4u+r6),5544650u);
ST(u32,4,(4u+r0),r0,5544653u);
r0=LD(u32,4,(4u+r6),5544656u);
ST(u32,4,(8u+r6),r3,5544659u);
ST(u32,4,(0u+r0),r0,5544662u);
r0=LD(u32,4,(4u+r6),5544664u);
r6=(816u+r5);
ST(u32,4,(8u+r0),r0,5544673u);
{u32 t=5339776u,p=r4-4;ST(u32,4,p,5544681u,5544676u);r4=p;pc=t;goto out;}
L549ae9:steps+=3;
r6=LD(u32,4,(852u+r5),5544681u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549b0a;
L549af3:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5544691u);r4=p;}
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,5544692u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5544694u);r4=p;}
ST(u32,4,(852u+r5),r3,5544695u);
{u32 t=LD(u32,4,(7230248u),5544701u),p=r4-4;ST(u32,4,p,5544707u,5544701u);r4=p;pc=t;goto out;}
L549b03:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5544707u);r4=p;}
{u32 t=LD(u32,4,(7230244u),5544708u),p=r4-4;ST(u32,4,p,5544714u,5544708u);r4=p;pc=t;goto out;}
L549b0a:steps+=3;
r1=LD(u32,4,(800u+r5),5544714u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549b1c;
L549b14:steps+=4;
r2=LD(u32,4,(0u+r1),5544724u);
r0=LD(u32,4,(0u+r2),5544726u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5544728u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5544732u,5544730u);r4=p;pc=t;goto out;}
L549b1c:steps+=3;
r1=LD(u32,4,(1588u+r5),5544732u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549b2f;
L549b26:steps+=4;
r2=LD(u32,4,(0u+r1),5544742u);
r0=LD(u32,4,(44u+r2),5544744u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5544747u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5544751u,5544749u);r4=p;pc=t;goto out;}
L549b2f:steps+=3;
r1=LD(u32,4,(7893380u),5544751u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549b41;
L549b39:steps+=4;
r2=LD(u32,4,(0u+r1),5544761u);
r0=LD(u32,4,(0u+r2),5544763u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5544765u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5544769u,5544767u);r4=p;pc=t;goto out;}
L549b41:steps+=8;
r0=LD(u32,4,(1092u+r5),5544769u);
r1=LD(u32,4,(0u+r0),5544775u);
r7=(1088u+r5);
r6=r7;
ST(u32,4,(7893380u),r3,5544785u);
ST(u32,4,(32u+r4),r1,5544791u);
ST(u32,4,(28u+r4),r6,5544795u);

L549b60:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r7),5544802u);
ST(u32,4,(304u+r4),r2,5544805u);
if(zf)goto L549b72;
L549b6e:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549b77;
L549b72:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5544823u,5544818u);r4=p;pc=t;goto out;}
L549b77:steps+=3;
r0=LD(u32,4,(304u+r4),5544823u);
{u32 x=LD(u32,4,(32u+r4),5544830u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549be4;
L549b84:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549b8d;
L549b88:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5544845u,5544840u);r4=p;pc=t;goto out;}
L549b8d:steps+=3;
r1=LD(u32,4,(32u+r4),5544845u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),5544849u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549b9b;
L549b96:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5544859u,5544854u);r4=p;pc=t;goto out;}
L549b9b:steps+=4;
r2=LD(u32,4,(32u+r4),5544859u);
r1=LD(u32,4,(68u+r2),5544863u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549bae;
L549ba6:steps+=4;
r0=LD(u32,4,(0u+r1),5544870u);
r2=LD(u32,4,(0u+r0),5544872u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5544874u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5544878u,5544876u);r4=p;pc=t;goto out;}
L549bae:steps+=5;
r0=LD(u32,4,(32u+r4),5544878u);
ST(u32,4,(64u+r4),r6,5544882u);
r6=(28u+r4);
ST(u32,4,(68u+r4),r0,5544890u);
{u32 t=5634032u,p=r4-4;ST(u32,4,p,5544899u,5544894u);r4=p;pc=t;goto out;}
L549bc3:steps+=8;
r1=LD(u32,4,(68u+r4),5544899u);
r2=LD(u32,4,(64u+r4),5544903u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5544907u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5544908u);r4=p;}
r0=(316u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5544916u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5544917u);r4=p;}
{u32 t=5619344u,p=r4-4;ST(u32,4,p,5544923u,5544918u);r4=p;pc=t;goto out;}
L549bdb:steps+=2;
r6=LD(u32,4,(28u+r4),5544923u);
{if(steps>=X->end){pc=5544800u;goto out_flags;}goto L549b60;}
L549be4:steps+=3;
r1=LD(u32,4,(876u+r5),5544932u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549bf6;
L549bee:steps+=4;
r2=LD(u32,4,(0u+r1),5544942u);
r0=LD(u32,4,(0u+r2),5544944u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5544946u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5544950u,5544948u);r4=p;pc=t;goto out;}
L549bf6:steps+=3;
r1=LD(u32,4,(884u+r5),5544950u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549c08;
L549c00:steps+=4;
r2=LD(u32,4,(0u+r1),5544960u);
r0=LD(u32,4,(0u+r2),5544962u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5544964u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5544968u,5544966u);r4=p;pc=t;goto out;}
L549c08:steps+=3;
r1=LD(u32,4,(1204u+r5),5544968u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549c1a;
L549c12:steps+=4;
r2=LD(u32,4,(0u+r1),5544978u);
r0=LD(u32,4,(0u+r2),5544980u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5544982u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5544986u,5544984u);r4=p;pc=t;goto out;}
L549c1a:steps+=3;
r6=LD(u32,4,(848u+r5),5544986u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549c3b;
L549c24:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5544996u);r4=p;}
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,5544997u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5544999u);r4=p;}
ST(u32,4,(848u+r5),r3,5545000u);
{u32 t=LD(u32,4,(7230248u),5545006u),p=r4-4;ST(u32,4,p,5545012u,5545006u);r4=p;pc=t;goto out;}
L549c34:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5545012u);r4=p;}
{u32 t=LD(u32,4,(7230244u),5545013u),p=r4-4;ST(u32,4,p,5545019u,5545013u);r4=p;pc=t;goto out;}
L549c3b:steps+=2;
r6=r5;
{u32 t=5550560u,p=r4-4;ST(u32,4,p,5545026u,5545021u);r4=p;pc=t;goto out;}
L549c42:steps+=4;
r1=LD(u32,4,(1208u+r5),5545026u);
r6=LD(u32,4,(7230444u),5545032u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5545038u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5545041u,5545039u);r4=p;pc=t;goto out;}
L549c51:steps+=3;
r2=LD(u32,4,(1212u+r5),5545041u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5545047u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5545050u,5545048u);r4=p;pc=t;goto out;}
L549c5a:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5545050u);r4=p;}
ST(u32,4,(7893360u),r3,5545051u);
{u32 t=5547696u,p=r4-4;ST(u32,4,p,5545062u,5545057u);r4=p;pc=t;goto out;}
L549c66:steps+=3;
r0=LD(u32,4,(248u+r5),5545062u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549c77;
L549c70:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5545072u);r4=p;}
{u32 t=LD(u32,4,(7229592u),5545073u),p=r4-4;ST(u32,4,p,5545079u,5545073u);r4=p;pc=t;goto out;}
L549c77:steps+=4;
r0=LD(u32,4,(7893364u),5545079u);
r6=LD(u32,4,(7229784u),5545084u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5545090u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5545093u,5545091u);r4=p;pc=t;goto out;}
L549c85:steps+=3;
r1=LD(u32,4,(7893368u),5545093u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5545099u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5545102u,5545100u);r4=p;pc=t;goto out;}
L549c8e:steps+=3;
r2=LD(u32,4,(7893372u),5545102u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5545108u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5545111u,5545109u);r4=p;pc=t;goto out;}
L549c97:steps+=3;
r0=(1576u+r5);
ST(u8,1,(328u+r4),24u,5545117u);
{u32 t=5626576u,p=r4-4;ST(u32,4,p,5545130u,5545125u);r4=p;pc=t;goto out;}
L549caa:steps+=3;
r0=(1564u+r5);
ST(u8,1,(328u+r4),23u,5545136u);
{u32 t=5626512u,p=r4-4;ST(u32,4,p,5545149u,5545144u);r4=p;pc=t;goto out;}
L549cbd:steps+=3;
r0=(1552u+r5);
ST(u8,1,(328u+r4),22u,5545155u);
{u32 t=4834496u,p=r4-4;ST(u32,4,p,5545168u,5545163u);r4=p;pc=t;goto out;}
L549cd0:steps+=3;
r0=(1540u+r5);
ST(u8,1,(328u+r4),21u,5545174u);
{u32 t=5625952u,p=r4-4;ST(u32,4,p,5545187u,5545182u);r4=p;pc=t;goto out;}
L549ce3:steps+=3;
r0=(1528u+r5);
ST(u8,1,(328u+r4),20u,5545193u);
{u32 t=5625392u,p=r4-4;ST(u32,4,p,5545206u,5545201u);r4=p;pc=t;goto out;}
L549cf6:steps+=3;
r6=(1440u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5545212u);r4=p;}
{u32 t=5501168u,p=r4-4;ST(u32,4,p,5545218u,5545213u);r4=p;pc=t;goto out;}
L549d02:steps+=3;
r0=LD(u32,4,(4u+r6),5545218u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5545221u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5545227u,5545222u);r4=p;pc=t;goto out;}
L549d0b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(1424u+r5);
ST(u32,4,(4u+r6),r3,5545236u);
ST(u8,1,(328u+r4),18u,5545239u);
{u32 t=5624800u,p=r4-4;ST(u32,4,p,5545252u,5545247u);r4=p;pc=t;goto out;}
L549d24:steps+=2;
r1=(1356u+r5);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,5545263u,5545258u);r4=p;pc=t;goto out;}
L549d2f:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(1352u+r5),5545268u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L549d4b;
L549d3c:steps+=3;
r0=LD(u32,4,(1332u+r5),5545276u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5545282u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5545288u,5545283u);r4=p;pc=t;goto out;}
L549d48:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L549d4b:steps+=5;
ST(u32,4,(1352u+r5),15u,5545291u);
ST(u32,4,(1348u+r5),r3,5545301u);
ST(u8,1,(1332u+r5),((r3>>0)&255u),5545307u);
{u32 x=LD(u32,4,(1324u+r5),5545313u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L549d78;
L549d69:steps+=3;
r0=LD(u32,4,(1304u+r5),5545321u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5545327u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5545333u,5545328u);r4=p;pc=t;goto out;}
L549d75:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L549d78:steps+=5;
ST(u32,4,(1324u+r5),15u,5545336u);
ST(u32,4,(1320u+r5),r3,5545346u);
r6=(1216u+r5);
ST(u8,1,(1304u+r5),((r3>>0)&255u),5545358u);
{u32 t=5339776u,p=r4-4;ST(u32,4,p,5545369u,5545364u);r4=p;pc=t;goto out;}
L549d99:steps+=3;
r0=LD(u32,4,(4u+r6),5545369u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5545372u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5545378u,5545373u);r4=p;pc=t;goto out;}
L549da2:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(1088u+r5);
ST(u32,4,(4u+r6),r3,5545387u);
ST(u8,1,(328u+r4),13u,5545390u);
{u32 t=5624240u,p=r4-4;ST(u32,4,p,5545403u,5545398u);r4=p;pc=t;goto out;}
L549dbb:steps+=3;
r0=(1076u+r5);
ST(u8,1,(328u+r4),12u,5545409u);
{u32 t=5231104u,p=r4-4;ST(u32,4,p,5545422u,5545417u);r4=p;pc=t;goto out;}
L549dce:steps+=2;
{u32 x=LD(u32,4,(1032u+r5),5545422u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L549de5;
L549dd6:steps+=3;
r0=LD(u32,4,(1012u+r5),5545430u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5545436u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5545442u,5545437u);r4=p;pc=t;goto out;}
L549de2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L549de5:steps+=6;
r6=15u;
ST(u32,4,(1032u+r5),r6,5545450u);
ST(u32,4,(1028u+r5),r3,5545456u);
ST(u8,1,(1012u+r5),((r3>>0)&255u),5545462u);
{u32 x=LD(u32,4,(944u+r5),5545468u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L549e13;
L549e04:steps+=3;
r0=LD(u32,4,(924u+r5),5545476u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5545482u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5545488u,5545483u);r4=p;pc=t;goto out;}
L549e10:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L549e13:steps+=5;
ST(u32,4,(944u+r5),r6,5545491u);
ST(u32,4,(940u+r5),r3,5545497u);
ST(u8,1,(924u+r5),((r3>>0)&255u),5545503u);
{u32 x=LD(u32,4,(916u+r5),5545509u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L549e3c;
L549e2d:steps+=3;
r0=LD(u32,4,(896u+r5),5545517u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5545523u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5545529u,5545524u);r4=p;pc=t;goto out;}
L549e39:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L549e3c:steps+=5;
ST(u32,4,(916u+r5),r6,5545532u);
ST(u32,4,(912u+r5),r3,5545538u);
r6=(860u+r5);
ST(u8,1,(896u+r5),((r3>>0)&255u),5545550u);
{u32 t=5339776u,p=r4-4;ST(u32,4,p,5545561u,5545556u);r4=p;pc=t;goto out;}
L549e59:steps+=3;
r0=LD(u32,4,(4u+r6),5545561u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5545564u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5545570u,5545565u);r4=p;pc=t;goto out;}
L549e62:steps+=4;
ST(u32,4,(4u+r6),r3,5545570u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(816u+r5);
{u32 t=5339776u,p=r4-4;ST(u32,4,p,5545587u,5545582u);r4=p;pc=t;goto out;}
L549e73:steps+=3;
r0=LD(u32,4,(820u+r5),5545587u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5545593u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5545599u,5545594u);r4=p;pc=t;goto out;}
L549e7f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(804u+r5);
ST(u32,4,(820u+r5),r3,5545608u);
ST(u8,1,(328u+r4),6u,5545614u);
{u32 t=5623600u,p=r4-4;ST(u32,4,p,5545627u,5545622u);r4=p;pc=t;goto out;}
L549e9b:steps+=2;
r0=(260u+r5);
{u32 t=5445888u,p=r4-4;ST(u32,4,p,5545638u,5545633u);r4=p;pc=t;goto out;}
L549ea6:steps+=2;
{u32 x=LD(u32,4,(176u+r5),5545638u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L549ebd;
L549eae:steps+=3;
r0=LD(u32,4,(156u+r5),5545646u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5545652u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5545658u,5545653u);r4=p;pc=t;goto out;}
L549eba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L549ebd:steps+=6;
r6=15u;
ST(u32,4,(176u+r5),r6,5545666u);
ST(u32,4,(172u+r5),r3,5545672u);
ST(u8,1,(156u+r5),((r3>>0)&255u),5545678u);
{u32 x=LD(u32,4,(148u+r5),5545684u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L549eeb;
L549edc:steps+=3;
r1=LD(u32,4,(128u+r5),5545692u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5545698u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5545704u,5545699u);r4=p;pc=t;goto out;}
L549ee8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L549eeb:steps+=5;
ST(u32,4,(148u+r5),r6,5545707u);
ST(u32,4,(144u+r5),r3,5545713u);
ST(u8,1,(128u+r5),((r3>>0)&255u),5545719u);
{u32 x=LD(u32,4,(120u+r5),5545725u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L549f0e;
L549f02:steps+=3;
r2=LD(u32,4,(100u+r5),5545730u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5545733u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5545739u,5545734u);r4=p;pc=t;goto out;}
L549f0b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L549f0e:steps+=5;
ST(u32,4,(120u+r5),r6,5545742u);
ST(u32,4,(116u+r5),r3,5545745u);
ST(u8,1,(100u+r5),((r3>>0)&255u),5545748u);
{u32 x=LD(u32,4,(92u+r5),5545751u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L549f28;
L549f1c:steps+=3;
r0=LD(u32,4,(72u+r5),5545756u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5545759u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5545765u,5545760u);r4=p;pc=t;goto out;}
L549f25:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L549f28:steps+=5;
ST(u32,4,(92u+r5),r6,5545768u);
ST(u32,4,(88u+r5),r3,5545771u);
ST(u8,1,(72u+r5),((r3>>0)&255u),5545774u);
{u32 x=LD(u32,4,(64u+r5),5545777u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L549f42;
L549f36:steps+=3;
r1=LD(u32,4,(44u+r5),5545782u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5545785u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5545791u,5545786u);r4=p;pc=t;goto out;}
L549f3f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L549f42:steps+=5;
ST(u32,4,(64u+r5),r6,5545794u);
ST(u32,4,(60u+r5),r3,5545797u);
ST(u8,1,(44u+r5),((r3>>0)&255u),5545800u);
{u32 x=LD(u32,4,(36u+r5),5545803u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L549f5c;
L549f50:steps+=3;
r2=LD(u32,4,(16u+r5),5545808u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5545811u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5545817u,5545812u);r4=p;pc=t;goto out;}
L549f59:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L549f5c:steps+=13;
ST(u32,4,(36u+r5),r6,5545820u);
ST(u32,4,(32u+r5),r3,5545823u);
ST(u8,1,(16u+r5),((r3>>0)&255u),5545826u);
r1=LD(u32,4,(320u+r4),5545829u);
ST(u32,4,(0u+X->fs),r1,5545836u);
{u32 x=LD(u32,4,r4,5545843u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5545844u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5545845u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5545846u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5545847u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5545850u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5545851u);r4+=4;goto out;}
L549f80:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5545856u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5545862u);r4=p;}
{u32 x=7090654u,p=r4-4;ST(u32,4,p,x,5545864u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5545869u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5545875u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5545879u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5545880u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5545881u);r4=p;}
r0=LD(u32,4,(7721152u),5545882u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5545889u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5545894u);
r3=1u;
{u32 x=LD(u8,1,(8198004u),5545905u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54a004;
L549fb9:steps+=4;
{u32 x=LD(u32,4,(8198004u),5545913u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8198004u),z,5545913u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(48u+r4),r6,5545921u);
{u32 t=4219824u,p=r4-4;ST(u32,4,p,5545930u,5545925u);r4=p;pc=t;goto out;}
L549fca:steps+=11;
ST(u32,4,(8128200u),r0,5545930u);
ST(u8,1,(33u+r0),((r3>>0)&255u),5545935u);
r0=LD(u32,4,(8128200u),5545938u);
ST(u32,4,(4u+r0),r0,5545943u);
r0=LD(u32,4,(8128200u),5545946u);
ST(u32,4,(0u+r0),r0,5545951u);
r0=LD(u32,4,(8128200u),5545953u);
ST(u32,4,(8u+r0),r0,5545958u);
{u32 x=7226896u,p=r4-4;ST(u32,4,p,x,5545961u);r4=p;}
ST(u32,4,(8128204u),r6,5545966u);
{u32 t=6898043u,p=r4-4;ST(u32,4,p,5545977u,5545972u);r4=p;pc=t;goto out;}
L549ff9:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),4294967295u,5545980u);
L54a004:steps+=2;
{u32 x=LD(u32,4,(12u+r5),5545988u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54a093;
L54a00e:steps+=4;
r6=LD(u32,4,(8128200u),5545998u);
r7=(8u+r5);
r3=(20u+r4);
{u32 t=5622448u,p=r4-4;ST(u32,4,p,5546016u,5546011u);r4=p;pc=t;goto out;}
L54a020:steps+=4;
r7=r0;
r0=LD(u32,4,(0u+r7),5546018u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54a02f;
L54a028:steps+=2;
{u32 x=r0,y=(8128196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54a034;
L54a02f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5546036u,5546031u);r4=p;pc=t;goto out;}
L54a034:steps+=2;
{u32 x=LD(u32,4,(4u+r7),5546036u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54a093;
L54a039:steps+=3;
r6=LD(u32,4,(8u+r5),5546041u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5546044u);r4=p;}
{u32 t=LD(u32,4,(7230460u),5546045u),p=r4-4;ST(u32,4,p,5546051u,5546045u);r4=p;pc=t;goto out;}
L54a043:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54a0ff;
L54a04b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5546059u);r4=p;}
{u32 t=LD(u32,4,(7230504u),5546060u),p=r4-4;ST(u32,4,p,5546066u,5546060u);r4=p;pc=t;goto out;}
L54a052:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54a0ff;
L54a05a:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5546078u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5546079u);r4=p;}
{u32 t=LD(u32,4,(7230412u),5546080u),p=r4-4;ST(u32,4,p,5546086u,5546080u);r4=p;pc=t;goto out;}
L54a066:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54a0ff;
L54a06e:steps+=2;
r3=(8u+r5);
{u32 t=5622304u,p=r4-4;ST(u32,4,p,5546102u,5546097u);r4=p;pc=t;goto out;}
L54a076:steps+=9;
r1=LD(u32,4,(20u+r4),5546102u);
ST(u32,4,(0u+r0),r1,5546106u);
r2=LD(u32,4,(24u+r4),5546108u);
ST(u32,4,(4u+r0),r2,5546112u);
r1=LD(u32,4,(28u+r4),5546115u);
ST(u32,4,(8u+r0),r1,5546119u);
r2=LD(u32,4,(32u+r4),5546122u);
ST(u32,4,(12u+r0),r2,5546126u);
goto L54a0ff;
L54a093:steps+=3;
r7=(8u+r5);
r3=(20u+r4);
{u32 t=5622448u,p=r4-4;ST(u32,4,p,5546143u,5546138u);r4=p;pc=t;goto out;}
L54a09f:steps+=4;
r3=LD(u32,4,(20u+r4),5546143u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(8128200u),5546149u);
if(zf)goto L54a0b5;
L54a0ad:steps+=2;
{u32 x=r3,y=(8128196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54a0ba;
L54a0b5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5546170u,5546165u);r4=p;pc=t;goto out;}
L54a0ba:steps+=3;
r7=LD(u32,4,(24u+r4),5546170u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54a0ff;
L54a0c2:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54a0cb;
L54a0c6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5546187u,5546182u);r4=p;pc=t;goto out;}
L54a0cb:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5546187u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54a0d5;
L54a0d0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5546197u,5546192u);r4=p;pc=t;goto out;}
L54a0d5:steps+=20;
r1=LD(u32,4,(20u+r7),5546197u);
r0=LD(u32,4,(28u+r7),5546200u);
r6=LD(u32,4,(16u+r7),5546203u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5546213u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5546215u);r4=p;}
r0=LD(u32,4,(24u+r7),5546216u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5546226u);r4=p;}
r0=LD(u32,4,(8u+r5),5546227u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5546230u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5546231u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5546232u);r4=p;}
{u32 t=LD(u32,4,(7230280u),5546233u),p=r4-4;ST(u32,4,p,5546239u,5546233u);r4=p;pc=t;goto out;}
L54a0ff:steps+=10;
r0=1u;
r1=LD(u32,4,(40u+r4),5546244u);
ST(u32,4,(0u+X->fs),r1,5546248u);
{u32 x=LD(u32,4,r4,5546255u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5546256u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5546257u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5546258u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5546261u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5546262u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54a120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5546272u:goto L54a120;
case 5546278u:goto L54a126;
case 5546299u:goto L54a13b;
case 5546309u:goto L54a145;
default:goto out_flags;}
L54a120:steps+=1;
{u32 t=LD(u32,4,(7230644u),5546272u),p=r4-4;ST(u32,4,p,5546278u,5546272u);r4=p;pc=t;goto out;}
L54a126:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5546278u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5546278u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u8,1,(4u+r4),5546280u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5546285u;if(X->exec(X->cpu,5,67765993997416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5546285u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(1136u+r6),r0,5546291u);
if(zf)goto L54a145;
L54a13b:steps+=1;
ST(u32,4,(180u+r6),1000u,5546299u);
L54a145:steps+=1;
{pc=LD(u32,4,r4,5546309u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54a150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5546320u:goto L54a150;
default:goto out_flags;}
L54a150:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(856u+r0),5546320u)))<<0)&255u);
{pc=LD(u32,4,r4,5546326u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54a160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5546336u:goto L54a160;
default:goto out_flags;}
L54a160:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(1233u+r1),5546338u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{pc=LD(u32,4,r4,5546347u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54a170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5546352u:goto L54a170;
case 5546438u:goto L54a1c6;
case 5546443u:goto L54a1cb;
case 5546446u:goto L54a1ce;
case 5546457u:goto L54a1d9;
case 5546466u:goto L54a1e2;
case 5546484u:goto L54a1f4;
case 5546505u:goto L54a209;
case 5546515u:goto L54a213;
case 5546528u:goto L54a220;
case 5546531u:goto L54a223;
case 5546538u:goto L54a22a;
case 5546549u:goto L54a235;
case 5546575u:goto L54a24f;
case 5546588u:goto L54a25c;
case 5546602u:goto L54a26a;
case 5546611u:goto L54a273;
case 5546618u:goto L54a27a;
case 5546633u:goto L54a289;
case 5546647u:goto L54a297;
case 5546654u:goto L54a29e;
case 5546677u:goto L54a2b5;
case 5546690u:goto L54a2c2;
case 5546699u:goto L54a2cb;
case 5546719u:goto L54a2df;
case 5546752u:goto L54a300;
case 5546761u:goto L54a309;
case 5546783u:goto L54a31f;
case 5546791u:goto L54a327;
case 5546808u:goto L54a338;
case 5546834u:goto L54a352;
case 5546860u:goto L54a36c;
case 5546884u:goto L54a384;
case 5546895u:goto L54a38f;
case 5546905u:goto L54a399;
case 5546908u:goto L54a39c;
case 5546935u:goto L54a3b7;
case 5546948u:goto L54a3c4;
case 5546951u:goto L54a3c7;
case 5546979u:goto L54a3e3;
case 5546989u:goto L54a3ed;
case 5546992u:goto L54a3f0;
case 5547001u:goto L54a3f9;
case 5547008u:goto L54a400;
case 5547014u:goto L54a406;
case 5547029u:goto L54a415;
case 5547038u:goto L54a41e;
case 5547054u:goto L54a42e;
case 5547068u:goto L54a43c;
case 5547083u:goto L54a44b;
case 5547099u:goto L54a45b;
case 5547113u:goto L54a469;
case 5547122u:goto L54a472;
case 5547129u:goto L54a479;
case 5547138u:goto L54a482;
case 5547156u:goto L54a494;
case 5547179u:goto L54a4ab;
case 5547196u:goto L54a4bc;
case 5547205u:goto L54a4c5;
case 5547210u:goto L54a4ca;
case 5547228u:goto L54a4dc;
case 5547232u:goto L54a4e0;
case 5547234u:goto L54a4e2;
case 5547243u:goto L54a4eb;
case 5547251u:goto L54a4f3;
case 5547300u:goto L54a524;
case 5547318u:goto L54a536;
case 5547328u:goto L54a540;
case 5547333u:goto L54a545;
case 5547338u:goto L54a54a;
case 5547343u:goto L54a54f;
case 5547359u:goto L54a55f;
case 5547379u:goto L54a573;
case 5547393u:goto L54a581;
case 5547402u:goto L54a58a;
case 5547430u:goto L54a5a6;
case 5547440u:goto L54a5b0;
case 5547456u:goto L54a5c0;
case 5547465u:goto L54a5c9;
case 5547474u:goto L54a5d2;
case 5547481u:goto L54a5d9;
case 5547495u:goto L54a5e7;
case 5547515u:goto L54a5fb;
case 5547519u:goto L54a5ff;
case 5547536u:goto L54a610;
case 5547550u:goto L54a61e;
case 5547556u:goto L54a624;
case 5547571u:goto L54a633;
case 5547588u:goto L54a644;
case 5547595u:goto L54a64b;
case 5547601u:goto L54a651;
case 5547613u:goto L54a65d;
case 5547615u:goto L54a65f;
case 5547648u:goto L54a680;
default:goto out_flags;}
L54a170:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5546352u);r4=p;}
{u32 x=7123224u,p=r4-4;ST(u32,4,p,x,5546354u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5546359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5546365u);r4=p;}
{u32 x=r4,y=(396u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5546372u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(392u+r4),r0,5546379u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5546386u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5546387u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5546388u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5546389u);r4=p;}
r0=LD(u32,4,(7721152u),5546390u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5546397u);r4=p;}
r0=(416u+r4);
ST(u32,4,(0u+X->fs),r0,5546405u);
r7=r1;
{u32 x=LD(u32,4,(1352u+r7),5546413u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(1328u+r7);
r3=r2;
ST(u32,4,(40u+r4),r7,5546428u);
ST(u32,4,(36u+r4),r3,5546432u);
if(cf)goto L54a1cb;
L54a1c6:steps+=2;
r0=LD(u32,4,(4u+r6),5546438u);
goto L54a1ce;
L54a1cb:steps+=1;
r0=(4u+r6);
L54a1ce:steps+=3;
{u32 x=7353056u,p=r4-4;ST(u32,4,p,x,5546446u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5546451u);r4=p;}
{u32 t=6902215u,p=r4-4;ST(u32,4,p,5546457u,5546452u);r4=p;pc=t;goto out;}
L54a1d9:steps+=4;
r5=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54a22a;
L54a1e2:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5546466u);r4=p;}
r7=7383244u;
r6=(132u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5546484u,5546479u);r4=p;pc=t;goto out;}
L54a1f4:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5546487u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5546489u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5546490u);r4=p;}
r1=r3;
ST(u32,4,(436u+r4),r5,5546493u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5546505u,5546500u);r4=p;pc=t;goto out;}
L54a209:steps+=2;
{u32 x=LD(u32,4,(152u+r4),5546505u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54a223;
L54a213:steps+=3;
r0=LD(u32,4,(132u+r4),5546515u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5546522u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5546528u,5546523u);r4=p;pc=t;goto out;}
L54a220:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54a223:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L54a65f;
L54a22a:steps+=3;
r1=r5;
r0=(20u+r4);
{u32 t=5547664u,p=r4-4;ST(u32,4,p,5546549u,5546544u);r4=p;pc=t;goto out;}
L54a235:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5546549u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5546550u);r4=p;}
r1=(68u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5546556u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5546558u);r4=p;}
ST(u32,4,(440u+r4),1u,5546559u);
{u32 t=6904951u,p=r4-4;ST(u32,4,p,5546575u,5546570u);r4=p;pc=t;goto out;}
L54a24f:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(60u+r4),5546578u),y=(1119809400u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54a27a;
L54a25c:steps+=4;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5546588u);r4=p;}
{u32 x=7383268u,p=r4-4;ST(u32,4,p,x,5546590u);r4=p;}
r1=r3;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5546602u,5546597u);r4=p;pc=t;goto out;}
L54a26a:steps+=2;
r0=(20u+r4);
{u32 t=5547680u,p=r4-4;ST(u32,4,p,5546611u,5546606u);r4=p;pc=t;goto out;}
L54a273:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L54a65f;
L54a27a:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5546618u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5546619u);r4=p;}
r2=(64u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5546625u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5546627u);r4=p;}
{u32 t=6904951u,p=r4-4;ST(u32,4,p,5546633u,5546628u);r4=p;pc=t;goto out;}
L54a289:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5546633u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5546634u);r4=p;}
r6=(8u+r7);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5546639u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5546641u);r4=p;}
{u32 t=6904951u,p=r4-4;ST(u32,4,p,5546647u,5546642u);r4=p;pc=t;goto out;}
L54a297:steps+=2;
r0=LD(u32,4,(0u+r6),5546647u);
{u32 t=5445920u,p=r4-4;ST(u32,4,p,5546654u,5546649u);r4=p;pc=t;goto out;}
L54a29e:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5546654u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5546655u);r4=p;}
r0=(68u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5546661u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5546663u);r4=p;}
ST(u32,4,(76u+r4),4u,5546664u);
{u32 t=6904951u,p=r4-4;ST(u32,4,p,5546677u,5546672u);r4=p;pc=t;goto out;}
L54a2b5:steps+=4;
r0=LD(u32,4,(76u+r4),5546677u);
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&65535u),y=(255u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L54a2cb;
L54a2c2:steps+=2;
r0=255u;
ST(u32,4,(28u+r4),r0,5546695u);
L54a2cb:steps+=7;
r1=((r0>>0)&65535u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5546702u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5546703u);r4=p;}
r2=(164u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5546711u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5546713u);r4=p;}
{u32 t=6904951u,p=r4-4;ST(u32,4,p,5546719u,5546714u);r4=p;pc=t;goto out;}
L54a2df:steps+=7;
r0=LD(u16,2,(44u+r4),5546719u);
ST(u8,1,(172u+r4+(r0<<0)),0u,5546724u);
r0=(172u+r4);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(920u+r7);
r6=(1u+r0);

L54a300:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5546752u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5546752u;goto out_flags;}goto L54a300;}
L54a309:steps+=8;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5546763u);r4=p;}
r0=LD(u32,4,(20u+r1),5546764u);
r2=(160u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5546774u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5546775u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5546776u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5546783u,5546778u);r4=p;pc=t;goto out;}
L54a31f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54a400;
L54a327:steps+=4;
r1=(156u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5546798u);r4=p;}
r1=(100u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5546808u,5546803u);r4=p;pc=t;goto out;}
L54a338:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5546808u);r4=p;}
r7=7383288u;
r6=(132u+r4);
ST(u8,1,(428u+r4),2u,5546821u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5546834u,5546829u);r4=p;pc=t;goto out;}
L54a352:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5546837u);r4=p;}
r7=7370784u;
r6=(68u+r4);
ST(u8,1,(428u+r4),3u,5546847u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5546860u,5546855u);r4=p;pc=t;goto out;}
L54a36c:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5546863u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5546867u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5546868u);r4=p;}
r1=r3;
ST(u8,1,(436u+r4),4u,5546871u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5546884u,5546879u);r4=p;pc=t;goto out;}
L54a384:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(88u+r4),5546889u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54a39c;
L54a38f:steps+=3;
r2=LD(u32,4,(68u+r4),5546895u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5546899u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5546905u,5546900u);r4=p;pc=t;goto out;}
L54a399:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54a39c:steps+=6;
{u32 x=LD(u32,4,(152u+r4),5546908u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(88u+r4),r6,5546920u);
ST(u32,4,(84u+r4),r5,5546924u);
ST(u8,1,(68u+r4),0u,5546928u);
if(cf)goto L54a3c7;
L54a3b7:steps+=3;
r0=LD(u32,4,(132u+r4),5546935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5546942u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5546948u,5546943u);r4=p;pc=t;goto out;}
L54a3c4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54a3c7:steps+=5;
{u32 x=LD(u32,4,(120u+r4),5546951u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),r6,5546955u);
ST(u32,4,(148u+r4),r5,5546962u);
ST(u8,1,(132u+r4),0u,5546969u);
if(cf)goto L54a3f0;
L54a3e3:steps+=3;
r1=LD(u32,4,(100u+r4),5546979u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5546983u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5546989u,5546984u);r4=p;pc=t;goto out;}
L54a3ed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54a3f0:steps+=2;
r0=(20u+r4);
{u32 t=5547680u,p=r4-4;ST(u32,4,p,5547001u,5546996u);r4=p;pc=t;goto out;}
L54a3f9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L54a65f;
L54a400:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5547008u);r4=p;}
{u32 t=6906322u,p=r4-4;ST(u32,4,p,5547014u,5547009u);r4=p;pc=t;goto out;}
L54a406:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5547017u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5547019u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5547021u);r4=p;}
r3=r0;
{u32 t=6907795u,p=r4-4;ST(u32,4,p,5547029u,5547024u);r4=p;pc=t;goto out;}
L54a415:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5547032u);r4=p;}
{u32 t=6906322u,p=r4-4;ST(u32,4,p,5547038u,5547033u);r4=p;pc=t;goto out;}
L54a41e:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5547041u);r4=p;}
r6=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5547045u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5547046u);r4=p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6907795u,p=r4-4;ST(u32,4,p,5547054u,5547049u);r4=p;pc=t;goto out;}
L54a42e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(56u+r4),5547057u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54a5ff;
L54a43c:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5547068u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5547069u);r4=p;}
r2=(32u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5547075u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5547077u);r4=p;}
{u32 t=6904951u,p=r4-4;ST(u32,4,p,5547083u,5547078u);r4=p;pc=t;goto out;}
L54a44b:steps+=5;
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r4),5547089u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,5547093u);
if((sf^of))goto L54a479;
L54a45b:steps+=3;
r1=LD(u32,4,(36u+r4),5547099u);
{u32 x=7383268u,p=r4-4;ST(u32,4,p,x,5547103u);r4=p;}
{u32 t=4201200u,p=r4-4;ST(u32,4,p,5547113u,5547108u);r4=p;pc=t;goto out;}
L54a469:steps+=2;
r0=(20u+r4);
{u32 t=5547680u,p=r4-4;ST(u32,4,p,5547122u,5547117u);r4=p;pc=t;goto out;}
L54a472:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L54a65f;
L54a479:steps+=2;
r0=(64u+r4);
{u32 t=5678080u,p=r4-4;ST(u32,4,p,5547138u,5547133u);r4=p;pc=t;goto out;}
L54a482:steps+=4;
ST(u8,1,(424u+r4),5u,5547138u);
r0=LD(u32,4,(24u+r4),5547146u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5547150u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5547156u,5547151u);r4=p;pc=t;goto out;}
L54a494:steps+=9;
r1=LD(u32,4,(28u+r4),5547156u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5547163u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5547164u);r4=p;}
r3=r0;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5547167u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5547169u);r4=p;}
ST(u32,4,(68u+r4),r3,5547170u);
{u32 t=6904951u,p=r4-4;ST(u32,4,p,5547179u,5547174u);r4=p;pc=t;goto out;}
L54a4ab:steps+=5;
r7=LD(u32,4,(40u+r4),5547179u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5547190u);r4=p;}
{u32 t=5679040u,p=r4-4;ST(u32,4,p,5547196u,5547191u);r4=p;pc=t;goto out;}
L54a4bc:steps+=2;
r0=(64u+r4);
{u32 t=5678400u,p=r4-4;ST(u32,4,p,5547205u,5547200u);r4=p;pc=t;goto out;}
L54a4c5:steps+=1;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,5547210u,5547205u);r4=p;pc=t;goto out;}
L54a4ca:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,5547214u);
ST(u32,4,(32u+r4),r3,5547218u);
if(((sf^of)|zf))goto L54a5a6;
L54a4dc:steps+=1;
goto L54a4e2;
L54a4e0:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L54a4e2:steps+=2;
r0=(64u+r4);
{u32 t=5679840u,p=r4-4;ST(u32,4,p,5547243u,5547238u);r4=p;pc=t;goto out;}
L54a4eb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54a5a6;
L54a4f3:steps+=10;
ST(u32,4,(120u+r4),15u,5547251u);
ST(u32,4,(116u+r4),r3,5547259u);
ST(u8,1,(100u+r4),((r3>>0)&255u),5547263u);
ST(u32,4,(124u+r4),r3,5547267u);
r7=LD(u32,4,(40u+r4),5547271u);
{u32 x=r7,y=(1440u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(96u+r4);
r3=r7;
ST(u8,1,(424u+r4),6u,5547287u);
{u32 t=5621200u,p=r4-4;ST(u32,4,p,5547300u,5547295u);r4=p;pc=t;goto out;}
L54a524:steps+=4;
r3=(r3&4294967040u)|((((u32)(5u))<<0)&255u);
r6=(96u+r4);
ST(u8,1,(424u+r4),((r3>>0)&255u),5547306u);
{u32 t=4549456u,p=r4-4;ST(u32,4,p,5547318u,5547313u);r4=p;pc=t;goto out;}
L54a536:steps+=4;
r0=LD(u32,4,(4u+r7),5547318u);
r6=LD(u32,4,(4u+r0),5547321u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54a545;
L54a540:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5547333u,5547328u);r4=p;pc=t;goto out;}
L54a545:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5547333u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54a54f;
L54a54a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5547343u,5547338u);r4=p;pc=t;goto out;}
L54a54f:steps+=4;
r7=(96u+r4);
r1=(64u+r4);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5679488u,p=r4-4;ST(u32,4,p,5547359u,5547354u);r4=p;pc=t;goto out;}
L54a55f:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5547359u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5547361u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5547363u);r4=p;}
r1=r6;
ST(u8,1,(436u+r4),7u,5547366u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5547379u,5547374u);r4=p;pc=t;goto out;}
L54a573:steps+=3;
r1=r7;
ST(u8,1,(424u+r4),((r3>>0)&255u),5547381u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5547393u,5547388u);r4=p;pc=t;goto out;}
L54a581:steps+=2;
r0=(64u+r4);
{u32 t=6653856u,p=r4-4;ST(u32,4,p,5547402u,5547397u);r4=p;pc=t;goto out;}
L54a58a:steps+=7;
ST(u32,4,(28u+r6),r0,5547402u);
r0=LD(u32,4,(32u+r4),5547405u);
r6=LD(u32,4,(48u+r4),5547409u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(44u+r4),5547416u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,5547420u);
if((sf^of)){if(steps>=X->end){pc=5547232u;goto out_flags;}goto L54a4e0;}
L54a5a6:steps+=3;
r0=LD(u32,4,(44u+r4),5547430u);
{u32 x=LD(u32,4,(32u+r4),5547434u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54a5d9;
L54a5b0:steps+=4;
r1=LD(u32,4,(36u+r4),5547440u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5547444u);r4=p;}
{u32 x=7383268u,p=r4-4;ST(u32,4,p,x,5547446u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5547456u,5547451u);r4=p;pc=t;goto out;}
L54a5c0:steps+=2;
r1=(64u+r4);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,5547465u,5547460u);r4=p;pc=t;goto out;}
L54a5c9:steps+=2;
r0=(20u+r4);
{u32 t=5547680u,p=r4-4;ST(u32,4,p,5547474u,5547469u);r4=p;pc=t;goto out;}
L54a5d2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L54a65f;
L54a5d9:steps+=4;
r1=LD(u32,4,(52u+r4),5547481u);
{u32 x=r6,y=(LD(u32,4,(24u+r4),5547485u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5547489u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5547495u,5547490u);r4=p;pc=t;goto out;}
L54a5e7:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(64u+r4);
ST(u8,1,(424u+r4),1u,5547502u);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,5547515u,5547510u);r4=p;pc=t;goto out;}
L54a5fb:steps+=1;
r7=LD(u32,4,(40u+r4),5547515u);
L54a5ff:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5547519u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5547520u);r4=p;}
r2=(1388u+r7);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5547528u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5547530u);r4=p;}
{u32 t=6904951u,p=r4-4;ST(u32,4,p,5547536u,5547531u);r4=p;pc=t;goto out;}
L54a610:steps+=4;
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=5547099u;goto out_flags;}goto L54a45b;}
L54a61e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5547550u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5547556u,5547551u);r4=p;pc=t;goto out;}
L54a624:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5547559u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5547560u);r4=p;}
r3=r0;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5547563u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5547565u);r4=p;}
{u32 t=6904951u,p=r4-4;ST(u32,4,p,5547571u,5547566u);r4=p;pc=t;goto out;}
L54a633:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=(1356u+r7);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5547580u);r4=p;}
r7=r6;
{u32 t=5679040u,p=r4-4;ST(u32,4,p,5547588u,5547583u);r4=p;pc=t;goto out;}
L54a644:steps+=2;
r0=r5;
{u32 t=5678400u,p=r4-4;ST(u32,4,p,5547595u,5547590u);r4=p;pc=t;goto out;}
L54a64b:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5547595u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5547601u,5547596u);r4=p;pc=t;goto out;}
L54a651:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(20u+r4);
{u32 t=5547680u,p=r4-4;ST(u32,4,p,5547613u,5547608u);r4=p;pc=t;goto out;}
L54a65d:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L54a65f:steps+=10;
r1=LD(u32,4,(416u+r4),5547615u);
ST(u32,4,(0u+X->fs),r1,5547622u);
{u32 x=LD(u32,4,r4,5547629u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5547630u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5547631u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5547632u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5547633u);r4+=4;r3=x;}
r1=LD(u32,4,(392u+r4),5547634u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5547648u,5547643u);r4=p;pc=t;goto out;}
L54a680:steps+=2;
{u32 x=r4,y=(408u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5547654u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54a690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5547664u:goto L54a690;
default:goto out_flags;}
L54a690:steps+=2;
ST(u32,4,(0u+r0),r1,5547664u);
{pc=LD(u32,4,r4,5547666u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54a6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5547680u:goto L54a6a0;
case 5547688u:goto L54a6a8;
default:goto out_flags;}
L54a6a0:steps+=3;
r1=LD(u32,4,(0u+r0),5547680u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5547682u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,5547688u,5547683u);r4=p;pc=t;goto out;}
L54a6a8:steps+=2;
{u32 x=LD(u32,4,r4,5547688u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5547689u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54a6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5547696u:goto L54a6b0;
case 5547756u:goto L54a6ec;
case 5547769u:goto L54a6f9;
case 5547777u:goto L54a701;
case 5547783u:goto L54a707;
case 5547794u:goto L54a712;
case 5547811u:goto L54a723;
case 5547834u:goto L54a73a;
case 5547857u:goto L54a751;
case 5547871u:goto L54a75f;
case 5547897u:goto L54a779;
case 5547914u:goto L54a78a;
case 5547922u:goto L54a792;
case 5547928u:goto L54a798;
case 5547938u:goto L54a7a2;
case 5547950u:goto L54a7ae;
case 5547973u:goto L54a7c5;
case 5547991u:goto L54a7d7;
case 5548002u:goto L54a7e2;
case 5548007u:goto L54a7e7;
case 5548013u:goto L54a7ed;
case 5548018u:goto L54a7f2;
case 5548023u:goto L54a7f7;
case 5548035u:goto L54a803;
case 5548040u:goto L54a808;
case 5548045u:goto L54a80d;
case 5548057u:goto L54a819;
case 5548066u:goto L54a822;
case 5548071u:goto L54a827;
case 5548085u:goto L54a835;
case 5548094u:goto L54a83e;
case 5548113u:goto L54a851;
case 5548133u:goto L54a865;
case 5548139u:goto L54a86b;
case 5548167u:goto L54a887;
case 5548184u:goto L54a898;
case 5548192u:goto L54a8a0;
case 5548198u:goto L54a8a6;
case 5548204u:goto L54a8ac;
case 5548216u:goto L54a8b8;
default:goto out_flags;}
L54a6b0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5547696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5547702u);r4=p;}
{u32 x=7131384u,p=r4-4;ST(u32,4,p,x,5547704u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5547709u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5547715u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5547719u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5547720u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5547721u);r4=p;}
r0=LD(u32,4,(7721152u),5547722u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5547729u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,5547734u);
r6=LD(u32,4,(8u+r5),5547740u);
{u32 x=LD(u8,1,(1296u+r6),5547743u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54a8b8;
L54a6ec:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(1352u+r6),5547761u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54a701;
L54a6f9:steps+=2;
r0=LD(u32,4,(1332u+r6),5547769u);
goto L54a707;
L54a701:steps+=1;
r0=(1332u+r6);
L54a707:steps+=3;
{u32 x=7373592u,p=r4-4;ST(u32,4,p,x,5547783u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5547788u);r4=p;}
{u32 t=6902215u,p=r4-4;ST(u32,4,p,5547794u,5547789u);r4=p;pc=t;goto out;}
L54a712:steps+=5;
r3=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,5547801u);
if(zf)goto L54a8b8;
L54a723:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5547811u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5547812u);r4=p;}
r0=(32u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5547818u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5547820u);r4=p;}
ST(u32,4,(40u+r4),1119809400u,5547821u);
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5547834u,5547829u);r4=p;pc=t;goto out;}
L54a73a:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5547834u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5547835u);r4=p;}
r1=(52u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5547841u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5547843u);r4=p;}
ST(u32,4,(60u+r4),2u,5547844u);
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5547857u,5547852u);r4=p;pc=t;goto out;}
L54a751:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5547857u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5547858u);r4=p;}
r2=(8u+r6);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5547863u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5547865u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5547871u,5547866u);r4=p;pc=t;goto out;}
L54a75f:steps+=8;
r0=LD(u16,2,(940u+r6),5547871u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5547878u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5547879u);r4=p;}
r1=(88u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5547885u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5547887u);r4=p;}
ST(u32,4,(96u+r4),r0,5547888u);
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5547897u,5547892u);r4=p;pc=t;goto out;}
L54a779:steps+=4;
r0=LD(u32,4,(940u+r6),5547897u);
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(944u+r6),5547906u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54a792;
L54a78a:steps+=2;
r1=LD(u32,4,(924u+r6),5547914u);
goto L54a798;
L54a792:steps+=1;
r1=(924u+r6);
L54a798:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5547928u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5547929u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5547930u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5547932u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5547938u,5547933u);r4=p;pc=t;goto out;}
L54a7a2:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(60u+r4);
{u32 t=5678080u,p=r4-4;ST(u32,4,p,5547950u,5547945u);r4=p;pc=t;goto out;}
L54a7ae:steps+=4;
ST(u32,4,(104u+r4),0u,5547950u);
r0=LD(u32,4,(1448u+r6),5547958u);
r7=(60u+r4);
{u32 t=6653440u,p=r4-4;ST(u32,4,p,5547973u,5547968u);r4=p;pc=t;goto out;}
L54a7c5:steps+=4;
r2=LD(u32,4,(1444u+r6),5547973u);
r7=LD(u32,4,(0u+r2),5547979u);
{u32 x=r6,y=(1440u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(48u+r4),r7,5547987u);
L54a7d7:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),5547993u);
ST(u32,4,(56u+r4),r0,5547996u);
if(zf)goto L54a7e7;
L54a7e2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5548007u,5548002u);r4=p;pc=t;goto out;}
L54a7e7:steps+=2;
{u32 x=r7,y=(LD(u32,4,(56u+r4),5548007u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54a835;
L54a7ed:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5548013u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54a7f7;
L54a7f2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5548023u,5548018u);r4=p;pc=t;goto out;}
L54a7f7:steps+=3;
r3=(8u+r7);
r0=(60u+r4);
{u32 t=5678816u,p=r4-4;ST(u32,4,p,5548035u,5548030u);r4=p;pc=t;goto out;}
L54a803:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5548035u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54a80d;
L54a808:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5548045u,5548040u);r4=p;pc=t;goto out;}
L54a80d:steps+=3;
r0=LD(u32,4,(36u+r7),5548045u);
r7=(60u+r4);
{u32 t=6653440u,p=r4-4;ST(u32,4,p,5548057u,5548052u);r4=p;pc=t;goto out;}
L54a819:steps+=3;
r7=LD(u32,4,(48u+r4),5548057u);
{u32 x=r7,y=(LD(u32,4,(4u+r6),5548061u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54a827;
L54a822:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5548071u,5548066u);r4=p;pc=t;goto out;}
L54a827:steps+=5;
r1=LD(u32,4,(0u+r7),5548071u);
r3=LD(u32,4,(36u+r4),5548073u);
ST(u32,4,(48u+r4),r1,5548077u);
r7=r1;
{if(steps>=X->end){pc=5547991u;goto out_flags;}goto L54a7d7;}
L54a835:steps+=2;
r0=(60u+r4);
{u32 t=5679824u,p=r4-4;ST(u32,4,p,5548094u,5548089u);r4=p;pc=t;goto out;}
L54a83e:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5548094u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5548095u);r4=p;}
r2=(28u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5548101u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5548103u);r4=p;}
ST(u32,4,(36u+r4),r0,5548104u);
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5548113u,5548108u);r4=p;pc=t;goto out;}
L54a851:steps+=7;
r0=LD(u32,4,(36u+r4),5548113u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5548120u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5548121u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548123u);r4=p;}
r6=(72u+r4);
{u32 t=6654096u,p=r4-4;ST(u32,4,p,5548133u,5548128u);r4=p;pc=t;goto out;}
L54a865:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548133u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5548139u,5548134u);r4=p;pc=t;goto out;}
L54a86b:steps+=9;
r6=LD(u32,4,(8u+r5),5548139u);
r1=LD(u32,4,(1156u+r6),5548142u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5548148u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5548149u);r4=p;}
r2=(64u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5548155u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5548157u);r4=p;}
ST(u32,4,(72u+r4),r1,5548158u);
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5548167u,5548162u);r4=p;pc=t;goto out;}
L54a887:steps+=5;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5548176u);r4=p;}
r0=r6;
{u32 t=5679824u,p=r4-4;ST(u32,4,p,5548184u,5548179u);r4=p;pc=t;goto out;}
L54a898:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548184u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5548185u);r4=p;}
{u32 t=6654096u,p=r4-4;ST(u32,4,p,5548192u,5548187u);r4=p;pc=t;goto out;}
L54a8a0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548192u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5548198u,5548193u);r4=p;pc=t;goto out;}
L54a8a6:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5548198u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,5548204u,5548199u);r4=p;pc=t;goto out;}
L54a8ac:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(60u+r4);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,5548216u,5548211u);r4=p;pc=t;goto out;}
L54a8b8:steps+=9;
r1=LD(u32,4,(96u+r4),5548216u);
ST(u32,4,(0u+X->fs),r1,5548220u);
{u32 x=LD(u32,4,r4,5548227u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5548228u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5548229u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5548230u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5548233u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5548234u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54a8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5548240u:goto L54a8d0;
case 5548258u:goto L54a8e2;
case 5548271u:goto L54a8ef;
case 5548276u:goto L54a8f4;
case 5548296u:goto L54a908;
case 5548305u:goto L54a911;
case 5548309u:goto L54a915;
case 5548314u:goto L54a91a;
case 5548321u:goto L54a921;
case 5548326u:goto L54a926;
case 5548332u:goto L54a92c;
case 5548341u:goto L54a935;
case 5548346u:goto L54a93a;
case 5548363u:goto L54a94b;
case 5548372u:goto L54a954;
case 5548379u:goto L54a95b;
case 5548386u:goto L54a962;
case 5548393u:goto L54a969;
case 5548402u:goto L54a972;
case 5548410u:goto L54a97a;
default:goto out_flags;}
L54a8d0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5548240u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5548241u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5548242u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5548243u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5548244u);r4=p;}
r7=r1;
{u32 x=LD(u8,1,(1297u+r7),5548247u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(zf)goto L54a92c;
L54a8e2:steps+=2;
{u32 x=LD(u8,1,(1298u+r7),5548258u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54a97a;
L54a8ef:steps+=1;
{u32 t=5587120u,p=r4-4;ST(u32,4,p,5548276u,5548271u);r4=p;pc=t;goto out;}
L54a8f4:steps+=4;
r6=(1356u+r7);
r0=r6;
ST(u8,1,(1404u+r7),1u,5548284u);
{u32 t=6653856u,p=r4-4;ST(u32,4,p,5548296u,5548291u);r4=p;pc=t;goto out;}
L54a908:steps+=3;
r7=r0;
r0=r3;
{u32 t=5678416u,p=r4-4;ST(u32,4,p,5548305u,5548300u);r4=p;pc=t;goto out;}
L54a911:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L54a97a;
L54a915:steps+=1;
{u32 t=6653584u,p=r4-4;ST(u32,4,p,5548314u,5548309u);r4=p;pc=t;goto out;}
L54a91a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548314u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5548315u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,5548321u,5548316u);r4=p;pc=t;goto out;}
L54a921:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5548309u;goto out_flags;}goto L54a915;}
L54a926:steps+=6;
{u32 x=LD(u32,4,r4,5548326u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5548327u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5548328u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5548329u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5548330u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5548331u);r4+=4;goto out;}
L54a92c:steps+=2;
{u32 x=LD(u8,1,(1296u+r7),5548332u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54a97a;
L54a935:steps+=1;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5548346u,5548341u);r4=p;pc=t;goto out;}
L54a93a:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5548346u);r4=p;}
r5=(1356u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5548354u);r4=p;}
r6=r5;
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5548363u,5548358u);r4=p;pc=t;goto out;}
L54a94b:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5548363u);r4=p;}
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5548365u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5548372u,5548367u);r4=p;pc=t;goto out;}
L54a954:steps+=2;
r0=r3;
{u32 t=5679824u,p=r4-4;ST(u32,4,p,5548379u,5548374u);r4=p;pc=t;goto out;}
L54a95b:steps+=2;
r7=r5;
{u32 t=6653440u,p=r4-4;ST(u32,4,p,5548386u,5548381u);r4=p;pc=t;goto out;}
L54a962:steps+=2;
r0=r3;
{u32 t=5679824u,p=r4-4;ST(u32,4,p,5548393u,5548388u);r4=p;pc=t;goto out;}
L54a969:steps+=3;
r6=r3;
r7=r0;
{u32 t=6654096u,p=r4-4;ST(u32,4,p,5548402u,5548397u);r4=p;pc=t;goto out;}
L54a972:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5548402u);r4=p;}
r3=r0;
{u32 t=5679040u,p=r4-4;ST(u32,4,p,5548410u,5548405u);r4=p;pc=t;goto out;}
L54a97a:steps+=6;
{u32 x=LD(u32,4,r4,5548410u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5548411u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5548412u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5548413u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5548414u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5548415u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54a980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5548416u:goto L54a980;
case 5548470u:goto L54a9b6;
case 5548483u:goto L54a9c3;
case 5548495u:goto L54a9cf;
case 5548508u:goto L54a9dc;
case 5548525u:goto L54a9ed;
case 5548532u:goto L54a9f4;
case 5548542u:goto L54a9fe;
case 5548545u:goto L54aa01;
case 5548554u:goto L54aa0a;
default:goto out_flags;}
L54a980:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5548416u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5548422u);r4=p;}
{u32 x=7131344u,p=r4-4;ST(u32,4,p,x,5548424u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5548429u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548435u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5548439u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5548440u);r4=p;}
r0=LD(u32,4,(7721152u),5548441u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548448u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5548453u);
r3=r1;
r0=(44u+r4);
{u32 t=5678080u,p=r4-4;ST(u32,4,p,5548470u,5548465u);r4=p;pc=t;goto out;}
L54a9b6:steps+=2;
ST(u32,4,(88u+r4),0u,5548470u);
{u32 t=5678816u,p=r4-4;ST(u32,4,p,5548483u,5548478u);r4=p;pc=t;goto out;}
L54a9c3:steps+=3;
r1=LD(u32,4,(8u+r5),5548483u);
r0=(44u+r4);
{u32 t=5548240u,p=r4-4;ST(u32,4,p,5548495u,5548490u);r4=p;pc=t;goto out;}
L54a9cf:steps+=3;
r7=(16u+r4);
r1=(44u+r4);
{u32 t=5679488u,p=r4-4;ST(u32,4,p,5548508u,5548503u);r4=p;pc=t;goto out;}
L54a9dc:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5548508u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5548510u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548512u);r4=p;}
r1=r3;
ST(u8,1,(100u+r4),1u,5548515u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5548525u,5548520u);r4=p;pc=t;goto out;}
L54a9ed:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5548525u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54aa01;
L54a9f4:steps+=3;
r0=LD(u32,4,(20u+r4),5548532u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548536u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5548542u,5548537u);r4=p;pc=t;goto out;}
L54a9fe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54aa01:steps+=2;
r1=(44u+r4);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,5548554u,5548549u);r4=p;pc=t;goto out;}
L54aa0a:steps+=8;
r1=LD(u32,4,(80u+r4),5548554u);
ST(u32,4,(0u+X->fs),r1,5548558u);
{u32 x=LD(u32,4,r4,5548565u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5548566u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5548567u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5548570u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5548571u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54aa20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5548576u:goto L54aa20;
case 5548621u:goto L54aa4d;
case 5548642u:goto L54aa62;
case 5548655u:goto L54aa6f;
case 5548664u:goto L54aa78;
case 5548673u:goto L54aa81;
default:goto out_flags;}
L54aa20:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5548576u);r4=p;}
{u32 x=7131288u,p=r4-4;ST(u32,4,p,x,5548578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5548583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548589u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5548593u);r4=p;}
r0=LD(u32,4,(7721152u),5548594u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548601u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,5548606u);
r0=(8u+r4);
{u32 t=5678080u,p=r4-4;ST(u32,4,p,5548621u,5548616u);r4=p;pc=t;goto out;}
L54aa4d:steps+=5;
ST(u32,4,(52u+r4),0u,5548621u);
r0=LD(u8,1,(0u+r7),5548629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548632u);r4=p;}
r1=(12u+r4);
{u32 t=5678752u,p=r4-4;ST(u32,4,p,5548642u,5548637u);r4=p;pc=t;goto out;}
L54aa62:steps+=3;
r1=LD(u32,4,(60u+r4),5548642u);
r0=(8u+r4);
{u32 t=5548240u,p=r4-4;ST(u32,4,p,5548655u,5548650u);r4=p;pc=t;goto out;}
L54aa6f:steps+=2;
r6=(8u+r4);
{u32 t=5679472u,p=r4-4;ST(u32,4,p,5548664u,5548659u);r4=p;pc=t;goto out;}
L54aa78:steps+=3;
r1=r6;
ST(u8,1,(0u+r7),((r0>>0)&255u),5548666u);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,5548673u,5548668u);r4=p;pc=t;goto out;}
L54aa81:steps+=6;
r1=LD(u32,4,(44u+r4),5548673u);
ST(u32,4,(0u+X->fs),r1,5548677u);
{u32 x=LD(u32,4,r4,5548684u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5548685u);r4+=4;r6=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5548689u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54aaa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5548704u:goto L54aaa0;
case 5548747u:goto L54aacb;
case 5548766u:goto L54aade;
case 5548806u:goto L54ab06;
case 5548824u:goto L54ab18;
default:goto out_flags;}
L54aaa0:steps+=12;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5548704u);r4=p;}
{u32 x=7138427u,p=r4-4;ST(u32,4,p,x,5548706u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5548711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548717u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5548718u);r4=p;}
r0=LD(u32,4,(7721152u),5548719u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548726u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,5548731u);
{u32 x=336u,p=r4-4;ST(u32,4,p,x,5548737u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5548747u,5548742u);r4=p;pc=t;goto out;}
L54aacb:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r4),r0,5548750u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,5548756u);
if(zf)goto L54ab18;
L54aade:steps+=16;
r1=LD(u32,4,(44u+r4),5548766u);
r2=LD(u32,4,(40u+r4),5548770u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5548774u);r4=p;}
r1=LD(u32,4,(40u+r4),5548775u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5548779u);r4=p;}
r2=LD(u32,4,(40u+r4),5548780u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5548784u);r4=p;}
r1=LD(u32,4,(40u+r4),5548785u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5548789u);r4=p;}
r2=LD(u32,4,(40u+r4),5548790u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5548794u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5548795u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5548796u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5548798u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548800u);r4=p;}
{u32 t=5296224u,p=r4-4;ST(u32,4,p,5548806u,5548801u);r4=p;pc=t;goto out;}
L54ab06:steps+=5;
r1=LD(u32,4,(8u+r4),5548806u);
ST(u32,4,(0u+X->fs),r1,5548810u);
{u32 x=LD(u32,4,r4,5548817u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5548821u);r4+=28;goto out;}
L54ab18:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r4),5548826u);
ST(u32,4,(0u+X->fs),r1,5548830u);
{u32 x=LD(u32,4,r4,5548837u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5548841u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54ab30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5548848u:goto L54ab30;
case 5548868u:goto L54ab44;
case 5548903u:goto L54ab67;
case 5548919u:goto L54ab77;
default:goto out_flags;}
L54ab30:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5548848u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5548849u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5548850u);r4=p;}
r7=LD(u32,4,(16u+r4),5548851u);
r6=r1;
r0=LD(u32,4,(0u+r6),5548857u);
r2=LD(u32,4,(308u+r0),5548859u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5548865u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5548868u,5548866u);r4=p;pc=t;goto out;}
L54ab44:steps+=15;
r1=LD(u32,4,(36u+r4),5548868u);
r2=LD(u32,4,(32u+r4),5548872u);
r0=LD(u32,4,(0u+r6),5548876u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5548878u);r4=p;}
r1=LD(u32,4,(32u+r4),5548879u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5548883u);r4=p;}
r2=LD(u32,4,(32u+r4),5548884u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5548888u);r4=p;}
r1=LD(u32,4,(32u+r4),5548889u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5548893u);r4=p;}
r2=LD(u32,4,(100u+r0),5548894u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5548897u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5548898u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5548903u,5548901u);r4=p;pc=t;goto out;}
L54ab67:steps+=7;
r3=r0;
r0=LD(u32,4,(0u+r6),5548905u);
r2=LD(u32,4,(300u+r0),5548907u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5548913u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5548914u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5548919u,5548917u);r4=p;pc=t;goto out;}
L54ab77:steps+=5;
{u32 x=LD(u32,4,r4,5548919u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5548920u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,5548923u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5548924u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54ab80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5548928u:goto L54ab80;
case 5548958u:goto L54ab9e;
case 5548969u:goto L54aba9;
case 5548973u:goto L54abad;
case 5548978u:goto L54abb2;
case 5548986u:goto L54abba;
case 5548990u:goto L54abbe;
case 5548995u:goto L54abc3;
case 5549000u:goto L54abc8;
case 5549005u:goto L54abcd;
case 5549017u:goto L54abd9;
default:goto out_flags;}
L54ab80:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5548928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5548937u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5548938u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5548939u);r4=p;}
r6=(804u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=4834352u,p=r4-4;ST(u32,4,p,5548958u,5548953u);r4=p;pc=t;goto out;}
L54ab9e:steps+=4;
r7=LD(u32,4,(16u+r4),5548958u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5548964u);
if(zf)goto L54abad;
L54aba9:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54abb2;
L54abad:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5548978u,5548973u);r4=p;pc=t;goto out;}
L54abb2:steps+=3;
r6=LD(u32,4,(20u+r4),5548978u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54abd9;
L54abba:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54abc3;
L54abbe:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5548995u,5548990u);r4=p;pc=t;goto out;}
L54abc3:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5548995u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54abcd;
L54abc8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5549005u,5549000u);r4=p;pc=t;goto out;}
L54abcd:steps+=7;
r0=LD(u32,4,(16u+r6),5549005u);
{u32 x=LD(u32,4,r4,5549008u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5549009u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5549010u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5549013u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5549014u);r4+=8;goto out;}
L54abd9:steps+=7;
{u32 x=LD(u32,4,r4,5549017u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5549018u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5549021u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5549024u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5549025u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54abf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5549040u:goto L54abf0;
case 5549076u:goto L54ac14;
case 5549091u:goto L54ac23;
case 5549095u:goto L54ac27;
case 5549100u:goto L54ac2c;
case 5549114u:goto L54ac3a;
case 5549118u:goto L54ac3e;
case 5549123u:goto L54ac43;
case 5549128u:goto L54ac48;
case 5549133u:goto L54ac4d;
case 5549149u:goto L54ac5d;
case 5549159u:goto L54ac67;
case 5549184u:goto L54ac80;
case 5549188u:goto L54ac84;
case 5549197u:goto L54ac8d;
case 5549201u:goto L54ac91;
case 5549205u:goto L54ac95;
case 5549210u:goto L54ac9a;
case 5549221u:goto L54aca5;
case 5549225u:goto L54aca9;
case 5549230u:goto L54acae;
case 5549234u:goto L54acb2;
case 5549240u:goto L54acb8;
case 5549252u:goto L54acc4;
case 5549279u:goto L54acdf;
case 5549288u:goto L54ace8;
case 5549292u:goto L54acec;
case 5549310u:goto L54acfe;
case 5549312u:goto L54ad00;
case 5549316u:goto L54ad04;
case 5549328u:goto L54ad10;
case 5549332u:goto L54ad14;
case 5549344u:goto L54ad20;
case 5549356u:goto L54ad2c;
case 5549360u:goto L54ad30;
case 5549373u:goto L54ad3d;
case 5549384u:goto L54ad48;
default:goto out_flags;}
L54abf0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5549040u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5549049u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5549050u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5549051u);r4=p;}
r7=r1;
r6=(804u+r7);
r3=(8u+r5);
r0=(24u+r4);
ST(u32,4,(20u+r4),r7,5549067u);
{u32 t=4834352u,p=r4-4;ST(u32,4,p,5549076u,5549071u);r4=p;pc=t;goto out;}
L54ac14:steps+=5;
r3=LD(u32,4,(24u+r4),5549076u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),5549082u);
ST(u32,4,(16u+r4),r0,5549085u);
if(zf)goto L54ac27;
L54ac23:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ac2c;
L54ac27:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5549100u,5549095u);r4=p;pc=t;goto out;}
L54ac2c:steps+=3;
r6=LD(u32,4,(28u+r4),5549100u);
{u32 x=r6,y=(LD(u32,4,(16u+r4),5549104u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ad48;
L54ac3a:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ac43;
L54ac3e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5549123u,5549118u);r4=p;pc=t;goto out;}
L54ac43:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5549123u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ac4d;
L54ac48:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5549133u,5549128u);r4=p;pc=t;goto out;}
L54ac4d:steps+=4;
r6=LD(u32,4,(16u+r6),5549133u);
{u32 x=LD(u32,4,(324u+r6),5549136u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r6,5549143u);
if(!zf)goto L54ac67;
L54ac5d:steps+=1;
ST(u32,4,(324u+r6),0u,5549149u);
L54ac67:steps+=8;
r1=LD(u32,4,(820u+r7),5549159u);
r3=(816u+r7);
r2=r1;
r0=LD(u32,4,(0u+r2),5549173u);
ST(u32,4,(36u+r4),r0,5549175u);
r2=r3;
r6=r0;

L54ac80:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ac91;
L54ac84:steps+=3;
r0=LD(u32,4,(12u+r4),5549188u);
{u32 x=LD(u32,4,(8u+r6),5549192u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ac91;
L54ac8d:steps+=2;
r6=LD(u32,4,(0u+r6),5549197u);
{if(steps>=X->end){pc=5549184u;goto out_flags;}goto L54ac80;}
L54ac91:steps+=2;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ac9a;
L54ac95:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5549210u,5549205u);r4=p;pc=t;goto out;}
L54ac9a:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5549212u);
ST(u32,4,(36u+r4),r1,5549215u);
if(zf)goto L54aca9;
L54aca5:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54acb2;
L54aca9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5549230u,5549225u);r4=p;pc=t;goto out;}
L54acae:steps+=1;
r7=LD(u32,4,(20u+r4),5549230u);
L54acb2:steps+=2;
{u32 x=r6,y=(LD(u32,4,(36u+r4),5549234u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54acc4;
L54acb8:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5549240u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5549241u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5549246u);r4=p;}
{u32 t=5536304u,p=r4-4;ST(u32,4,p,5549252u,5549247u);r4=p;pc=t;goto out;}
L54acc4:steps+=9;
r0=LD(u32,4,(28u+r4),5549252u);
r1=LD(u32,4,(24u+r4),5549256u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5549260u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5549261u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5549266u);r4=p;}
r0=(804u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5549273u);r4=p;}
{u32 t=5618416u,p=r4-4;ST(u32,4,p,5549279u,5549274u);r4=p;pc=t;goto out;}
L54acdf:steps+=3;
{u32 x=LD(u8,1,(12u+r5),5549279u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(16u+r5),5549283u)))<<0)&255u);
if(!zf)goto L54acec;
L54ace8:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ad00;
L54acec:steps+=6;
r1=LD(u32,4,(800u+r7),5549292u);
r0=LD(u32,4,(0u+r1),5549298u);
r6=LD(u32,4,(12u+r4),5549300u);
r2=LD(u32,4,(16u+r0),5549304u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5549307u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5549310u,5549308u);r4=p;pc=t;goto out;}
L54acfe:steps+=1;
goto L54ad04;
L54ad00:steps+=1;
r6=LD(u32,4,(12u+r4),5549312u);
L54ad04:steps+=4;
r0=LD(u32,4,(0u+r6),5549316u);
r2=LD(u32,4,(296u+r0),5549318u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5549328u,5549326u);r4=p;pc=t;goto out;}
L54ad10:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ad2c;
L54ad14:steps+=4;
r0=LD(u32,4,(0u+r7),5549332u);
r2=LD(u32,4,(324u+r0),5549334u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5549344u,5549342u);r4=p;pc=t;goto out;}
L54ad20:steps+=3;
r0=LD(u32,4,(800u+r7),5549344u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5549350u);r4=p;}
{u32 t=5259680u,p=r4-4;ST(u32,4,p,5549356u,5549351u);r4=p;pc=t;goto out;}
L54ad2c:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ad3d;
L54ad30:steps+=5;
r0=LD(u32,4,(0u+r7),5549360u);
r2=LD(u32,4,(136u+r0),5549362u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5549368u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5549373u,5549371u);r4=p;pc=t;goto out;}
L54ad3d:steps+=7;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5549375u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5549376u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5549377u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5549380u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5549381u);r4+=16;goto out;}
L54ad48:steps+=7;
{u32 x=LD(u32,4,r4,5549384u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5549385u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5549388u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5549391u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5549392u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54ad60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5549408u:goto L54ad60;
case 5549427u:goto L54ad73;
default:goto out_flags;}
L54ad60:steps+=7;
r0=LD(u32,4,(0u+r1),5549408u);
r2=LD(u32,4,(4u+r4),5549410u);
r0=LD(u32,4,(312u+r0),5549414u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5549420u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5549422u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5549424u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5549427u,5549425u);r4=p;pc=t;goto out;}
L54ad73:steps+=1;
{pc=LD(u32,4,r4,5549427u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54ad80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5549440u:goto L54ad80;
default:goto out_flags;}
L54ad80:steps+=6;
r2=LD(u32,4,(4u+r4),5549440u);
r0=LD(u32,4,(0u+r1),5549444u);
r2=LD(u32,4,(316u+r2),5549446u);
ST(u32,4,(4u+r4),r2,5549452u);
r0=LD(u32,4,(308u+r0),5549456u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54ada0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5549472u:goto L54ada0;
default:goto out_flags;}
L54ada0:steps+=2;
r0=LD(u32,4,(812u+r1),5549472u);
{pc=LD(u32,4,r4,5549478u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54adb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5549488u:goto L54adb0;
case 5549518u:goto L54adce;
case 5549527u:goto L54add7;
case 5549557u:goto L54adf5;
case 5549610u:goto L54ae2a;
case 5549642u:goto L54ae4a;
case 5549662u:goto L54ae5e;
case 5549677u:goto L54ae6d;
case 5549703u:goto L54ae87;
case 5549715u:goto L54ae93;
case 5549719u:goto L54ae97;
case 5549732u:goto L54aea4;
case 5549744u:goto L54aeb0;
default:goto out_flags;}
L54adb0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5549488u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5549497u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5549498u);r4=p;}
r6=r1;
r1=LD(u32,4,(8u+r5),5549501u);
r0=LD(u32,4,(0u+r6),5549504u);
r2=LD(u32,4,(308u+r0),5549506u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5549512u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5549513u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5549518u,5549516u);r4=p;pc=t;goto out;}
L54adce:steps+=3;
r7=LD(u32,4,(12u+r5),5549518u);
{u32 x=LD(u32,4,(56u+r7),5549521u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ae2a;
L54add7:steps+=11;
r0=LD(u32,4,(192u+r6),5549527u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
r0=LD(u32,4,(0u+r7),5549538u);
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(12u+r4),r0,5549542u);
r0=LD(u32,4,(292u+r0),5549546u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5549552u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5549557u,5549555u);r4=p;pc=t;goto out;}
L54adf5:steps+=20;
r1=LD(u32,4,(196u+r6),5549557u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5549563u);r4=p;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5549569u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5549569u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(192u+r6),5549571u);
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(16u+r4),5549591u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5549595u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5549596u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5549599u);r4=p;}
r0=LD(u32,4,(160u+r2),5549600u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5549610u,5549608u);r4=p;pc=t;goto out;}
L54ae2a:steps+=9;
r1=LD(u32,4,(8u+r5),5549610u);
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5549617u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5549622u);r4=p;}
r3=(804u+r6);
ST(u32,4,(20u+r4),r1,5549629u);
ST(u32,4,(24u+r4),r7,5549633u);
{u32 t=5618192u,p=r4-4;ST(u32,4,p,5549642u,5549637u);r4=p;pc=t;goto out;}
L54ae4a:steps+=7;
r3=LD(u32,4,(820u+r6),5549642u);
r2=LD(u32,4,(4u+r3),5549648u);
r1=(12u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5549654u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5549655u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5549656u);r4=p;}
{u32 t=5630848u,p=r4-4;ST(u32,4,p,5549662u,5549657u);r4=p;pc=t;goto out;}
L54ae5e:steps+=3;
r1=(816u+r6);
ST(u32,4,(12u+r4),r0,5549668u);
{u32 t=5630912u,p=r4-4;ST(u32,4,p,5549677u,5549672u);r4=p;pc=t;goto out;}
L54ae6d:steps+=9;
r0=LD(u32,4,(12u+r4),5549677u);
ST(u32,4,(4u+r3),r0,5549681u);
r1=LD(u32,4,(4u+r0),5549684u);
ST(u32,4,(0u+r1),r0,5549687u);
r1=LD(u32,4,(800u+r6),5549689u);
r2=LD(u32,4,(0u+r1),5549695u);
r0=LD(u32,4,(12u+r2),5549697u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5549700u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5549703u,5549701u);r4=p;pc=t;goto out;}
L54ae87:steps+=4;
r2=LD(u32,4,(0u+r7),5549703u);
r0=LD(u32,4,(296u+r2),5549705u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5549715u,5549713u);r4=p;pc=t;goto out;}
L54ae93:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54aeb0;
L54ae97:steps+=3;
r0=LD(u32,4,(800u+r6),5549719u);
r2=r7;
{u32 t=5259664u,p=r4-4;ST(u32,4,p,5549732u,5549727u);r4=p;pc=t;goto out;}
L54aea4:steps+=4;
r2=LD(u32,4,(0u+r6),5549732u);
r0=LD(u32,4,(320u+r2),5549734u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5549744u,5549742u);r4=p;pc=t;goto out;}
L54aeb0:steps+=6;
{u32 x=LD(u32,4,r4,5549744u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5549745u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5549746u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5549749u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5549750u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54aec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5549760u:goto L54aec0;
case 5549782u:goto L54aed6;
default:goto out_flags;}
L54aec0:steps+=7;
r0=LD(u32,4,(4u+r4),5549760u);
r2=LD(u32,4,(0u+r1),5549764u);
r2=LD(u32,4,(300u+r2),5549766u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5549772u);r4=p;}
r0=LD(u32,4,(316u+r0),5549773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5549779u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5549782u,5549780u);r4=p;pc=t;goto out;}
L54aed6:steps+=1;
{pc=LD(u32,4,r4,5549782u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54aee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5549792u:goto L54aee0;
case 5549803u:goto L54aeeb;
case 5549825u:goto L54af01;
case 5549828u:goto L54af04;
case 5549835u:goto L54af0b;
case 5549856u:goto L54af20;
default:goto out_flags;}
L54aee0:steps+=3;
r0=LD(u32,4,(8u+r4),5549792u);
{u32 x=r0,y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54af04;
L54aeeb:steps+=7;
r2=LD(u32,4,(4u+r4),5549803u);
r0=LD(u32,4,(4294967292u+r1),5549807u);
r0=LD(u32,4,(4u+r0),5549810u);
{u32 x=r1,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(2000u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5549822u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5549825u,5549823u);r4=p;pc=t;goto out;}
L54af01:steps+=1;
{pc=LD(u32,4,r4,5549825u);r4+=12;goto out;}
L54af04:steps+=2;
{u32 x=r0,y=(1001u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54af20;
L54af0b:steps+=7;
r0=LD(u32,4,(4u+r4),5549835u);
r2=LD(u32,4,(4294967292u+r1),5549839u);
r2=LD(u32,4,(4u+r2),5549842u);
{u32 x=r1,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(3000u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5549853u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5549856u,5549854u);r4=p;pc=t;goto out;}
L54af20:steps+=1;
{pc=LD(u32,4,r4,5549856u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54af30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5549872u:goto L54af30;
case 5549883u:goto L54af3b;
case 5549905u:goto L54af51;
case 5549908u:goto L54af54;
case 5549915u:goto L54af5b;
case 5549936u:goto L54af70;
default:goto out_flags;}
L54af30:steps+=3;
r0=LD(u32,4,(8u+r4),5549872u);
{u32 x=r0,y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54af54;
L54af3b:steps+=7;
r2=LD(u32,4,(4u+r4),5549883u);
r0=LD(u32,4,(4294967292u+r1),5549887u);
r0=LD(u32,4,(8u+r0),5549890u);
{u32 x=r1,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(2000u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5549902u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5549905u,5549903u);r4=p;pc=t;goto out;}
L54af51:steps+=1;
{pc=LD(u32,4,r4,5549905u);r4+=12;goto out;}
L54af54:steps+=2;
{u32 x=r0,y=(1001u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54af70;
L54af5b:steps+=7;
r0=LD(u32,4,(4u+r4),5549915u);
r2=LD(u32,4,(4294967292u+r1),5549919u);
r2=LD(u32,4,(8u+r2),5549922u);
{u32 x=r1,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(3000u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5549933u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5549936u,5549934u);r4=p;pc=t;goto out;}
L54af70:steps+=1;
{pc=LD(u32,4,r4,5549936u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54af80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5549952u:goto L54af80;
default:goto out_flags;}
L54af80:steps+=2;
ST(u8,1,(1004u+r1),0u,5549952u);
{pc=LD(u32,4,r4,5549959u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54af90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5549968u:goto L54af90;
case 5549984u:goto L54afa0;
case 5549994u:goto L54afaa;
default:goto out_flags;}
L54af90:steps+=3;
{u32 x=LD(u8,1,(1005u+r1),5549968u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(1004u+r1),0u,5549975u);
if(zf)goto L54afaa;
L54afa0:steps+=3;
r0=LD(u32,4,(0u+r1),5549984u);
r2=LD(u32,4,(168u+r0),5549986u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5549994u,5549992u);r4=p;pc=t;goto out;}
L54afaa:steps+=1;
{pc=LD(u32,4,r4,5549994u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54afb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5550000u:goto L54afb0;
case 5550017u:goto L54afc1;
case 5550032u:goto L54afd0;
case 5550040u:goto L54afd8;
case 5550046u:goto L54afde;
case 5550061u:goto L54afed;
case 5550065u:goto L54aff1;
case 5550098u:goto L54b012;
case 5550104u:goto L54b018;
case 5550116u:goto L54b024;
case 5550121u:goto L54b029;
case 5550124u:goto L54b02c;
case 5550144u:goto L54b040;
case 5550149u:goto L54b045;
case 5550156u:goto L54b04c;
case 5550169u:goto L54b059;
default:goto out_flags;}
L54afb0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5550000u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(1004u+r6),5550003u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5550010u);r4=p;}
r7=LD(u32,4,(12u+r4),5550011u);
if(zf)goto L54aff1;
L54afc1:steps+=3;
{u32 x=LD(u32,4,(1032u+r6),5550017u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(1028u+r6),5550024u);
if(cf)goto L54afd8;
L54afd0:steps+=2;
r0=LD(u32,4,(1012u+r6),5550032u);
goto L54afde;
L54afd8:steps+=1;
r0=(1012u+r6);
L54afde:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5550046u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550047u);r4=p;}
r0=LD(u32,4,(20u+r7),5550048u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550051u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5550052u);r4=p;}
r1=r7;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5550061u,5550056u);r4=p;pc=t;goto out;}
L54afed:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54b045;
L54aff1:steps+=8;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r4),5550065u)))<<0)&255u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5550069u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5550071u);r4=p;}
ST(u8,1,(1005u+r6),((r1>>0)&255u),5550073u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5550079u);r4=p;}
r1=(1008u+r6);
ST(u8,1,(1004u+r6),1u,5550086u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5550098u,5550093u);r4=p;pc=t;goto out;}
L54b012:steps+=1;
{u32 t=LD(u32,4,(7229568u),5550098u),p=r4-4;ST(u32,4,p,5550104u,5550098u);r4=p;pc=t;goto out;}
L54b018:steps+=3;
ST(u32,4,(1036u+r6),r0,5550104u);
{u32 x=LD(u32,4,(24u+r7),5550110u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b029;
L54b024:steps+=2;
r0=LD(u32,4,(4u+r7),5550116u);
goto L54b02c;
L54b029:steps+=1;
r0=(4u+r7);
L54b02c:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5550124u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5550126u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5550128u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550130u);r4=p;}
{u32 x=7379584u,p=r4-4;ST(u32,4,p,x,5550131u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5550136u);r4=p;}
{u32 t=LD(u32,4,(7230224u),5550138u),p=r4-4;ST(u32,4,p,5550144u,5550138u);r4=p;pc=t;goto out;}
L54b040:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L54b04c;
L54b045:steps+=4;
{u32 x=LD(u32,4,r4,5550149u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5550152u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5550153u);r4+=12;goto out;}
L54b04c:steps+=5;
r2=LD(u32,4,(0u+r6),5550156u);
r0=LD(u32,4,(140u+r2),5550158u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5550164u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5550169u,5550167u);r4=p;pc=t;goto out;}
L54b059:steps+=4;
{u32 x=LD(u32,4,r4,5550169u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5550172u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5550173u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54b060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5550176u:goto L54b060;
case 5550241u:goto L54b0a1;
case 5550260u:goto L54b0b4;
case 5550279u:goto L54b0c7;
case 5550298u:goto L54b0da;
case 5550303u:goto L54b0df;
case 5550341u:goto L54b105;
case 5550345u:goto L54b109;
case 5550347u:goto L54b10b;
case 5550356u:goto L54b114;
case 5550368u:goto L54b120;
case 5550374u:goto L54b126;
case 5550386u:goto L54b132;
case 5550388u:goto L54b134;
case 5550403u:goto L54b143;
case 5550429u:goto L54b15d;
case 5550433u:goto L54b161;
case 5550448u:goto L54b170;
case 5550457u:goto L54b179;
case 5550459u:goto L54b17b;
case 5550481u:goto L54b191;
case 5550485u:goto L54b195;
case 5550496u:goto L54b1a0;
case 5550505u:goto L54b1a9;
case 5550516u:goto L54b1b4;
case 5550522u:goto L54b1ba;
case 5550525u:goto L54b1bd;
default:goto out_flags;}
L54b060:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5550176u);r4=p;}
{u32 x=7090601u,p=r4-4;ST(u32,4,p,x,5550178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5550183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550189u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5550193u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5550194u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5550195u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5550196u);r4=p;}
r0=LD(u32,4,(7721152u),5550197u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550204u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5550209u);
r5=LD(u32,4,(56u+r4),5550215u);
r6=LD(u32,4,(60u+r4),5550219u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,5550225u);
{u32 x=LD(u32,4,(8128100u),5550229u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r5,5550235u);
if(!zf)goto L54b0df;
L54b0a1:steps+=5;
r0=LD(u32,4,(7893372u),5550241u);
r7=LD(u32,4,(7229788u),5550246u);
{u32 x=7383324u,p=r4-4;ST(u32,4,p,x,5550252u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550257u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5550260u,5550258u);r4=p;pc=t;goto out;}
L54b0b4:steps+=5;
r1=LD(u32,4,(7893372u),5550260u);
{u32 x=7383348u,p=r4-4;ST(u32,4,p,x,5550266u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5550271u);r4=p;}
ST(u32,4,(8128100u),r0,5550272u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5550279u,5550277u);r4=p;pc=t;goto out;}
L54b0c7:steps+=5;
r2=LD(u32,4,(7893372u),5550279u);
{u32 x=7383368u,p=r4-4;ST(u32,4,p,x,5550285u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5550290u);r4=p;}
ST(u32,4,(8128104u),r0,5550291u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5550298u,5550296u);r4=p;pc=t;goto out;}
L54b0da:steps+=1;
ST(u32,4,(8128108u),r0,5550298u);
L54b0df:steps+=9;
ST(u32,4,(24u+r5),15u,5550303u);
ST(u32,4,(20u+r5),r3,5550310u);
ST(u8,1,(4u+r5),((r3>>0)&255u),5550313u);
ST(u32,4,(48u+r4),r3,5550316u);
r3=16u;
{u32 x=LD(u32,4,(24u+r6),5550325u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),1u,5550328u);
r7=(4u+r6);
if(cf)goto L54b109;
L54b105:steps+=2;
r0=LD(u32,4,(0u+r7),5550341u);
goto L54b10b;
L54b109:steps+=1;
r0=r7;
L54b10b:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5550347u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550349u);r4=p;}
{u32 t=LD(u32,4,(8128100u),5550350u),p=r4-4;ST(u32,4,p,5550356u,5550350u);r4=p;pc=t;goto out;}
L54b114:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5550358u);
if((cf|zf))goto L54b1bd;
L54b120:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550368u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5550374u,5550369u);r4=p;pc=t;goto out;}
L54b126:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),5550377u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,5550380u);
if(cf)goto L54b134;
L54b132:steps+=1;
r7=LD(u32,4,(0u+r7),5550386u);
L54b134:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550388u);r4=p;}
r0=LD(u32,4,(24u+r4),5550389u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550393u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5550394u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5550396u);r4=p;}
{u32 t=LD(u32,4,(8128104u),5550397u),p=r4-4;ST(u32,4,p,5550403u,5550397u);r4=p;pc=t;goto out;}
L54b143:steps+=8;
r7=LD(u32,4,(32u+r4),5550403u);
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5550411u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5550416u);r4=p;}
{u32 x=7383384u,p=r4-4;ST(u32,4,p,x,5550417u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5550422u);r4=p;}
{u32 t=LD(u32,4,(8128108u),5550423u),p=r4-4;ST(u32,4,p,5550429u,5550423u);r4=p;pc=t;goto out;}
L54b15d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54b17b;
L54b161:steps+=4;
r2=LD(u32,4,(24u+r4),5550433u);
r0=r2;
r6=(1u+r0);
r3=(0u+r3);
L54b170:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5550448u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5550448u;goto out_flags;}goto L54b170;}
L54b179:steps+=1;
goto L54b1a9;
L54b17b:steps+=7;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550463u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5550468u);r4=p;}
{u32 x=7383424u,p=r4-4;ST(u32,4,p,x,5550469u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5550474u);r4=p;}
{u32 t=LD(u32,4,(8128108u),5550475u),p=r4-4;ST(u32,4,p,5550481u,5550475u);r4=p;pc=t;goto out;}
L54b191:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54b1b4;
L54b195:steps+=4;
r2=LD(u32,4,(24u+r4),5550485u);
r0=r2;
r6=(1u+r0);
r7=r7;
L54b1a0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5550496u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5550496u;goto out_flags;}goto L54b1a0;}
L54b1a9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550507u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5550508u);r4=p;}
r1=r5;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5550516u,5550511u);r4=p;pc=t;goto out;}
L54b1b4:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5550516u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5550522u,5550517u);r4=p;pc=t;goto out;}
L54b1ba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b1bd:steps+=10;
r0=r5;
r1=LD(u32,4,(40u+r4),5550527u);
ST(u32,4,(0u+X->fs),r1,5550531u);
{u32 x=LD(u32,4,r4,5550538u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5550539u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5550540u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5550541u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5550542u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5550546u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54b1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5550560u:goto L54b1e0;
case 5550569u:goto L54b1e9;
case 5550576u:goto L54b1f0;
case 5550585u:goto L54b1f9;
case 5550589u:goto L54b1fd;
case 5550598u:goto L54b206;
case 5550599u:goto L54b207;
default:goto out_flags;}
L54b1e0:steps+=2;
{u32 x=LD(u8,1,(1273u+r6),5550560u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54b207;
L54b1e9:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5550569u);r4=p;}
r7=LD(u32,4,(7229816u),5550570u);
L54b1f0:steps+=2;
{u32 x=LD(u8,1,(1274u+r6),5550576u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54b206;
L54b1f9:steps+=2;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5550585u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5550589u,5550587u);r4=p;pc=t;goto out;}
L54b1fd:steps+=2;
{u32 x=LD(u8,1,(1273u+r6),5550589u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5550576u;goto out_flags;}goto L54b1f0;}
L54b206:steps+=1;
{u32 x=LD(u32,4,r4,5550598u);r4+=4;r7=x;}
L54b207:steps+=1;
{pc=LD(u32,4,r4,5550599u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54b210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5550608u:goto L54b210;
default:goto out_flags;}
L54b210:steps+=4;
ST(u32,4,(948u+r1+(r2<<2)),r0,5550608u);
r0=LD(u32,4,(0u+r1),5550615u);
r2=LD(u32,4,(48u+r0),5550617u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54b220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5550624u:goto L54b220;
case 5550710u:goto L54b276;
case 5550719u:goto L54b27f;
case 5550728u:goto L54b288;
case 5550753u:goto L54b2a1;
case 5550775u:goto L54b2b7;
case 5550785u:goto L54b2c1;
case 5550788u:goto L54b2c4;
case 5550818u:goto L54b2e2;
case 5550840u:goto L54b2f8;
case 5550884u:goto L54b324;
case 5550914u:goto L54b342;
case 5550922u:goto L54b34a;
case 5550927u:goto L54b34f;
case 5550930u:goto L54b352;
case 5550945u:goto L54b361;
case 5550957u:goto L54b36d;
case 5550967u:goto L54b377;
case 5550970u:goto L54b37a;
case 5550995u:goto L54b393;
case 5551021u:goto L54b3ad;
case 5551029u:goto L54b3b5;
case 5551034u:goto L54b3ba;
case 5551037u:goto L54b3bd;
case 5551056u:goto L54b3d0;
case 5551073u:goto L54b3e1;
case 5551083u:goto L54b3eb;
case 5551086u:goto L54b3ee;
case 5551092u:goto L54b3f4;
case 5551102u:goto L54b3fe;
case 5551106u:goto L54b402;
case 5551125u:goto L54b415;
case 5551133u:goto L54b41d;
case 5551144u:goto L54b428;
case 5551166u:goto L54b43e;
case 5551204u:goto L54b464;
case 5551226u:goto L54b47a;
case 5551238u:goto L54b486;
case 5551248u:goto L54b490;
case 5551251u:goto L54b493;
case 5551288u:goto L54b4b8;
case 5551298u:goto L54b4c2;
case 5551301u:goto L54b4c5;
case 5551352u:goto L54b4f8;
case 5551373u:goto L54b50d;
case 5551385u:goto L54b519;
case 5551397u:goto L54b525;
case 5551425u:goto L54b541;
case 5551445u:goto L54b555;
case 5551459u:goto L54b563;
case 5551472u:goto L54b570;
case 5551475u:goto L54b573;
case 5551510u:goto L54b596;
case 5551523u:goto L54b5a3;
case 5551526u:goto L54b5a6;
case 5551560u:goto L54b5c8;
case 5551573u:goto L54b5d5;
case 5551582u:goto L54b5de;
case 5551630u:goto L54b60e;
case 5551643u:goto L54b61b;
case 5551652u:goto L54b624;
case 5551672u:goto L54b638;
case 5551686u:goto L54b646;
case 5551699u:goto L54b653;
case 5551702u:goto L54b656;
case 5551737u:goto L54b679;
case 5551750u:goto L54b686;
case 5551753u:goto L54b689;
case 5551783u:goto L54b6a7;
case 5551791u:goto L54b6af;
case 5551796u:goto L54b6b4;
case 5551799u:goto L54b6b7;
case 5551832u:goto L54b6d8;
default:goto out_flags;}
L54b220:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5550624u);r4=p;}
{u32 x=7146936u,p=r4-4;ST(u32,4,p,x,5550626u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5550631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550637u);r4=p;}
{u32 x=r4,y=(776u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5550644u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(768u+r4),r0,5550651u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5550658u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5550659u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5550660u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5550661u);r4=p;}
r0=LD(u32,4,(7721152u),5550662u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550669u);r4=p;}
r0=(796u+r4);
ST(u32,4,(0u+X->fs),r0,5550677u);
r0=LD(u32,4,(812u+r4),5550683u);
ST(u32,4,(32u+r4),r0,5550690u);
r0=LD(u32,4,(876u+r0),5550694u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54b6b7;
L54b276:steps+=2;
{u32 x=LD(u32,4,(104u+r0),5550710u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54b6b7;
L54b27f:steps+=2;
r6=(60u+r4);
{u32 t=5446288u,p=r4-4;ST(u32,4,p,5550728u,5550723u);r4=p;pc=t;goto out;}
L54b288:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550728u);r4=p;}
r7=7383464u;
r6=(204u+r4);
ST(u32,4,(808u+r4),r3,5550741u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5550753u,5550748u);r4=p;pc=t;goto out;}
L54b2a1:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=16u;
ST(u8,1,(804u+r4),2u,5550761u);
{u32 x=LD(u32,4,(84u+r4),5550769u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b2c4;
L54b2b7:steps+=3;
r0=LD(u32,4,(64u+r4),5550775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550779u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5550785u,5550780u);r4=p;pc=t;goto out;}
L54b2c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b2c4:steps+=7;
r1=(200u+r4);
r6=15u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5550800u);r4=p;}
ST(u32,4,(88u+r4),r6,5550801u);
ST(u32,4,(84u+r4),r3,5550805u);
ST(u8,1,(68u+r4),((r3>>0)&255u),5550809u);
{u32 t=5451360u,p=r4-4;ST(u32,4,p,5550818u,5550813u);r4=p;pc=t;goto out;}
L54b2e2:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5550821u);r4=p;}
{u32 x=7370676u,p=r4-4;ST(u32,4,p,x,5550823u);r4=p;}
r1=(208u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5550840u,5550835u);r4=p;pc=t;goto out;}
L54b2f8:steps+=8;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5550840u);r4=p;}
{u32 x=7380540u,p=r4-4;ST(u32,4,p,x,5550842u);r4=p;}
r1=(152u+r4);
ST(u32,4,(36u+r4),r3,5550854u);
ST(u32,4,(176u+r4),r6,5550858u);
ST(u32,4,(172u+r4),r3,5550865u);
ST(u8,1,(156u+r4),((r3>>0)&255u),5550872u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5550884u,5550879u);r4=p;pc=t;goto out;}
L54b324:steps+=6;
r2=(200u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5550891u);r4=p;}
r7=7383480u;
r6=(64u+r4);
ST(u8,1,(808u+r4),3u,5550901u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5550914u,5550909u);r4=p;pc=t;goto out;}
L54b342:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5550917u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b34f;
L54b34a:steps+=2;
r0=LD(u32,4,(4u+r0),5550922u);
goto L54b352;
L54b34f:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54b352:steps+=4;
r1=(468u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5550937u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550938u);r4=p;}
{u32 t=LD(u32,4,(7229664u),5550939u),p=r4-4;ST(u32,4,p,5550945u,5550939u);r4=p;pc=t;goto out;}
L54b361:steps+=4;
{u32 x=LD(u32,4,(84u+r4),5550945u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(36u+r4),r6,5550951u);
if(cf)goto L54b37a;
L54b36d:steps+=3;
r2=LD(u32,4,(64u+r4),5550957u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5550961u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5550967u,5550962u);r4=p;pc=t;goto out;}
L54b377:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b37a:steps+=5;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),15u,5550973u);
ST(u32,4,(80u+r4),r3,5550981u);
ST(u8,1,(64u+r4),((r3>>0)&255u),5550985u);
if(zf)goto L54b428;
L54b393:steps+=6;
r0=(144u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5551002u);r4=p;}
r7=7383488u;
r6=(92u+r4);
ST(u32,4,(44u+r4),r3,5551012u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5551021u,5551016u);r4=p;pc=t;goto out;}
L54b3ad:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5551024u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b3ba;
L54b3b5:steps+=2;
r0=LD(u32,4,(4u+r0),5551029u);
goto L54b3bd;
L54b3ba:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54b3bd:steps+=6;
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5551041u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5551042u);r4=p;}
r2=(520u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5551050u);r4=p;}
{u32 t=6917232u,p=r4-4;ST(u32,4,p,5551056u,5551051u);r4=p;pc=t;goto out;}
L54b3d0:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),zf,5551062u);
{u32 x=LD(u32,4,(112u+r4),5551067u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b3ee;
L54b3e1:steps+=3;
r0=LD(u32,4,(92u+r4),5551073u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5551077u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5551083u,5551078u);r4=p;pc=t;goto out;}
L54b3eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b3ee:steps+=2;
{u32 x=LD(u8,1,(27u+r4),5551086u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54b402;
L54b3f4:steps+=3;
r0=LD(u32,4,(40u+r4),5551092u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),5551096u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L54b402;
L54b3fe:steps+=1;
ST(u32,4,(28u+r4),r0,5551102u);
L54b402:steps+=5;
r2=LD(u32,4,(36u+r4),5551106u);
r1=(468u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5551117u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5551118u);r4=p;}
{u32 t=LD(u32,4,(7229756u),5551119u),p=r4-4;ST(u32,4,p,5551125u,5551119u);r4=p;pc=t;goto out;}
L54b415:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5550995u;goto out_flags;}goto L54b393;}
L54b41d:steps+=3;
r0=LD(u32,4,(36u+r4),5551133u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5551137u);r4=p;}
{u32 t=LD(u32,4,(7229760u),5551138u),p=r4-4;ST(u32,4,p,5551144u,5551138u);r4=p;pc=t;goto out;}
L54b428:steps+=6;
r1=LD(u32,4,(28u+r4),5551144u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5551151u);r4=p;}
{u32 x=7383488u,p=r4-4;ST(u32,4,p,x,5551152u);r4=p;}
r6=(96u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5551166u,5551161u);r4=p;pc=t;goto out;}
L54b43e:steps+=8;
r7=r0;
r2=(152u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5551175u);r4=p;}
r0=(212u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5551183u);r4=p;}
r6=(132u+r4);
ST(u8,1,(820u+r4),4u,5551191u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5551204u,5551199u);r4=p;pc=t;goto out;}
L54b464:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5551204u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5551205u);r4=p;}
r6=(196u+r4);
ST(u8,1,(828u+r4),5u,5551213u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5551226u,5551221u);r4=p;pc=t;goto out;}
L54b47a:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(140u+r4),5551229u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b493;
L54b486:steps+=3;
r1=LD(u32,4,(120u+r4),5551238u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5551242u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5551248u,5551243u);r4=p;pc=t;goto out;}
L54b490:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b493:steps+=7;
r6=15u;
ST(u32,4,(140u+r4),r6,5551256u);
ST(u32,4,(136u+r4),r3,5551263u);
ST(u8,1,(120u+r4),((r3>>0)&255u),5551270u);
ST(u8,1,(804u+r4),8u,5551274u);
{u32 x=LD(u32,4,(112u+r4),5551282u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b4c5;
L54b4b8:steps+=3;
r2=LD(u32,4,(92u+r4),5551288u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5551292u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5551298u,5551293u);r4=p;pc=t;goto out;}
L54b4c2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b4c5:steps+=12;
r0=LD(u32,4,(32u+r4),5551301u);
r0=LD(u32,4,(876u+r0),5551305u);
r5=LD(u32,4,(104u+r0),5551311u);
r2=LD(u32,4,(32u+r4),5551314u);
r1=(228u+r4);
ST(u32,4,(104u+r0),r3,5551325u);
r7=LD(u32,4,(876u+r2),5551328u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5551334u);r4=p;}
ST(u32,4,(116u+r4),r6,5551335u);
ST(u32,4,(112u+r4),r3,5551339u);
ST(u8,1,(96u+r4),((r3>>0)&255u),5551343u);
{u32 t=5026048u,p=r4-4;ST(u32,4,p,5551352u,5551347u);r4=p;pc=t;goto out;}
L54b4f8:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5551352u);r4=p;}
r1=(232u+r4);
ST(u8,1,(808u+r4),9u,5551360u);
{u32 t=5026672u,p=r4-4;ST(u32,4,p,5551373u,5551368u);r4=p;pc=t;goto out;}
L54b50d:steps+=2;
r1=(228u+r4);
{u32 t=5049104u,p=r4-4;ST(u32,4,p,5551385u,5551380u);r4=p;pc=t;goto out;}
L54b519:steps+=2;
r6=(228u+r4);
{u32 t=5029104u,p=r4-4;ST(u32,4,p,5551397u,5551392u);r4=p;pc=t;goto out;}
L54b525:steps+=6;
r6=LD(u32,4,(32u+r4),5551397u);
r0=LD(u32,4,(876u+r6),5551401u);
ST(u32,4,(104u+r0),r5,5551407u);
r2=LD(u32,4,(284u+r4),5551410u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54b5d5;
L54b541:steps+=3;
r1=(228u+r4);
ST(u8,1,(804u+r4),8u,5551432u);
{u32 t=5026288u,p=r4-4;ST(u32,4,p,5551445u,5551440u);r4=p;pc=t;goto out;}
L54b555:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(196u+r4),5551450u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b573;
L54b563:steps+=3;
r1=LD(u32,4,(176u+r4),5551459u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5551466u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5551472u,5551467u);r4=p;pc=t;goto out;}
L54b570:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b573:steps+=6;
{u32 x=LD(u32,4,(168u+r4),5551475u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(196u+r4),r7,5551487u);
ST(u32,4,(192u+r4),r3,5551494u);
ST(u8,1,(176u+r4),((r3>>0)&255u),5551501u);
if(cf)goto L54b5a6;
L54b596:steps+=3;
r2=LD(u32,4,(148u+r4),5551510u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5551517u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5551523u,5551518u);r4=p;pc=t;goto out;}
L54b5a3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b5a6:steps+=5;
{u32 x=LD(u32,4,(224u+r4),5551526u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r7,5551533u);
ST(u32,4,(164u+r4),r3,5551540u);
ST(u8,1,(148u+r4),((r3>>0)&255u),5551547u);
if(cf)goto L54b6b7;
L54b5c8:steps+=3;
r0=LD(u32,4,(204u+r4),5551560u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5551567u);r4=p;}
goto L54b6af;
L54b5d5:steps+=2;
r0=(44u+r4);
{u32 t=6082160u,p=r4-4;ST(u32,4,p,5551582u,5551577u);r4=p;pc=t;goto out;}
L54b5de:steps+=10;
ST(u8,1,(804u+r4),10u,5551582u);
r1=LD(u32,4,(264u+r4),5551590u);
ST(u32,4,(48u+r4),r1,5551597u);
ST(u32,4,(56u+r4),r2,5551601u);
r2=LD(u32,4,(268u+r4),5551605u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5551612u);r4=p;}
r1=(176u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5551620u);r4=p;}
ST(u32,4,(60u+r4),r2,5551621u);
{u32 t=6096432u,p=r4-4;ST(u32,4,p,5551630u,5551625u);r4=p;pc=t;goto out;}
L54b60e:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5551633u);r4=p;}
ST(u32,4,(60u+r4),r3,5551634u);
{u32 t=5546272u,p=r4-4;ST(u32,4,p,5551643u,5551638u);r4=p;pc=t;goto out;}
L54b61b:steps+=2;
r1=(44u+r4);
{u32 t=6082224u,p=r4-4;ST(u32,4,p,5551652u,5551647u);r4=p;pc=t;goto out;}
L54b624:steps+=3;
r1=(228u+r4);
ST(u8,1,(804u+r4),8u,5551659u);
{u32 t=5026288u,p=r4-4;ST(u32,4,p,5551672u,5551667u);r4=p;pc=t;goto out;}
L54b638:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(196u+r4),5551677u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b656;
L54b646:steps+=3;
r2=LD(u32,4,(176u+r4),5551686u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5551693u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5551699u,5551694u);r4=p;pc=t;goto out;}
L54b653:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b656:steps+=6;
{u32 x=LD(u32,4,(168u+r4),5551702u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(196u+r4),r7,5551714u);
ST(u32,4,(192u+r4),r3,5551721u);
ST(u8,1,(176u+r4),((r3>>0)&255u),5551728u);
if(cf)goto L54b689;
L54b679:steps+=3;
r0=LD(u32,4,(148u+r4),5551737u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5551744u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5551750u,5551745u);r4=p;pc=t;goto out;}
L54b686:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b689:steps+=5;
{u32 x=LD(u32,4,(224u+r4),5551753u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r7,5551760u);
ST(u32,4,(164u+r4),r3,5551767u);
ST(u8,1,(148u+r4),((r3>>0)&255u),5551774u);
if(cf)goto L54b6b7;
L54b6a7:steps+=2;
r1=LD(u32,4,(204u+r4),5551783u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5551790u);r4=p;}
L54b6af:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5551796u,5551791u);r4=p;pc=t;goto out;}
L54b6b4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b6b7:steps+=10;
r1=LD(u32,4,(796u+r4),5551799u);
ST(u32,4,(0u+X->fs),r1,5551806u);
{u32 x=LD(u32,4,r4,5551813u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5551814u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5551815u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5551816u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5551817u);r4+=4;r3=x;}
r1=LD(u32,4,(768u+r4),5551818u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5551832u,5551827u);r4=p;pc=t;goto out;}
L54b6d8:steps+=2;
{u32 x=r4,y=(788u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5551838u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54b6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5551856u:goto L54b6f0;
case 5551944u:goto L54b748;
case 5551966u:goto L54b75e;
case 5551983u:goto L54b76f;
case 5552000u:goto L54b780;
case 5552010u:goto L54b78a;
case 5552013u:goto L54b78d;
case 5552053u:goto L54b7b5;
case 5552066u:goto L54b7c2;
case 5552080u:goto L54b7d0;
case 5552092u:goto L54b7dc;
case 5552118u:goto L54b7f6;
case 5552126u:goto L54b7fe;
case 5552131u:goto L54b803;
case 5552134u:goto L54b806;
case 5552140u:goto L54b80c;
case 5552154u:goto L54b81a;
case 5552164u:goto L54b824;
case 5552167u:goto L54b827;
case 5552207u:goto L54b84f;
case 5552220u:goto L54b85c;
case 5552223u:goto L54b85f;
case 5552227u:goto L54b863;
case 5552235u:goto L54b86b;
case 5552240u:goto L54b870;
case 5552252u:goto L54b87c;
case 5552278u:goto L54b896;
case 5552294u:goto L54b8a6;
case 5552299u:goto L54b8ab;
case 5552302u:goto L54b8ae;
case 5552318u:goto L54b8be;
case 5552327u:goto L54b8c7;
case 5552337u:goto L54b8d1;
case 5552340u:goto L54b8d4;
case 5552377u:goto L54b8f9;
case 5552390u:goto L54b906;
case 5552393u:goto L54b909;
case 5552432u:goto L54b930;
case 5552448u:goto L54b940;
case 5552463u:goto L54b94f;
case 5552486u:goto L54b966;
case 5552495u:goto L54b96f;
case 5552504u:goto L54b978;
case 5552518u:goto L54b986;
case 5552525u:goto L54b98d;
case 5552544u:goto L54b9a0;
case 5552598u:goto L54b9d6;
case 5552619u:goto L54b9eb;
case 5552720u:goto L54ba50;
case 5552734u:goto L54ba5e;
case 5552738u:goto L54ba62;
case 5552743u:goto L54ba67;
case 5552756u:goto L54ba74;
case 5552760u:goto L54ba78;
case 5552765u:goto L54ba7d;
case 5552770u:goto L54ba82;
case 5552775u:goto L54ba87;
case 5552805u:goto L54baa5;
case 5552844u:goto L54bacc;
case 5552862u:goto L54bade;
case 5552866u:goto L54bae2;
case 5552872u:goto L54bae8;
case 5552886u:goto L54baf6;
case 5552892u:goto L54bafc;
case 5552905u:goto L54bb09;
case 5552911u:goto L54bb0f;
case 5552922u:goto L54bb1a;
case 5552929u:goto L54bb21;
case 5552935u:goto L54bb27;
case 5552937u:goto L54bb29;
case 5552943u:goto L54bb2f;
case 5552945u:goto L54bb31;
case 5552952u:goto L54bb38;
case 5552955u:goto L54bb3b;
case 5553027u:goto L54bb83;
case 5553036u:goto L54bb8c;
case 5553062u:goto L54bba6;
case 5553075u:goto L54bbb3;
case 5553093u:goto L54bbc5;
case 5553098u:goto L54bbca;
case 5553101u:goto L54bbcd;
case 5553127u:goto L54bbe7;
case 5553136u:goto L54bbf0;
case 5553145u:goto L54bbf9;
case 5553162u:goto L54bc0a;
case 5553172u:goto L54bc14;
case 5553175u:goto L54bc17;
case 5553193u:goto L54bc29;
case 5553280u:goto L54bc80;
case 5553284u:goto L54bc84;
case 5553303u:goto L54bc97;
case 5553314u:goto L54bca2;
case 5553319u:goto L54bca7;
case 5553327u:goto L54bcaf;
case 5553334u:goto L54bcb6;
case 5553339u:goto L54bcbb;
case 5553348u:goto L54bcc4;
case 5553353u:goto L54bcc9;
case 5553386u:goto L54bcea;
case 5553408u:goto L54bd00;
case 5553429u:goto L54bd15;
case 5553443u:goto L54bd23;
case 5553459u:goto L54bd33;
case 5553471u:goto L54bd3f;
case 5553476u:goto L54bd44;
case 5553481u:goto L54bd49;
case 5553492u:goto L54bd54;
case 5553503u:goto L54bd5f;
case 5553506u:goto L54bd62;
case 5553514u:goto L54bd6a;
case 5553574u:goto L54bda6;
case 5553583u:goto L54bdaf;
case 5553592u:goto L54bdb8;
case 5553601u:goto L54bdc1;
case 5553610u:goto L54bdca;
case 5553619u:goto L54bdd3;
case 5553628u:goto L54bddc;
case 5553637u:goto L54bde5;
case 5553646u:goto L54bdee;
case 5553660u:goto L54bdfc;
case 5553675u:goto L54be0b;
case 5553687u:goto L54be17;
case 5553692u:goto L54be1c;
case 5553697u:goto L54be21;
case 5553708u:goto L54be2c;
case 5553719u:goto L54be37;
case 5553722u:goto L54be3a;
case 5553730u:goto L54be42;
case 5553761u:goto L54be61;
case 5553779u:goto L54be73;
case 5553784u:goto L54be78;
case 5553875u:goto L54bed3;
case 5553886u:goto L54bede;
case 5553890u:goto L54bee2;
case 5553895u:goto L54bee7;
case 5553909u:goto L54bef5;
case 5553916u:goto L54befc;
case 5553929u:goto L54bf09;
case 5553934u:goto L54bf0e;
case 5553938u:goto L54bf12;
case 5553948u:goto L54bf1c;
case 5553959u:goto L54bf27;
case 5553964u:goto L54bf2c;
case 5553971u:goto L54bf33;
case 5553976u:goto L54bf38;
case 5553980u:goto L54bf3c;
case 5553985u:goto L54bf41;
case 5554013u:goto L54bf5d;
case 5554020u:goto L54bf64;
case 5554029u:goto L54bf6d;
case 5554038u:goto L54bf76;
case 5554047u:goto L54bf7f;
case 5554054u:goto L54bf86;
case 5554066u:goto L54bf92;
case 5554173u:goto L54bffd;
case 5554183u:goto L54c007;
case 5554188u:goto L54c00c;
case 5554191u:goto L54c00f;
case 5554222u:goto L54c02e;
case 5554231u:goto L54c037;
case 5554241u:goto L54c041;
case 5554244u:goto L54c044;
case 5554277u:goto L54c065;
case 5554286u:goto L54c06e;
case 5554295u:goto L54c077;
case 5554309u:goto L54c085;
case 5554325u:goto L54c095;
case 5554337u:goto L54c0a1;
case 5554342u:goto L54c0a6;
case 5554347u:goto L54c0ab;
case 5554358u:goto L54c0b6;
case 5554367u:goto L54c0bf;
case 5554370u:goto L54c0c2;
case 5554378u:goto L54c0ca;
case 5554382u:goto L54c0ce;
case 5554393u:goto L54c0d9;
case 5554426u:goto L54c0fa;
case 5554447u:goto L54c10f;
case 5554482u:goto L54c132;
case 5554500u:goto L54c144;
case 5554514u:goto L54c152;
case 5554554u:goto L54c17a;
case 5554563u:goto L54c183;
case 5554572u:goto L54c18c;
case 5554586u:goto L54c19a;
case 5554602u:goto L54c1aa;
case 5554614u:goto L54c1b6;
case 5554619u:goto L54c1bb;
case 5554624u:goto L54c1c0;
case 5554635u:goto L54c1cb;
case 5554645u:goto L54c1d5;
case 5554648u:goto L54c1d8;
case 5554655u:goto L54c1df;
case 5554665u:goto L54c1e9;
case 5554675u:goto L54c1f3;
case 5554678u:goto L54c1f6;
case 5554703u:goto L54c20f;
case 5554717u:goto L54c21d;
case 5554727u:goto L54c227;
case 5554730u:goto L54c22a;
case 5554747u:goto L54c23b;
case 5554752u:goto L54c240;
case 5554769u:goto L54c251;
case 5554782u:goto L54c25e;
case 5554785u:goto L54c261;
case 5554811u:goto L54c27b;
case 5554827u:goto L54c28b;
case 5554841u:goto L54c299;
case 5554851u:goto L54c2a3;
case 5554854u:goto L54c2a6;
case 5554865u:goto L54c2b1;
case 5554874u:goto L54c2ba;
case 5554904u:goto L54c2d8;
case 5554923u:goto L54c2eb;
case 5554956u:goto L54c30c;
case 5554974u:goto L54c31e;
case 5554991u:goto L54c32f;
case 5555031u:goto L54c357;
case 5555040u:goto L54c360;
case 5555049u:goto L54c369;
case 5555063u:goto L54c377;
case 5555079u:goto L54c387;
case 5555091u:goto L54c393;
case 5555096u:goto L54c398;
case 5555101u:goto L54c39d;
case 5555112u:goto L54c3a8;
case 5555122u:goto L54c3b2;
case 5555125u:goto L54c3b5;
case 5555132u:goto L54c3bc;
case 5555142u:goto L54c3c6;
case 5555155u:goto L54c3d3;
case 5555158u:goto L54c3d6;
case 5555189u:goto L54c3f5;
case 5555203u:goto L54c403;
case 5555213u:goto L54c40d;
case 5555216u:goto L54c410;
case 5555233u:goto L54c421;
case 5555238u:goto L54c426;
case 5555255u:goto L54c437;
case 5555265u:goto L54c441;
case 5555268u:goto L54c444;
case 5555288u:goto L54c458;
case 5555304u:goto L54c468;
case 5555318u:goto L54c476;
case 5555328u:goto L54c480;
case 5555331u:goto L54c483;
case 5555342u:goto L54c48e;
case 5555351u:goto L54c497;
case 5555381u:goto L54c4b5;
case 5555403u:goto L54c4cb;
case 5555436u:goto L54c4ec;
case 5555457u:goto L54c501;
case 5555474u:goto L54c512;
case 5555514u:goto L54c53a;
case 5555523u:goto L54c543;
case 5555532u:goto L54c54c;
case 5555546u:goto L54c55a;
case 5555562u:goto L54c56a;
case 5555574u:goto L54c576;
case 5555579u:goto L54c57b;
case 5555584u:goto L54c580;
case 5555595u:goto L54c58b;
case 5555605u:goto L54c595;
case 5555608u:goto L54c598;
case 5555615u:goto L54c59f;
case 5555625u:goto L54c5a9;
case 5555638u:goto L54c5b6;
case 5555641u:goto L54c5b9;
case 5555675u:goto L54c5db;
case 5555692u:goto L54c5ec;
case 5555702u:goto L54c5f6;
case 5555705u:goto L54c5f9;
case 5555722u:goto L54c60a;
case 5555726u:goto L54c60e;
case 5555746u:goto L54c622;
case 5555756u:goto L54c62c;
case 5555759u:goto L54c62f;
case 5555779u:goto L54c643;
case 5555795u:goto L54c653;
case 5555809u:goto L54c661;
case 5555819u:goto L54c66b;
case 5555822u:goto L54c66e;
case 5555835u:goto L54c67b;
case 5555854u:goto L54c68e;
case 5555891u:goto L54c6b3;
case 5555933u:goto L54c6dd;
case 5555975u:goto L54c707;
case 5556010u:goto L54c72a;
case 5556034u:goto L54c742;
case 5556067u:goto L54c763;
case 5556088u:goto L54c778;
case 5556105u:goto L54c789;
case 5556145u:goto L54c7b1;
case 5556154u:goto L54c7ba;
case 5556163u:goto L54c7c3;
case 5556177u:goto L54c7d1;
case 5556193u:goto L54c7e1;
case 5556205u:goto L54c7ed;
case 5556210u:goto L54c7f2;
case 5556215u:goto L54c7f7;
case 5556226u:goto L54c802;
case 5556236u:goto L54c80c;
case 5556239u:goto L54c80f;
case 5556246u:goto L54c816;
case 5556256u:goto L54c820;
case 5556269u:goto L54c82d;
case 5556272u:goto L54c830;
case 5556306u:goto L54c852;
case 5556323u:goto L54c863;
case 5556333u:goto L54c86d;
case 5556336u:goto L54c870;
case 5556353u:goto L54c881;
case 5556361u:goto L54c889;
case 5556381u:goto L54c89d;
case 5556391u:goto L54c8a7;
case 5556394u:goto L54c8aa;
case 5556414u:goto L54c8be;
case 5556422u:goto L54c8c6;
case 5556442u:goto L54c8da;
case 5556455u:goto L54c8e7;
case 5556458u:goto L54c8ea;
case 5556484u:goto L54c904;
case 5556492u:goto L54c90c;
case 5556512u:goto L54c920;
case 5556525u:goto L54c92d;
case 5556528u:goto L54c930;
case 5556554u:goto L54c94a;
case 5556562u:goto L54c952;
case 5556579u:goto L54c963;
case 5556589u:goto L54c96d;
case 5556592u:goto L54c970;
case 5556609u:goto L54c981;
case 5556628u:goto L54c994;
case 5556648u:goto L54c9a8;
case 5556661u:goto L54c9b5;
case 5556664u:goto L54c9b8;
case 5556679u:goto L54c9c7;
case 5556684u:goto L54c9cc;
case 5556706u:goto L54c9e2;
case 5556715u:goto L54c9eb;
case 5556728u:goto L54c9f8;
case 5556750u:goto L54ca0e;
case 5556787u:goto L54ca33;
case 5556796u:goto L54ca3c;
case 5556805u:goto L54ca45;
case 5556819u:goto L54ca53;
case 5556826u:goto L54ca5a;
case 5556833u:goto L54ca61;
case 5556843u:goto L54ca6b;
case 5556846u:goto L54ca6e;
case 5556878u:goto L54ca8e;
case 5556888u:goto L54ca98;
case 5556891u:goto L54ca9b;
case 5556906u:goto L54caaa;
case 5556911u:goto L54caaf;
case 5556933u:goto L54cac5;
case 5556942u:goto L54cace;
case 5556955u:goto L54cadb;
case 5556977u:goto L54caf1;
case 5557014u:goto L54cb16;
case 5557023u:goto L54cb1f;
case 5557032u:goto L54cb28;
case 5557046u:goto L54cb36;
case 5557053u:goto L54cb3d;
case 5557060u:goto L54cb44;
case 5557070u:goto L54cb4e;
case 5557073u:goto L54cb51;
case 5557105u:goto L54cb71;
case 5557115u:goto L54cb7b;
case 5557118u:goto L54cb7e;
case 5557133u:goto L54cb8d;
case 5557138u:goto L54cb92;
case 5557160u:goto L54cba8;
case 5557169u:goto L54cbb1;
case 5557182u:goto L54cbbe;
case 5557204u:goto L54cbd4;
case 5557241u:goto L54cbf9;
case 5557250u:goto L54cc02;
case 5557259u:goto L54cc0b;
case 5557273u:goto L54cc19;
case 5557280u:goto L54cc20;
case 5557287u:goto L54cc27;
case 5557297u:goto L54cc31;
case 5557300u:goto L54cc34;
case 5557332u:goto L54cc54;
case 5557342u:goto L54cc5e;
case 5557345u:goto L54cc61;
case 5557360u:goto L54cc70;
case 5557365u:goto L54cc75;
case 5557392u:goto L54cc90;
case 5557401u:goto L54cc99;
case 5557414u:goto L54cca6;
case 5557436u:goto L54ccbc;
case 5557473u:goto L54cce1;
case 5557482u:goto L54ccea;
case 5557491u:goto L54ccf3;
case 5557505u:goto L54cd01;
case 5557512u:goto L54cd08;
case 5557519u:goto L54cd0f;
case 5557529u:goto L54cd19;
case 5557532u:goto L54cd1c;
case 5557565u:goto L54cd3d;
case 5557575u:goto L54cd47;
case 5557578u:goto L54cd4a;
case 5557586u:goto L54cd52;
case 5557598u:goto L54cd5e;
case 5557634u:goto L54cd82;
case 5557661u:goto L54cd9d;
case 5557690u:goto L54cdba;
case 5557711u:goto L54cdcf;
case 5557725u:goto L54cddd;
case 5557765u:goto L54ce05;
case 5557774u:goto L54ce0e;
case 5557783u:goto L54ce17;
case 5557797u:goto L54ce25;
case 5557804u:goto L54ce2c;
case 5557811u:goto L54ce33;
case 5557821u:goto L54ce3d;
case 5557824u:goto L54ce40;
case 5557850u:goto L54ce5a;
case 5557866u:goto L54ce6a;
case 5557876u:goto L54ce74;
case 5557879u:goto L54ce77;
case 5557892u:goto L54ce84;
case 5557900u:goto L54ce8c;
case 5557919u:goto L54ce9f;
case 5557932u:goto L54ceac;
case 5557935u:goto L54ceaf;
case 5557957u:goto L54cec5;
case 5557976u:goto L54ced8;
case 5557995u:goto L54ceeb;
case 5558008u:goto L54cef8;
case 5558011u:goto L54cefb;
case 5558022u:goto L54cf06;
case 5558034u:goto L54cf12;
case 5558070u:goto L54cf36;
case 5558097u:goto L54cf51;
case 5558114u:goto L54cf62;
case 5558131u:goto L54cf73;
case 5558145u:goto L54cf81;
case 5558185u:goto L54cfa9;
case 5558194u:goto L54cfb2;
case 5558203u:goto L54cfbb;
case 5558217u:goto L54cfc9;
case 5558224u:goto L54cfd0;
case 5558231u:goto L54cfd7;
case 5558241u:goto L54cfe1;
case 5558244u:goto L54cfe4;
case 5558270u:goto L54cffe;
case 5558289u:goto L54d011;
case 5558302u:goto L54d01e;
case 5558305u:goto L54d021;
case 5558327u:goto L54d037;
case 5558335u:goto L54d03f;
case 5558354u:goto L54d052;
case 5558367u:goto L54d05f;
case 5558370u:goto L54d062;
case 5558392u:goto L54d078;
case 5558411u:goto L54d08b;
case 5558430u:goto L54d09e;
case 5558443u:goto L54d0ab;
case 5558446u:goto L54d0ae;
case 5558454u:goto L54d0b6;
case 5558466u:goto L54d0c2;
case 5558502u:goto L54d0e6;
case 5558529u:goto L54d101;
case 5558546u:goto L54d112;
case 5558563u:goto L54d123;
case 5558577u:goto L54d131;
case 5558617u:goto L54d159;
case 5558626u:goto L54d162;
case 5558635u:goto L54d16b;
case 5558649u:goto L54d179;
case 5558656u:goto L54d180;
case 5558663u:goto L54d187;
case 5558673u:goto L54d191;
case 5558676u:goto L54d194;
case 5558702u:goto L54d1ae;
case 5558721u:goto L54d1c1;
case 5558734u:goto L54d1ce;
case 5558737u:goto L54d1d1;
case 5558759u:goto L54d1e7;
case 5558767u:goto L54d1ef;
case 5558786u:goto L54d202;
case 5558799u:goto L54d20f;
case 5558802u:goto L54d212;
case 5558824u:goto L54d228;
case 5558843u:goto L54d23b;
case 5558862u:goto L54d24e;
case 5558875u:goto L54d25b;
case 5558878u:goto L54d25e;
case 5558887u:goto L54d267;
case 5558904u:goto L54d278;
case 5558924u:goto L54d28c;
case 5558927u:goto L54d28f;
case 5558953u:goto L54d2a9;
case 5558962u:goto L54d2b2;
case 5558971u:goto L54d2bb;
case 5558985u:goto L54d2c9;
case 5558992u:goto L54d2d0;
case 5559011u:goto L54d2e3;
case 5559031u:goto L54d2f7;
case 5559044u:goto L54d304;
case 5559047u:goto L54d307;
case 5559065u:goto L54d319;
case 5559079u:goto L54d327;
case 5559086u:goto L54d32e;
case 5559103u:goto L54d33f;
case 5559123u:goto L54d353;
case 5559146u:goto L54d36a;
case 5559158u:goto L54d376;
case 5559176u:goto L54d388;
case 5559201u:goto L54d3a1;
case 5559241u:goto L54d3c9;
case 5559259u:goto L54d3db;
case 5559302u:goto L54d406;
case 5559322u:goto L54d41a;
case 5559348u:goto L54d434;
case 5559373u:goto L54d44d;
case 5559390u:goto L54d45e;
case 5559395u:goto L54d463;
case 5559398u:goto L54d466;
case 5559416u:goto L54d478;
case 5559425u:goto L54d481;
case 5559438u:goto L54d48e;
case 5559464u:goto L54d4a8;
case 5559478u:goto L54d4b6;
case 5559488u:goto L54d4c0;
case 5559491u:goto L54d4c3;
case 5559510u:goto L54d4d6;
case 5559520u:goto L54d4e0;
case 5559523u:goto L54d4e3;
case 5559545u:goto L54d4f9;
case 5559558u:goto L54d506;
case 5559561u:goto L54d509;
case 5559592u:goto L54d528;
case 5559605u:goto L54d535;
case 5559608u:goto L54d538;
case 5559639u:goto L54d557;
case 5559649u:goto L54d561;
case 5559652u:goto L54d564;
case 5559664u:goto L54d570;
case 5559684u:goto L54d584;
case 5559703u:goto L54d597;
case 5559722u:goto L54d5aa;
case 5559764u:goto L54d5d4;
case 5559784u:goto L54d5e8;
case 5559810u:goto L54d602;
case 5559835u:goto L54d61b;
case 5559852u:goto L54d62c;
case 5559857u:goto L54d631;
case 5559860u:goto L54d634;
case 5559878u:goto L54d646;
case 5559887u:goto L54d64f;
case 5559900u:goto L54d65c;
case 5559926u:goto L54d676;
case 5559940u:goto L54d684;
case 5559950u:goto L54d68e;
case 5559953u:goto L54d691;
case 5559972u:goto L54d6a4;
case 5559982u:goto L54d6ae;
case 5559985u:goto L54d6b1;
case 5560007u:goto L54d6c7;
case 5560020u:goto L54d6d4;
case 5560023u:goto L54d6d7;
case 5560054u:goto L54d6f6;
case 5560067u:goto L54d703;
case 5560070u:goto L54d706;
case 5560101u:goto L54d725;
case 5560111u:goto L54d72f;
case 5560114u:goto L54d732;
case 5560138u:goto L54d74a;
case 5560150u:goto L54d756;
case 5560170u:goto L54d76a;
case 5560191u:goto L54d77f;
case 5560204u:goto L54d78c;
case 5560212u:goto L54d794;
case 5560230u:goto L54d7a6;
case 5560244u:goto L54d7b4;
case 5560251u:goto L54d7bb;
case 5560270u:goto L54d7ce;
case 5560288u:goto L54d7e0;
case 5560325u:goto L54d805;
case 5560334u:goto L54d80e;
case 5560343u:goto L54d817;
case 5560357u:goto L54d825;
case 5560364u:goto L54d82c;
case 5560370u:goto L54d832;
case 5560380u:goto L54d83c;
case 5560383u:goto L54d83f;
case 5560419u:goto L54d863;
case 5560432u:goto L54d870;
case 5560435u:goto L54d873;
case 5560454u:goto L54d886;
case 5560472u:goto L54d898;
case 5560509u:goto L54d8bd;
case 5560518u:goto L54d8c6;
case 5560527u:goto L54d8cf;
case 5560541u:goto L54d8dd;
case 5560548u:goto L54d8e4;
case 5560554u:goto L54d8ea;
case 5560564u:goto L54d8f4;
case 5560567u:goto L54d8f7;
case 5560597u:goto L54d915;
case 5560610u:goto L54d922;
case 5560613u:goto L54d925;
case 5560632u:goto L54d938;
case 5560650u:goto L54d94a;
case 5560687u:goto L54d96f;
case 5560696u:goto L54d978;
case 5560705u:goto L54d981;
case 5560719u:goto L54d98f;
case 5560726u:goto L54d996;
case 5560732u:goto L54d99c;
case 5560742u:goto L54d9a6;
case 5560745u:goto L54d9a9;
case 5560775u:goto L54d9c7;
case 5560788u:goto L54d9d4;
case 5560791u:goto L54d9d7;
case 5560810u:goto L54d9ea;
case 5560828u:goto L54d9fc;
case 5560865u:goto L54da21;
case 5560874u:goto L54da2a;
case 5560883u:goto L54da33;
case 5560897u:goto L54da41;
case 5560904u:goto L54da48;
case 5560910u:goto L54da4e;
case 5560920u:goto L54da58;
case 5560923u:goto L54da5b;
case 5560953u:goto L54da79;
case 5560966u:goto L54da86;
case 5560969u:goto L54da89;
case 5560988u:goto L54da9c;
case 5561006u:goto L54daae;
case 5561043u:goto L54dad3;
case 5561052u:goto L54dadc;
case 5561061u:goto L54dae5;
case 5561075u:goto L54daf3;
case 5561082u:goto L54dafa;
case 5561088u:goto L54db00;
case 5561098u:goto L54db0a;
case 5561101u:goto L54db0d;
case 5561131u:goto L54db2b;
case 5561144u:goto L54db38;
case 5561147u:goto L54db3b;
case 5561165u:goto L54db4d;
case 5561179u:goto L54db5b;
case 5561186u:goto L54db62;
case 5561204u:goto L54db74;
case 5561218u:goto L54db82;
case 5561225u:goto L54db89;
case 5561243u:goto L54db9b;
case 5561257u:goto L54dba9;
case 5561264u:goto L54dbb0;
case 5561282u:goto L54dbc2;
case 5561296u:goto L54dbd0;
case 5561303u:goto L54dbd7;
case 5561322u:goto L54dbea;
case 5561340u:goto L54dbfc;
case 5561377u:goto L54dc21;
case 5561386u:goto L54dc2a;
case 5561395u:goto L54dc33;
case 5561409u:goto L54dc41;
case 5561416u:goto L54dc48;
case 5561422u:goto L54dc4e;
case 5561432u:goto L54dc58;
case 5561435u:goto L54dc5b;
case 5561465u:goto L54dc79;
case 5561478u:goto L54dc86;
case 5561481u:goto L54dc89;
case 5561500u:goto L54dc9c;
case 5561518u:goto L54dcae;
case 5561555u:goto L54dcd3;
case 5561564u:goto L54dcdc;
case 5561573u:goto L54dce5;
case 5561587u:goto L54dcf3;
case 5561594u:goto L54dcfa;
case 5561600u:goto L54dd00;
case 5561610u:goto L54dd0a;
case 5561613u:goto L54dd0d;
case 5561643u:goto L54dd2b;
case 5561656u:goto L54dd38;
case 5561659u:goto L54dd3b;
case 5561678u:goto L54dd4e;
case 5561696u:goto L54dd60;
case 5561733u:goto L54dd85;
case 5561742u:goto L54dd8e;
case 5561751u:goto L54dd97;
case 5561765u:goto L54dda5;
case 5561772u:goto L54ddac;
case 5561778u:goto L54ddb2;
case 5561788u:goto L54ddbc;
case 5561791u:goto L54ddbf;
case 5561821u:goto L54dddd;
case 5561834u:goto L54ddea;
case 5561837u:goto L54dded;
case 5561877u:goto L54de15;
case 5561891u:goto L54de23;
case 5561898u:goto L54de2a;
case 5561916u:goto L54de3c;
case 5561930u:goto L54de4a;
case 5561937u:goto L54de51;
case 5561957u:goto L54de65;
case 5561969u:goto L54de71;
case 5561992u:goto L54de88;
case 5562016u:goto L54dea0;
case 5562052u:goto L54dec4;
default:goto out_flags;}
L54b6f0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5551856u);r4=p;}
{u32 x=7146787u,p=r4-4;ST(u32,4,p,x,5551858u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5551863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5551869u);r4=p;}
{u32 x=r4,y=(1400u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5551876u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1392u+r4),r0,5551883u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5551890u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5551891u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5551892u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5551893u);r4=p;}
r0=LD(u32,4,(7721152u),5551894u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5551901u);r4=p;}
r0=(1420u+r4);
ST(u32,4,(0u+X->fs),r0,5551909u);
r0=LD(u32,4,(1436u+r4),5551915u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=(204u+r4);
ST(u32,4,(84u+r4),r0,5551931u);
ST(u32,4,(20u+r4),r3,5551935u);
{u32 t=5446288u,p=r4-4;ST(u32,4,p,5551944u,5551939u);r4=p;pc=t;goto out;}
L54b748:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5551944u);r4=p;}
r7=7383496u;
r6=(108u+r4);
ST(u32,4,(1432u+r4),r3,5551954u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5551966u,5551961u);r4=p;pc=t;goto out;}
L54b75e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5551969u);r4=p;}
ST(u8,1,(1432u+r4),1u,5551970u);
{u32 t=5450624u,p=r4-4;ST(u32,4,p,5551983u,5551978u);r4=p;pc=t;goto out;}
L54b76f:steps+=4;
r5=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(128u+r4),5551991u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b78d;
L54b780:steps+=3;
r1=LD(u32,4,(108u+r4),5552000u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5552004u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5552010u,5552005u);r4=p;pc=t;goto out;}
L54b78a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b78d:steps+=6;
ST(u32,4,(1428u+r4),4294967295u,5552013u);
{u32 x=LD(u32,4,(228u+r4),5552024u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),15u,5552031u);
ST(u32,4,(124u+r4),r3,5552042u);
ST(u8,1,(108u+r4),0u,5552046u);
if(cf)goto L54b7d0;
L54b7b5:steps+=3;
r2=LD(u32,4,(208u+r4),5552053u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5552060u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5552066u,5552061u);r4=p;pc=t;goto out;}
L54b7c2:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L54b7d0;
L54b7d0:steps+=2;
r6=(204u+r4);
{u32 t=5446288u,p=r4-4;ST(u32,4,p,5552092u,5552087u);r4=p;pc=t;goto out;}
L54b7dc:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552092u);r4=p;}
r7=7383496u;
r6=(108u+r4);
ST(u32,4,(1432u+r4),2u,5552102u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5552118u,5552113u);r4=p;pc=t;goto out;}
L54b7f6:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5552121u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b803;
L54b7fe:steps+=2;
r0=LD(u32,4,(4u+r0),5552126u);
goto L54b806;
L54b803:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54b806:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552134u);r4=p;}
{u32 t=6916121u,p=r4-4;ST(u32,4,p,5552140u,5552135u);r4=p;pc=t;goto out;}
L54b80c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(128u+r4),5552143u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L54b827;
L54b81a:steps+=3;
r0=LD(u32,4,(108u+r4),5552154u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552158u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5552164u,5552159u);r4=p;pc=t;goto out;}
L54b824:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b827:steps+=6;
ST(u32,4,(1428u+r4),4294967295u,5552167u);
{u32 x=LD(u32,4,(228u+r4),5552178u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),15u,5552185u);
ST(u32,4,(124u+r4),r3,5552196u);
ST(u8,1,(108u+r4),0u,5552200u);
if(cf)goto L54b85f;
L54b84f:steps+=3;
r1=LD(u32,4,(208u+r4),5552207u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5552214u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5552220u,5552215u);r4=p;pc=t;goto out;}
L54b85c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b85f:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54b870;
L54b863:steps+=2;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,5552227u);r4=p;}
{u32 t=LD(u32,4,(7229816u),5552229u),p=r4-4;ST(u32,4,p,5552235u,5552229u);r4=p;pc=t;goto out;}
L54b86b:steps+=1;
{if(steps>=X->end){pc=5552080u;goto out_flags;}goto L54b7d0;}
L54b870:steps+=2;
r6=(504u+r4);
{u32 t=5446288u,p=r4-4;ST(u32,4,p,5552252u,5552247u);r4=p;pc=t;goto out;}
L54b87c:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552252u);r4=p;}
r7=7383504u;
r6=(108u+r4);
ST(u32,4,(1432u+r4),3u,5552262u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5552278u,5552273u);r4=p;pc=t;goto out;}
L54b896:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(1428u+r4),4u,5552281u);
{u32 x=LD(u32,4,(24u+r0),5552289u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b8ab;
L54b8a6:steps+=2;
r0=LD(u32,4,(4u+r0),5552294u);
goto L54b8ae;
L54b8ab:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54b8ae:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5552302u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552304u);r4=p;}
r2=(356u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5552312u);r4=p;}
{u32 t=5380400u,p=r4-4;ST(u32,4,p,5552318u,5552313u);r4=p;pc=t;goto out;}
L54b8be:steps+=2;
{u32 x=LD(u32,4,(128u+r4),5552318u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b8d4;
L54b8c7:steps+=3;
r0=LD(u32,4,(108u+r4),5552327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552331u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5552337u,5552332u);r4=p;pc=t;goto out;}
L54b8d1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b8d4:steps+=6;
ST(u32,4,(128u+r4),15u,5552340u);
ST(u32,4,(124u+r4),r3,5552351u);
ST(u8,1,(108u+r4),0u,5552355u);
ST(u8,1,(1428u+r4),7u,5552360u);
{u32 x=LD(u32,4,(528u+r4),5552368u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b909;
L54b8f9:steps+=3;
r1=LD(u32,4,(508u+r4),5552377u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5552384u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5552390u,5552385u);r4=p;pc=t;goto out;}
L54b906:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b909:steps+=6;
r2=(492u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5552400u);r4=p;}
ST(u32,4,(532u+r4),15u,5552401u);
ST(u32,4,(528u+r4),r3,5552412u);
ST(u8,1,(512u+r4),0u,5552419u);
{u32 t=6902552u,p=r4-4;ST(u32,4,p,5552432u,5552427u);r4=p;pc=t;goto out;}
L54b930:steps+=4;
r0=(496u+r4);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552442u);r4=p;}
{u32 t=6914423u,p=r4-4;ST(u32,4,p,5552448u,5552443u);r4=p;pc=t;goto out;}
L54b940:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7383528u,p=r4-4;ST(u32,4,p,x,5552451u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5552456u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552457u);r4=p;}
{u32 t=6916050u,p=r4-4;ST(u32,4,p,5552463u,5552458u);r4=p;pc=t;goto out;}
L54b94f:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552466u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5552467u);r4=p;}
r1=(372u+r4);
{u32 x=7383544u,p=r4-4;ST(u32,4,p,x,5552475u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5552480u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5552486u,5552481u);r4=p;pc=t;goto out;}
L54b966:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552489u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5552495u,5552490u);r4=p;pc=t;goto out;}
L54b96f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552498u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5552504u,5552499u);r4=p;pc=t;goto out;}
L54b978:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5552509u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5552518u,5552513u);r4=p;pc=t;goto out;}
L54b986:steps+=2;
r1=r6;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,5552525u,5552520u);r4=p;pc=t;goto out;}
L54b98d:steps+=3;
r0=(332u+r4);
ST(u32,4,(232u+r4),r3,5552532u);
{u32 t=6082160u,p=r4-4;ST(u32,4,p,5552544u,5552539u);r4=p;pc=t;goto out;}
L54b9a0:steps+=13;
r0=64u;
ST(u8,1,(1428u+r4),8u,5552549u);
ST(u32,4,(336u+r4),r0,5552557u);
ST(u32,4,(340u+r4),r0,5552564u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=4096u;
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5552583u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5552583u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5552592u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5552598u,5552593u);r4=p;pc=t;goto out;}
L54b9d6:steps+=5;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(344u+r4),r0,5552603u);
ST(u32,4,(88u+r4),r5,5552610u);
{u32 t=5640016u,p=r4-4;ST(u32,4,p,5552619u,5552614u);r4=p;pc=t;goto out;}
L54b9eb:steps+=19;
ST(u32,4,(264u+r4),r0,5552619u);
ST(u8,1,(21u+r0),1u,5552626u);
r0=LD(u32,4,(264u+r4),5552630u);
ST(u32,4,(4u+r0),r0,5552637u);
r0=LD(u32,4,(264u+r4),5552640u);
ST(u32,4,(0u+r0),r0,5552647u);
r0=LD(u32,4,(264u+r4),5552649u);
ST(u32,4,(8u+r0),r0,5552656u);
ST(u32,4,(268u+r4),r5,5552659u);
r1=LD(u32,4,(84u+r4),5552666u);
ST(u8,1,(1428u+r4),9u,5552670u);
r0=LD(u32,4,(1080u+r1),5552678u);
r6=LD(u32,4,(0u+r0),5552684u);
{u32 x=r1,y=(1076u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r1;
ST(u32,4,(172u+r4),r1,5552694u);
ST(u32,4,(96u+r4),r6,5552701u);
ST(u32,4,(92u+r4),r7,5552705u);
goto L54ba50;
L54ba50:steps+=4;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r1),5552722u);
ST(u32,4,(312u+r4),r0,5552725u);
if(zf)goto L54ba62;
L54ba5e:steps+=2;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ba67;
L54ba62:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5552743u,5552738u);r4=p;pc=t;goto out;}
L54ba67:steps+=2;
{u32 x=r6,y=(LD(u32,4,(312u+r4),5552743u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54bba6;
L54ba74:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ba7d;
L54ba78:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5552765u,5552760u);r4=p;pc=t;goto out;}
L54ba7d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5552765u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ba87;
L54ba82:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5552775u,5552770u);r4=p;pc=t;goto out;}
L54ba87:steps+=10;
r6=LD(u32,4,(12u+r6),5552775u);
r7=LD(u32,4,(40u+r6),5552778u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(36u+r6),5552781u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5552787u);r4=p;}
{u32 x=7756480u,p=r4-4;ST(u32,4,p,x,5552788u);r4=p;}
{u32 x=7756508u,p=r4-4;ST(u32,4,p,x,5552793u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5552798u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5552799u);r4=p;}
{u32 t=6899741u,p=r4-4;ST(u32,4,p,5552805u,5552800u);r4=p;pc=t;goto out;}
L54baa5:steps+=10;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(56u+r6),5552814u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r3,5552817u);
ST(u32,4,(132u+r4),r3,5552824u);
ST(u32,4,(140u+r4),r3,5552831u);
ST(u32,4,(84u+r4),r5,5552838u);
if(zf)goto L54bade;
L54bacc:steps+=3;
r5=(0u+(r7<<2));
ST(u32,4,(136u+r4),r5,5552851u);
r5=LD(u32,4,(84u+r4),5552858u);
L54bade:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54baf6;
L54bae2:steps+=2;
{u32 x=LD(u32,4,(112u+r0),5552866u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54baf6;
L54bae8:steps+=2;
r0=(0u+(r7<<2));
ST(u32,4,(132u+r4),r0,5552879u);
L54baf6:steps+=2;
{u32 x=LD(u32,4,(72u+r6),5552886u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54bb09;
L54bafc:steps+=2;
r0=(1024u+r7);
ST(u32,4,(140u+r4),r0,5552898u);
L54bb09:steps+=2;
{u32 x=LD(u32,4,(88u+r6),5552905u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54bb21;
L54bb0f:steps+=3;
{u32 x=LD(u32,4,(72u+r6),5552911u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=1024u;
if(!zf)goto L54bb21;
L54bb1a:steps+=1;
r1=(0u+(r7<<2));
L54bb21:steps+=2;
{u32 x=LD(u32,4,(92u+r6),5552929u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54bb29;
L54bb27:steps+=1;
r5=r7;
L54bb29:steps+=2;
{u32 x=LD(u32,4,(96u+r6),5552937u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54bb31;
L54bb2f:steps+=1;
r3=r7;
L54bb31:steps+=3;
r0=LD(u32,4,(64u+r6),5552945u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54bb3b;
L54bb38:steps+=1;
r2=LD(u32,4,(48u+r0),5552952u);
L54bb3b:steps+=13;
r0=(0u+r2+(r3<<0));
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(140u+r4),5552962u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(276u+r4),r6,5552969u);
{u32 x=r0,y=(LD(u32,4,(132u+r4),5552976u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(272u+r4);
{u32 x=r0,y=(LD(u32,4,(136u+r4),5552990u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(316u+r4);
{u32 x=LD(u32,4,(88u+r4),5553004u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5553004u);}
ST(u32,4,(272u+r4),r0,5553008u);
r0=(260u+r4);
{u32 t=5627248u,p=r4-4;ST(u32,4,p,5553027u,5553022u);r4=p;pc=t;goto out;}
L54bb83:steps+=2;
r6=(92u+r4);
{u32 t=5648640u,p=r4-4;ST(u32,4,p,5553036u,5553031u);r4=p;pc=t;goto out;}
L54bb8c:steps+=6;
r6=LD(u32,4,(96u+r4),5553036u);
r7=LD(u32,4,(92u+r4),5553040u);
r3=LD(u32,4,(20u+r4),5553044u);
r1=LD(u32,4,(172u+r4),5553048u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=5552720u;goto out_flags;}goto L54ba50;}
L54bba6:steps+=3;
r1=LD(u32,4,(88u+r4),5553062u);
r2=(24u+r4);
{u32 t=5449440u,p=r4-4;ST(u32,4,p,5553075u,5553070u);r4=p;pc=t;goto out;}
L54bbb3:steps+=4;
r6=16u;
ST(u8,1,(1428u+r4),10u,5553080u);
{u32 x=LD(u32,4,(24u+r0),5553088u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54bbca;
L54bbc5:steps+=2;
r0=LD(u32,4,(4u+r0),5553093u);
goto L54bbcd;
L54bbca:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54bbcd:steps+=8;
{u32 x=7383600u,p=r4-4;ST(u32,4,p,x,5553101u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5553106u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553107u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5553108u);r4=p;}
r1=(372u+r4);
{u32 x=7383612u,p=r4-4;ST(u32,4,p,x,5553116u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5553121u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5553127u,5553122u);r4=p;pc=t;goto out;}
L54bbe7:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553130u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5553136u,5553131u);r4=p;pc=t;goto out;}
L54bbf0:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553139u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5553145u,5553140u);r4=p;pc=t;goto out;}
L54bbf9:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(1428u+r4),9u,5553148u);
{u32 x=LD(u32,4,(48u+r4),5553156u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54bc17;
L54bc0a:steps+=3;
r2=LD(u32,4,(28u+r4),5553162u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5553166u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5553172u,5553167u);r4=p;pc=t;goto out;}
L54bc14:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54bc17:steps+=4;
r0=(356u+r4);
{u32 x=7383640u,p=r4-4;ST(u32,4,p,x,5553182u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553187u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5553193u,5553188u);r4=p;pc=t;goto out;}
L54bc29:steps+=16;
r1=LD(u32,4,(272u+r4),5553193u);
r2=LD(u32,4,(0u+r1),5553200u);
r0=(268u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(236u+r4),r5,5553212u);
ST(u32,4,(248u+r4),r5,5553219u);
ST(u32,4,(272u+r4),r5,5553226u);
ST(u32,4,(308u+r4),r5,5553233u);
ST(u32,4,(136u+r4),r5,5553240u);
ST(u32,4,(132u+r4),r5,5553247u);
ST(u32,4,(140u+r4),r5,5553254u);
ST(u32,4,(172u+r4),r5,5553261u);
ST(u32,4,(96u+r4),r2,5553268u);
ST(u32,4,(92u+r4),r0,5553272u);
r7=r6;
goto L54bc84;
L54bc80:steps+=1;
r3=LD(u32,4,(20u+r4),5553280u);
L54bc84:steps+=5;
r0=LD(u32,4,(92u+r4),5553284u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(96u+r4),5553290u);
r6=LD(u32,4,(264u+r4),5553294u);
if(zf)goto L54bca2;
L54bc97:steps+=3;
r1=(260u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54bca7;
L54bca2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5553319u,5553314u);r4=p;pc=t;goto out;}
L54bca7:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54d794;
L54bcaf:steps+=2;
{u32 x=LD(u32,4,(92u+r4),5553327u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54bcbb;
L54bcb6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5553339u,5553334u);r4=p;pc=t;goto out;}
L54bcbb:steps+=3;
r2=LD(u32,4,(92u+r4),5553339u);
{u32 x=r5,y=(LD(u32,4,(4u+r2),5553343u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54bcc9;
L54bcc4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5553353u,5553348u);r4=p;pc=t;goto out;}
L54bcc9:steps+=8;
r6=LD(u32,4,(232u+r4),5553353u);
r0=LD(u32,4,(16u+r5),5553360u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5553363u);r4=p;}
r1=(904u+r4);
{u32 x=7383688u,p=r4-4;ST(u32,4,p,x,5553371u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5553376u);r4=p;}
ST(u32,4,(92u+r4),r0,5553377u);
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5553386u,5553381u);r4=p;pc=t;goto out;}
L54bcea:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5553389u);r4=p;}
r2=(648u+r4);
{u32 x=7383700u,p=r4-4;ST(u32,4,p,x,5553397u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5553402u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5553408u,5553403u);r4=p;pc=t;goto out;}
L54bd00:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(356u+r4);
{u32 x=7383716u,p=r4-4;ST(u32,4,p,x,5553418u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553423u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5553429u,5553424u);r4=p;pc=t;goto out;}
L54bd15:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5553434u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5553443u,5553438u);r4=p;pc=t;goto out;}
L54bd23:steps+=6;
r1=LD(u32,4,(0u+r6),5553443u);
r2=LD(u32,4,(4u+r1),5553445u);
r0=(0u+r2+(r6<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(8u+r0),5553453u),y=(6u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54bd49;
L54bd33:steps+=5;
r0=LD(u32,4,(40u+r0),5553459u);
r2=LD(u32,4,(0u+r0),5553462u);
r1=r0;
r0=LD(u32,4,(48u+r2),5553466u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5553471u,5553469u);r4=p;pc=t;goto out;}
L54bd3f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54bd49;
L54bd44:steps+=1;
r7=4u;
L54bd49:steps+=5;
r1=LD(u32,4,(0u+r6),5553481u);
r1=LD(u32,4,(4u+r1),5553483u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54bd6a;
L54bd54:steps+=4;
r0=LD(u32,4,(8u+r1),5553492u);
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5553497u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54bd62;
L54bd5f:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54bd62:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5553506u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553508u);r4=p;}
{u32 t=4838592u,p=r4-4;ST(u32,4,p,5553514u,5553509u);r4=p;pc=t;goto out;}
L54bd6a:steps+=18;
{u32 x=7383724u,p=r4-4;ST(u32,4,p,x,5553514u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5553519u);r4=p;}
{u32 x=7383736u,p=r4-4;ST(u32,4,p,x,5553520u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5553525u);r4=p;}
{u32 x=7383748u,p=r4-4;ST(u32,4,p,x,5553526u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5553531u);r4=p;}
r2=(668u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5553539u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5553540u);r4=p;}
{u32 x=7383756u,p=r4-4;ST(u32,4,p,x,5553541u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5553546u);r4=p;}
r0=(940u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553554u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5553555u);r4=p;}
r1=(404u+r4);
{u32 x=7383768u,p=r4-4;ST(u32,4,p,x,5553563u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5553568u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5553574u,5553569u);r4=p;pc=t;goto out;}
L54bda6:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553577u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5553583u,5553578u);r4=p;pc=t;goto out;}
L54bdaf:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553586u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5553592u,5553587u);r4=p;pc=t;goto out;}
L54bdb8:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553595u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5553601u,5553596u);r4=p;pc=t;goto out;}
L54bdc1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553604u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5553610u,5553605u);r4=p;pc=t;goto out;}
L54bdca:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553613u);r4=p;}
{u32 t=5617856u,p=r4-4;ST(u32,4,p,5553619u,5553614u);r4=p;pc=t;goto out;}
L54bdd3:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553622u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5553628u,5553623u);r4=p;pc=t;goto out;}
L54bddc:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553631u);r4=p;}
{u32 t=5617856u,p=r4-4;ST(u32,4,p,5553637u,5553632u);r4=p;pc=t;goto out;}
L54bde5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553640u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5553646u,5553641u);r4=p;pc=t;goto out;}
L54bdee:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5553651u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5553660u,5553655u);r4=p;pc=t;goto out;}
L54bdfc:steps+=6;
r2=LD(u32,4,(0u+r6),5553660u);
r0=LD(u32,4,(4u+r2),5553662u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(8u+r0),5553669u),y=(6u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54be21;
L54be0b:steps+=5;
r0=LD(u32,4,(40u+r0),5553675u);
r2=LD(u32,4,(0u+r0),5553678u);
r1=r0;
r0=LD(u32,4,(48u+r2),5553682u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5553687u,5553685u);r4=p;pc=t;goto out;}
L54be17:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54be21;
L54be1c:steps+=1;
r7=4u;
L54be21:steps+=5;
r1=LD(u32,4,(0u+r6),5553697u);
r1=LD(u32,4,(4u+r1),5553699u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54be42;
L54be2c:steps+=4;
r0=LD(u32,4,(8u+r1),5553708u);
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5553713u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54be3a;
L54be37:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54be3a:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5553722u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553724u);r4=p;}
{u32 t=4838592u,p=r4-4;ST(u32,4,p,5553730u,5553725u);r4=p;pc=t;goto out;}
L54be42:steps+=9;
r0=LD(u32,4,(80u+r4),5553730u);
r7=LD(u32,4,(36u+r0),5553734u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(40u+r0),5553737u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5553741u);r4=p;}
{u32 x=7756480u,p=r4-4;ST(u32,4,p,x,5553743u);r4=p;}
{u32 x=7756508u,p=r4-4;ST(u32,4,p,x,5553748u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5553753u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553755u);r4=p;}
{u32 t=6899741u,p=r4-4;ST(u32,4,p,5553761u,5553756u);r4=p;pc=t;goto out;}
L54be61:steps+=6;
r2=LD(u32,4,(116u+r4),5553761u);
r5=r0;
r0=LD(u32,4,(112u+r4),5553767u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(4u+r0),5553774u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54be78;
L54be73:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5553784u,5553779u);r4=p;pc=t;goto out;}
L54be78:steps+=17;
r1=LD(u32,4,(96u+r4),5553784u);
r6=LD(u32,4,(12u+r1),5553788u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(84u+r4),r1,5553793u);
ST(u32,4,(256u+r4),r1,5553797u);
ST(u32,4,(244u+r4),r1,5553804u);
ST(u32,4,(88u+r4),r1,5553811u);
ST(u32,4,(240u+r4),r1,5553815u);
ST(u32,4,(100u+r4),r1,5553822u);
ST(u32,4,(252u+r4),r1,5553826u);
ST(u32,4,(528u+r4),15u,5553833u);
ST(u32,4,(524u+r4),r1,5553844u);
ST(u8,1,(508u+r4),((r1>>0)&255u),5553851u);
r2=LD(u32,4,(80u+r4),5553858u);
ST(u8,1,(1428u+r4),11u,5553862u);
{u32 x=LD(u32,4,(56u+r2),5553870u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54bede;
L54bed3:steps+=2;
r0=(0u+(r7<<2));
ST(u32,4,(84u+r4),r0,5553882u);
L54bede:steps+=2;
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54bef5;
L54bee2:steps+=2;
{u32 x=LD(u32,4,(112u+r5),5553890u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54bef5;
L54bee7:steps+=2;
r0=(0u+(r7<<2));
ST(u32,4,(256u+r4),r0,5553902u);
L54bef5:steps+=3;
r0=LD(u32,4,(72u+r2),5553909u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54bf09;
L54befc:steps+=2;
r5=(1024u+r7);
ST(u32,4,(244u+r4),r5,5553922u);
L54bf09:steps+=2;
{u32 x=LD(u32,4,(88u+r2),5553929u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54bf27;
L54bf0e:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54bf1c;
L54bf12:steps+=2;
ST(u32,4,(88u+r4),1024u,5553938u);
goto L54bf27;
L54bf1c:steps+=2;
r0=(0u+(r7<<2));
ST(u32,4,(88u+r4),r0,5553955u);
L54bf27:steps+=2;
{u32 x=LD(u32,4,(92u+r2),5553959u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54bf33;
L54bf2c:steps+=1;
ST(u32,4,(240u+r4),r7,5553964u);
L54bf33:steps+=2;
{u32 x=LD(u32,4,(96u+r2),5553971u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54bf3c;
L54bf38:steps+=1;
ST(u32,4,(100u+r4),r7,5553976u);
L54bf3c:steps+=2;
{u32 x=LD(u32,4,(64u+r2),5553980u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54bf92;
L54bf41:steps+=8;
r1=LD(u32,4,(80u+r4),5553985u);
r0=LD(u32,4,(64u+r1),5553989u);
r2=LD(u32,4,(48u+r0),5553992u);
r0=LD(u32,4,(60u+r0),5553995u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(252u+r4),r2,5554004u);
if(!(cf|zf))goto L54bf92;
L54bf5d:steps+=1;
{pc=LD(u32,4,(5562064u+(r0<<2)),5554013u);if(steps>=X->end)goto out_flags;goto dispatch;}
L54bf64:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5554020u);r4=p;}
{u32 x=7383784u,p=r4-4;ST(u32,4,p,x,5554022u);r4=p;}
goto L54bf86;
L54bf6d:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5554029u);r4=p;}
{u32 x=7383796u,p=r4-4;ST(u32,4,p,x,5554031u);r4=p;}
goto L54bf86;
L54bf76:steps+=3;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5554038u);r4=p;}
{u32 x=7383808u,p=r4-4;ST(u32,4,p,x,5554040u);r4=p;}
goto L54bf86;
L54bf7f:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5554047u);r4=p;}
{u32 x=7383816u,p=r4-4;ST(u32,4,p,x,5554049u);r4=p;}
L54bf86:steps+=2;
r1=(512u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5554066u,5554061u);r4=p;pc=t;goto out;}
L54bf92:steps+=18;
r1=LD(u32,4,(256u+r4),5554066u);
r2=LD(u32,4,(244u+r4),5554073u);
{u32 x=LD(u32,4,(272u+r4),5554080u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(272u+r4),z,5554080u);}
{u32 x=LD(u32,4,(308u+r4),5554087u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(308u+r4),z,5554087u);}
r0=LD(u32,4,(252u+r4),5554094u);
r1=LD(u32,4,(240u+r4),5554101u);
r2=LD(u32,4,(100u+r4),5554108u);
{u32 x=LD(u32,4,(172u+r4),5554112u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(172u+r4),z,5554112u);}
r0=LD(u32,4,(88u+r4),5554119u);
{u32 x=LD(u32,4,(132u+r4),5554123u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5554123u);}
{u32 x=LD(u32,4,(140u+r4),5554130u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,5554130u);}
r5=LD(u32,4,(84u+r4),5554137u);
{u32 x=LD(u32,4,(236u+r4),5554141u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(236u+r4),z,5554141u);}
{u32 x=LD(u32,4,(248u+r4),5554148u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(248u+r4),z,5554148u);}
{u32 x=LD(u32,4,(136u+r4),5554155u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,5554155u);}
r1=r6;
r2=(24u+r4);
{u32 t=5449440u,p=r4-4;ST(u32,4,p,5554173u,5554168u);r4=p;pc=t;goto out;}
L54bffd:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(24u+r0),5554178u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54c00c;
L54c007:steps+=2;
r0=LD(u32,4,(4u+r0),5554183u);
goto L54c00f;
L54c00c:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54c00f:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554191u);r4=p;}
r0=LD(u32,4,(84u+r4),5554192u);
r1=LD(u32,4,(40u+r0),5554196u);
r2=LD(u32,4,(36u+r0),5554199u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5554202u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5554203u);r4=p;}
r0=(1168u+r4);
{u32 x=7383828u,p=r4-4;ST(u32,4,p,x,5554211u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554216u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5554222u,5554217u);r4=p;pc=t;goto out;}
L54c02e:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(48u+r4),5554225u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54c044;
L54c037:steps+=3;
r1=LD(u32,4,(28u+r4),5554231u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5554235u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5554241u,5554236u);r4=p;pc=t;goto out;}
L54c041:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54c044:steps+=9;
{u32 x=7383848u,p=r4-4;ST(u32,4,p,x,5554244u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5554249u);r4=p;}
r2=(1164u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5554257u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5554258u);r4=p;}
r0=(372u+r4);
{u32 x=7383856u,p=r4-4;ST(u32,4,p,x,5554266u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554271u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5554277u,5554272u);r4=p;pc=t;goto out;}
L54c065:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554280u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5554286u,5554281u);r4=p;pc=t;goto out;}
L54c06e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554289u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5554295u,5554290u);r4=p;pc=t;goto out;}
L54c077:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5554300u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5554309u,5554304u);r4=p;pc=t;goto out;}
L54c085:steps+=6;
r1=LD(u32,4,(0u+r6),5554309u);
r2=LD(u32,4,(4u+r1),5554311u);
r0=(0u+r2+(r6<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(8u+r0),5554319u),y=(6u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54c0ab;
L54c095:steps+=5;
r0=LD(u32,4,(40u+r0),5554325u);
r2=LD(u32,4,(0u+r0),5554328u);
r1=r0;
r0=LD(u32,4,(48u+r2),5554332u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5554337u,5554335u);r4=p;pc=t;goto out;}
L54c0a1:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54c0ab;
L54c0a6:steps+=1;
r7=4u;
L54c0ab:steps+=5;
r1=LD(u32,4,(0u+r6),5554347u);
r1=LD(u32,4,(4u+r1),5554349u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c0ca;
L54c0b6:steps+=3;
{u32 x=r7,y=(LD(u32,4,(8u+r1),5554358u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(40u+r1),5554361u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54c0c2;
L54c0bf:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L54c0c2:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5554370u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5554372u);r4=p;}
{u32 t=4838592u,p=r4-4;ST(u32,4,p,5554378u,5554373u);r4=p;pc=t;goto out;}
L54c0ca:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c10f;
L54c0ce:steps+=3;
r1=r5;
r2=(24u+r4);
{u32 t=5449440u,p=r4-4;ST(u32,4,p,5554393u,5554388u);r4=p;pc=t;goto out;}
L54c0d9:steps+=7;
ST(u8,1,(1428u+r4),12u,5554393u);
{u32 x=r3,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554404u);r4=p;}
r7=7383876u;
r6=(284u+r4);
ST(u32,4,(24u+r4),r3,5554417u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5554426u,5554421u);r4=p;pc=t;goto out;}
L54c0fa:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(1428u+r4),13u,5554432u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L54c144;
L54c10f:steps+=8;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5554447u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=7378880u,p=r4-4;ST(u32,4,p,x,5554451u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),15u,5554460u);
ST(u32,4,(80u+r4),r5,5554468u);
ST(u8,1,(64u+r4),0u,5554472u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5554482u,5554477u);r4=p;pc=t;goto out;}
L54c132:steps+=3;
r0=(52u+r4);
ST(u32,4,(1428u+r4),14u,5554486u);
{u32 x=r3,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L54c144:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554500u);r4=p;}
r6=(108u+r4);
ST(u32,4,(24u+r4),r3,5554505u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5554514u,5554509u);r4=p;pc=t;goto out;}
L54c152:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7383848u,p=r4-4;ST(u32,4,p,x,5554517u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5554522u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554523u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5554524u);r4=p;}
r2=(372u+r4);
{u32 x=7383888u,p=r4-4;ST(u32,4,p,x,5554532u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5554537u);r4=p;}
ST(u32,4,(1452u+r4),15u,5554538u);
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5554554u,5554549u);r4=p;pc=t;goto out;}
L54c17a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554557u);r4=p;}
{u32 t=5648752u,p=r4-4;ST(u32,4,p,5554563u,5554558u);r4=p;pc=t;goto out;}
L54c183:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554566u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5554572u,5554567u);r4=p;pc=t;goto out;}
L54c18c:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5554577u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5554586u,5554581u);r4=p;pc=t;goto out;}
L54c19a:steps+=6;
r0=LD(u32,4,(0u+r6),5554586u);
r1=LD(u32,4,(4u+r0),5554588u);
r0=(0u+r1+(r6<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(8u+r0),5554596u),y=(6u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54c1c0;
L54c1aa:steps+=5;
r0=LD(u32,4,(40u+r0),5554602u);
r2=LD(u32,4,(0u+r0),5554605u);
r1=r0;
r0=LD(u32,4,(48u+r2),5554609u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5554614u,5554612u);r4=p;pc=t;goto out;}
L54c1b6:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54c1c0;
L54c1bb:steps+=1;
r7=4u;
L54c1c0:steps+=5;
r1=LD(u32,4,(0u+r6),5554624u);
r1=LD(u32,4,(4u+r1),5554626u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c1df;
L54c1cb:steps+=4;
r0=LD(u32,4,(8u+r1),5554635u);
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5554640u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54c1d8;
L54c1d5:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54c1d8:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5554648u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554649u);r4=p;}
{u32 t=4838592u,p=r4-4;ST(u32,4,p,5554655u,5554650u);r4=p;pc=t;goto out;}
L54c1df:steps+=2;
{u32 x=LD(u32,4,(128u+r4),5554655u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54c1f6;
L54c1e9:steps+=3;
r2=LD(u32,4,(108u+r4),5554665u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5554669u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5554675u,5554670u);r4=p;pc=t;goto out;}
L54c1f3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54c1f6:steps+=5;
{u32 x=((r3>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),15u,5554681u);
ST(u32,4,(124u+r4),r5,5554692u);
ST(u8,1,(108u+r4),0u,5554696u);
if(zf)goto L54c23b;
L54c20f:steps+=4;
{u32 x=r3,y=(4294967291u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(76u+r4),5554706u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5554711u);
if(cf)goto L54c22a;
L54c21d:steps+=3;
r0=LD(u32,4,(56u+r4),5554717u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554721u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5554727u,5554722u);r4=p;pc=t;goto out;}
L54c227:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54c22a:steps+=3;
ST(u32,4,(76u+r4),15u,5554730u);
ST(u32,4,(72u+r4),r5,5554738u);
ST(u8,1,(56u+r4),0u,5554742u);
L54c23b:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c27b;
L54c240:steps+=4;
{u32 x=r3,y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(304u+r4),5554755u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5554763u);
if(cf)goto L54c261;
L54c251:steps+=3;
r1=LD(u32,4,(284u+r4),5554769u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5554776u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5554782u,5554777u);r4=p;pc=t;goto out;}
L54c25e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54c261:steps+=3;
ST(u32,4,(304u+r4),15u,5554785u);
ST(u32,4,(300u+r4),r5,5554796u);
ST(u8,1,(284u+r4),0u,5554803u);
L54c27b:steps+=3;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1428u+r4),11u,5554814u);
if(zf)goto L54c2a6;
L54c28b:steps+=4;
{u32 x=r3,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(48u+r4),5554830u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5554835u);
if(cf)goto L54c2a6;
L54c299:steps+=3;
r2=LD(u32,4,(28u+r4),5554841u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5554845u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5554851u,5554846u);r4=p;pc=t;goto out;}
L54c2a3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54c2a6:steps+=3;
r1=LD(u32,4,(244u+r4),5554854u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c2eb;
L54c2b1:steps+=2;
r2=(24u+r4);
{u32 t=5449440u,p=r4-4;ST(u32,4,p,5554874u,5554869u);r4=p;pc=t;goto out;}
L54c2ba:steps+=7;
ST(u8,1,(1428u+r4),16u,5554874u);
{u32 x=r3,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554885u);r4=p;}
r7=7383896u;
r6=(108u+r4);
ST(u32,4,(24u+r4),r3,5554895u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5554904u,5554899u);r4=p;pc=t;goto out;}
L54c2d8:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(1428u+r4),17u,5554907u);
{u32 x=r3,y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L54c31e;
L54c2eb:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5554923u);r4=p;}
{u32 x=7378880u,p=r4-4;ST(u32,4,p,x,5554925u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),15u,5554934u);
ST(u32,4,(80u+r4),r5,5554942u);
ST(u8,1,(64u+r4),0u,5554946u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5554956u,5554951u);r4=p;pc=t;goto out;}
L54c30c:steps+=3;
r0=(52u+r4);
ST(u32,4,(1428u+r4),18u,5554960u);
{u32 x=r3,y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L54c31e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554974u);r4=p;}
r6=(284u+r4);
ST(u32,4,(24u+r4),r3,5554982u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5554991u,5554986u);r4=p;pc=t;goto out;}
L54c32f:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7383848u,p=r4-4;ST(u32,4,p,x,5554994u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5554999u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5555000u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5555001u);r4=p;}
r0=(372u+r4);
{u32 x=7383888u,p=r4-4;ST(u32,4,p,x,5555009u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5555014u);r4=p;}
ST(u32,4,(1452u+r4),19u,5555015u);
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5555031u,5555026u);r4=p;pc=t;goto out;}
L54c357:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5555034u);r4=p;}
{u32 t=5648752u,p=r4-4;ST(u32,4,p,5555040u,5555035u);r4=p;pc=t;goto out;}
L54c360:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5555043u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5555049u,5555044u);r4=p;pc=t;goto out;}
L54c369:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5555054u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5555063u,5555058u);r4=p;pc=t;goto out;}
L54c377:steps+=6;
r1=LD(u32,4,(0u+r6),5555063u);
r2=LD(u32,4,(4u+r1),5555065u);
r0=(0u+r2+(r6<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(8u+r0),5555073u),y=(6u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54c39d;
L54c387:steps+=5;
r0=LD(u32,4,(40u+r0),5555079u);
r2=LD(u32,4,(0u+r0),5555082u);
r1=r0;
r0=LD(u32,4,(48u+r2),5555086u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5555091u,5555089u);r4=p;pc=t;goto out;}
L54c393:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54c39d;
L54c398:steps+=1;
r7=4u;
L54c39d:steps+=5;
r1=LD(u32,4,(0u+r6),5555101u);
r1=LD(u32,4,(4u+r1),5555103u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c3bc;
L54c3a8:steps+=4;
r0=LD(u32,4,(8u+r1),5555112u);
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5555117u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54c3b5;
L54c3b2:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54c3b5:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5555125u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5555126u);r4=p;}
{u32 t=4838592u,p=r4-4;ST(u32,4,p,5555132u,5555127u);r4=p;pc=t;goto out;}
L54c3bc:steps+=2;
{u32 x=LD(u32,4,(304u+r4),5555132u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54c3d6;
L54c3c6:steps+=3;
r2=LD(u32,4,(284u+r4),5555142u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5555149u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5555155u,5555150u);r4=p;pc=t;goto out;}
L54c3d3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54c3d6:steps+=5;
{u32 x=((r3>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(304u+r4),15u,5555161u);
ST(u32,4,(300u+r4),r5,5555172u);
ST(u8,1,(284u+r4),0u,5555179u);
if(zf)goto L54c421;
L54c3f5:steps+=4;
{u32 x=r3,y=(4294967263u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(76u+r4),5555192u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5555197u);
if(cf)goto L54c410;
L54c403:steps+=3;
r0=LD(u32,4,(56u+r4),5555203u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5555207u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5555213u,5555208u);r4=p;pc=t;goto out;}
L54c40d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54c410:steps+=3;
ST(u32,4,(76u+r4),15u,5555216u);
ST(u32,4,(72u+r4),r5,5555224u);
ST(u8,1,(56u+r4),0u,5555228u);
L54c421:steps+=2;
{u32 x=((r3>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c458;
L54c426:steps+=4;
{u32 x=r3,y=(4294967279u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(128u+r4),5555241u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5555249u);
if(cf)goto L54c444;
L54c437:steps+=3;
r1=LD(u32,4,(108u+r4),5555255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5555259u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5555265u,5555260u);r4=p;pc=t;goto out;}
L54c441:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54c444:steps+=3;
ST(u32,4,(128u+r4),15u,5555268u);
ST(u32,4,(124u+r4),r5,5555279u);
ST(u8,1,(108u+r4),0u,5555283u);
L54c458:steps+=3;
{u32 x=((r3>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1428u+r4),11u,5555291u);
if(zf)goto L54c483;
L54c468:steps+=4;
{u32 x=r3,y=(4294967287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(48u+r4),5555307u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5555312u);
if(cf)goto L54c483;
L54c476:steps+=3;
r2=LD(u32,4,(28u+r4),5555318u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5555322u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5555328u,5555323u);r4=p;pc=t;goto out;}
L54c480:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54c483:steps+=3;
r1=LD(u32,4,(256u+r4),5555331u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c4cb;
L54c48e:steps+=2;
r2=(24u+r4);
{u32 t=5449440u,p=r4-4;ST(u32,4,p,5555351u,5555346u);r4=p;pc=t;goto out;}
L54c497:steps+=7;
ST(u8,1,(1428u+r4),20u,5555351u);
{u32 x=r3,y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5555362u);r4=p;}
r7=7383912u;
r6=(108u+r4);
ST(u32,4,(24u+r4),r3,5555372u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5555381u,5555376u);r4=p;pc=t;goto out;}
L54c4b5:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(1428u+r4),21u,5555384u);
{u32 x=r3,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L54c501;
L54c4cb:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5555403u);r4=p;}
{u32 x=7378880u,p=r4-4;ST(u32,4,p,x,5555405u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),15u,5555414u);
ST(u32,4,(80u+r4),r5,5555422u);
ST(u8,1,(64u+r4),0u,5555426u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5555436u,5555431u);r4=p;pc=t;goto out;}
L54c4ec:steps+=3;
r0=(52u+r4);
ST(u32,4,(1428u+r4),22u,5555440u);
{u32 x=r3,y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L54c501:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5555457u);r4=p;}
r6=(284u+r4);
ST(u32,4,(24u+r4),r3,5555465u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5555474u,5555469u);r4=p;pc=t;goto out;}
L54c512:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7383848u,p=r4-4;ST(u32,4,p,x,5555477u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5555482u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5555483u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5555484u);r4=p;}
r0=(372u+r4);
{u32 x=7383888u,p=r4-4;ST(u32,4,p,x,5555492u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5555497u);r4=p;}
ST(u32,4,(1452u+r4),23u,5555498u);
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5555514u,5555509u);r4=p;pc=t;goto out;}
L54c53a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5555517u);r4=p;}
{u32 t=5648752u,p=r4-4;ST(u32,4,p,5555523u,5555518u);r4=p;pc=t;goto out;}
L54c543:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5555526u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5555532u,5555527u);r4=p;pc=t;goto out;}
L54c54c:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5555537u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5555546u,5555541u);r4=p;pc=t;goto out;}
L54c55a:steps+=6;
r1=LD(u32,4,(0u+r6),5555546u);
r2=LD(u32,4,(4u+r1),5555548u);
r0=(0u+r2+(r6<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(8u+r0),5555556u),y=(6u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54c580;
L54c56a:steps+=5;
r0=LD(u32,4,(40u+r0),5555562u);
r2=LD(u32,4,(0u+r0),5555565u);
r1=r0;
r0=LD(u32,4,(48u+r2),5555569u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5555574u,5555572u);r4=p;pc=t;goto out;}
L54c576:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54c580;
L54c57b:steps+=1;
r7=4u;
L54c580:steps+=5;
r1=LD(u32,4,(0u+r6),5555584u);
r1=LD(u32,4,(4u+r1),5555586u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c59f;
L54c58b:steps+=4;
r0=LD(u32,4,(8u+r1),5555595u);
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5555600u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54c598;
L54c595:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54c598:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5555608u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5555609u);r4=p;}
{u32 t=4838592u,p=r4-4;ST(u32,4,p,5555615u,5555610u);r4=p;pc=t;goto out;}
L54c59f:steps+=2;
{u32 x=LD(u32,4,(304u+r4),5555615u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54c5b9;
L54c5a9:steps+=3;
r2=LD(u32,4,(284u+r4),5555625u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5555632u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5555638u,5555633u);r4=p;pc=t;goto out;}
L54c5b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54c5b9:steps+=5;
{u32 x=r3,y=(256u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(304u+r4),15u,5555647u);
ST(u32,4,(300u+r4),r5,5555658u);
ST(u8,1,(284u+r4),0u,5555665u);
if(zf)goto L54c60a;
L54c5db:steps+=4;
{u32 x=r3,y=(4294967039u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(76u+r4),5555681u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5555686u);
if(cf)goto L54c5f9;
L54c5ec:steps+=3;
r0=LD(u32,4,(56u+r4),5555692u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5555696u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5555702u,5555697u);r4=p;pc=t;goto out;}
L54c5f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54c5f9:steps+=3;
ST(u32,4,(76u+r4),15u,5555705u);
ST(u32,4,(72u+r4),r5,5555713u);
ST(u8,1,(56u+r4),0u,5555717u);
L54c60a:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L54c643;
L54c60e:steps+=4;
{u32 x=r3,y=(4294967167u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(128u+r4),5555732u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5555740u);
if(cf)goto L54c62f;
L54c622:steps+=3;
r1=LD(u32,4,(108u+r4),5555746u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5555750u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5555756u,5555751u);r4=p;pc=t;goto out;}
L54c62c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54c62f:steps+=3;
ST(u32,4,(128u+r4),15u,5555759u);
ST(u32,4,(124u+r4),r5,5555770u);
ST(u8,1,(108u+r4),0u,5555774u);
L54c643:steps+=3;
{u32 x=((r3>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1428u+r4),11u,5555782u);
if(zf)goto L54c66e;
L54c653:steps+=4;
{u32 x=r3,y=(4294967231u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(48u+r4),5555798u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5555803u);
if(cf)goto L54c66e;
L54c661:steps+=3;
r2=LD(u32,4,(28u+r4),5555809u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5555813u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5555819u,5555814u);r4=p;pc=t;goto out;}
L54c66b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54c66e:steps+=3;
r0=LD(u32,4,(80u+r4),5555822u);
{u32 x=LD(u32,4,(64u+r0),5555826u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c742;
L54c67b:steps+=3;
r1=LD(u32,4,(252u+r4),5555835u);
r2=(176u+r4);
{u32 t=5449440u,p=r4-4;ST(u32,4,p,5555854u,5555849u);r4=p;pc=t;goto out;}
L54c68e:steps+=8;
r5=r0;
r1=(504u+r4);
ST(u8,1,(1428u+r4),24u,5555863u);
{u32 x=r3,y=(512u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5555877u);r4=p;}
r6=(28u+r4);
ST(u32,4,(24u+r4),r3,5555882u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5555891u,5555886u);r4=p;pc=t;goto out;}
L54c6b3:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(1428u+r4),25u,5555894u);
{u32 x=r3,y=(1024u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5555911u);r4=p;}
r7=7383936u;
r6=(148u+r4);
ST(u32,4,(24u+r4),r3,5555924u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5555933u,5555928u);r4=p;pc=t;goto out;}
L54c6dd:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(1428u+r4),26u,5555936u);
{u32 x=r3,y=(2048u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5555953u);r4=p;}
r7=7383928u;
r6=(208u+r4);
ST(u32,4,(24u+r4),r3,5555966u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5555975u,5555970u);r4=p;pc=t;goto out;}
L54c707:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5555978u);r4=p;}
ST(u32,4,(1432u+r4),27u,5555979u);
{u32 x=r3,y=(4096u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5555996u);r4=p;}
r6=(112u+r4);
ST(u32,4,(28u+r4),r3,5556001u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5556010u,5556005u);r4=p;pc=t;goto out;}
L54c72a:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(8192u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(1428u+r4),28u,5556019u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L54c778;
L54c742:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5556034u);r4=p;}
{u32 x=7378880u,p=r4-4;ST(u32,4,p,x,5556036u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),15u,5556045u);
ST(u32,4,(80u+r4),r5,5556053u);
ST(u8,1,(64u+r4),0u,5556057u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5556067u,5556062u);r4=p;pc=t;goto out;}
L54c763:steps+=3;
r0=(52u+r4);
ST(u32,4,(1428u+r4),29u,5556071u);
{u32 x=r3,y=(16384u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L54c778:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5556088u);r4=p;}
r6=(284u+r4);
ST(u32,4,(24u+r4),r3,5556096u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5556105u,5556100u);r4=p;pc=t;goto out;}
L54c789:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7383848u,p=r4-4;ST(u32,4,p,x,5556108u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5556113u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5556114u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5556115u);r4=p;}
r2=(372u+r4);
{u32 x=7383888u,p=r4-4;ST(u32,4,p,x,5556123u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5556128u);r4=p;}
ST(u32,4,(1452u+r4),30u,5556129u);
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5556145u,5556140u);r4=p;pc=t;goto out;}
L54c7b1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5556148u);r4=p;}
{u32 t=5648752u,p=r4-4;ST(u32,4,p,5556154u,5556149u);r4=p;pc=t;goto out;}
L54c7ba:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5556157u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5556163u,5556158u);r4=p;pc=t;goto out;}
L54c7c3:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5556168u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5556177u,5556172u);r4=p;pc=t;goto out;}
L54c7d1:steps+=6;
r0=LD(u32,4,(0u+r6),5556177u);
r1=LD(u32,4,(4u+r0),5556179u);
r0=(0u+r1+(r6<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(8u+r0),5556187u),y=(6u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54c7f7;
L54c7e1:steps+=5;
r0=LD(u32,4,(40u+r0),5556193u);
r2=LD(u32,4,(0u+r0),5556196u);
r1=r0;
r0=LD(u32,4,(48u+r2),5556200u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5556205u,5556203u);r4=p;pc=t;goto out;}
L54c7ed:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54c7f7;
L54c7f2:steps+=1;
r7=4u;
L54c7f7:steps+=5;
r1=LD(u32,4,(0u+r6),5556215u);
r1=LD(u32,4,(4u+r1),5556217u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c816;
L54c802:steps+=4;
r0=LD(u32,4,(8u+r1),5556226u);
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5556231u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54c80f;
L54c80c:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54c80f:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5556239u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5556240u);r4=p;}
{u32 t=4838592u,p=r4-4;ST(u32,4,p,5556246u,5556241u);r4=p;pc=t;goto out;}
L54c816:steps+=2;
{u32 x=LD(u32,4,(304u+r4),5556246u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54c830;
L54c820:steps+=3;
r2=LD(u32,4,(284u+r4),5556256u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5556263u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5556269u,5556264u);r4=p;pc=t;goto out;}
L54c82d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54c830:steps+=5;
{u32 x=r3,y=(16384u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(304u+r4),15u,5556278u);
ST(u32,4,(300u+r4),r5,5556289u);
ST(u8,1,(284u+r4),0u,5556296u);
if(zf)goto L54c881;
L54c852:steps+=4;
{u32 x=r3,y=(4294950911u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(76u+r4),5556312u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5556317u);
if(cf)goto L54c870;
L54c863:steps+=3;
r0=LD(u32,4,(56u+r4),5556323u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5556327u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5556333u,5556328u);r4=p;pc=t;goto out;}
L54c86d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54c870:steps+=3;
ST(u32,4,(76u+r4),15u,5556336u);
ST(u32,4,(72u+r4),r5,5556344u);
ST(u8,1,(56u+r4),0u,5556348u);
L54c881:steps+=2;
{u32 x=r3,y=(8192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c8be;
L54c889:steps+=4;
{u32 x=r3,y=(4294959103u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(128u+r4),5556367u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5556375u);
if(cf)goto L54c8aa;
L54c89d:steps+=3;
r1=LD(u32,4,(108u+r4),5556381u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5556385u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5556391u,5556386u);r4=p;pc=t;goto out;}
L54c8a7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54c8aa:steps+=3;
ST(u32,4,(128u+r4),15u,5556394u);
ST(u32,4,(124u+r4),r5,5556405u);
ST(u8,1,(108u+r4),0u,5556409u);
L54c8be:steps+=2;
{u32 x=r3,y=(4096u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c904;
L54c8c6:steps+=4;
{u32 x=r3,y=(4294963199u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(228u+r4),5556428u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5556436u);
if(cf)goto L54c8ea;
L54c8da:steps+=3;
r2=LD(u32,4,(208u+r4),5556442u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5556449u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5556455u,5556450u);r4=p;pc=t;goto out;}
L54c8e7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54c8ea:steps+=3;
ST(u32,4,(228u+r4),15u,5556458u);
ST(u32,4,(224u+r4),r5,5556469u);
ST(u8,1,(208u+r4),0u,5556476u);
L54c904:steps+=2;
{u32 x=r3,y=(2048u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c94a;
L54c90c:steps+=4;
{u32 x=r3,y=(4294965247u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(168u+r4),5556498u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5556506u);
if(cf)goto L54c930;
L54c920:steps+=3;
r0=LD(u32,4,(148u+r4),5556512u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5556519u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5556525u,5556520u);r4=p;pc=t;goto out;}
L54c92d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54c930:steps+=3;
ST(u32,4,(168u+r4),15u,5556528u);
ST(u32,4,(164u+r4),r5,5556539u);
ST(u8,1,(148u+r4),0u,5556546u);
L54c94a:steps+=2;
{u32 x=r3,y=(1024u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c981;
L54c952:steps+=4;
{u32 x=r3,y=(4294966271u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(48u+r4),5556568u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5556573u);
if(cf)goto L54c970;
L54c963:steps+=3;
r1=LD(u32,4,(28u+r4),5556579u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5556583u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5556589u,5556584u);r4=p;pc=t;goto out;}
L54c96d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54c970:steps+=3;
ST(u32,4,(48u+r4),15u,5556592u);
ST(u32,4,(44u+r4),r5,5556600u);
ST(u8,1,(28u+r4),0u,5556604u);
L54c981:steps+=3;
{u32 x=r3,y=(512u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1428u+r4),11u,5556615u);
if(zf)goto L54c9b8;
L54c994:steps+=4;
{u32 x=r3,y=(4294966783u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(200u+r4),5556634u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5556642u);
if(cf)goto L54c9b8;
L54c9a8:steps+=3;
r2=LD(u32,4,(180u+r4),5556648u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5556655u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5556661u,5556656u);r4=p;pc=t;goto out;}
L54c9b5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54c9b8:steps+=4;
r0=LD(u32,4,(80u+r4),5556664u);
{u32 x=LD(u8,1,(83u+r0),5556668u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=7383948u;
if(!zf)goto L54c9cc;
L54c9c7:steps+=1;
r6=7378880u;
L54c9cc:steps+=5;
r0=r6;
ST(u32,4,(76u+r4),15u,5556686u);
ST(u32,4,(72u+r4),r5,5556694u);
ST(u8,1,(56u+r4),0u,5556698u);
r7=(1u+r0);
L54c9e2:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5556706u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5556706u;goto out_flags;}goto L54c9e2;}
L54c9eb:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5556717u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5556718u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5556728u,5556723u);r4=p;pc=t;goto out;}
L54c9f8:steps+=5;
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5556732u);r4=p;}
r6=(28u+r4);
ST(u8,1,(1432u+r4),31u,5556737u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5556750u,5556745u);r4=p;pc=t;goto out;}
L54ca0e:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7383848u,p=r4-4;ST(u32,4,p,x,5556753u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5556758u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5556759u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5556760u);r4=p;}
r2=(372u+r4);
{u32 x=7383888u,p=r4-4;ST(u32,4,p,x,5556768u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5556773u);r4=p;}
ST(u8,1,(1452u+r4),32u,5556774u);
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5556787u,5556782u);r4=p;pc=t;goto out;}
L54ca33:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5556790u);r4=p;}
{u32 t=5648752u,p=r4-4;ST(u32,4,p,5556796u,5556791u);r4=p;pc=t;goto out;}
L54ca3c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5556799u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5556805u,5556800u);r4=p;pc=t;goto out;}
L54ca45:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5556810u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5556819u,5556814u);r4=p;pc=t;goto out;}
L54ca53:steps+=2;
r1=r6;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,5556826u,5556821u);r4=p;pc=t;goto out;}
L54ca5a:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5556826u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54ca6e;
L54ca61:steps+=3;
r0=LD(u32,4,(28u+r4),5556833u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5556837u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5556843u,5556838u);r4=p;pc=t;goto out;}
L54ca6b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54ca6e:steps+=6;
ST(u8,1,(1428u+r4),11u,5556846u);
{u32 x=LD(u32,4,(76u+r4),5556854u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,5556859u);
ST(u32,4,(44u+r4),r5,5556867u);
ST(u8,1,(28u+r4),0u,5556871u);
if(cf)goto L54ca9b;
L54ca8e:steps+=3;
r1=LD(u32,4,(56u+r4),5556878u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5556882u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5556888u,5556883u);r4=p;pc=t;goto out;}
L54ca98:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54ca9b:steps+=4;
r2=LD(u32,4,(80u+r4),5556891u);
{u32 x=LD(u8,1,(80u+r2),5556895u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=7383960u;
if(!zf)goto L54caaf;
L54caaa:steps+=1;
r6=7378880u;
L54caaf:steps+=5;
r0=r6;
ST(u32,4,(76u+r4),15u,5556913u);
ST(u32,4,(72u+r4),r5,5556921u);
ST(u8,1,(56u+r4),0u,5556925u);
r7=(1u+r0);
L54cac5:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5556933u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5556933u;goto out_flags;}goto L54cac5;}
L54cace:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5556944u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5556945u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5556955u,5556950u);r4=p;pc=t;goto out;}
L54cadb:steps+=5;
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5556959u);r4=p;}
r6=(28u+r4);
ST(u8,1,(1432u+r4),33u,5556964u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5556977u,5556972u);r4=p;pc=t;goto out;}
L54caf1:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7383848u,p=r4-4;ST(u32,4,p,x,5556980u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5556985u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5556986u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5556987u);r4=p;}
r1=(372u+r4);
{u32 x=7383888u,p=r4-4;ST(u32,4,p,x,5556995u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5557000u);r4=p;}
ST(u8,1,(1452u+r4),34u,5557001u);
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5557014u,5557009u);r4=p;pc=t;goto out;}
L54cb16:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557017u);r4=p;}
{u32 t=5648752u,p=r4-4;ST(u32,4,p,5557023u,5557018u);r4=p;pc=t;goto out;}
L54cb1f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557026u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5557032u,5557027u);r4=p;pc=t;goto out;}
L54cb28:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5557037u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5557046u,5557041u);r4=p;pc=t;goto out;}
L54cb36:steps+=2;
r1=r6;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,5557053u,5557048u);r4=p;pc=t;goto out;}
L54cb3d:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5557053u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54cb51;
L54cb44:steps+=3;
r2=LD(u32,4,(28u+r4),5557060u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5557064u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5557070u,5557065u);r4=p;pc=t;goto out;}
L54cb4e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54cb51:steps+=6;
ST(u8,1,(1428u+r4),11u,5557073u);
{u32 x=LD(u32,4,(76u+r4),5557081u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,5557086u);
ST(u32,4,(44u+r4),r5,5557094u);
ST(u8,1,(28u+r4),0u,5557098u);
if(cf)goto L54cb7e;
L54cb71:steps+=3;
r0=LD(u32,4,(56u+r4),5557105u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557109u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5557115u,5557110u);r4=p;pc=t;goto out;}
L54cb7b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54cb7e:steps+=4;
r1=LD(u32,4,(80u+r4),5557118u);
{u32 x=LD(u8,1,(82u+r1),5557122u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=7383968u;
if(!zf)goto L54cb92;
L54cb8d:steps+=1;
r6=7378880u;
L54cb92:steps+=5;
r0=r6;
ST(u32,4,(76u+r4),15u,5557140u);
ST(u32,4,(72u+r4),r5,5557148u);
ST(u8,1,(56u+r4),0u,5557152u);
r7=(1u+r0);
L54cba8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5557160u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5557160u;goto out_flags;}goto L54cba8;}
L54cbb1:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557171u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5557172u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5557182u,5557177u);r4=p;pc=t;goto out;}
L54cbbe:steps+=5;
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5557186u);r4=p;}
r6=(28u+r4);
ST(u8,1,(1432u+r4),35u,5557191u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5557204u,5557199u);r4=p;pc=t;goto out;}
L54cbd4:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7383848u,p=r4-4;ST(u32,4,p,x,5557207u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5557212u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557213u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5557214u);r4=p;}
r0=(372u+r4);
{u32 x=7383888u,p=r4-4;ST(u32,4,p,x,5557222u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557227u);r4=p;}
ST(u8,1,(1452u+r4),36u,5557228u);
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5557241u,5557236u);r4=p;pc=t;goto out;}
L54cbf9:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557244u);r4=p;}
{u32 t=5648752u,p=r4-4;ST(u32,4,p,5557250u,5557245u);r4=p;pc=t;goto out;}
L54cc02:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557253u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5557259u,5557254u);r4=p;pc=t;goto out;}
L54cc0b:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5557264u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5557273u,5557268u);r4=p;pc=t;goto out;}
L54cc19:steps+=2;
r1=r6;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,5557280u,5557275u);r4=p;pc=t;goto out;}
L54cc20:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5557280u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54cc34;
L54cc27:steps+=3;
r1=LD(u32,4,(28u+r4),5557287u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5557291u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5557297u,5557292u);r4=p;pc=t;goto out;}
L54cc31:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54cc34:steps+=6;
ST(u8,1,(1428u+r4),11u,5557300u);
{u32 x=LD(u32,4,(76u+r4),5557308u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,5557313u);
ST(u32,4,(44u+r4),r5,5557321u);
ST(u8,1,(28u+r4),0u,5557325u);
if(cf)goto L54cc61;
L54cc54:steps+=3;
r2=LD(u32,4,(56u+r4),5557332u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5557336u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5557342u,5557337u);r4=p;pc=t;goto out;}
L54cc5e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54cc61:steps+=4;
r0=LD(u32,4,(80u+r4),5557345u);
{u32 x=LD(u8,1,(81u+r0),5557349u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=7383980u;
if(!zf)goto L54cc75;
L54cc70:steps+=1;
r6=7378880u;
L54cc75:steps+=6;
r0=r6;
ST(u32,4,(76u+r4),15u,5557367u);
ST(u32,4,(72u+r4),r5,5557375u);
ST(u8,1,(56u+r4),0u,5557379u);
r7=(1u+r0);
goto L54cc90;
L54cc90:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5557392u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5557392u;goto out_flags;}goto L54cc90;}
L54cc99:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557403u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5557404u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5557414u,5557409u);r4=p;pc=t;goto out;}
L54cca6:steps+=5;
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5557418u);r4=p;}
r6=(28u+r4);
ST(u8,1,(1432u+r4),37u,5557423u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5557436u,5557431u);r4=p;pc=t;goto out;}
L54ccbc:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7383848u,p=r4-4;ST(u32,4,p,x,5557439u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5557444u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557445u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5557446u);r4=p;}
r2=(372u+r4);
{u32 x=7383888u,p=r4-4;ST(u32,4,p,x,5557454u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5557459u);r4=p;}
ST(u8,1,(1452u+r4),38u,5557460u);
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5557473u,5557468u);r4=p;pc=t;goto out;}
L54cce1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557476u);r4=p;}
{u32 t=5648752u,p=r4-4;ST(u32,4,p,5557482u,5557477u);r4=p;pc=t;goto out;}
L54ccea:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557485u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5557491u,5557486u);r4=p;pc=t;goto out;}
L54ccf3:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5557496u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5557505u,5557500u);r4=p;pc=t;goto out;}
L54cd01:steps+=2;
r1=r6;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,5557512u,5557507u);r4=p;pc=t;goto out;}
L54cd08:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5557512u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54cd1c;
L54cd0f:steps+=3;
r0=LD(u32,4,(28u+r4),5557519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557523u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5557529u,5557524u);r4=p;pc=t;goto out;}
L54cd19:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54cd1c:steps+=7;
r7=15u;
ST(u8,1,(1428u+r4),11u,5557537u);
{u32 x=LD(u32,4,(76u+r4),5557545u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,5557550u);
ST(u32,4,(44u+r4),r5,5557554u);
ST(u8,1,(28u+r4),0u,5557558u);
if(cf)goto L54cd4a;
L54cd3d:steps+=3;
r1=LD(u32,4,(56u+r4),5557565u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5557569u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5557575u,5557570u);r4=p;pc=t;goto out;}
L54cd47:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54cd4a:steps+=3;
r1=LD(u32,4,(88u+r4),5557578u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54cd9d;
L54cd52:steps+=2;
r2=(176u+r4);
{u32 t=5449440u,p=r4-4;ST(u32,4,p,5557598u,5557593u);r4=p;pc=t;goto out;}
L54cd5e:steps+=7;
ST(u8,1,(1428u+r4),39u,5557598u);
{u32 x=r3,y=(32768u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557612u);r4=p;}
r7=7383992u;
r6=(148u+r4);
ST(u32,4,(24u+r4),r3,5557625u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5557634u,5557629u);r4=p;pc=t;goto out;}
L54cd82:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(1428u+r4),40u,5557637u);
{u32 x=r3,y=(65536u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=15u;
goto L54cdcf;
L54cd9d:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5557661u);r4=p;}
{u32 x=7378880u,p=r4-4;ST(u32,4,p,x,5557663u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),r7,5557672u);
ST(u32,4,(80u+r4),r5,5557676u);
ST(u8,1,(64u+r4),0u,5557680u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5557690u,5557685u);r4=p;pc=t;goto out;}
L54cdba:steps+=3;
r0=(52u+r4);
ST(u32,4,(1428u+r4),41u,5557694u);
{u32 x=r3,y=(131072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L54cdcf:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557711u);r4=p;}
r6=(28u+r4);
ST(u32,4,(24u+r4),r3,5557716u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5557725u,5557720u);r4=p;pc=t;goto out;}
L54cddd:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7383848u,p=r4-4;ST(u32,4,p,x,5557728u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5557733u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557734u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5557735u);r4=p;}
r2=(372u+r4);
{u32 x=7383888u,p=r4-4;ST(u32,4,p,x,5557743u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5557748u);r4=p;}
ST(u32,4,(1452u+r4),42u,5557749u);
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5557765u,5557760u);r4=p;pc=t;goto out;}
L54ce05:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557768u);r4=p;}
{u32 t=5648752u,p=r4-4;ST(u32,4,p,5557774u,5557769u);r4=p;pc=t;goto out;}
L54ce0e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557777u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5557783u,5557778u);r4=p;pc=t;goto out;}
L54ce17:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5557788u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5557797u,5557792u);r4=p;pc=t;goto out;}
L54ce25:steps+=2;
r1=r6;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,5557804u,5557799u);r4=p;pc=t;goto out;}
L54ce2c:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5557804u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54ce40;
L54ce33:steps+=3;
r0=LD(u32,4,(28u+r4),5557811u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557815u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5557821u,5557816u);r4=p;pc=t;goto out;}
L54ce3d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54ce40:steps+=6;
{u32 x=r3,y=(131072u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,5557830u);
ST(u32,4,(44u+r4),r5,5557834u);
ST(u8,1,(28u+r4),0u,5557838u);
r6=16u;
if(zf)goto L54ce84;
L54ce5a:steps+=4;
{u32 x=r3,y=(4294836223u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(76u+r4),5557856u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5557860u);
if(cf)goto L54ce77;
L54ce6a:steps+=3;
r1=LD(u32,4,(56u+r4),5557866u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5557870u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5557876u,5557871u);r4=p;pc=t;goto out;}
L54ce74:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54ce77:steps+=3;
ST(u32,4,(76u+r4),r7,5557879u);
ST(u32,4,(72u+r4),r5,5557883u);
ST(u8,1,(56u+r4),0u,5557887u);
L54ce84:steps+=2;
{u32 x=r3,y=(65536u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54cec5;
L54ce8c:steps+=4;
{u32 x=r3,y=(4294901759u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(168u+r4),5557906u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5557913u);
if(cf)goto L54ceaf;
L54ce9f:steps+=3;
r2=LD(u32,4,(148u+r4),5557919u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5557926u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5557932u,5557927u);r4=p;pc=t;goto out;}
L54ceac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54ceaf:steps+=3;
ST(u32,4,(168u+r4),r7,5557935u);
ST(u32,4,(164u+r4),r5,5557942u);
ST(u8,1,(148u+r4),0u,5557949u);
L54cec5:steps+=3;
{u32 x=r3,y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1428u+r4),11u,5557963u);
if(zf)goto L54cefb;
L54ced8:steps+=4;
{u32 x=r3,y=(4294934527u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(200u+r4),5557982u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5557989u);
if(cf)goto L54cefb;
L54ceeb:steps+=3;
r0=LD(u32,4,(180u+r4),5557995u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5558002u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5558008u,5558003u);r4=p;pc=t;goto out;}
L54cef8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54cefb:steps+=3;
r1=LD(u32,4,(240u+r4),5558011u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54cf51;
L54cf06:steps+=2;
r2=(176u+r4);
{u32 t=5449440u,p=r4-4;ST(u32,4,p,5558034u,5558029u);r4=p;pc=t;goto out;}
L54cf12:steps+=7;
ST(u8,1,(1428u+r4),43u,5558034u);
{u32 x=r3,y=(262144u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5558048u);r4=p;}
r7=7384008u;
r6=(208u+r4);
ST(u32,4,(24u+r4),r3,5558061u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5558070u,5558065u);r4=p;pc=t;goto out;}
L54cf36:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(1428u+r4),44u,5558073u);
{u32 x=r3,y=(524288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=15u;
goto L54cf73;
L54cf51:steps+=3;
{u32 x=7378880u,p=r4-4;ST(u32,4,p,x,5558097u);r4=p;}
r1=(148u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5558114u,5558109u);r4=p;pc=t;goto out;}
L54cf62:steps+=2;
ST(u32,4,(1428u+r4),45u,5558114u);
{u32 x=r3,y=(1048576u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L54cf73:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5558131u);r4=p;}
r6=(28u+r4);
ST(u32,4,(24u+r4),r3,5558136u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5558145u,5558140u);r4=p;pc=t;goto out;}
L54cf81:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7383848u,p=r4-4;ST(u32,4,p,x,5558148u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5558153u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5558154u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5558155u);r4=p;}
r1=(372u+r4);
{u32 x=7383888u,p=r4-4;ST(u32,4,p,x,5558163u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5558168u);r4=p;}
ST(u32,4,(1452u+r4),46u,5558169u);
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5558185u,5558180u);r4=p;pc=t;goto out;}
L54cfa9:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5558188u);r4=p;}
{u32 t=5648752u,p=r4-4;ST(u32,4,p,5558194u,5558189u);r4=p;pc=t;goto out;}
L54cfb2:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5558197u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5558203u,5558198u);r4=p;pc=t;goto out;}
L54cfbb:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5558208u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5558217u,5558212u);r4=p;pc=t;goto out;}
L54cfc9:steps+=2;
r1=r6;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,5558224u,5558219u);r4=p;pc=t;goto out;}
L54cfd0:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5558224u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54cfe4;
L54cfd7:steps+=3;
r2=LD(u32,4,(28u+r4),5558231u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5558235u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5558241u,5558236u);r4=p;pc=t;goto out;}
L54cfe1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54cfe4:steps+=6;
{u32 x=r3,y=(1048576u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,5558250u);
ST(u32,4,(44u+r4),r5,5558254u);
ST(u8,1,(28u+r4),0u,5558258u);
r6=16u;
if(zf)goto L54d037;
L54cffe:steps+=4;
{u32 x=r3,y=(4293918719u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(168u+r4),5558276u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5558283u);
if(cf)goto L54d021;
L54d011:steps+=3;
r0=LD(u32,4,(148u+r4),5558289u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5558296u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5558302u,5558297u);r4=p;pc=t;goto out;}
L54d01e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54d021:steps+=3;
ST(u32,4,(168u+r4),r7,5558305u);
ST(u32,4,(164u+r4),r5,5558312u);
ST(u8,1,(148u+r4),0u,5558319u);
L54d037:steps+=2;
{u32 x=r3,y=(524288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54d078;
L54d03f:steps+=4;
{u32 x=r3,y=(4294443007u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(228u+r4),5558341u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5558348u);
if(cf)goto L54d062;
L54d052:steps+=3;
r1=LD(u32,4,(208u+r4),5558354u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5558361u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5558367u,5558362u);r4=p;pc=t;goto out;}
L54d05f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54d062:steps+=3;
ST(u32,4,(228u+r4),r7,5558370u);
ST(u32,4,(224u+r4),r5,5558377u);
ST(u8,1,(208u+r4),0u,5558384u);
L54d078:steps+=3;
{u32 x=r3,y=(262144u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1428u+r4),11u,5558398u);
if(zf)goto L54d0ae;
L54d08b:steps+=4;
{u32 x=r3,y=(4294705151u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(200u+r4),5558417u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5558424u);
if(cf)goto L54d0ae;
L54d09e:steps+=3;
r2=LD(u32,4,(180u+r4),5558430u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5558437u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5558443u,5558438u);r4=p;pc=t;goto out;}
L54d0ab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54d0ae:steps+=3;
r1=LD(u32,4,(100u+r4),5558446u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54d101;
L54d0b6:steps+=2;
r2=(176u+r4);
{u32 t=5449440u,p=r4-4;ST(u32,4,p,5558466u,5558461u);r4=p;pc=t;goto out;}
L54d0c2:steps+=7;
ST(u8,1,(1428u+r4),47u,5558466u);
{u32 x=r3,y=(2097152u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5558480u);r4=p;}
r7=7384020u;
r6=(208u+r4);
ST(u32,4,(24u+r4),r3,5558493u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5558502u,5558497u);r4=p;pc=t;goto out;}
L54d0e6:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(1428u+r4),48u,5558505u);
{u32 x=r3,y=(4194304u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=15u;
goto L54d123;
L54d101:steps+=3;
{u32 x=7378880u,p=r4-4;ST(u32,4,p,x,5558529u);r4=p;}
r1=(148u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5558546u,5558541u);r4=p;pc=t;goto out;}
L54d112:steps+=2;
ST(u32,4,(1428u+r4),49u,5558546u);
{u32 x=r3,y=(8388608u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L54d123:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5558563u);r4=p;}
r6=(28u+r4);
ST(u32,4,(24u+r4),r3,5558568u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5558577u,5558572u);r4=p;pc=t;goto out;}
L54d131:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7383848u,p=r4-4;ST(u32,4,p,x,5558580u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5558585u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5558586u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5558587u);r4=p;}
r0=(372u+r4);
{u32 x=7383888u,p=r4-4;ST(u32,4,p,x,5558595u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5558600u);r4=p;}
ST(u32,4,(1452u+r4),50u,5558601u);
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5558617u,5558612u);r4=p;pc=t;goto out;}
L54d159:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5558620u);r4=p;}
{u32 t=5648752u,p=r4-4;ST(u32,4,p,5558626u,5558621u);r4=p;pc=t;goto out;}
L54d162:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5558629u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5558635u,5558630u);r4=p;pc=t;goto out;}
L54d16b:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5558640u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5558649u,5558644u);r4=p;pc=t;goto out;}
L54d179:steps+=2;
r1=r6;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,5558656u,5558651u);r4=p;pc=t;goto out;}
L54d180:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5558656u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54d194;
L54d187:steps+=3;
r1=LD(u32,4,(28u+r4),5558663u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5558667u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5558673u,5558668u);r4=p;pc=t;goto out;}
L54d191:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54d194:steps+=6;
{u32 x=r3,y=(8388608u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,5558682u);
ST(u32,4,(44u+r4),r5,5558686u);
ST(u8,1,(28u+r4),0u,5558690u);
r6=16u;
if(zf)goto L54d1e7;
L54d1ae:steps+=4;
{u32 x=r3,y=(4286578687u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(168u+r4),5558708u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5558715u);
if(cf)goto L54d1d1;
L54d1c1:steps+=3;
r2=LD(u32,4,(148u+r4),5558721u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5558728u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5558734u,5558729u);r4=p;pc=t;goto out;}
L54d1ce:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54d1d1:steps+=3;
ST(u32,4,(168u+r4),r7,5558737u);
ST(u32,4,(164u+r4),r5,5558744u);
ST(u8,1,(148u+r4),0u,5558751u);
L54d1e7:steps+=2;
{u32 x=r3,y=(4194304u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54d228;
L54d1ef:steps+=4;
{u32 x=r3,y=(4290772991u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(228u+r4),5558773u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5558780u);
if(cf)goto L54d212;
L54d202:steps+=3;
r0=LD(u32,4,(208u+r4),5558786u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5558793u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5558799u,5558794u);r4=p;pc=t;goto out;}
L54d20f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54d212:steps+=3;
ST(u32,4,(228u+r4),r7,5558802u);
ST(u32,4,(224u+r4),r5,5558809u);
ST(u8,1,(208u+r4),0u,5558816u);
L54d228:steps+=3;
{u32 x=r3,y=(2097152u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1428u+r4),11u,5558830u);
if(zf)goto L54d25e;
L54d23b:steps+=4;
{u32 x=r3,y=(4292870143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(200u+r4),5558849u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5558856u);
if(cf)goto L54d25e;
L54d24e:steps+=3;
r1=LD(u32,4,(180u+r4),5558862u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5558869u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5558875u,5558870u);r4=p;pc=t;goto out;}
L54d25b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54d25e:steps+=3;
r0=LD(u32,4,(80u+r4),5558878u);
{u32 x=LD(u32,4,(28u+r0),5558882u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54d28c;
L54d267:steps+=3;
{u32 x=7378880u,p=r4-4;ST(u32,4,p,x,5558887u);r4=p;}
r1=(180u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5558904u,5558899u);r4=p;pc=t;goto out;}
L54d278:steps+=4;
{u32 x=r3,y=(16777216u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(1428u+r4),51u,5558910u);
ST(u32,4,(20u+r4),r3,5558918u);
goto L54d28f;
L54d28c:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54d28f:steps+=8;
{u32 x=7383848u,p=r4-4;ST(u32,4,p,x,5558927u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5558932u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5558933u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5558934u);r4=p;}
r2=(372u+r4);
{u32 x=7383888u,p=r4-4;ST(u32,4,p,x,5558942u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5558947u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5558953u,5558948u);r4=p;pc=t;goto out;}
L54d2a9:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5558956u);r4=p;}
{u32 t=5648752u,p=r4-4;ST(u32,4,p,5558962u,5558957u);r4=p;pc=t;goto out;}
L54d2b2:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5558965u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5558971u,5558966u);r4=p;pc=t;goto out;}
L54d2bb:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5558976u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5558985u,5558980u);r4=p;pc=t;goto out;}
L54d2c9:steps+=2;
r1=r6;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,5558992u,5558987u);r4=p;pc=t;goto out;}
L54d2d0:steps+=3;
{u32 x=r3,y=(16777216u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1428u+r4),11u,5558998u);
if(zf)goto L54d307;
L54d2e3:steps+=4;
{u32 x=r3,y=(4278190079u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(200u+r4),5559017u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5559025u);
if(cf)goto L54d307;
L54d2f7:steps+=3;
r0=LD(u32,4,(180u+r4),5559031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5559038u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5559044u,5559039u);r4=p;pc=t;goto out;}
L54d304:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54d307:steps+=4;
r1=(356u+r4);
{u32 x=7384036u,p=r4-4;ST(u32,4,p,x,5559054u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5559059u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5559065u,5559060u);r4=p;pc=t;goto out;}
L54d319:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5559070u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5559079u,5559074u);r4=p;pc=t;goto out;}
L54d327:steps+=2;
r1=r6;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,5559086u,5559081u);r4=p;pc=t;goto out;}
L54d32e:steps+=4;
r3=LD(u32,4,(80u+r4),5559086u);
r2=(532u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5559097u);r4=p;}
{u32 t=5180416u,p=r4-4;ST(u32,4,p,5559103u,5559098u);r4=p;pc=t;goto out;}
L54d33f:steps+=3;
r1=(532u+r4);
ST(u8,1,(1428u+r4),52u,5559110u);
{u32 t=5192016u,p=r4-4;ST(u32,4,p,5559123u,5559118u);r4=p;pc=t;goto out;}
L54d353:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5559123u;if(X->exec(X->cpu,3,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5559123u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(344u+r4),5559129u);
r5=r0;
ST(u32,4,(100u+r4),0u,5559138u);
L54d36a:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5559146u;if(X->exec(X->cpu,7,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5559146u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(84u+r4),r3,5559152u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5559156u;if(X->exec(X->cpu,8,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5559156u;}LOAD_REGS;LOAD_FLAGS;
L54d376:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5559158u;if(X->exec(X->cpu,7,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5559158u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5559162u;if(X->exec(X->cpu,8,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5559162u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5559164u;if(X->exec(X->cpu,42,67147518706232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5559164u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5559176u,5559171u);r4=p;pc=t;goto out;}
L54d388:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5559176u;if(X->exec(X->cpu,7,67147518706236ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5559176u;}LOAD_REGS;LOAD_FLAGS;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5559189u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5559189u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
{u32 k=(6u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5559201u,5559196u);r4=p;pc=t;goto out;}
L54d3a1:steps+=13;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(568u+r4),5559210u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r5+(r0<<2)),5559220u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r7),r0,5559227u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,5559235u);
if((sf^of)){if(steps>=X->end){pc=5559158u;goto out_flags;}goto L54d376;}
L54d3c9:steps+=6;
r0=LD(u32,4,(100u+r4),5559241u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5559245u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5559245u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r0,5559253u);
if((sf^of)){if(steps>=X->end){pc=5559146u;goto out_flags;}goto L54d36a;}
L54d3db:steps+=10;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5559259u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5559261u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5559261u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=15u;
{u32 x=7384044u,p=r4-4;ST(u32,4,p,x,5559270u);r4=p;}
r1=(112u+r4);
ST(u32,4,(136u+r4),r5,5559279u);
ST(u32,4,(132u+r4),r3,5559286u);
ST(u8,1,(116u+r4),((r3>>0)&255u),5559293u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5559302u,5559297u);r4=p;pc=t;goto out;}
L54d406:steps+=3;
r6=(204u+r4);
ST(u8,1,(1428u+r4),53u,5559309u);
{u32 t=5446288u,p=r4-4;ST(u32,4,p,5559322u,5559317u);r4=p;pc=t;goto out;}
L54d41a:steps+=6;
r1=(104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5559326u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5559327u);r4=p;}
r6=(152u+r4);
ST(u8,1,(1436u+r4),54u,5559335u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5559348u,5559343u);r4=p;pc=t;goto out;}
L54d434:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5559348u);r4=p;}
r7=(656u+r4);
r6=(36u+r4);
ST(u8,1,(1440u+r4),55u,5559360u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5559373u,5559368u);r4=p;pc=t;goto out;}
L54d44d:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(1428u+r4),56u,5559376u);
{u32 x=LD(u32,4,(24u+r0),5559384u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54d463;
L54d45e:steps+=2;
r2=LD(u32,4,(4u+r0),5559390u);
goto L54d466;
L54d463:steps+=1;
r2=(4u+r0);
L54d466:steps+=5;
r0=r2;
ST(u32,4,(76u+r4),r5,5559400u);
ST(u32,4,(72u+r4),r3,5559404u);
ST(u8,1,(56u+r4),0u,5559408u);
r6=(1u+r0);
L54d478:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5559416u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5559416u;goto out_flags;}goto L54d478;}
L54d481:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5559427u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5559428u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5559438u,5559433u);r4=p;pc=t;goto out;}
L54d48e:steps+=6;
r2=(332u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5559445u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5559450u);r4=p;}
ST(u8,1,(1436u+r4),57u,5559451u);
{u32 t=6085872u,p=r4-4;ST(u32,4,p,5559464u,5559459u);r4=p;pc=t;goto out;}
L54d4a8:steps+=4;
r6=16u;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(76u+r4),5559472u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54d4c3;
L54d4b6:steps+=3;
r1=LD(u32,4,(56u+r4),5559478u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5559482u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5559488u,5559483u);r4=p;pc=t;goto out;}
L54d4c0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54d4c3:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5559491u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r5,5559495u);
ST(u32,4,(72u+r4),r3,5559499u);
ST(u8,1,(56u+r4),0u,5559503u);
if(cf)goto L54d4e3;
L54d4d6:steps+=3;
r2=LD(u32,4,(28u+r4),5559510u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5559514u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5559520u,5559515u);r4=p;pc=t;goto out;}
L54d4e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54d4e3:steps+=5;
{u32 x=LD(u32,4,(168u+r4),5559523u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5559530u);
ST(u32,4,(44u+r4),r3,5559534u);
ST(u8,1,(28u+r4),0u,5559538u);
if(cf)goto L54d509;
L54d4f9:steps+=3;
r0=LD(u32,4,(148u+r4),5559545u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5559552u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5559558u,5559553u);r4=p;pc=t;goto out;}
L54d506:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54d509:steps+=5;
{u32 x=LD(u32,4,(228u+r4),5559561u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r5,5559568u);
ST(u32,4,(164u+r4),r3,5559575u);
ST(u8,1,(148u+r4),0u,5559582u);
if(cf)goto L54d538;
L54d528:steps+=3;
r1=LD(u32,4,(208u+r4),5559592u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5559599u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5559605u,5559600u);r4=p;pc=t;goto out;}
L54d535:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54d538:steps+=5;
{u32 x=LD(u32,4,(128u+r4),5559608u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(228u+r4),r5,5559615u);
ST(u32,4,(224u+r4),r3,5559622u);
ST(u8,1,(208u+r4),0u,5559629u);
if(cf)goto L54d564;
L54d557:steps+=3;
r2=LD(u32,4,(108u+r4),5559639u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5559643u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5559649u,5559644u);r4=p;pc=t;goto out;}
L54d561:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54d564:steps+=2;
r0=(316u+r4);
{u32 t=6082160u,p=r4-4;ST(u32,4,p,5559664u,5559659u);r4=p;pc=t;goto out;}
L54d570:steps+=3;
r1=(532u+r4);
ST(u8,1,(1428u+r4),58u,5559671u);
{u32 t=5192016u,p=r4-4;ST(u32,4,p,5559684u,5559679u);r4=p;pc=t;goto out;}
L54d584:steps+=3;
ST(u32,4,(328u+r4),r0,5559684u);
r0=(532u+r4);
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5559703u,5559698u);r4=p;pc=t;goto out;}
L54d597:steps+=3;
ST(u32,4,(320u+r4),r0,5559703u);
r0=(532u+r4);
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5559722u,5559717u);r4=p;pc=t;goto out;}
L54d5aa:steps+=8;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5559722u);r4=p;}
{u32 x=7384044u,p=r4-4;ST(u32,4,p,x,5559724u);r4=p;}
r1=(112u+r4);
ST(u32,4,(332u+r4),r0,5559733u);
ST(u32,4,(136u+r4),r5,5559740u);
ST(u32,4,(132u+r4),r3,5559747u);
ST(u8,1,(116u+r4),0u,5559754u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5559764u,5559759u);r4=p;pc=t;goto out;}
L54d5d4:steps+=3;
r6=(204u+r4);
ST(u8,1,(1428u+r4),59u,5559771u);
{u32 t=5446288u,p=r4-4;ST(u32,4,p,5559784u,5559779u);r4=p;pc=t;goto out;}
L54d5e8:steps+=6;
r1=(104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5559788u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5559789u);r4=p;}
r6=(152u+r4);
ST(u8,1,(1436u+r4),60u,5559797u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5559810u,5559805u);r4=p;pc=t;goto out;}
L54d602:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5559810u);r4=p;}
r7=(912u+r4);
r6=(36u+r4);
ST(u8,1,(1440u+r4),61u,5559822u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5559835u,5559830u);r4=p;pc=t;goto out;}
L54d61b:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(1428u+r4),62u,5559838u);
{u32 x=LD(u32,4,(24u+r0),5559846u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54d631;
L54d62c:steps+=2;
r2=LD(u32,4,(4u+r0),5559852u);
goto L54d634;
L54d631:steps+=1;
r2=(4u+r0);
L54d634:steps+=5;
r0=r2;
ST(u32,4,(76u+r4),r5,5559862u);
ST(u32,4,(72u+r4),r3,5559866u);
ST(u8,1,(56u+r4),0u,5559870u);
r6=(1u+r0);
L54d646:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5559878u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5559878u;goto out_flags;}goto L54d646;}
L54d64f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5559889u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5559890u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5559900u,5559895u);r4=p;pc=t;goto out;}
L54d65c:steps+=6;
r2=(316u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5559907u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5559912u);r4=p;}
ST(u8,1,(1436u+r4),63u,5559913u);
{u32 t=6096432u,p=r4-4;ST(u32,4,p,5559926u,5559921u);r4=p;pc=t;goto out;}
L54d676:steps+=4;
r7=16u;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(76u+r4),5559934u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54d691;
L54d684:steps+=3;
r1=LD(u32,4,(56u+r4),5559940u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5559944u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5559950u,5559945u);r4=p;pc=t;goto out;}
L54d68e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54d691:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5559953u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r5,5559957u);
ST(u32,4,(72u+r4),r3,5559961u);
ST(u8,1,(56u+r4),0u,5559965u);
if(cf)goto L54d6b1;
L54d6a4:steps+=3;
r2=LD(u32,4,(28u+r4),5559972u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5559976u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5559982u,5559977u);r4=p;pc=t;goto out;}
L54d6ae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54d6b1:steps+=5;
{u32 x=LD(u32,4,(168u+r4),5559985u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5559992u);
ST(u32,4,(44u+r4),r3,5559996u);
ST(u8,1,(28u+r4),0u,5560000u);
if(cf)goto L54d6d7;
L54d6c7:steps+=3;
r0=LD(u32,4,(148u+r4),5560007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560014u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5560020u,5560015u);r4=p;pc=t;goto out;}
L54d6d4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54d6d7:steps+=5;
{u32 x=LD(u32,4,(228u+r4),5560023u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r5,5560030u);
ST(u32,4,(164u+r4),r3,5560037u);
ST(u8,1,(148u+r4),0u,5560044u);
if(cf)goto L54d706;
L54d6f6:steps+=3;
r1=LD(u32,4,(208u+r4),5560054u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5560061u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5560067u,5560062u);r4=p;pc=t;goto out;}
L54d703:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54d706:steps+=5;
{u32 x=LD(u32,4,(128u+r4),5560070u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(228u+r4),r5,5560077u);
ST(u32,4,(224u+r4),r3,5560084u);
ST(u8,1,(208u+r4),0u,5560091u);
if(cf)goto L54d732;
L54d725:steps+=3;
r2=LD(u32,4,(108u+r4),5560101u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5560105u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5560111u,5560106u);r4=p;pc=t;goto out;}
L54d72f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54d732:steps+=4;
{u32 x=LD(u32,4,(232u+r4),5560114u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(232u+r4),z,5560114u);}
r6=(92u+r4);
ST(u32,4,(328u+r4),r3,5560126u);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,5560138u,5560133u);r4=p;pc=t;goto out;}
L54d74a:steps+=2;
r1=(316u+r4);
{u32 t=6082224u,p=r4-4;ST(u32,4,p,5560150u,5560145u);r4=p;pc=t;goto out;}
L54d756:steps+=3;
r1=(532u+r4);
ST(u8,1,(1428u+r4),11u,5560157u);
{u32 t=5181024u,p=r4-4;ST(u32,4,p,5560170u,5560165u);r4=p;pc=t;goto out;}
L54d76a:steps+=3;
ST(u8,1,(1428u+r4),9u,5560170u);
{u32 x=LD(u32,4,(528u+r4),5560178u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5553280u;goto out_flags;}goto L54bc80;}
L54d77f:steps+=3;
r0=LD(u32,4,(508u+r4),5560191u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560198u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5560204u,5560199u);r4=p;pc=t;goto out;}
L54d78c:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5553280u;goto out_flags;}goto L54bc80;}
L54d794:steps+=4;
r1=(356u+r4);
{u32 x=7384052u,p=r4-4;ST(u32,4,p,x,5560219u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5560224u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5560230u,5560225u);r4=p;pc=t;goto out;}
L54d7a6:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5560235u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5560244u,5560239u);r4=p;pc=t;goto out;}
L54d7b4:steps+=2;
r1=r6;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,5560251u,5560246u);r4=p;pc=t;goto out;}
L54d7bb:steps+=3;
r1=LD(u32,4,(236u+r4),5560251u);
r2=(176u+r4);
{u32 t=5449440u,p=r4-4;ST(u32,4,p,5560270u,5560265u);r4=p;pc=t;goto out;}
L54d7ce:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560270u);r4=p;}
r6=(28u+r4);
ST(u8,1,(1432u+r4),64u,5560275u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5560288u,5560283u);r4=p;pc=t;goto out;}
L54d7e0:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7383848u,p=r4-4;ST(u32,4,p,x,5560291u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5560296u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560297u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5560298u);r4=p;}
r2=(372u+r4);
{u32 x=7383888u,p=r4-4;ST(u32,4,p,x,5560306u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5560311u);r4=p;}
ST(u8,1,(1452u+r4),65u,5560312u);
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5560325u,5560320u);r4=p;pc=t;goto out;}
L54d805:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560328u);r4=p;}
{u32 t=5648752u,p=r4-4;ST(u32,4,p,5560334u,5560329u);r4=p;pc=t;goto out;}
L54d80e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560337u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5560343u,5560338u);r4=p;pc=t;goto out;}
L54d817:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5560348u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5560357u,5560352u);r4=p;pc=t;goto out;}
L54d825:steps+=2;
r1=r6;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,5560364u,5560359u);r4=p;pc=t;goto out;}
L54d82c:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5560364u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54d83f;
L54d832:steps+=3;
r0=LD(u32,4,(28u+r4),5560370u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560374u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5560380u,5560375u);r4=p;pc=t;goto out;}
L54d83c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54d83f:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=15u;
ST(u8,1,(1428u+r4),9u,5560390u);
{u32 x=LD(u32,4,(200u+r4),5560398u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5560405u);
ST(u32,4,(44u+r4),r3,5560409u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5560413u);
if(cf)goto L54d873;
L54d863:steps+=3;
r1=LD(u32,4,(180u+r4),5560419u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5560426u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5560432u,5560427u);r4=p;pc=t;goto out;}
L54d870:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54d873:steps+=3;
r1=LD(u32,4,(248u+r4),5560435u);
r2=(176u+r4);
{u32 t=5449440u,p=r4-4;ST(u32,4,p,5560454u,5560449u);r4=p;pc=t;goto out;}
L54d886:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560454u);r4=p;}
r6=(28u+r4);
ST(u8,1,(1432u+r4),66u,5560459u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5560472u,5560467u);r4=p;pc=t;goto out;}
L54d898:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7383848u,p=r4-4;ST(u32,4,p,x,5560475u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5560480u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560481u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5560482u);r4=p;}
r2=(372u+r4);
{u32 x=7383888u,p=r4-4;ST(u32,4,p,x,5560490u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5560495u);r4=p;}
ST(u8,1,(1452u+r4),67u,5560496u);
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5560509u,5560504u);r4=p;pc=t;goto out;}
L54d8bd:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560512u);r4=p;}
{u32 t=5648752u,p=r4-4;ST(u32,4,p,5560518u,5560513u);r4=p;pc=t;goto out;}
L54d8c6:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560521u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5560527u,5560522u);r4=p;pc=t;goto out;}
L54d8cf:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5560532u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5560541u,5560536u);r4=p;pc=t;goto out;}
L54d8dd:steps+=2;
r1=r6;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,5560548u,5560543u);r4=p;pc=t;goto out;}
L54d8e4:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5560548u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54d8f7;
L54d8ea:steps+=3;
r0=LD(u32,4,(28u+r4),5560554u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560558u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5560564u,5560559u);r4=p;pc=t;goto out;}
L54d8f4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54d8f7:steps+=6;
ST(u8,1,(1428u+r4),9u,5560567u);
{u32 x=LD(u32,4,(200u+r4),5560575u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5560582u);
ST(u32,4,(44u+r4),r3,5560586u);
ST(u8,1,(28u+r4),0u,5560590u);
if(cf)goto L54d925;
L54d915:steps+=3;
r1=LD(u32,4,(180u+r4),5560597u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5560604u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5560610u,5560605u);r4=p;pc=t;goto out;}
L54d922:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54d925:steps+=3;
r1=LD(u32,4,(308u+r4),5560613u);
r2=(176u+r4);
{u32 t=5449440u,p=r4-4;ST(u32,4,p,5560632u,5560627u);r4=p;pc=t;goto out;}
L54d938:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560632u);r4=p;}
r6=(28u+r4);
ST(u8,1,(1432u+r4),68u,5560637u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5560650u,5560645u);r4=p;pc=t;goto out;}
L54d94a:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7383848u,p=r4-4;ST(u32,4,p,x,5560653u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5560658u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560659u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5560660u);r4=p;}
r2=(372u+r4);
{u32 x=7383888u,p=r4-4;ST(u32,4,p,x,5560668u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5560673u);r4=p;}
ST(u8,1,(1452u+r4),69u,5560674u);
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5560687u,5560682u);r4=p;pc=t;goto out;}
L54d96f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560690u);r4=p;}
{u32 t=5648752u,p=r4-4;ST(u32,4,p,5560696u,5560691u);r4=p;pc=t;goto out;}
L54d978:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560699u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5560705u,5560700u);r4=p;pc=t;goto out;}
L54d981:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5560710u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5560719u,5560714u);r4=p;pc=t;goto out;}
L54d98f:steps+=2;
r1=r6;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,5560726u,5560721u);r4=p;pc=t;goto out;}
L54d996:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5560726u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54d9a9;
L54d99c:steps+=3;
r0=LD(u32,4,(28u+r4),5560732u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560736u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5560742u,5560737u);r4=p;pc=t;goto out;}
L54d9a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54d9a9:steps+=6;
ST(u8,1,(1428u+r4),9u,5560745u);
{u32 x=LD(u32,4,(200u+r4),5560753u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5560760u);
ST(u32,4,(44u+r4),r3,5560764u);
ST(u8,1,(28u+r4),0u,5560768u);
if(cf)goto L54d9d7;
L54d9c7:steps+=3;
r1=LD(u32,4,(180u+r4),5560775u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5560782u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5560788u,5560783u);r4=p;pc=t;goto out;}
L54d9d4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54d9d7:steps+=3;
r1=LD(u32,4,(272u+r4),5560791u);
r2=(176u+r4);
{u32 t=5449440u,p=r4-4;ST(u32,4,p,5560810u,5560805u);r4=p;pc=t;goto out;}
L54d9ea:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560810u);r4=p;}
r6=(28u+r4);
ST(u8,1,(1432u+r4),70u,5560815u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5560828u,5560823u);r4=p;pc=t;goto out;}
L54d9fc:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7383848u,p=r4-4;ST(u32,4,p,x,5560831u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5560836u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560837u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5560838u);r4=p;}
r2=(372u+r4);
{u32 x=7383888u,p=r4-4;ST(u32,4,p,x,5560846u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5560851u);r4=p;}
ST(u8,1,(1452u+r4),71u,5560852u);
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5560865u,5560860u);r4=p;pc=t;goto out;}
L54da21:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560868u);r4=p;}
{u32 t=5648752u,p=r4-4;ST(u32,4,p,5560874u,5560869u);r4=p;pc=t;goto out;}
L54da2a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560877u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5560883u,5560878u);r4=p;pc=t;goto out;}
L54da33:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5560888u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5560897u,5560892u);r4=p;pc=t;goto out;}
L54da41:steps+=2;
r1=r6;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,5560904u,5560899u);r4=p;pc=t;goto out;}
L54da48:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5560904u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54da5b;
L54da4e:steps+=3;
r0=LD(u32,4,(28u+r4),5560910u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560914u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5560920u,5560915u);r4=p;pc=t;goto out;}
L54da58:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54da5b:steps+=6;
ST(u8,1,(1428u+r4),9u,5560923u);
{u32 x=LD(u32,4,(200u+r4),5560931u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5560938u);
ST(u32,4,(44u+r4),r3,5560942u);
ST(u8,1,(28u+r4),0u,5560946u);
if(cf)goto L54da89;
L54da79:steps+=3;
r1=LD(u32,4,(180u+r4),5560953u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5560960u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5560966u,5560961u);r4=p;pc=t;goto out;}
L54da86:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54da89:steps+=3;
r1=LD(u32,4,(172u+r4),5560969u);
r2=(176u+r4);
{u32 t=5449440u,p=r4-4;ST(u32,4,p,5560988u,5560983u);r4=p;pc=t;goto out;}
L54da9c:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560988u);r4=p;}
r6=(28u+r4);
ST(u8,1,(1432u+r4),72u,5560993u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5561006u,5561001u);r4=p;pc=t;goto out;}
L54daae:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7383848u,p=r4-4;ST(u32,4,p,x,5561009u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5561014u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5561015u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5561016u);r4=p;}
r2=(372u+r4);
{u32 x=7383888u,p=r4-4;ST(u32,4,p,x,5561024u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5561029u);r4=p;}
ST(u8,1,(1452u+r4),73u,5561030u);
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5561043u,5561038u);r4=p;pc=t;goto out;}
L54dad3:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5561046u);r4=p;}
{u32 t=5648752u,p=r4-4;ST(u32,4,p,5561052u,5561047u);r4=p;pc=t;goto out;}
L54dadc:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5561055u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5561061u,5561056u);r4=p;pc=t;goto out;}
L54dae5:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5561066u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5561075u,5561070u);r4=p;pc=t;goto out;}
L54daf3:steps+=2;
r1=r6;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,5561082u,5561077u);r4=p;pc=t;goto out;}
L54dafa:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5561082u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54db0d;
L54db00:steps+=3;
r0=LD(u32,4,(28u+r4),5561088u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5561092u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5561098u,5561093u);r4=p;pc=t;goto out;}
L54db0a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54db0d:steps+=6;
ST(u8,1,(1428u+r4),9u,5561101u);
{u32 x=LD(u32,4,(200u+r4),5561109u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5561116u);
ST(u32,4,(44u+r4),r3,5561120u);
ST(u8,1,(28u+r4),0u,5561124u);
if(cf)goto L54db3b;
L54db2b:steps+=3;
r1=LD(u32,4,(180u+r4),5561131u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5561138u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5561144u,5561139u);r4=p;pc=t;goto out;}
L54db38:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54db3b:steps+=4;
r2=(356u+r4);
{u32 x=7384068u,p=r4-4;ST(u32,4,p,x,5561154u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5561159u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5561165u,5561160u);r4=p;pc=t;goto out;}
L54db4d:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5561170u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5561179u,5561174u);r4=p;pc=t;goto out;}
L54db5b:steps+=2;
r1=r6;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,5561186u,5561181u);r4=p;pc=t;goto out;}
L54db62:steps+=4;
r0=(356u+r4);
{u32 x=7384068u,p=r4-4;ST(u32,4,p,x,5561193u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5561198u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5561204u,5561199u);r4=p;pc=t;goto out;}
L54db74:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5561209u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5561218u,5561213u);r4=p;pc=t;goto out;}
L54db82:steps+=2;
r1=r6;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,5561225u,5561220u);r4=p;pc=t;goto out;}
L54db89:steps+=4;
r1=(356u+r4);
{u32 x=7384068u,p=r4-4;ST(u32,4,p,x,5561232u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5561237u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5561243u,5561238u);r4=p;pc=t;goto out;}
L54db9b:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5561248u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5561257u,5561252u);r4=p;pc=t;goto out;}
L54dba9:steps+=2;
r1=r6;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,5561264u,5561259u);r4=p;pc=t;goto out;}
L54dbb0:steps+=4;
r2=(356u+r4);
{u32 x=7384068u,p=r4-4;ST(u32,4,p,x,5561271u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5561276u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5561282u,5561277u);r4=p;pc=t;goto out;}
L54dbc2:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5561287u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5561296u,5561291u);r4=p;pc=t;goto out;}
L54dbd0:steps+=2;
r1=r6;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,5561303u,5561298u);r4=p;pc=t;goto out;}
L54dbd7:steps+=3;
r1=LD(u32,4,(136u+r4),5561303u);
r2=(176u+r4);
{u32 t=5449440u,p=r4-4;ST(u32,4,p,5561322u,5561317u);r4=p;pc=t;goto out;}
L54dbea:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5561322u);r4=p;}
r6=(28u+r4);
ST(u8,1,(1432u+r4),74u,5561327u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5561340u,5561335u);r4=p;pc=t;goto out;}
L54dbfc:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7383848u,p=r4-4;ST(u32,4,p,x,5561343u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5561348u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5561349u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5561350u);r4=p;}
r0=(372u+r4);
{u32 x=7383888u,p=r4-4;ST(u32,4,p,x,5561358u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5561363u);r4=p;}
ST(u8,1,(1452u+r4),75u,5561364u);
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5561377u,5561372u);r4=p;pc=t;goto out;}
L54dc21:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5561380u);r4=p;}
{u32 t=5648752u,p=r4-4;ST(u32,4,p,5561386u,5561381u);r4=p;pc=t;goto out;}
L54dc2a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5561389u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5561395u,5561390u);r4=p;pc=t;goto out;}
L54dc33:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5561400u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5561409u,5561404u);r4=p;pc=t;goto out;}
L54dc41:steps+=2;
r1=r6;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,5561416u,5561411u);r4=p;pc=t;goto out;}
L54dc48:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5561416u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54dc5b;
L54dc4e:steps+=3;
r1=LD(u32,4,(28u+r4),5561422u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5561426u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5561432u,5561427u);r4=p;pc=t;goto out;}
L54dc58:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54dc5b:steps+=6;
ST(u8,1,(1428u+r4),9u,5561435u);
{u32 x=LD(u32,4,(200u+r4),5561443u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5561450u);
ST(u32,4,(44u+r4),r3,5561454u);
ST(u8,1,(28u+r4),0u,5561458u);
if(cf)goto L54dc89;
L54dc79:steps+=3;
r2=LD(u32,4,(180u+r4),5561465u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5561472u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5561478u,5561473u);r4=p;pc=t;goto out;}
L54dc86:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54dc89:steps+=3;
r1=LD(u32,4,(132u+r4),5561481u);
r2=(176u+r4);
{u32 t=5449440u,p=r4-4;ST(u32,4,p,5561500u,5561495u);r4=p;pc=t;goto out;}
L54dc9c:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5561500u);r4=p;}
r6=(28u+r4);
ST(u8,1,(1432u+r4),76u,5561505u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5561518u,5561513u);r4=p;pc=t;goto out;}
L54dcae:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7383848u,p=r4-4;ST(u32,4,p,x,5561521u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5561526u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5561527u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5561528u);r4=p;}
r0=(372u+r4);
{u32 x=7383888u,p=r4-4;ST(u32,4,p,x,5561536u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5561541u);r4=p;}
ST(u8,1,(1452u+r4),77u,5561542u);
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5561555u,5561550u);r4=p;pc=t;goto out;}
L54dcd3:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5561558u);r4=p;}
{u32 t=5648752u,p=r4-4;ST(u32,4,p,5561564u,5561559u);r4=p;pc=t;goto out;}
L54dcdc:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5561567u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5561573u,5561568u);r4=p;pc=t;goto out;}
L54dce5:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5561578u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5561587u,5561582u);r4=p;pc=t;goto out;}
L54dcf3:steps+=2;
r1=r6;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,5561594u,5561589u);r4=p;pc=t;goto out;}
L54dcfa:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5561594u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54dd0d;
L54dd00:steps+=3;
r1=LD(u32,4,(28u+r4),5561600u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5561604u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5561610u,5561605u);r4=p;pc=t;goto out;}
L54dd0a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54dd0d:steps+=6;
ST(u8,1,(1428u+r4),9u,5561613u);
{u32 x=LD(u32,4,(200u+r4),5561621u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5561628u);
ST(u32,4,(44u+r4),r3,5561632u);
ST(u8,1,(28u+r4),0u,5561636u);
if(cf)goto L54dd3b;
L54dd2b:steps+=3;
r2=LD(u32,4,(180u+r4),5561643u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5561650u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5561656u,5561651u);r4=p;pc=t;goto out;}
L54dd38:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54dd3b:steps+=3;
r1=LD(u32,4,(140u+r4),5561659u);
r2=(144u+r4);
{u32 t=5449440u,p=r4-4;ST(u32,4,p,5561678u,5561673u);r4=p;pc=t;goto out;}
L54dd4e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5561678u);r4=p;}
r6=(28u+r4);
ST(u8,1,(1432u+r4),78u,5561683u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5561696u,5561691u);r4=p;pc=t;goto out;}
L54dd60:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7383848u,p=r4-4;ST(u32,4,p,x,5561699u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5561704u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5561705u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5561706u);r4=p;}
r0=(372u+r4);
{u32 x=7383888u,p=r4-4;ST(u32,4,p,x,5561714u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5561719u);r4=p;}
ST(u8,1,(1452u+r4),79u,5561720u);
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5561733u,5561728u);r4=p;pc=t;goto out;}
L54dd85:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5561736u);r4=p;}
{u32 t=5648752u,p=r4-4;ST(u32,4,p,5561742u,5561737u);r4=p;pc=t;goto out;}
L54dd8e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5561745u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5561751u,5561746u);r4=p;pc=t;goto out;}
L54dd97:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5561756u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5561765u,5561760u);r4=p;pc=t;goto out;}
L54dda5:steps+=2;
r1=r6;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,5561772u,5561767u);r4=p;pc=t;goto out;}
L54ddac:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5561772u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54ddbf;
L54ddb2:steps+=3;
r1=LD(u32,4,(28u+r4),5561778u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5561782u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5561788u,5561783u);r4=p;pc=t;goto out;}
L54ddbc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54ddbf:steps+=6;
ST(u8,1,(1428u+r4),9u,5561791u);
{u32 x=LD(u32,4,(168u+r4),5561799u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5561806u);
ST(u32,4,(44u+r4),r3,5561810u);
ST(u8,1,(28u+r4),0u,5561814u);
if(cf)goto L54dded;
L54dddd:steps+=3;
r2=LD(u32,4,(148u+r4),5561821u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5561828u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5561834u,5561829u);r4=p;pc=t;goto out;}
L54ddea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54dded:steps+=7;
r0=(356u+r4);
{u32 x=7384068u,p=r4-4;ST(u32,4,p,x,5561844u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5561849u);r4=p;}
ST(u32,4,(176u+r4),r5,5561850u);
ST(u32,4,(172u+r4),r3,5561857u);
ST(u8,1,(156u+r4),0u,5561864u);
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5561877u,5561872u);r4=p;pc=t;goto out;}
L54de15:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5561882u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5561891u,5561886u);r4=p;pc=t;goto out;}
L54de23:steps+=2;
r1=r6;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,5561898u,5561893u);r4=p;pc=t;goto out;}
L54de2a:steps+=4;
r1=(356u+r4);
{u32 x=7384084u,p=r4-4;ST(u32,4,p,x,5561905u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5561910u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5561916u,5561911u);r4=p;pc=t;goto out;}
L54de3c:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5561921u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5561930u,5561925u);r4=p;pc=t;goto out;}
L54de4a:steps+=2;
r1=r6;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,5561937u,5561932u);r4=p;pc=t;goto out;}
L54de51:steps+=3;
r0=(260u+r4);
ST(u8,1,(1428u+r4),8u,5561944u);
{u32 t=5562096u,p=r4-4;ST(u32,4,p,5561957u,5561952u);r4=p;pc=t;goto out;}
L54de65:steps+=2;
r1=(332u+r4);
{u32 t=6082224u,p=r4-4;ST(u32,4,p,5561969u,5561964u);r4=p;pc=t;goto out;}
L54de71:steps+=3;
r1=(440u+r4);
ST(u32,4,(1428u+r4),4294967295u,5561976u);
{u32 t=5380624u,p=r4-4;ST(u32,4,p,5561992u,5561987u);r4=p;pc=t;goto out;}
L54de88:steps+=4;
r2=(440u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5561999u);r4=p;}
ST(u32,4,(444u+r4),7231204u,5562000u);
{u32 t=6828955u,p=r4-4;ST(u32,4,p,5562016u,5562011u);r4=p;pc=t;goto out;}
L54dea0:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(1420u+r4),5562019u);
ST(u32,4,(0u+X->fs),r1,5562026u);
{u32 x=LD(u32,4,r4,5562033u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5562034u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5562035u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5562036u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5562037u);r4+=4;r3=x;}
r1=LD(u32,4,(1392u+r4),5562038u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5562052u,5562047u);r4=p;pc=t;goto out;}
L54dec4:steps+=2;
{u32 x=r4,y=(1412u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5562058u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
